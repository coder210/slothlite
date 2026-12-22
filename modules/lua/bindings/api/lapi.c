/*
 * Lua 后端薄适配（IDL 驱动）。
 *
 * 遍历 sloth_thunks_table()，把每条开放 API 注册成嵌套表
 * `Sloth.<Ns>.<Cls>.<Method>`（如 Sloth.Math.Fixed.One / Sloth.R2d.Image.DrawEx），
 * 与 cs / js 端同名、同参数顺序、同句柄语义。
 *
 * 唯一和 Lua 相关的只有三件事：
 *   1. sloth_value <-> Lua 值转换（按注册表里的 arg_kinds / ret_kind）
 *   2. 句柄用 userdata + __gc，脚本侧看不到 uint64
 *   3. 错误用 luaL_error 抛出
 *
 * 新增 API 不需要改这个文件：重新生成 thunks_generated.c 即可。
 */
#include "lua/lua.h"
#include "lua/lauxlib.h"
#include "lua/lualib.h"
#include "sloth_lua.h"
#include <sloth/sloth.h>
#include <api/runtime/sloth_value.h>
#include <api/runtime/sloth_obj.h>
#include <api/runtime/sloth_out_field.h>
#include <api/runtime/sloth_thunk.h>
#include <stdio.h>
#include <string.h>

#define LUAX_HANDLE_MT "sloth.handle"
/* 与 api/tools/emit_thunks.js 的 THUNK_MAX_ARGS、jsapi.c 的 JSAPI_MAX_ARGS 保持一致。
 * 这是单次调用的栈上 sloth_value_t 数组长度，别为了个别大参数接口抬上去：
 * sloth_r2d_set_theme 的 65 个颜色分量已改成按字段读写（JuiSetThemeColor）。 */
#define LUAX_MAX_ARGS  32

typedef struct sloth_luax_handle {
        uint64_t h;
} luax_handle;

static int luax_handle_gc(lua_State* L)
{
        luax_handle* u = (luax_handle*)luaL_checkudata(L, 1, LUAX_HANDLE_MT);
        if (u->h) {
                sloth_obj_release(u->h);
                u->h = 0;
        }
        return 0;
}

static void luax_push_handle(lua_State* L, uint64_t h)
{
        luax_handle* u = (luax_handle*)lua_newuserdata(L, sizeof(luax_handle));
        u->h = h;
        luaL_setmetatable(L, LUAX_HANDLE_MT);
}

static const char* luax_where(void)
{
        const char* w = sloth_last_error_where();
        return w ? w : "?";
}

/* 出参 bundle 的字段 → Lua 值。标量直推；字节缓冲推 lstring。
 * 句柄字段不暴露（bundle 持有唯一引用，脚本再持有一份会重复释放）。 */
static int luax_push_out_field(lua_State* L, const sloth_out_field_t* f)
{
        if (f->kind == SLOTH_OUT_FIELD_BYTES) {
                lua_pushlstring(L, (const char*)f->bytes, (size_t)(f->len > 0 ? f->len : 0));
                return 1;
        }
        if (f->kind == SLOTH_OUT_FIELD_VALUE) {
                switch (f->value.kind) {
                case SLOTH_V_BOOL: lua_pushboolean(L, f->value.as.b != 0); return 1;
                case SLOTH_V_I32:  lua_pushinteger(L, (lua_Integer)f->value.as.i32); return 1;
                case SLOTH_V_U32:  lua_pushinteger(L, (lua_Integer)f->value.as.u32); return 1;
                case SLOTH_V_I64:  lua_pushinteger(L, (lua_Integer)f->value.as.i64); return 1;
                case SLOTH_V_U64:  lua_pushinteger(L, (lua_Integer)f->value.as.u64); return 1;
                case SLOTH_V_F64:  lua_pushnumber(L, (lua_Number)f->value.as.f64); return 1;
                case SLOTH_V_STR:  lua_pushstring(L, f->value.as.str ? f->value.as.str : ""); return 1;
                default: break;
                }
        }
        lua_pushnil(L);
        return 1;
}

/* 句柄取字段：多值返回的 API 在脚本层拿到的是 bundle 句柄，
 * 用 h.field 直接读，字段名与结构体字段一致。 */
