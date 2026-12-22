/*
 * JavaScript(duktape) 后端薄适配（IDL 驱动）。
 *
 * 遍历 sloth_thunks_table()，把每条开放 API 注册成嵌套对象
 * `Sloth.<Ns>.<Cls>.<Method>`（如 Sloth.Math.Fixed.One / Sloth.R2d.Image.DrawEx），
 * 与 cs / lua 端同名、同参数顺序、同句柄语义。
 *
 * 唯一和 JS 相关的只有三件事：
 *   1. sloth_value <-> duktape 值转换（按注册表里的 arg_kinds / ret_kind）
 *   2. 句柄用 8 字节 buffer + finalizer，脚本侧看不到 uint64
 *   3. 错误用 duk_error 抛出
 *
 * 新增 API 不需要改这个文件：重新生成 thunks_generated.c 即可。
 */
#include "duktape/duktape.h"
#include "sloth_js.h"
#include <sloth/sloth.h>
#include <api/runtime/sloth_value.h>
#include <api/runtime/sloth_obj.h>
#include <api/runtime/sloth_out_field.h>
#include <api/runtime/sloth_thunk.h>
#include <stdio.h>
#include <string.h>

/* 与 api/tools/emit_thunks.js 的 THUNK_MAX_ARGS、lapi.c 的 LUAX_MAX_ARGS 一致。
 * 这是单次调用的栈上 sloth_value_t 数组长度，别为了个别大参数接口抬上去：
 * sloth_r2d_set_theme 的 65 个颜色分量已改成按字段读写（JuiSetThemeColor）。 */
#define JSAPI_MAX_ARGS 32
#define JSAPI_IDX_KEY  "\xFF" "slothi"
/* 句柄拆成两个 32 位整数放在普通对象上：plain buffer 不是 object，
 * duk_set_finalizer 不接受，而且也不该让脚本读到二进制内容。 */
#define JSAPI_HANDLE_LO "\xFF" "slothlo"
#define JSAPI_HANDLE_HI "\xFF" "slothhi"
#define JSAPI_FIELD_KEY "\xFF" "slothf"

static duk_ret_t jsapi_handle_finalizer(duk_context* ctx)
{
        duk_uint_t lo, hi;
        uint64_t h;

        duk_get_prop_string(ctx, 0, JSAPI_HANDLE_LO);
        lo = duk_get_uint(ctx, -1);
        duk_pop(ctx);
        duk_get_prop_string(ctx, 0, JSAPI_HANDLE_HI);
        hi = duk_get_uint(ctx, -1);
        duk_pop(ctx);

        h = ((uint64_t)hi << 32) | (uint64_t)lo;
        if (h) sloth_obj_release(h);
        return 0;
}