static int luax_handle_index(lua_State* L)
{
        luax_handle* u;
        const char* key;
        sloth_out_field_t f;
        int count;
        int i;

        if (!lua_isstring(L, 2)) { lua_pushnil(L); return 1; }
        u = (luax_handle*)luaL_checkudata(L, 1, LUAX_HANDLE_MT);
        if (!u->h) { lua_pushnil(L); return 1; }
        key = lua_tostring(L, 2);
        count = sloth_api_out_field_count(u->h);
        for (i = 0; i < count; ++i) {
                if (!sloth_api_out_field_get(u->h, i, &f)) break;
                if (f.name && strcmp(f.name, key) == 0) return luax_push_out_field(L, &f);
        }
        lua_pushnil(L);
        return 1;
}

/* upvalue 1：thunks 表下标（与注册时的遍历顺序一致），直接定位，不再按名扫描。 */
static int luax_api_dispatch(lua_State* L)
{
        lua_Integer idx = (lua_Integer)lua_tointeger(L, lua_upvalueindex(1));
        int count = 0;
        int i;
        int n;
        const sloth_thunk_entry* tab = sloth_thunks_table(&count);
        const sloth_thunk_entry* e = (idx >= 0 && idx < (lua_Integer)count) ? &tab[idx] : NULL;
        sloth_value_t args[LUAX_MAX_ARGS];
        sloth_value_t r;
        sloth_status_t st;

        if (!e) return luaL_error(L, "Sloth: binding #%d not registered", (int)idx);

        n = lua_gettop(L);
        if (n != e->argc) {
                return luaL_error(L, "Sloth.%s.%s.%s expects %d argument(s), got %d",
                        e->ns, e->cls, e->method, e->argc, n);
        }
        if (n > LUAX_MAX_ARGS) {
                return luaL_error(L, "Sloth.%s.%s.%s: too many arguments", e->ns, e->cls, e->method);
        }

        for (i = 0; i < n; i++) {
                switch (e->arg_kinds[i]) {
                case SLOTH_V_BOOL:   args[i] = sloth_v_bool(lua_toboolean(L, i + 1)); break;
                case SLOTH_V_I32:    args[i] = sloth_v_i32((int32_t)luaL_checkinteger(L, i + 1)); break;
                case SLOTH_V_U32:    args[i] = sloth_v_u32((uint32_t)luaL_checkinteger(L, i + 1)); break;
                case SLOTH_V_I64:    args[i] = sloth_v_i64((int64_t)luaL_checkinteger(L, i + 1)); break;
                case SLOTH_V_U64:    args[i] = sloth_v_u64((uint64_t)luaL_checkinteger(L, i + 1)); break;
                case SLOTH_V_F64:    args[i] = sloth_v_f64((double)luaL_checknumber(L, i + 1)); break;
                case SLOTH_V_STR:    args[i] = sloth_v_str(luaL_checkstring(L, i + 1)); break;
                case SLOTH_V_HANDLE: {
                        luax_handle* u = (luax_handle*)luaL_checkudata(L, i + 1, LUAX_HANDLE_MT);
                        args[i] = sloth_v_handle(u->h);
                        break;
                }
                default:
                        return luaL_error(L, "Sloth.%s.%s.%s: unsupported argument #%d",
                                e->ns, e->cls, e->method, i + 1);
                }
        }

        st = SLOTH_OK;
        r = e->fn(args, n, &st);
        if (st != SLOTH_OK) {
                return luaL_error(L, "Sloth.%s.%s.%s failed: %s (%s)",
                        e->ns, e->cls, e->method, sloth_status_name(st), luax_where());
        }

        switch (e->ret_kind) {
        case SLOTH_V_NULL:   return 0;
        case SLOTH_V_BOOL:   lua_pushboolean(L, r.as.b != 0); return 1;
        case SLOTH_V_I32:    lua_pushinteger(L, (lua_Integer)r.as.i32); return 1;
        case SLOTH_V_U32:    lua_pushinteger(L, (lua_Integer)r.as.u32); return 1;
        case SLOTH_V_I64:    lua_pushinteger(L, (lua_Integer)r.as.i64); return 1;
        case SLOTH_V_U64:    lua_pushinteger(L, (lua_Integer)r.as.u64); return 1;
        case SLOTH_V_F64:    lua_pushnumber(L, (lua_Number)r.as.f64); return 1;
        case SLOTH_V_STR:    lua_pushstring(L, r.as.str ? r.as.str : ""); return 1;
        case SLOTH_V_HANDLE: luax_push_handle(L, r.as.handle); return 1;
        default:           lua_pushnil(L); return 1;
        }
}