static duk_ret_t jsapi_handle_field_getter(duk_context* ctx)
{
        duk_uint_t lo, hi;
        int idx;
        uint64_t h;
        sloth_out_field_t f;

        /* duktape 调用访问器时不绑定 this（栈为空），所以句柄与字段序号都
         * 记在访问器函数自身的隐藏属性上。 */
        duk_push_current_function(ctx);
        duk_get_prop_string(ctx, -1, JSAPI_FIELD_KEY);
        idx = (int)duk_get_int(ctx, -1);
        duk_get_prop_string(ctx, -2, JSAPI_HANDLE_LO);
        lo = duk_get_uint(ctx, -1);
        duk_get_prop_string(ctx, -3, JSAPI_HANDLE_HI);
        hi = duk_get_uint(ctx, -1);
        duk_pop_n(ctx, 4);

        h = ((uint64_t)hi << 32) | (uint64_t)lo;
        if (!sloth_api_out_field_get(h, idx, &f)) { duk_push_undefined(ctx); return 1; }
        if (f.kind == SLOTH_OUT_FIELD_BYTES) {
                if (!f.bytes || f.len <= 0) { duk_push_lstring(ctx, "", 0); return 1; }
                duk_push_lstring(ctx, (const char*)f.bytes, (duk_size_t)f.len);
                return 1;
        }
        if (f.kind == SLOTH_OUT_FIELD_VALUE) {
                switch (f.value.kind) {
                case SLOTH_V_BOOL: duk_push_boolean(ctx, f.value.as.b != 0); return 1;
                case SLOTH_V_I32:  duk_push_int(ctx, (duk_int_t)f.value.as.i32); return 1;
                case SLOTH_V_U32:  duk_push_uint(ctx, (duk_uint_t)f.value.as.u32); return 1;
                case SLOTH_V_I64:  duk_push_number(ctx, (duk_double_t)f.value.as.i64); return 1;
                case SLOTH_V_U64:  duk_push_number(ctx, (duk_double_t)f.value.as.u64); return 1;
                case SLOTH_V_F64:  duk_push_number(ctx, f.value.as.f64); return 1;
                case SLOTH_V_STR:  duk_push_string(ctx, f.value.as.str ? f.value.as.str : ""); return 1;
                default: break;
                }
        }
        duk_push_undefined(ctx);
        return 1;
}

static void jsapi_push_handle(duk_context* ctx, uint64_t h)
{
        duk_idx_t obj;
        int count;
        int i;

        duk_push_object(ctx);
        obj = duk_get_top(ctx) - 1;
        duk_push_uint(ctx, (duk_uint_t)(h & 0xFFFFFFFFu));
        duk_put_prop_string(ctx, -2, JSAPI_HANDLE_LO);
        duk_push_uint(ctx, (duk_uint_t)(h >> 32));
        duk_put_prop_string(ctx, -2, JSAPI_HANDLE_HI);
        duk_push_c_function(ctx, jsapi_handle_finalizer, 1);
        duk_set_finalizer(ctx, -2);

        /* 出参 bundle：为每个字段定义一个只读访问器，脚本里 h.w / h.ok 直接用。
         * 普通对象句柄没有字段，这里什么也不加。 */
        count = sloth_api_out_field_count(h);
        for (i = 0; i < count; ++i) {
                sloth_out_field_t f;
                if (!sloth_api_out_field_get(h, i, &f) || !f.name) continue;
                duk_push_string(ctx, f.name);
                duk_push_c_function(ctx, jsapi_handle_field_getter, 0);
                duk_push_int(ctx, i);
                duk_put_prop_string(ctx, -2, JSAPI_FIELD_KEY);
                duk_push_uint(ctx, (duk_uint_t)(h & 0xFFFFFFFFu));
                duk_put_prop_string(ctx, -2, JSAPI_HANDLE_LO);
                duk_push_uint(ctx, (duk_uint_t)(h >> 32));
                duk_put_prop_string(ctx, -2, JSAPI_HANDLE_HI);
                duk_def_prop(ctx, obj, DUK_DEFPROP_HAVE_GETTER
                        | DUK_DEFPROP_SET_ENUMERABLE | DUK_DEFPROP_SET_CONFIGURABLE);
        }
}