/* 把一条绑定挂到 Sloth.<ns>.<cls>.<method>。层级表按需创建。 */
static void luax_set_nested(lua_State* L, int slothIdx, const char* ns,
                            const char* cls, const char* method, int idx)
{
        lua_getfield(L, slothIdx, ns);
        if (lua_isnil(L, -1)) {
                lua_pop(L, 1);
                lua_newtable(L);
                lua_pushvalue(L, -1);
                lua_setfield(L, slothIdx, ns);
        }
        lua_getfield(L, -1, cls);
        if (lua_isnil(L, -1)) {
                lua_pop(L, 1);
                lua_newtable(L);
                lua_pushvalue(L, -1);
                lua_setfield(L, -3, cls);
        }
        lua_pushinteger(L, (lua_Integer)idx);
        lua_pushcclosure(L, luax_api_dispatch, 1);
        lua_setfield(L, -2, method);
        lua_pop(L, 2);
}

void luax_open_api(void* Lv)
{
        lua_State* L = (lua_State*)Lv;
        int count = 0;
        int i;
        const sloth_thunk_entry* tab;

        if (!L) return;
        tab = sloth_thunks_table(&count);

        luaL_newmetatable(L, LUAX_HANDLE_MT);
        lua_pushcfunction(L, luax_handle_gc);
        lua_setfield(L, -2, "__gc");
        lua_pushcfunction(L, luax_handle_index);
        lua_setfield(L, -2, "__index");
        lua_pop(L, 1);

        lua_newtable(L);  /* Sloth */
        {
                int slothIdx = lua_gettop(L);
                for (i = 0; i < count; i++)
                        luax_set_nested(L, slothIdx, tab[i].ns, tab[i].cls, tab[i].method, i);
        }
        lua_setglobal(L, "Sloth");
}

const char* luax_api_selftest(void)
{
        static char errbuf[256];
        uint32_t live0 = sloth_obj_live_count();
        uint32_t dead0 = sloth_obj_destroy_count();
        lua_State* L = luaL_newstate();
        if (!L) return "lua/newstate";

        luaL_openlibs(L);
        luax_open_api(L);
        if (luaL_dostring(L,
                "local t = Sloth.Core.App.GetTicks()\n"
                "assert(type(t) == 'number' and t >= 0, 'ticks')\n"
                "local c = Sloth.R2d.Text.CacheGetCount()\n"
                "assert(type(c) == 'number', 'cache')\n"
                "local r = Sloth.Core.Lcg.RandomCreate(12345)\n"
                "local a = Sloth.Core.Lcg.RandomNext(r)\n"
                "local b = Sloth.Core.Lcg.RandomNext(r)\n"
                "assert(a ~= b, 'lcg')\n"
                "local ok = pcall(Sloth.Core.Lcg.RandomNext, 1)\n"
                "assert(not ok, 'type guard')\n"
                "local vx = Sloth.Math.Vec2.AddX(1, 2, 3, 4)\n"
                "local vy = Sloth.Math.Vec2.AddY(1, 2, 3, 4)\n"
                "assert(vx == 4 and vy == 6, 'math/vec2_add')\n"
                "assert(Sloth.Math.Vec2.Dot(1, 2, 3, 4) == 11, 'math/vec2_dot')\n"
                "assert(math.abs(Sloth.Math.Vec2.Length(3, 4) - 5) < 0.001, 'math/vec2_length')\n"
                "assert(Sloth.Math.Ft.Clamp(5, 0, 3) == 3, 'math/ft_clamp')\n"
                "assert(Sloth.Math.Vec3.CrossZ(1, 0, 0, 0, 1, 0) == 1, 'math/vec3_cross')\n"
                "assert(math.abs(Sloth.Math.Vec2.NormalizeX(3, 4) - 0.6) < 0.01, 'math/normalize')\n"
                /* 状态是单个 uint64，直接返回数字。 */
                "local st = Sloth.Core.Lcg.RandomGetState(r)\n"
                "assert(type(st) == 'number', 'lcg/state')\n"
                "assert(st == Sloth.Core.Lcg.RandomGetState(r), 'lcg/state stable')\n"
                "r = nil\n"
                "collectgarbage('collect')\n") != 0) {
                const char* msg = lua_tostring(L, -1);
                snprintf(errbuf, sizeof(errbuf), "lua/%s", msg ? msg : "unknown");
                lua_close(L);
                return errbuf;
        }

        lua_close(L);
        if (sloth_obj_live_count() != live0) return "lua/handle-leak";
        if (sloth_obj_destroy_count() != dead0 + 1) return "lua/handle-not-released";
        return NULL;
}