/* 隐藏属性里存 sloth_thunks_table() 的下标 */
static duk_ret_t jsapi_dispatch(duk_context* ctx)
{
        int count = 0;
        int i;
        int n;
        int idx;
        const sloth_thunk_entry* tab;
        const sloth_thunk_entry* e;
        sloth_value_t args[JSAPI_MAX_ARGS];
        sloth_value_t r;
        sloth_status_t st;

        duk_push_current_function(ctx);
        duk_get_prop_string(ctx, -1, JSAPI_IDX_KEY);
        idx = (int)duk_get_int(ctx, -1);
        duk_pop_2(ctx);

        tab = sloth_thunks_table(&count);
        if (idx < 0 || idx >= count) {
                return duk_error(ctx, DUK_ERR_ERROR, "Sloth: bad binding index");
        }
        e = &tab[idx];

        n = duk_get_top(ctx);
        if (n != e->argc) {
                return duk_error(ctx, DUK_ERR_TYPE_ERROR,
                        "Sloth.%s.%s.%s expects %d argument(s), got %d",
                        e->ns, e->cls, e->method, e->argc, n);
        }
        if (n > JSAPI_MAX_ARGS) {
                return duk_error(ctx, DUK_ERR_RANGE_ERROR,
                        "Sloth.%s.%s.%s: too many arguments", e->ns, e->cls, e->method);
        }

        for (i = 0; i < n; i++) {
                switch (e->arg_kinds[i]) {
                case SLOTH_V_BOOL:   args[i] = sloth_v_bool(duk_to_boolean(ctx, i)); break;
                case SLOTH_V_I32:    args[i] = sloth_v_i32((int32_t)duk_to_int(ctx, i)); break;
                case SLOTH_V_U32:    args[i] = sloth_v_u32((uint32_t)duk_to_uint(ctx, i)); break;
                case SLOTH_V_I64:    args[i] = sloth_v_i64((int64_t)duk_to_number(ctx, i)); break;
                case SLOTH_V_U64:    args[i] = sloth_v_u64((uint64_t)duk_to_number(ctx, i)); break;
                case SLOTH_V_F64:    args[i] = sloth_v_f64(duk_to_number(ctx, i)); break;
                case SLOTH_V_STR:    args[i] = sloth_v_str(duk_to_string(ctx, i)); break;
                case SLOTH_V_HANDLE: {
                        duk_uint_t lo, hi;
                        if (!duk_is_object(ctx, i) || !duk_has_prop_string(ctx, i, JSAPI_HANDLE_LO)) {
                                return duk_error(ctx, DUK_ERR_TYPE_ERROR,
                                        "Sloth.%s.%s.%s: argument #%d is not a sloth handle",
                                        e->ns, e->cls, e->method, i + 1);
                        }
                        duk_get_prop_string(ctx, i, JSAPI_HANDLE_LO);
                        lo = duk_get_uint(ctx, -1);
                        duk_pop(ctx);
                        duk_get_prop_string(ctx, i, JSAPI_HANDLE_HI);
                        hi = duk_get_uint(ctx, -1);
                        duk_pop(ctx);
                        args[i] = sloth_v_handle(((uint64_t)hi << 32) | (uint64_t)lo);
                        break;
                }
                default:
                        return duk_error(ctx, DUK_ERR_TYPE_ERROR,
                                "Sloth.%s.%s.%s: unsupported argument #%d",
                                e->ns, e->cls, e->method, i + 1);
                }
        }

        st = SLOTH_OK;
        r = e->fn(args, n, &st);
        if (st != SLOTH_OK) {
                return duk_error(ctx, DUK_ERR_ERROR, "Sloth.%s.%s.%s failed: %s (%s)",
                        e->ns, e->cls, e->method, sloth_status_name(st),
                        sloth_last_error_where() ? sloth_last_error_where() : "?");
        }

        switch (e->ret_kind) {
        case SLOTH_V_NULL:   return 0;
        case SLOTH_V_BOOL:   duk_push_boolean(ctx, r.as.b != 0); return 1;
        case SLOTH_V_I32:    duk_push_int(ctx, (duk_int_t)r.as.i32); return 1;
        case SLOTH_V_U32:    duk_push_uint(ctx, (duk_uint_t)r.as.u32); return 1;
        case SLOTH_V_I64:    duk_push_number(ctx, (duk_double_t)r.as.i64); return 1;
        case SLOTH_V_U64:    duk_push_number(ctx, (duk_double_t)r.as.u64); return 1;
        case SLOTH_V_F64:    duk_push_number(ctx, r.as.f64); return 1;
        case SLOTH_V_STR:    duk_push_string(ctx, r.as.str ? r.as.str : ""); return 1;
        case SLOTH_V_HANDLE: jsapi_push_handle(ctx, r.as.handle); return 1;
        default:           duk_push_undefined(ctx); return 1;
        }
}

/* 把一条绑定挂到 Sloth.<ns>.<cls>.<method>（栈顶必须是 Sloth 对象）。 */
static void jsapi_set_nested(duk_context* ctx, const char* ns, const char* cls,
                             const char* method, int idx)
{
        duk_get_prop_string(ctx, -1, ns);
        if (!duk_is_object(ctx, -1)) {
                duk_pop(ctx);
                duk_push_object(ctx);
                duk_dup(ctx, -1);
                duk_put_prop_string(ctx, -3, ns);
        }
        duk_get_prop_string(ctx, -1, cls);
        if (!duk_is_object(ctx, -1)) {
                duk_pop(ctx);
                duk_push_object(ctx);
                duk_dup(ctx, -1);
                duk_put_prop_string(ctx, -3, cls);
        }
        duk_push_c_function(ctx, jsapi_dispatch, DUK_VARARGS);
        duk_push_int(ctx, idx);
        duk_put_prop_string(ctx, -2, JSAPI_IDX_KEY);
        duk_put_prop_string(ctx, -2, method);
        duk_pop_2(ctx);
}

void jsopen_api(void* ctxv)
{
        duk_context* ctx = (duk_context*)ctxv;
        int count = 0;
        int i;
        const sloth_thunk_entry* tab;

        if (!ctx) return;
        tab = sloth_thunks_table(&count);

        duk_push_global_object(ctx);
        duk_push_object(ctx);  /* Sloth */
        for (i = 0; i < count; i++)
                jsapi_set_nested(ctx, tab[i].ns, tab[i].cls, tab[i].method, i);
        duk_put_prop_string(ctx, -2, "Sloth");
        duk_pop(ctx);
}

const char* jsopen_api_selftest(void)
{
        static char errbuf[256];
        uint32_t live0 = sloth_obj_live_count();
        uint32_t dead0 = sloth_obj_destroy_count();
        duk_context* ctx = duk_create_heap_default();
        if (!ctx) return "js/newheap";

        jsopen_api(ctx);
        if (duk_peval_string(ctx,
                "var t = Sloth.Core.App.GetTicks();\n"
                "if (typeof t !== 'number' || t < 0) throw new Error('ticks');\n"
                "var c = Sloth.R2d.Text.CacheGetCount();\n"
                "if (typeof c !== 'number') throw new Error('cache');\n"
                "var r = Sloth.Core.Lcg.RandomCreate(12345);\n"
                "var a = Sloth.Core.Lcg.RandomNext(r);\n"
                "var b = Sloth.Core.Lcg.RandomNext(r);\n"
                "if (a === b) throw new Error('lcg');\n"
                "var threw = false;\n"
                "try { Sloth.Core.Lcg.RandomNext(1); } catch (e) { threw = true; }\n"
                "if (!threw) throw new Error('type guard');\n"
                /* 状态是单个 uint64，直接返回数字。 */
                "var st = Sloth.Core.Lcg.RandomGetState(r);\n"
                "if (typeof st !== 'number') throw new Error('lcg/state');\n"
                "if (st !== Sloth.Core.Lcg.RandomGetState(r)) throw new Error('lcg/state stable');\n"
                "r = null;\n") != 0) {
                snprintf(errbuf, sizeof(errbuf), "js/%s", duk_safe_to_string(ctx, -1));
                duk_destroy_heap(ctx);
                return errbuf;
        }

        duk_pop(ctx);
        duk_gc(ctx, 0);
        duk_destroy_heap(ctx);
        if (sloth_obj_live_count() != live0) return "js/handle-leak";
        if (sloth_obj_destroy_count() != dead0 + 1) return "js/handle-not-released";
        return NULL;
}
