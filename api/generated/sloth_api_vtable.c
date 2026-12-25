/* ============================================================
 * 自动生成，勿手改：node api/tools/gen_bindings.js --emit
 * 强签名 SlothApi vtable（C++ 后端 / 第 4 个后端）。
 * 覆盖 sloth.idl 里 status:on 的 L0/L1 与可展开的 L2；参数类型逐字取自 IDL。
 * ============================================================ */
#include <string.h>
#include <sloth/sloth.h>
#include "generated/sloth_api_vtable.h"
#include "runtime/sloth_value.h"
#include "runtime/sloth_thunk.h"

/* 宿主侧实现：DLL 侧只 include .h，不链接本文件。 */

static RandomNum shim_sloth_core_utils_random_create(void* _jv_ctx, uint32_t seed)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        RandomNum _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_u32(seed);
        _jv_r = sloth_api_call("sloth_core_utils_random_create", _jv_args, 1, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_core_utils_random_destroy(void* _jv_ctx, RandomNum rnum)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(rnum.h);
        _jv_r = sloth_api_call("sloth_core_utils_random_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static uint32_t shim_sloth_core_utils_random_next(void* _jv_ctx, RandomNum rnum)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(rnum.h);
        _jv_r = sloth_api_call("sloth_core_utils_random_next", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_U32) return (uint32_t)0;
        return (uint32_t) _jv_r.as.u32;
}

static LcgNum shim_sloth_core_lcg_random_create(void* _jv_ctx, uint64_t seed)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        LcgNum _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_u64(seed);
        _jv_r = sloth_api_call("sloth_core_lcg_random_create", _jv_args, 1, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_core_lcg_random_destroy(void* _jv_ctx, LcgNum lcg)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(lcg.h);
        _jv_r = sloth_api_call("sloth_core_lcg_random_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static uint32_t shim_sloth_core_lcg_random_next(void* _jv_ctx, LcgNum lcg)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(lcg.h);
        _jv_r = sloth_api_call("sloth_core_lcg_random_next", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_U32) return (uint32_t)0;
        return (uint32_t) _jv_r.as.u32;
}

static uint64_t shim_sloth_core_lcg_random_get_state(void* _jv_ctx, LcgNum lcg)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(lcg.h);
        _jv_r = sloth_api_call("sloth_core_lcg_random_get_state", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_U64) return (uint64_t)0;
        return (uint64_t) _jv_r.as.u64;
}

static void shim_sloth_core_lcg_random_set_state(void* _jv_ctx, LcgNum lcg, uint64_t state)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(lcg.h);
        _jv_args[1] = sloth_v_u64(state);
        _jv_r = sloth_api_call("sloth_core_lcg_random_set_state", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_scene_procmap_config_default(void* _jv_ctx, PmConfig cfg)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(cfg.h);
        _jv_r = sloth_api_call("sloth_scene_procmap_config_default", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_scene_procmap_config_add_spawn(void* _jv_ctx, PmConfig cfg, int cx10, int cz10, int radius10)
{
        sloth_value_t _jv_args[4];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(cfg.h);
        _jv_args[1] = sloth_v_i32(cx10);
        _jv_args[2] = sloth_v_i32(cz10);
        _jv_args[3] = sloth_v_i32(radius10);
        _jv_r = sloth_api_call("sloth_scene_procmap_config_add_spawn", _jv_args, 4, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static uint32_t shim_sloth_scene_procmap_wave_seed(void* _jv_ctx, uint32_t base_seed, int wave)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_u32(base_seed);
        _jv_args[1] = sloth_v_i32(wave);
        _jv_r = sloth_api_call("sloth_scene_procmap_wave_seed", _jv_args, 2, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_U32) return (uint32_t)0;
        return (uint32_t) _jv_r.as.u32;
}

static void shim_sloth_scene_procmap_generate_seed(void* _jv_ctx, PmConfig cfg, uint32_t seed, PmLayout out)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(cfg.h);
        _jv_args[1] = sloth_v_u32(seed);
        _jv_args[2] = sloth_v_handle(out.h);
        _jv_r = sloth_api_call("sloth_scene_procmap_generate_seed", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_scene_procmap_generate(void* _jv_ctx, PmConfig cfg, RandomNum rng, PmLayout out)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(cfg.h);
        _jv_args[1] = sloth_v_handle(rng.h);
        _jv_args[2] = sloth_v_handle(out.h);
        _jv_r = sloth_api_call("sloth_scene_procmap_generate", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_sloth_core_utils_check_file(void* _jv_ctx, const char* filename)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_str(filename);
        _jv_r = sloth_api_call("sloth_core_utils_check_file", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_sloth_core_utils_append_file(void* _jv_ctx, const char* filename, const char* data)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_str(filename);
        _jv_args[1] = sloth_v_str(data);
        _jv_r = sloth_api_call("sloth_core_utils_append_file", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static short shim_sloth_core_utils_bit2short(void* _jv_ctx, const char* buf, int buf_len)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_str(buf);
        _jv_args[1] = sloth_v_i32(buf_len);
        _jv_r = sloth_api_call("sloth_core_utils_bit2short", _jv_args, 2, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (short)0;
        return (short) _jv_r.as.i32;
}

static int shim_sloth_core_utils_bit2int(void* _jv_ctx, const char* buf, int buf_len)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_str(buf);
        _jv_args[1] = sloth_v_i32(buf_len);
        _jv_r = sloth_api_call("sloth_core_utils_bit2int", _jv_args, 2, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static uint32_t shim_sloth_core_sdbm_hash(void* _jv_ctx, const char* str, int size)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_str(str);
        _jv_args[1] = sloth_v_i32(size);
        _jv_r = sloth_api_call("sloth_core_sdbm_hash", _jv_args, 2, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_U32) return (uint32_t)0;
        return (uint32_t) _jv_r.as.u32;
}

static uint32_t shim_sloth_core_fnv1a_hash(void* _jv_ctx, const char* str, int size)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_str(str);
        _jv_args[1] = sloth_v_i32(size);
        _jv_r = sloth_api_call("sloth_core_fnv1a_hash", _jv_args, 2, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_U32) return (uint32_t)0;
        return (uint32_t) _jv_r.as.u32;
}

static uint32_t shim_sloth_core_jenkins_hash(void* _jv_ctx, const char* str, int size)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_str(str);
        _jv_args[1] = sloth_v_i32(size);
        _jv_r = sloth_api_call("sloth_core_jenkins_hash", _jv_args, 2, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_U32) return (uint32_t)0;
        return (uint32_t) _jv_r.as.u32;
}

static uint32_t shim_sloth_core_murmur3_hash(void* _jv_ctx, const char* str)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_str(str);
        _jv_r = sloth_api_call("sloth_core_murmur3_hash", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_U32) return (uint32_t)0;
        return (uint32_t) _jv_r.as.u32;
}

static uint32_t shim_sloth_core_kr_hash(void* _jv_ctx, const char* str, int size)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_str(str);
        _jv_args[1] = sloth_v_i32(size);
        _jv_r = sloth_api_call("sloth_core_kr_hash", _jv_args, 2, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_U32) return (uint32_t)0;
        return (uint32_t) _jv_r.as.u32;
}

static void shim_sloth_core_timer_destroy(void* _jv_ctx, Timer timer)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(timer.h);
        _jv_r = sloth_api_call("sloth_core_timer_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_core_timer_trigger(void* _jv_ctx, Timer timer)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(timer.h);
        _jv_r = sloth_api_call("sloth_core_timer_trigger", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_core_timer_set_interval(void* _jv_ctx, Timer timer, int interval)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(timer.h);
        _jv_args[1] = sloth_v_i32(interval);
        _jv_r = sloth_api_call("sloth_core_timer_set_interval", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_core_timer_set_active(void* _jv_ctx, Timer timer, bool active)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(timer.h);
        _jv_args[1] = sloth_v_bool(active);
        _jv_r = sloth_api_call("sloth_core_timer_set_active", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_core_timer_reset(void* _jv_ctx, Timer timer)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(timer.h);
        _jv_r = sloth_api_call("sloth_core_timer_reset", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static uint64_t shim_sloth_core_timer_get_elapsed(void* _jv_ctx, Timer timer)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(timer.h);
        _jv_r = sloth_api_call("sloth_core_timer_get_elapsed", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_U64) return (uint64_t)0;
        return (uint64_t) _jv_r.as.u64;
}

static bool shim_sloth_core_init_env(void* _jv_ctx)
{
        sloth_value_t* _jv_args = NULL;
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_r = sloth_api_call("sloth_core_init_env", _jv_args, 0, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_sloth_core_quit_env(void* _jv_ctx)
{
        sloth_value_t* _jv_args = NULL;
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_r = sloth_api_call("sloth_core_quit_env", _jv_args, 0, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static uint64_t shim_sloth_core_get_ticks(void* _jv_ctx)
{
        sloth_value_t* _jv_args = NULL;
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_r = sloth_api_call("sloth_core_get_ticks", _jv_args, 0, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_U64) return (uint64_t)0;
        return (uint64_t) _jv_r.as.u64;
}

static int shim_sloth_core_get_mouse_button(void* _jv_ctx, SdlEvent event)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(event.h);
        _jv_r = sloth_api_call("sloth_core_get_mouse_button", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static Window shim_sloth_core_create_window(void* _jv_ctx, const char* title, int w, int h)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        Window _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_str(title);
        _jv_args[1] = sloth_v_i32(w);
        _jv_args[2] = sloth_v_i32(h);
        _jv_r = sloth_api_call("sloth_core_create_window", _jv_args, 3, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_core_destroy_window(void* _jv_ctx, Window win)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(win.h);
        _jv_r = sloth_api_call("sloth_core_destroy_window", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static SdlWindow shim_sloth_core_get_raw_window(void* _jv_ctx, Window win)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        SdlWindow _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(win.h);
        _jv_r = sloth_api_call("sloth_core_get_raw_window", _jv_args, 1, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_core_window_set_fullscreen(void* _jv_ctx, Window win, bool fullscreen)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(win.h);
        _jv_args[1] = sloth_v_bool(fullscreen);
        _jv_r = sloth_api_call("sloth_core_window_set_fullscreen", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_sloth_core_window_get_fullscreen(void* _jv_ctx, Window win)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(win.h);
        _jv_r = sloth_api_call("sloth_core_window_get_fullscreen", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_sloth_core_window_set_icon(void* _jv_ctx, Window win, const char* png_path)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(win.h);
        _jv_args[1] = sloth_v_str(png_path);
        _jv_r = sloth_api_call("sloth_core_window_set_icon", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_sloth_core_get_event_type(void* _jv_ctx, SdlEvent event)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(event.h);
        _jv_r = sloth_api_call("sloth_core_get_event_type", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_sloth_core_get_event_code(void* _jv_ctx, SdlEvent event)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(event.h);
        _jv_r = sloth_api_call("sloth_core_get_event_code", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static bool shim_sloth_core_is_user_event(void* _jv_ctx, SdlEvent event, int type)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(event.h);
        _jv_args[1] = sloth_v_i32(type);
        _jv_r = sloth_api_call("sloth_core_is_user_event", _jv_args, 2, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_sloth_core_push_user_event(void* _jv_ctx, int type, int code)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_i32(type);
        _jv_args[1] = sloth_v_i32(code);
        _jv_r = sloth_api_call("sloth_core_push_user_event", _jv_args, 2, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_sloth_core_push_quit_event(void* _jv_ctx)
{
        sloth_value_t* _jv_args = NULL;
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_r = sloth_api_call("sloth_core_push_quit_event", _jv_args, 0, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_sloth_core_should_close(void* _jv_ctx, SdlEvent ev)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ev.h);
        _jv_r = sloth_api_call("sloth_core_should_close", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_sloth_core_log_title(void* _jv_ctx, int type)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_i32(type);
        _jv_r = sloth_api_call("sloth_core_log_title", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static Env shim_sloth_core_env_create(void* _jv_ctx)
{
        sloth_value_t* _jv_args = NULL;
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        Env _jv_out;
        (void)_jv_ctx;
        _jv_r = sloth_api_call("sloth_core_env_create", _jv_args, 0, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_core_env_set(void* _jv_ctx, Env env, const char* key, const char* value)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(env.h);
        _jv_args[1] = sloth_v_str(key);
        _jv_args[2] = sloth_v_str(value);
        _jv_r = sloth_api_call("sloth_core_env_set", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_core_env_destroy(void* _jv_ctx, Env env)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(env.h);
        _jv_r = sloth_api_call("sloth_core_env_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static SimpleFpsCounter shim_sloth_core_simple_fps_create(void* _jv_ctx)
{
        sloth_value_t* _jv_args = NULL;
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        SimpleFpsCounter _jv_out;
        (void)_jv_ctx;
        _jv_r = sloth_api_call("sloth_core_simple_fps_create", _jv_args, 0, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_core_simple_fps_destory(void* _jv_ctx, SimpleFpsCounter fps)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(fps.h);
        _jv_r = sloth_api_call("sloth_core_simple_fps_destory", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_core_simple_fps_update(void* _jv_ctx, SimpleFpsCounter fps)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(fps.h);
        _jv_r = sloth_api_call("sloth_core_simple_fps_update", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_sloth_core_simple_fps_value(void* _jv_ctx, SimpleFpsCounter fps)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(fps.h);
        _jv_r = sloth_api_call("sloth_core_simple_fps_value", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static void shim_sloth_core_game_timer_init(void* _jv_ctx, GameTimer clock)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(clock.h);
        _jv_r = sloth_api_call("sloth_core_game_timer_init", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_core_game_timer_update(void* _jv_ctx, GameTimer clock)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(clock.h);
        _jv_r = sloth_api_call("sloth_core_game_timer_update", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static float shim_sloth_core_game_timer_get_delta_time(void* _jv_ctx, GameTimer clock)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(clock.h);
        _jv_r = sloth_api_call("sloth_core_game_timer_get_delta_time", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_sloth_core_game_timer_get_unscaled_delta_time(void* _jv_ctx, GameTimer clock)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(clock.h);
        _jv_r = sloth_api_call("sloth_core_game_timer_get_unscaled_delta_time", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static void shim_sloth_core_game_timer_set_time_scale(void* _jv_ctx, GameTimer clock, float scale)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(clock.h);
        _jv_args[1] = sloth_v_f64(scale);
        _jv_r = sloth_api_call("sloth_core_game_timer_set_time_scale", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static float shim_sloth_core_game_timer_get_time_scale(void* _jv_ctx, GameTimer clock)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(clock.h);
        _jv_r = sloth_api_call("sloth_core_game_timer_get_time_scale", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static void shim_sloth_core_game_timer_set_target_fps(void* _jv_ctx, GameTimer clock, int fps)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(clock.h);
        _jv_args[1] = sloth_v_i32(fps);
        _jv_r = sloth_api_call("sloth_core_game_timer_set_target_fps", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_sloth_core_game_timer_get_target_fps(void* _jv_ctx, GameTimer clock)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(clock.h);
        _jv_r = sloth_api_call("sloth_core_game_timer_get_target_fps", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static void shim_sloth_core_set_clipboard_text(void* _jv_ctx, const char* text)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_str(text);
        _jv_r = sloth_api_call("sloth_core_set_clipboard_text", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_sloth_sys_init_netenv(void* _jv_ctx)
{
        sloth_value_t* _jv_args = NULL;
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_r = sloth_api_call("sloth_sys_init_netenv", _jv_args, 0, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_sloth_sys_release_netenv(void* _jv_ctx)
{
        sloth_value_t* _jv_args = NULL;
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_r = sloth_api_call("sloth_sys_release_netenv", _jv_args, 0, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static int shim_sloth_sys_anyaddr(void* _jv_ctx)
{
        sloth_value_t* _jv_args = NULL;
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_r = sloth_api_call("sloth_sys_anyaddr", _jv_args, 0, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static bool shim_sloth_sys_closesocket(void* _jv_ctx, int64_t sockfd)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_i64(sockfd);
        _jv_r = sloth_api_call("sloth_sys_closesocket", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static int shim_sloth_sys_set_sock_sndtimeo(void* _jv_ctx, int64_t sockfd, int ms)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_i64(sockfd);
        _jv_args[1] = sloth_v_i32(ms);
        _jv_r = sloth_api_call("sloth_sys_set_sock_sndtimeo", _jv_args, 2, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_sloth_sys_set_sock_rcvtimeo(void* _jv_ctx, int64_t sockfd, int ms)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_i64(sockfd);
        _jv_args[1] = sloth_v_i32(ms);
        _jv_r = sloth_api_call("sloth_sys_set_sock_rcvtimeo", _jv_args, 2, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_sloth_sys_set_sock_accpettimeo(void* _jv_ctx, int64_t sockfd, int ms)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_i64(sockfd);
        _jv_args[1] = sloth_v_i32(ms);
        _jv_r = sloth_api_call("sloth_sys_set_sock_accpettimeo", _jv_args, 2, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_sloth_sys_set_sock_broadcast(void* _jv_ctx, int64_t sockfd)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_i64(sockfd);
        _jv_r = sloth_api_call("sloth_sys_set_sock_broadcast", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_sloth_sys_set_sock_reuseaddr(void* _jv_ctx, int64_t sockfd)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_i64(sockfd);
        _jv_r = sloth_api_call("sloth_sys_set_sock_reuseaddr", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int64_t shim_sloth_sys_tcp(void* _jv_ctx)
{
        sloth_value_t* _jv_args = NULL;
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_r = sloth_api_call("sloth_sys_tcp", _jv_args, 0, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I64) return (int64_t)0;
        return (int64_t) _jv_r.as.i64;
}

static int64_t shim_sloth_sys_udp(void* _jv_ctx)
{
        sloth_value_t* _jv_args = NULL;
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_r = sloth_api_call("sloth_sys_udp", _jv_args, 0, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I64) return (int64_t)0;
        return (int64_t) _jv_r.as.i64;
}

static bool shim_sloth_sys_bind(void* _jv_ctx, int64_t sockfd, const char* ip, int port)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_i64(sockfd);
        _jv_args[1] = sloth_v_str(ip);
        _jv_args[2] = sloth_v_i32(port);
        _jv_r = sloth_api_call("sloth_sys_bind", _jv_args, 3, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_sloth_sys_connect(void* _jv_ctx, int64_t sockfd, const char* ip, int port)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_i64(sockfd);
        _jv_args[1] = sloth_v_str(ip);
        _jv_args[2] = sloth_v_i32(port);
        _jv_r = sloth_api_call("sloth_sys_connect", _jv_args, 3, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_sloth_sys_listen(void* _jv_ctx, int64_t sockfd)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_i64(sockfd);
        _jv_r = sloth_api_call("sloth_sys_listen", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static int shim_sloth_sys_send(void* _jv_ctx, int64_t sockfd, const char* buf, int len)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_i64(sockfd);
        _jv_args[1] = sloth_v_str(buf);
        _jv_args[2] = sloth_v_i32(len);
        _jv_r = sloth_api_call("sloth_sys_send", _jv_args, 3, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_sloth_sys_sendto(void* _jv_ctx, int64_t sockfd, const char* buf, int len, const char* ip, int port)
{
        sloth_value_t _jv_args[5];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_i64(sockfd);
        _jv_args[1] = sloth_v_str(buf);
        _jv_args[2] = sloth_v_i32(len);
        _jv_args[3] = sloth_v_str(ip);
        _jv_args[4] = sloth_v_i32(port);
        _jv_r = sloth_api_call("sloth_sys_sendto", _jv_args, 5, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int64_t shim_sloth_sys_current_time(void* _jv_ctx)
{
        sloth_value_t* _jv_args = NULL;
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_r = sloth_api_call("sloth_sys_current_time", _jv_args, 0, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I64) return (int64_t)0;
        return (int64_t) _jv_r.as.i64;
}

static void shim_sloth_sys_sleep(void* _jv_ctx, int ms)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_i32(ms);
        _jv_r = sloth_api_call("sloth_sys_sleep", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_sys_install_crash_handlers(void* _jv_ctx)
{
        sloth_value_t* _jv_args = NULL;
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_r = sloth_api_call("sloth_sys_install_crash_handlers", _jv_args, 0, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static IocpServer shim_sloth_net_iocp_server_create(void* _jv_ctx, const char* bind_ip, int bind_port)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        IocpServer _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_str(bind_ip);
        _jv_args[1] = sloth_v_i32(bind_port);
        _jv_r = sloth_api_call("sloth_net_iocp_server_create", _jv_args, 2, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_net_iocp_server_destroy(void* _jv_ctx, IocpServer server)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(server.h);
        _jv_r = sloth_api_call("sloth_net_iocp_server_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_net_iocp_process_events(void* _jv_ctx, IocpServer server, int timeout_ms)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(server.h);
        _jv_args[1] = sloth_v_i32(timeout_ms);
        _jv_r = sloth_api_call("sloth_net_iocp_process_events", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static Font shim_sloth_r2d_font_create(void* _jv_ctx, const char* filename, int fontsize)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        Font _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_str(filename);
        _jv_args[1] = sloth_v_i32(fontsize);
        _jv_r = sloth_api_call("sloth_r2d_font_create", _jv_args, 2, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_r2d_font_destroy(void* _jv_ctx, Font font)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(font.h);
        _jv_r = sloth_api_call("sloth_r2d_font_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static float shim_sloth_r2d_font_get_scale(void* _jv_ctx, Font font)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(font.h);
        _jv_r = sloth_api_call("sloth_r2d_font_get_scale", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static int shim_sloth_r2d_font_get_size(void* _jv_ctx, Font font)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(font.h);
        _jv_r = sloth_api_call("sloth_r2d_font_get_size", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_sloth_r2d_font_get_ascent(void* _jv_ctx, Font font)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(font.h);
        _jv_r = sloth_api_call("sloth_r2d_font_get_ascent", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static R2dRenderer shim_sloth_r2d_create(void* _jv_ctx, Window win)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        R2dRenderer _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(win.h);
        _jv_r = sloth_api_call("sloth_r2d_create", _jv_args, 1, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static R2dRenderer shim_sloth_r2d_wrap(void* _jv_ctx, SdlRenderer sdl_renderer)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        R2dRenderer _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(sdl_renderer.h);
        _jv_r = sloth_api_call("sloth_r2d_wrap", _jv_args, 1, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_r2d_destroy(void* _jv_ctx, R2dRenderer r2d)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r2d.h);
        _jv_r = sloth_api_call("sloth_r2d_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static SdlRenderer shim_sloth_r2d_unwrap(void* _jv_ctx, R2dRenderer r2d)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        SdlRenderer _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r2d.h);
        _jv_r = sloth_api_call("sloth_r2d_unwrap", _jv_args, 1, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static bool shim_sloth_r2d_set_color(void* _jv_ctx, R2dRenderer r2d, uint8_t r, uint8_t g, uint8_t b, uint8_t a)
{
        sloth_value_t _jv_args[5];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r2d.h);
        _jv_args[1] = sloth_v_u32(r);
        _jv_args[2] = sloth_v_u32(g);
        _jv_args[3] = sloth_v_u32(b);
        _jv_args[4] = sloth_v_u32(a);
        _jv_r = sloth_api_call("sloth_r2d_set_color", _jv_args, 5, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_sloth_r2d_begin(void* _jv_ctx, R2dRenderer r2d)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r2d.h);
        _jv_r = sloth_api_call("sloth_r2d_begin", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_end(void* _jv_ctx, R2dRenderer r2d)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r2d.h);
        _jv_r = sloth_api_call("sloth_r2d_end", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_sloth_r2d_set_logical_presentation(void* _jv_ctx, R2dRenderer r2d, int w, int h)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r2d.h);
        _jv_args[1] = sloth_v_i32(w);
        _jv_args[2] = sloth_v_i32(h);
        _jv_r = sloth_api_call("sloth_r2d_set_logical_presentation", _jv_args, 3, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_sloth_r2d_set_logical_presentation_mode(void* _jv_ctx, R2dRenderer r2d, int w, int h, int mode)
{
        sloth_value_t _jv_args[4];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r2d.h);
        _jv_args[1] = sloth_v_i32(w);
        _jv_args[2] = sloth_v_i32(h);
        _jv_args[3] = sloth_v_i32(mode);
        _jv_r = sloth_api_call("sloth_r2d_set_logical_presentation_mode", _jv_args, 4, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_sloth_r2d_set_vsync(void* _jv_ctx, R2dRenderer r2d, int vsync)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r2d.h);
        _jv_args[1] = sloth_v_i32(vsync);
        _jv_r = sloth_api_call("sloth_r2d_set_vsync", _jv_args, 2, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_sloth_r2d_set_scale(void* _jv_ctx, R2dRenderer r2d, float sx, float sy)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r2d.h);
        _jv_args[1] = sloth_v_f64(sx);
        _jv_args[2] = sloth_v_f64(sy);
        _jv_r = sloth_api_call("sloth_r2d_set_scale", _jv_args, 3, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_sloth_r2d_set_colorf(void* _jv_ctx, R2dRenderer r2d, float r, float g, float b, float a)
{
        sloth_value_t _jv_args[5];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r2d.h);
        _jv_args[1] = sloth_v_f64(r);
        _jv_args[2] = sloth_v_f64(g);
        _jv_args[3] = sloth_v_f64(b);
        _jv_args[4] = sloth_v_f64(a);
        _jv_r = sloth_api_call("sloth_r2d_set_colorf", _jv_args, 5, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_sloth_r2d_set_blend_mode(void* _jv_ctx, R2dRenderer r2d, int mode)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r2d.h);
        _jv_args[1] = sloth_v_i32(mode);
        _jv_r = sloth_api_call("sloth_r2d_set_blend_mode", _jv_args, 2, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_sloth_r2d_draw_point(void* _jv_ctx, R2dRenderer r2d, float x, float y)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r2d.h);
        _jv_args[1] = sloth_v_f64(x);
        _jv_args[2] = sloth_v_f64(y);
        _jv_r = sloth_api_call("sloth_r2d_draw_point", _jv_args, 3, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_sloth_r2d_set_clip_rect(void* _jv_ctx, R2dRenderer r2d, float rect_x, float rect_y, float rect_w, float rect_h)
{
        sloth_value_t _jv_args[5];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r2d.h);
        _jv_args[1] = sloth_v_f64(rect_x);
        _jv_args[2] = sloth_v_f64(rect_y);
        _jv_args[3] = sloth_v_f64(rect_w);
        _jv_args[4] = sloth_v_f64(rect_h);
        _jv_r = sloth_api_call("sloth_r2d_set_clip_rect", _jv_args, 5, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_sloth_r2d_clear_clip(void* _jv_ctx, R2dRenderer r2d)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r2d.h);
        _jv_r = sloth_api_call("sloth_r2d_clear_clip", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_sloth_r2d_push_clip_rect(void* _jv_ctx, R2dRenderer r2d, float rect_x, float rect_y, float rect_w, float rect_h)
{
        sloth_value_t _jv_args[5];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r2d.h);
        _jv_args[1] = sloth_v_f64(rect_x);
        _jv_args[2] = sloth_v_f64(rect_y);
        _jv_args[3] = sloth_v_f64(rect_w);
        _jv_args[4] = sloth_v_f64(rect_h);
        _jv_r = sloth_api_call("sloth_r2d_push_clip_rect", _jv_args, 5, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_sloth_r2d_pop_clip_rect(void* _jv_ctx, R2dRenderer r2d)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r2d.h);
        _jv_r = sloth_api_call("sloth_r2d_pop_clip_rect", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_reset_clip_stack(void* _jv_ctx, R2dRenderer r2d)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r2d.h);
        _jv_r = sloth_api_call("sloth_r2d_reset_clip_stack", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_sloth_r2d_point_in_clip(void* _jv_ctx, R2dRenderer r2d, float x, float y)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r2d.h);
        _jv_args[1] = sloth_v_f64(x);
        _jv_args[2] = sloth_v_f64(y);
        _jv_r = sloth_api_call("sloth_r2d_point_in_clip", _jv_args, 3, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_sloth_r2d_shape_draw_line(void* _jv_ctx, R2dRenderer r2d, float x1, float y1, float x2, float y2)
{
        sloth_value_t _jv_args[5];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r2d.h);
        _jv_args[1] = sloth_v_f64(x1);
        _jv_args[2] = sloth_v_f64(y1);
        _jv_args[3] = sloth_v_f64(x2);
        _jv_args[4] = sloth_v_f64(y2);
        _jv_r = sloth_api_call("sloth_r2d_shape_draw_line", _jv_args, 5, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_sloth_r2d_shape_draw_rectangle(void* _jv_ctx, R2dRenderer r2d, const char* mode, float rect_x, float rect_y, float rect_w, float rect_h)
{
        sloth_value_t _jv_args[6];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r2d.h);
        _jv_args[1] = sloth_v_str(mode);
        _jv_args[2] = sloth_v_f64(rect_x);
        _jv_args[3] = sloth_v_f64(rect_y);
        _jv_args[4] = sloth_v_f64(rect_w);
        _jv_args[5] = sloth_v_f64(rect_h);
        _jv_r = sloth_api_call("sloth_r2d_shape_draw_rectangle", _jv_args, 6, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_sloth_r2d_shape_draw_circle(void* _jv_ctx, R2dRenderer r2d, const char* mode, float center_x, float center_y, float radius, int segments)
{
        sloth_value_t _jv_args[6];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r2d.h);
        _jv_args[1] = sloth_v_str(mode);
        _jv_args[2] = sloth_v_f64(center_x);
        _jv_args[3] = sloth_v_f64(center_y);
        _jv_args[4] = sloth_v_f64(radius);
        _jv_args[5] = sloth_v_i32(segments);
        _jv_r = sloth_api_call("sloth_r2d_shape_draw_circle", _jv_args, 6, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_sloth_r2d_shape_draw_grid(void* _jv_ctx, R2dRenderer r2d, float start_x, float start_y, float end_x, float end_y, float grid_size)
{
        sloth_value_t _jv_args[6];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r2d.h);
        _jv_args[1] = sloth_v_f64(start_x);
        _jv_args[2] = sloth_v_f64(start_y);
        _jv_args[3] = sloth_v_f64(end_x);
        _jv_args[4] = sloth_v_f64(end_y);
        _jv_args[5] = sloth_v_f64(grid_size);
        _jv_r = sloth_api_call("sloth_r2d_shape_draw_grid", _jv_args, 6, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_sloth_r2d_shape_draw_gridx(void* _jv_ctx, R2dRenderer r2d, float position_x, float position_y, int rows, int cols, float grid_size)
{
        sloth_value_t _jv_args[6];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r2d.h);
        _jv_args[1] = sloth_v_f64(position_x);
        _jv_args[2] = sloth_v_f64(position_y);
        _jv_args[3] = sloth_v_i32(rows);
        _jv_args[4] = sloth_v_i32(cols);
        _jv_args[5] = sloth_v_f64(grid_size);
        _jv_r = sloth_api_call("sloth_r2d_shape_draw_gridx", _jv_args, 6, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static Image shim_sloth_r2d_image_create(void* _jv_ctx, R2dRenderer r2d, const char* filename)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        Image _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r2d.h);
        _jv_args[1] = sloth_v_str(filename);
        _jv_r = sloth_api_call("sloth_r2d_image_create", _jv_args, 2, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static Image shim_sloth_r2d_image_create_from_data(void* _jv_ctx, R2dRenderer r2d, SlothConstRaw rgba_pixels, int w, int h)
{
        sloth_value_t _jv_args[4];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        Image _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r2d.h);
        _jv_args[1] = sloth_v_handle(rgba_pixels.h);
        _jv_args[2] = sloth_v_i32(w);
        _jv_args[3] = sloth_v_i32(h);
        _jv_r = sloth_api_call("sloth_r2d_image_create_from_data", _jv_args, 4, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static Image shim_sloth_r2d_image_create_empty(void* _jv_ctx, R2dRenderer r2d, int w, int h)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        Image _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r2d.h);
        _jv_args[1] = sloth_v_i32(w);
        _jv_args[2] = sloth_v_i32(h);
        _jv_r = sloth_api_call("sloth_r2d_image_create_empty", _jv_args, 3, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_r2d_image_destroy(void* _jv_ctx, Image image)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(image.h);
        _jv_r = sloth_api_call("sloth_r2d_image_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_image_draw(void* _jv_ctx, Image image, float position_x, float position_y)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(image.h);
        _jv_args[1] = sloth_v_f64(position_x);
        _jv_args[2] = sloth_v_f64(position_y);
        _jv_r = sloth_api_call("sloth_r2d_image_draw", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_image_set_alpha(void* _jv_ctx, Image image, uint8_t alpha)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(image.h);
        _jv_args[1] = sloth_v_u32(alpha);
        _jv_r = sloth_api_call("sloth_r2d_image_set_alpha", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_image_set_blend_mode(void* _jv_ctx, Image image, int mode)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(image.h);
        _jv_args[1] = sloth_v_i32(mode);
        _jv_r = sloth_api_call("sloth_r2d_image_set_blend_mode", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_image_set_scale_mode(void* _jv_ctx, Image image, int nearest)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(image.h);
        _jv_args[1] = sloth_v_i32(nearest);
        _jv_r = sloth_api_call("sloth_r2d_image_set_scale_mode", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static Text shim_sloth_r2d_text_createx(void* _jv_ctx, R2dRenderer r2d, Font font, const char* str, uint8_t color_r, uint8_t color_g, uint8_t color_b, uint8_t color_a)
{
        sloth_value_t _jv_args[7];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        Text _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r2d.h);
        _jv_args[1] = sloth_v_handle(font.h);
        _jv_args[2] = sloth_v_str(str);
        _jv_args[3] = sloth_v_u32(color_r);
        _jv_args[4] = sloth_v_u32(color_g);
        _jv_args[5] = sloth_v_u32(color_b);
        _jv_args[6] = sloth_v_u32(color_a);
        _jv_r = sloth_api_call("sloth_r2d_text_createx", _jv_args, 7, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_r2d_text_updatex(void* _jv_ctx, Text text, Font font, const char* str, uint8_t color_r, uint8_t color_g, uint8_t color_b, uint8_t color_a)
{
        sloth_value_t _jv_args[7];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(text.h);
        _jv_args[1] = sloth_v_handle(font.h);
        _jv_args[2] = sloth_v_str(str);
        _jv_args[3] = sloth_v_u32(color_r);
        _jv_args[4] = sloth_v_u32(color_g);
        _jv_args[5] = sloth_v_u32(color_b);
        _jv_args[6] = sloth_v_u32(color_a);
        _jv_r = sloth_api_call("sloth_r2d_text_updatex", _jv_args, 7, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_text_destroy(void* _jv_ctx, Text jtext_tex)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(jtext_tex.h);
        _jv_r = sloth_api_call("sloth_r2d_text_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_text_print(void* _jv_ctx, R2dRenderer r2d, Text jtext_tex, float x, float y)
{
        sloth_value_t _jv_args[4];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r2d.h);
        _jv_args[1] = sloth_v_handle(jtext_tex.h);
        _jv_args[2] = sloth_v_f64(x);
        _jv_args[3] = sloth_v_f64(y);
        _jv_r = sloth_api_call("sloth_r2d_text_print", _jv_args, 4, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_text_printx(void* _jv_ctx, R2dRenderer r2d, Font font, const char* str, uint8_t color_r, uint8_t color_g, uint8_t color_b, uint8_t color_a, float x, float y)
{
        sloth_value_t _jv_args[9];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r2d.h);
        _jv_args[1] = sloth_v_handle(font.h);
        _jv_args[2] = sloth_v_str(str);
        _jv_args[3] = sloth_v_u32(color_r);
        _jv_args[4] = sloth_v_u32(color_g);
        _jv_args[5] = sloth_v_u32(color_b);
        _jv_args[6] = sloth_v_u32(color_a);
        _jv_args[7] = sloth_v_f64(x);
        _jv_args[8] = sloth_v_f64(y);
        _jv_r = sloth_api_call("sloth_r2d_text_printx", _jv_args, 9, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_sloth_r2d_draw_point_f(void* _jv_ctx, R2dRenderer r2d, float fx, float fy)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r2d.h);
        _jv_args[1] = sloth_v_f64(fx);
        _jv_args[2] = sloth_v_f64(fy);
        _jv_r = sloth_api_call("sloth_r2d_draw_point_f", _jv_args, 3, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_sloth_r2d_shape_draw_rectangle_f(void* _jv_ctx, R2dRenderer r2d, const char* mode, float fx, float fy, float fw, float fh)
{
        sloth_value_t _jv_args[6];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r2d.h);
        _jv_args[1] = sloth_v_str(mode);
        _jv_args[2] = sloth_v_f64(fx);
        _jv_args[3] = sloth_v_f64(fy);
        _jv_args[4] = sloth_v_f64(fw);
        _jv_args[5] = sloth_v_f64(fh);
        _jv_r = sloth_api_call("sloth_r2d_shape_draw_rectangle_f", _jv_args, 6, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_sloth_r2d_shape_draw_line_f(void* _jv_ctx, R2dRenderer r2d, float fx1, float fy1, float fx2, float fy2)
{
        sloth_value_t _jv_args[5];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r2d.h);
        _jv_args[1] = sloth_v_f64(fx1);
        _jv_args[2] = sloth_v_f64(fy1);
        _jv_args[3] = sloth_v_f64(fx2);
        _jv_args[4] = sloth_v_f64(fy2);
        _jv_r = sloth_api_call("sloth_r2d_shape_draw_line_f", _jv_args, 5, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_sloth_r2d_text_printf(void* _jv_ctx, R2dRenderer r2d, Font font, const char* str, uint8_t color_r, uint8_t color_g, uint8_t color_b, uint8_t color_a, float fx, float fy)
{
        sloth_value_t _jv_args[9];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r2d.h);
        _jv_args[1] = sloth_v_handle(font.h);
        _jv_args[2] = sloth_v_str(str);
        _jv_args[3] = sloth_v_u32(color_r);
        _jv_args[4] = sloth_v_u32(color_g);
        _jv_args[5] = sloth_v_u32(color_b);
        _jv_args[6] = sloth_v_u32(color_a);
        _jv_args[7] = sloth_v_f64(fx);
        _jv_args[8] = sloth_v_f64(fy);
        _jv_r = sloth_api_call("sloth_r2d_text_printf", _jv_args, 9, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_text_printf_scaled(void* _jv_ctx, R2dRenderer r2d, Font font, const char* str, uint8_t color_r, uint8_t color_g, uint8_t color_b, uint8_t color_a, float fx, float fy, float scale)
{
        sloth_value_t _jv_args[10];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r2d.h);
        _jv_args[1] = sloth_v_handle(font.h);
        _jv_args[2] = sloth_v_str(str);
        _jv_args[3] = sloth_v_u32(color_r);
        _jv_args[4] = sloth_v_u32(color_g);
        _jv_args[5] = sloth_v_u32(color_b);
        _jv_args[6] = sloth_v_u32(color_a);
        _jv_args[7] = sloth_v_f64(fx);
        _jv_args[8] = sloth_v_f64(fy);
        _jv_args[9] = sloth_v_f64(scale);
        _jv_r = sloth_api_call("sloth_r2d_text_printf_scaled", _jv_args, 10, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_sloth_r2d_text_get_width(void* _jv_ctx, Text jtext_tex)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(jtext_tex.h);
        _jv_r = sloth_api_call("sloth_r2d_text_get_width", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_sloth_r2d_text_get_height(void* _jv_ctx, Text jtext_tex)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(jtext_tex.h);
        _jv_r = sloth_api_call("sloth_r2d_text_get_height", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static void shim_sloth_r2d_text_cache_clear(void* _jv_ctx)
{
        sloth_value_t* _jv_args = NULL;
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_r = sloth_api_call("sloth_r2d_text_cache_clear", _jv_args, 0, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_text_cache_set_limit(void* _jv_ctx, int max_entries)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_i32(max_entries);
        _jv_r = sloth_api_call("sloth_r2d_text_cache_set_limit", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_sloth_r2d_text_cache_get_count(void* _jv_ctx)
{
        sloth_value_t* _jv_args = NULL;
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_r = sloth_api_call("sloth_r2d_text_cache_get_count", _jv_args, 0, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static void shim_sloth_r2d_text_cache_sweep(void* _jv_ctx, int max_idle_frames)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_i32(max_idle_frames);
        _jv_r = sloth_api_call("sloth_r2d_text_cache_sweep", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static Animation shim_sloth_r2d_animation_create(void* _jv_ctx, R2dRenderer r2d)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        Animation _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r2d.h);
        _jv_r = sloth_api_call("sloth_r2d_animation_create", _jv_args, 1, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_r2d_animation_destroy(void* _jv_ctx, Animation animation)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(animation.h);
        _jv_r = sloth_api_call("sloth_r2d_animation_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_animation_reset(void* _jv_ctx, Animation animation)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(animation.h);
        _jv_r = sloth_api_call("sloth_r2d_animation_reset", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_animation_add_clip(void* _jv_ctx, Animation animation, const char* image_path, float duration, float src_rect_x, float src_rect_y, float src_rect_w, float src_rect_h)
{
        sloth_value_t _jv_args[7];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(animation.h);
        _jv_args[1] = sloth_v_str(image_path);
        _jv_args[2] = sloth_v_f64(duration);
        _jv_args[3] = sloth_v_f64(src_rect_x);
        _jv_args[4] = sloth_v_f64(src_rect_y);
        _jv_args[5] = sloth_v_f64(src_rect_w);
        _jv_args[6] = sloth_v_f64(src_rect_h);
        _jv_r = sloth_api_call("sloth_r2d_animation_add_clip", _jv_args, 7, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_sloth_r2d_animation_is_finished(void* _jv_ctx, Animation animation)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(animation.h);
        _jv_r = sloth_api_call("sloth_r2d_animation_is_finished", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_sloth_r2d_animation_set_position(void* _jv_ctx, Animation animation, float x, float y)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(animation.h);
        _jv_args[1] = sloth_v_f64(x);
        _jv_args[2] = sloth_v_f64(y);
        _jv_r = sloth_api_call("sloth_r2d_animation_set_position", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_animation_set_scale(void* _jv_ctx, Animation animation, float x, float y)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(animation.h);
        _jv_args[1] = sloth_v_f64(x);
        _jv_args[2] = sloth_v_f64(y);
        _jv_r = sloth_api_call("sloth_r2d_animation_set_scale", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_animation_set_rotation(void* _jv_ctx, Animation animation, float rotation)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(animation.h);
        _jv_args[1] = sloth_v_f64(rotation);
        _jv_r = sloth_api_call("sloth_r2d_animation_set_rotation", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_animation_update(void* _jv_ctx, Animation animation, float dt)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(animation.h);
        _jv_args[1] = sloth_v_f64(dt);
        _jv_r = sloth_api_call("sloth_r2d_animation_update", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_animation_draw(void* _jv_ctx, Animation animation)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(animation.h);
        _jv_r = sloth_api_call("sloth_r2d_animation_draw", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static GpuShader shim_sloth_r3d_load_shader(void* _jv_ctx, GpuDevice device, const char* filename, int stage, int sampler_num, int uniform_buffer_num)
{
        sloth_value_t _jv_args[5];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        GpuShader _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(device.h);
        _jv_args[1] = sloth_v_str(filename);
        _jv_args[2] = sloth_v_i32(stage);
        _jv_args[3] = sloth_v_i32(sampler_num);
        _jv_args[4] = sloth_v_i32(uniform_buffer_num);
        _jv_r = sloth_api_call("sloth_r3d_load_shader", _jv_args, 5, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static GpuPipeline shim_sloth_r3d_create_pipeline(void* _jv_ctx, GpuDevice device, GpuShader vertex_shader, GpuShader fragment_shader, int swapchain_format, int depth_format)
{
        sloth_value_t _jv_args[5];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        GpuPipeline _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(device.h);
        _jv_args[1] = sloth_v_handle(vertex_shader.h);
        _jv_args[2] = sloth_v_handle(fragment_shader.h);
        _jv_args[3] = sloth_v_i32(swapchain_format);
        _jv_args[4] = sloth_v_i32(depth_format);
        _jv_r = sloth_api_call("sloth_r3d_create_pipeline", _jv_args, 5, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static GpuBuffer shim_sloth_r3d_upload_buffer(void* _jv_ctx, GpuDevice device, SlothConstRaw data, uint64_t size)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        GpuBuffer _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(device.h);
        _jv_args[1] = sloth_v_handle(data.h);
        _jv_args[2] = sloth_v_u64(size);
        _jv_r = sloth_api_call("sloth_r3d_upload_buffer", _jv_args, 3, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static GpuTexture shim_sloth_r3d_create_solid_texture(void* _jv_ctx, GpuDevice device, unsigned char r, unsigned char g, unsigned char b, unsigned char a)
{
        sloth_value_t _jv_args[5];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        GpuTexture _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(device.h);
        _jv_args[1] = sloth_v_u32(r);
        _jv_args[2] = sloth_v_u32(g);
        _jv_args[3] = sloth_v_u32(b);
        _jv_args[4] = sloth_v_u32(a);
        _jv_r = sloth_api_call("sloth_r3d_create_solid_texture", _jv_args, 5, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static GpuTexture shim_sloth_r3d_create_depth_texture(void* _jv_ctx, GpuDevice device, int width, int height)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        GpuTexture _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(device.h);
        _jv_args[1] = sloth_v_i32(width);
        _jv_args[2] = sloth_v_i32(height);
        _jv_r = sloth_api_call("sloth_r3d_create_depth_texture", _jv_args, 3, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static GpuSampler shim_sloth_r3d_create_sampler(void* _jv_ctx, GpuDevice device)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        GpuSampler _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(device.h);
        _jv_r = sloth_api_call("sloth_r3d_create_sampler", _jv_args, 1, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static R3dRenderer shim_sloth_r3d_create(void* _jv_ctx, Window win, const char* shader_dir)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        R3dRenderer _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(win.h);
        _jv_args[1] = sloth_v_str(shader_dir);
        _jv_r = sloth_api_call("sloth_r3d_create", _jv_args, 2, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_r3d_destroy(void* _jv_ctx, R3dRenderer r)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_r = sloth_api_call("sloth_r3d_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static GpuDevice shim_sloth_r3d_get_device(void* _jv_ctx, R3dRenderer r)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        GpuDevice _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_r = sloth_api_call("sloth_r3d_get_device", _jv_args, 1, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static bool shim_sloth_r3d_begin(void* _jv_ctx, R3dRenderer r)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_r = sloth_api_call("sloth_r3d_begin", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_sloth_r3d_end(void* _jv_ctx, R3dRenderer r)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_r = sloth_api_call("sloth_r3d_end", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_sloth_r3d_get_draw_calls(void* _jv_ctx, R3dRenderer r)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_r = sloth_api_call("sloth_r3d_get_draw_calls", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static void shim_sloth_r3d_set_clear_color(void* _jv_ctx, R3dRenderer r, uint8_t cr, uint8_t cg, uint8_t cb)
{
        sloth_value_t _jv_args[4];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_u32(cr);
        _jv_args[2] = sloth_v_u32(cg);
        _jv_args[3] = sloth_v_u32(cb);
        _jv_r = sloth_api_call("sloth_r3d_set_clear_color", _jv_args, 4, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r3d_camera_lookat(void* _jv_ctx, R3dRenderer r, float eye_x, float eye_y, float eye_z, float target_x, float target_y, float target_z, float up_x, float up_y, float up_z, float fovy)
{
        sloth_value_t _jv_args[11];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_f64(eye_x);
        _jv_args[2] = sloth_v_f64(eye_y);
        _jv_args[3] = sloth_v_f64(eye_z);
        _jv_args[4] = sloth_v_f64(target_x);
        _jv_args[5] = sloth_v_f64(target_y);
        _jv_args[6] = sloth_v_f64(target_z);
        _jv_args[7] = sloth_v_f64(up_x);
        _jv_args[8] = sloth_v_f64(up_y);
        _jv_args[9] = sloth_v_f64(up_z);
        _jv_args[10] = sloth_v_f64(fovy);
        _jv_r = sloth_api_call("sloth_r3d_camera_lookat", _jv_args, 11, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r3d_camera_fps(void* _jv_ctx, R3dRenderer r, float pos_x, float pos_y, float pos_z, float yaw, float pitch, float fovy)
{
        sloth_value_t _jv_args[7];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_f64(pos_x);
        _jv_args[2] = sloth_v_f64(pos_y);
        _jv_args[3] = sloth_v_f64(pos_z);
        _jv_args[4] = sloth_v_f64(yaw);
        _jv_args[5] = sloth_v_f64(pitch);
        _jv_args[6] = sloth_v_f64(fovy);
        _jv_r = sloth_api_call("sloth_r3d_camera_fps", _jv_args, 7, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static RenderMesh shim_sloth_r3d_mesh_cube(void* _jv_ctx, R3dRenderer r, float w, float h, float d)
{
        sloth_value_t _jv_args[4];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        RenderMesh _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_f64(w);
        _jv_args[2] = sloth_v_f64(h);
        _jv_args[3] = sloth_v_f64(d);
        _jv_r = sloth_api_call("sloth_r3d_mesh_cube", _jv_args, 4, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static RenderMesh shim_sloth_r3d_mesh_sphere(void* _jv_ctx, R3dRenderer r, float radius, int slices, int stacks)
{
        sloth_value_t _jv_args[4];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        RenderMesh _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_f64(radius);
        _jv_args[2] = sloth_v_i32(slices);
        _jv_args[3] = sloth_v_i32(stacks);
        _jv_r = sloth_api_call("sloth_r3d_mesh_sphere", _jv_args, 4, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static RenderMesh shim_sloth_r3d_mesh_plane(void* _jv_ctx, R3dRenderer r, float w, float d, int segs)
{
        sloth_value_t _jv_args[4];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        RenderMesh _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_f64(w);
        _jv_args[2] = sloth_v_f64(d);
        _jv_args[3] = sloth_v_i32(segs);
        _jv_r = sloth_api_call("sloth_r3d_mesh_plane", _jv_args, 4, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static RenderMesh shim_sloth_r3d_mesh_ramp(void* _jv_ctx, R3dRenderer r, float w, float l, float h)
{
        sloth_value_t _jv_args[4];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        RenderMesh _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_f64(w);
        _jv_args[2] = sloth_v_f64(l);
        _jv_args[3] = sloth_v_f64(h);
        _jv_r = sloth_api_call("sloth_r3d_mesh_ramp", _jv_args, 4, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static RenderMesh shim_sloth_r3d_mesh_custom(void* _jv_ctx, R3dRenderer r, SlothConstRaw verts, int vertex_count)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        RenderMesh _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_handle(verts.h);
        _jv_args[2] = sloth_v_i32(vertex_count);
        _jv_r = sloth_api_call("sloth_r3d_mesh_custom", _jv_args, 3, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static RenderMesh shim_sloth_r3d_mesh_quad(void* _jv_ctx, R3dRenderer r)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        RenderMesh _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_r = sloth_api_call("sloth_r3d_mesh_quad", _jv_args, 1, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static RenderMesh shim_sloth_r3d_mesh_cube_wire(void* _jv_ctx, R3dRenderer r, float w, float h, float d)
{
        sloth_value_t _jv_args[4];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        RenderMesh _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_f64(w);
        _jv_args[2] = sloth_v_f64(h);
        _jv_args[3] = sloth_v_f64(d);
        _jv_r = sloth_api_call("sloth_r3d_mesh_cube_wire", _jv_args, 4, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static RenderMesh shim_sloth_r3d_mesh_sphere_wire(void* _jv_ctx, R3dRenderer r, float radius, int slices, int stacks)
{
        sloth_value_t _jv_args[4];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        RenderMesh _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_f64(radius);
        _jv_args[2] = sloth_v_i32(slices);
        _jv_args[3] = sloth_v_i32(stacks);
        _jv_r = sloth_api_call("sloth_r3d_mesh_sphere_wire", _jv_args, 4, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static RenderMesh shim_sloth_r3d_mesh_plane_wire(void* _jv_ctx, R3dRenderer r, float w, float d, int segs)
{
        sloth_value_t _jv_args[4];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        RenderMesh _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_f64(w);
        _jv_args[2] = sloth_v_f64(d);
        _jv_args[3] = sloth_v_i32(segs);
        _jv_r = sloth_api_call("sloth_r3d_mesh_plane_wire", _jv_args, 4, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static RenderMesh shim_sloth_r3d_mesh_ramp_wire(void* _jv_ctx, R3dRenderer r, float w, float l, float h)
{
        sloth_value_t _jv_args[4];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        RenderMesh _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_f64(w);
        _jv_args[2] = sloth_v_f64(l);
        _jv_args[3] = sloth_v_f64(h);
        _jv_r = sloth_api_call("sloth_r3d_mesh_ramp_wire", _jv_args, 4, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_r3d_mesh_destroy(void* _jv_ctx, R3dRenderer r, RenderMesh m)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_handle(m.h);
        _jv_r = sloth_api_call("sloth_r3d_mesh_destroy", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static GpuTexture shim_sloth_r3d_create_texture(void* _jv_ctx, R3dRenderer r, int w, int h, SlothConstRaw rgba32, int flip)
{
        sloth_value_t _jv_args[5];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        GpuTexture _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_i32(w);
        _jv_args[2] = sloth_v_i32(h);
        _jv_args[3] = sloth_v_handle(rgba32.h);
        _jv_args[4] = sloth_v_i32(flip);
        _jv_r = sloth_api_call("sloth_r3d_create_texture", _jv_args, 5, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static GpuTexture shim_sloth_r3d_gen_checkerboard(void* _jv_ctx, R3dRenderer r, int tile_size, int tile_count)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        GpuTexture _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_i32(tile_size);
        _jv_args[2] = sloth_v_i32(tile_count);
        _jv_r = sloth_api_call("sloth_r3d_gen_checkerboard", _jv_args, 3, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static bool shim_sloth_r3d_font_init(void* _jv_ctx, R3dRenderer r, const char* ttf_path, int pixel_height)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_str(ttf_path);
        _jv_args[2] = sloth_v_i32(pixel_height);
        _jv_r = sloth_api_call("sloth_r3d_font_init", _jv_args, 3, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_sloth_r3d_font_draw_3d(void* _jv_ctx, R3dRenderer r, RenderMesh m, const char* text, float topLeft_x, float topLeft_y, float topLeft_z, float yaw, float pitch, float size)
{
        sloth_value_t _jv_args[9];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_handle(m.h);
        _jv_args[2] = sloth_v_str(text);
        _jv_args[3] = sloth_v_f64(topLeft_x);
        _jv_args[4] = sloth_v_f64(topLeft_y);
        _jv_args[5] = sloth_v_f64(topLeft_z);
        _jv_args[6] = sloth_v_f64(yaw);
        _jv_args[7] = sloth_v_f64(pitch);
        _jv_args[8] = sloth_v_f64(size);
        _jv_r = sloth_api_call("sloth_r3d_font_draw_3d", _jv_args, 9, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_sloth_r3d_font_set_color(void* _jv_ctx, R3dRenderer r, uint8_t cr, uint8_t cg, uint8_t cb)
{
        sloth_value_t _jv_args[4];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_u32(cr);
        _jv_args[2] = sloth_v_u32(cg);
        _jv_args[3] = sloth_v_u32(cb);
        _jv_r = sloth_api_call("sloth_r3d_font_set_color", _jv_args, 4, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_sloth_r3d_font_draw_fixed(void* _jv_ctx, R3dRenderer r, RenderMesh m, const char* text, float topLeft_x, float topLeft_y, float topLeft_z, float size)
{
        sloth_value_t _jv_args[7];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_handle(m.h);
        _jv_args[2] = sloth_v_str(text);
        _jv_args[3] = sloth_v_f64(topLeft_x);
        _jv_args[4] = sloth_v_f64(topLeft_y);
        _jv_args[5] = sloth_v_f64(topLeft_z);
        _jv_args[6] = sloth_v_f64(size);
        _jv_r = sloth_api_call("sloth_r3d_font_draw_fixed", _jv_args, 7, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_sloth_r3d_font_draw_billboard(void* _jv_ctx, R3dRenderer r, RenderMesh m, const char* text, float topLeft_x, float topLeft_y, float topLeft_z, float right_x, float right_y, float right_z, float up_x, float up_y, float up_z, float size)
{
        sloth_value_t _jv_args[13];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_handle(m.h);
        _jv_args[2] = sloth_v_str(text);
        _jv_args[3] = sloth_v_f64(topLeft_x);
        _jv_args[4] = sloth_v_f64(topLeft_y);
        _jv_args[5] = sloth_v_f64(topLeft_z);
        _jv_args[6] = sloth_v_f64(right_x);
        _jv_args[7] = sloth_v_f64(right_y);
        _jv_args[8] = sloth_v_f64(right_z);
        _jv_args[9] = sloth_v_f64(up_x);
        _jv_args[10] = sloth_v_f64(up_y);
        _jv_args[11] = sloth_v_f64(up_z);
        _jv_args[12] = sloth_v_f64(size);
        _jv_r = sloth_api_call("sloth_r3d_font_draw_billboard", _jv_args, 13, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_sloth_r3d_font_draw_2d(void* _jv_ctx, R3dRenderer r, RenderMesh m, const char* text, float pixelX, float pixelY, float fontSize, float winW, float winH)
{
        sloth_value_t _jv_args[8];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_handle(m.h);
        _jv_args[2] = sloth_v_str(text);
        _jv_args[3] = sloth_v_f64(pixelX);
        _jv_args[4] = sloth_v_f64(pixelY);
        _jv_args[5] = sloth_v_f64(fontSize);
        _jv_args[6] = sloth_v_f64(winW);
        _jv_args[7] = sloth_v_f64(winH);
        _jv_r = sloth_api_call("sloth_r3d_font_draw_2d", _jv_args, 8, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_sloth_r3d_font_draw_2d_color(void* _jv_ctx, R3dRenderer r, RenderMesh m, const char* text, float pixelX, float pixelY, float fontSize, float winW, float winH, uint8_t cr, uint8_t cg, uint8_t cb)
{
        sloth_value_t _jv_args[11];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_handle(m.h);
        _jv_args[2] = sloth_v_str(text);
        _jv_args[3] = sloth_v_f64(pixelX);
        _jv_args[4] = sloth_v_f64(pixelY);
        _jv_args[5] = sloth_v_f64(fontSize);
        _jv_args[6] = sloth_v_f64(winW);
        _jv_args[7] = sloth_v_f64(winH);
        _jv_args[8] = sloth_v_u32(cr);
        _jv_args[9] = sloth_v_u32(cg);
        _jv_args[10] = sloth_v_u32(cb);
        _jv_r = sloth_api_call("sloth_r3d_font_draw_2d_color", _jv_args, 11, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_sloth_r3d_font_draw_2d_outline(void* _jv_ctx, R3dRenderer r, RenderMesh m, const char* text, float pixelX, float pixelY, float fontSize, float winW, float winH, uint8_t cr, uint8_t cg, uint8_t cb, uint8_t or_, uint8_t og, uint8_t ob, float outline)
{
        sloth_value_t _jv_args[15];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_handle(m.h);
        _jv_args[2] = sloth_v_str(text);
        _jv_args[3] = sloth_v_f64(pixelX);
        _jv_args[4] = sloth_v_f64(pixelY);
        _jv_args[5] = sloth_v_f64(fontSize);
        _jv_args[6] = sloth_v_f64(winW);
        _jv_args[7] = sloth_v_f64(winH);
        _jv_args[8] = sloth_v_u32(cr);
        _jv_args[9] = sloth_v_u32(cg);
        _jv_args[10] = sloth_v_u32(cb);
        _jv_args[11] = sloth_v_u32(or_);
        _jv_args[12] = sloth_v_u32(og);
        _jv_args[13] = sloth_v_u32(ob);
        _jv_args[14] = sloth_v_f64(outline);
        _jv_r = sloth_api_call("sloth_r3d_font_draw_2d_outline", _jv_args, 15, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_sloth_r3d_font_cache_set_limit(void* _jv_ctx, R3dRenderer r, int max_entries)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_i32(max_entries);
        _jv_r = sloth_api_call("sloth_r3d_font_cache_set_limit", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_sloth_r3d_font_cache_get_count(void* _jv_ctx, R3dRenderer r)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_r = sloth_api_call("sloth_r3d_font_cache_get_count", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static void shim_sloth_r3d_font_cache_clear(void* _jv_ctx, R3dRenderer r)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_r = sloth_api_call("sloth_r3d_font_cache_clear", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r3d_font_cache_sweep(void* _jv_ctx, R3dRenderer r, int max_idle_frames)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_i32(max_idle_frames);
        _jv_r = sloth_api_call("sloth_r3d_font_cache_sweep", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r3d_set_logical_presentation(void* _jv_ctx, R3dRenderer r, int w, int h)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_i32(w);
        _jv_args[2] = sloth_v_i32(h);
        _jv_r = sloth_api_call("sloth_r3d_set_logical_presentation", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r3d_set_logical_presentation_mode(void* _jv_ctx, R3dRenderer r, int w, int h, int mode)
{
        sloth_value_t _jv_args[4];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_i32(w);
        _jv_args[2] = sloth_v_i32(h);
        _jv_args[3] = sloth_v_i32(mode);
        _jv_r = sloth_api_call("sloth_r3d_set_logical_presentation_mode", _jv_args, 4, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static R3dButton shim_sloth_r3d_button_create(void* _jv_ctx, float x, float y, float w, float h, const char* text)
{
        sloth_value_t _jv_args[5];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        R3dButton _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_f64(x);
        _jv_args[1] = sloth_v_f64(y);
        _jv_args[2] = sloth_v_f64(w);
        _jv_args[3] = sloth_v_f64(h);
        _jv_args[4] = sloth_v_str(text);
        _jv_r = sloth_api_call("sloth_r3d_button_create", _jv_args, 5, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_r3d_button_draw(void* _jv_ctx, R3dRenderer r, RenderMesh m, R3dButton btn, float winW, float winH)
{
        sloth_value_t _jv_args[5];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_handle(m.h);
        _jv_args[2] = sloth_v_handle(btn.h);
        _jv_args[3] = sloth_v_f64(winW);
        _jv_args[4] = sloth_v_f64(winH);
        _jv_r = sloth_api_call("sloth_r3d_button_draw", _jv_args, 5, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r3d_button_draw_circle(void* _jv_ctx, R3dRenderer r, RenderMesh m, R3dButton btn, float winW, float winH)
{
        sloth_value_t _jv_args[5];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_handle(m.h);
        _jv_args[2] = sloth_v_handle(btn.h);
        _jv_args[3] = sloth_v_f64(winW);
        _jv_args[4] = sloth_v_f64(winH);
        _jv_r = sloth_api_call("sloth_r3d_button_draw_circle", _jv_args, 5, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_sloth_r3d_button_is_hovered(void* _jv_ctx, R3dRenderer r, R3dButton btn, float mx, float my)
{
        sloth_value_t _jv_args[4];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_handle(btn.h);
        _jv_args[2] = sloth_v_f64(mx);
        _jv_args[3] = sloth_v_f64(my);
        _jv_r = sloth_api_call("sloth_r3d_button_is_hovered", _jv_args, 4, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_sloth_r3d_button_is_pressed(void* _jv_ctx, R3dRenderer r, R3dButton btn, bool mouse_down, float mx, float my)
{
        sloth_value_t _jv_args[5];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_handle(btn.h);
        _jv_args[2] = sloth_v_bool(mouse_down);
        _jv_args[3] = sloth_v_f64(mx);
        _jv_args[4] = sloth_v_f64(my);
        _jv_r = sloth_api_call("sloth_r3d_button_is_pressed", _jv_args, 5, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_sloth_r3d_button_release(void* _jv_ctx, R3dRenderer r, R3dButton btn, float mx, float my)
{
        sloth_value_t _jv_args[4];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_handle(btn.h);
        _jv_args[2] = sloth_v_f64(mx);
        _jv_args[3] = sloth_v_f64(my);
        _jv_r = sloth_api_call("sloth_r3d_button_release", _jv_args, 4, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r3d_button_destroy(void* _jv_ctx, R3dButton btn)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(btn.h);
        _jv_r = sloth_api_call("sloth_r3d_button_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r3d_draw_rect_2d(void* _jv_ctx, R3dRenderer r, RenderMesh m, float x, float y, float w, float h, uint8_t cr, uint8_t cg, uint8_t cb, float winW, float winH)
{
        sloth_value_t _jv_args[11];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_handle(m.h);
        _jv_args[2] = sloth_v_f64(x);
        _jv_args[3] = sloth_v_f64(y);
        _jv_args[4] = sloth_v_f64(w);
        _jv_args[5] = sloth_v_f64(h);
        _jv_args[6] = sloth_v_u32(cr);
        _jv_args[7] = sloth_v_u32(cg);
        _jv_args[8] = sloth_v_u32(cb);
        _jv_args[9] = sloth_v_f64(winW);
        _jv_args[10] = sloth_v_f64(winH);
        _jv_r = sloth_api_call("sloth_r3d_draw_rect_2d", _jv_args, 11, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r3d_draw_mesh_2d(void* _jv_ctx, R3dRenderer r, RenderMesh m, float cx, float cy, float sx, float sy, uint8_t cr, uint8_t cg, uint8_t cb, float winW, float winH)
{
        sloth_value_t _jv_args[11];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_handle(m.h);
        _jv_args[2] = sloth_v_f64(cx);
        _jv_args[3] = sloth_v_f64(cy);
        _jv_args[4] = sloth_v_f64(sx);
        _jv_args[5] = sloth_v_f64(sy);
        _jv_args[6] = sloth_v_u32(cr);
        _jv_args[7] = sloth_v_u32(cg);
        _jv_args[8] = sloth_v_u32(cb);
        _jv_args[9] = sloth_v_f64(winW);
        _jv_args[10] = sloth_v_f64(winH);
        _jv_r = sloth_api_call("sloth_r3d_draw_mesh_2d", _jv_args, 11, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r3d_draw_tex_2d(void* _jv_ctx, R3dRenderer r, RenderMesh m, float x, float y, float w, float h, GpuTexture tex, float winW, float winH)
{
        sloth_value_t _jv_args[9];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_handle(m.h);
        _jv_args[2] = sloth_v_f64(x);
        _jv_args[3] = sloth_v_f64(y);
        _jv_args[4] = sloth_v_f64(w);
        _jv_args[5] = sloth_v_f64(h);
        _jv_args[6] = sloth_v_handle(tex.h);
        _jv_args[7] = sloth_v_f64(winW);
        _jv_args[8] = sloth_v_f64(winH);
        _jv_r = sloth_api_call("sloth_r3d_draw_tex_2d", _jv_args, 9, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r3d_draw_ui_texture(void* _jv_ctx, R3dRenderer r, RenderMesh m, const char* path, float x, float y, float w, float h, float winW, float winH)
{
        sloth_value_t _jv_args[9];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_handle(m.h);
        _jv_args[2] = sloth_v_str(path);
        _jv_args[3] = sloth_v_f64(x);
        _jv_args[4] = sloth_v_f64(y);
        _jv_args[5] = sloth_v_f64(w);
        _jv_args[6] = sloth_v_f64(h);
        _jv_args[7] = sloth_v_f64(winW);
        _jv_args[8] = sloth_v_f64(winH);
        _jv_r = sloth_api_call("sloth_r3d_draw_ui_texture", _jv_args, 9, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static R3dLabel shim_sloth_r3d_label_create(void* _jv_ctx, float x, float y, float fontSize, uint8_t cr, uint8_t cg, uint8_t cb, const char* text)
{
        sloth_value_t _jv_args[7];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        R3dLabel _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_f64(x);
        _jv_args[1] = sloth_v_f64(y);
        _jv_args[2] = sloth_v_f64(fontSize);
        _jv_args[3] = sloth_v_u32(cr);
        _jv_args[4] = sloth_v_u32(cg);
        _jv_args[5] = sloth_v_u32(cb);
        _jv_args[6] = sloth_v_str(text);
        _jv_r = sloth_api_call("sloth_r3d_label_create", _jv_args, 7, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_r3d_label_set_text(void* _jv_ctx, R3dLabel l, const char* text)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(l.h);
        _jv_args[1] = sloth_v_str(text);
        _jv_r = sloth_api_call("sloth_r3d_label_set_text", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r3d_label_draw(void* _jv_ctx, R3dRenderer r, RenderMesh m, R3dLabel l, float winW, float winH)
{
        sloth_value_t _jv_args[5];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_handle(m.h);
        _jv_args[2] = sloth_v_handle(l.h);
        _jv_args[3] = sloth_v_f64(winW);
        _jv_args[4] = sloth_v_f64(winH);
        _jv_r = sloth_api_call("sloth_r3d_label_draw", _jv_args, 5, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r3d_label_destroy(void* _jv_ctx, R3dLabel l)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(l.h);
        _jv_r = sloth_api_call("sloth_r3d_label_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static R3dInput shim_sloth_r3d_input_create(void* _jv_ctx, float x, float y, float w, float h, float fontSize, uint8_t cr, uint8_t cg, uint8_t cb, const char* text)
{
        sloth_value_t _jv_args[9];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        R3dInput _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_f64(x);
        _jv_args[1] = sloth_v_f64(y);
        _jv_args[2] = sloth_v_f64(w);
        _jv_args[3] = sloth_v_f64(h);
        _jv_args[4] = sloth_v_f64(fontSize);
        _jv_args[5] = sloth_v_u32(cr);
        _jv_args[6] = sloth_v_u32(cg);
        _jv_args[7] = sloth_v_u32(cb);
        _jv_args[8] = sloth_v_str(text);
        _jv_r = sloth_api_call("sloth_r3d_input_create", _jv_args, 9, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_r3d_input_set_text(void* _jv_ctx, R3dInput inp, const char* text)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(inp.h);
        _jv_args[1] = sloth_v_str(text);
        _jv_r = sloth_api_call("sloth_r3d_input_set_text", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_sloth_r3d_input_is_hovered(void* _jv_ctx, R3dRenderer r, R3dInput inp, float mx, float my)
{
        sloth_value_t _jv_args[4];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_handle(inp.h);
        _jv_args[2] = sloth_v_f64(mx);
        _jv_args[3] = sloth_v_f64(my);
        _jv_r = sloth_api_call("sloth_r3d_input_is_hovered", _jv_args, 4, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_sloth_r3d_input_focus(void* _jv_ctx, R3dInput inp)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(inp.h);
        _jv_r = sloth_api_call("sloth_r3d_input_focus", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r3d_input_defocus(void* _jv_ctx, R3dInput inp)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(inp.h);
        _jv_r = sloth_api_call("sloth_r3d_input_defocus", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_sloth_r3d_input_is_focused(void* _jv_ctx, R3dInput inp)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(inp.h);
        _jv_r = sloth_api_call("sloth_r3d_input_is_focused", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_sloth_r3d_input_start_text_input(void* _jv_ctx, R3dRenderer r, R3dInput inp)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_handle(inp.h);
        _jv_r = sloth_api_call("sloth_r3d_input_start_text_input", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r3d_input_stop_text_input(void* _jv_ctx, R3dRenderer r, R3dInput inp)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_handle(inp.h);
        _jv_r = sloth_api_call("sloth_r3d_input_stop_text_input", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r3d_input_insert(void* _jv_ctx, R3dInput inp, const char* s)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(inp.h);
        _jv_args[1] = sloth_v_str(s);
        _jv_r = sloth_api_call("sloth_r3d_input_insert", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r3d_input_backspace(void* _jv_ctx, R3dInput inp)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(inp.h);
        _jv_r = sloth_api_call("sloth_r3d_input_backspace", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r3d_input_delete(void* _jv_ctx, R3dInput inp)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(inp.h);
        _jv_r = sloth_api_call("sloth_r3d_input_delete", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r3d_input_cursor_left(void* _jv_ctx, R3dInput inp)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(inp.h);
        _jv_r = sloth_api_call("sloth_r3d_input_cursor_left", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r3d_input_cursor_right(void* _jv_ctx, R3dInput inp)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(inp.h);
        _jv_r = sloth_api_call("sloth_r3d_input_cursor_right", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r3d_input_cursor_home(void* _jv_ctx, R3dInput inp)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(inp.h);
        _jv_r = sloth_api_call("sloth_r3d_input_cursor_home", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r3d_input_cursor_end(void* _jv_ctx, R3dInput inp)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(inp.h);
        _jv_r = sloth_api_call("sloth_r3d_input_cursor_end", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r3d_input_click(void* _jv_ctx, R3dRenderer r, R3dInput inp, float mx, float my)
{
        sloth_value_t _jv_args[4];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_handle(inp.h);
        _jv_args[2] = sloth_v_f64(mx);
        _jv_args[3] = sloth_v_f64(my);
        _jv_r = sloth_api_call("sloth_r3d_input_click", _jv_args, 4, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_sloth_r3d_input_handle_event(void* _jv_ctx, R3dRenderer r, R3dInput inp, SdlEvent event)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_handle(inp.h);
        _jv_args[2] = sloth_v_handle(event.h);
        _jv_r = sloth_api_call("sloth_r3d_input_handle_event", _jv_args, 3, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_sloth_r3d_input_submit(void* _jv_ctx, R3dInput inp)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(inp.h);
        _jv_r = sloth_api_call("sloth_r3d_input_submit", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r3d_input_draw(void* _jv_ctx, R3dRenderer r, RenderMesh m, R3dInput inp, float winW, float winH)
{
        sloth_value_t _jv_args[5];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_handle(m.h);
        _jv_args[2] = sloth_v_handle(inp.h);
        _jv_args[3] = sloth_v_f64(winW);
        _jv_args[4] = sloth_v_f64(winH);
        _jv_r = sloth_api_call("sloth_r3d_input_draw", _jv_args, 5, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r3d_input_destroy(void* _jv_ctx, R3dInput inp)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(inp.h);
        _jv_r = sloth_api_call("sloth_r3d_input_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static R3dComboboxInput shim_sloth_r3d_combobox_input_create(void* _jv_ctx, float x, float y, float w, float h, float fontSize, uint8_t cr, uint8_t cg, uint8_t cb, const char* text)
{
        sloth_value_t _jv_args[9];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        R3dComboboxInput _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_f64(x);
        _jv_args[1] = sloth_v_f64(y);
        _jv_args[2] = sloth_v_f64(w);
        _jv_args[3] = sloth_v_f64(h);
        _jv_args[4] = sloth_v_f64(fontSize);
        _jv_args[5] = sloth_v_u32(cr);
        _jv_args[6] = sloth_v_u32(cg);
        _jv_args[7] = sloth_v_u32(cb);
        _jv_args[8] = sloth_v_str(text);
        _jv_r = sloth_api_call("sloth_r3d_combobox_input_create", _jv_args, 9, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_r3d_combobox_input_destroy(void* _jv_ctx, R3dComboboxInput ci)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ci.h);
        _jv_r = sloth_api_call("sloth_r3d_combobox_input_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r3d_combobox_input_add_item(void* _jv_ctx, R3dComboboxInput ci, const char* str)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ci.h);
        _jv_args[1] = sloth_v_str(str);
        _jv_r = sloth_api_call("sloth_r3d_combobox_input_add_item", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r3d_combobox_input_clear_items(void* _jv_ctx, R3dComboboxInput ci)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ci.h);
        _jv_r = sloth_api_call("sloth_r3d_combobox_input_clear_items", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r3d_combobox_input_set_text(void* _jv_ctx, R3dComboboxInput ci, const char* str)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ci.h);
        _jv_args[1] = sloth_v_str(str);
        _jv_r = sloth_api_call("sloth_r3d_combobox_input_set_text", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_sloth_r3d_combobox_input_hit_item(void* _jv_ctx, R3dComboboxInput ci, float x, float y)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ci.h);
        _jv_args[1] = sloth_v_f64(x);
        _jv_args[2] = sloth_v_f64(y);
        _jv_r = sloth_api_call("sloth_r3d_combobox_input_hit_item", _jv_args, 3, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static bool shim_sloth_r3d_combobox_input_handle_event(void* _jv_ctx, R3dRenderer r, R3dComboboxInput ci, SdlEvent event)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_handle(ci.h);
        _jv_args[2] = sloth_v_handle(event.h);
        _jv_r = sloth_api_call("sloth_r3d_combobox_input_handle_event", _jv_args, 3, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_sloth_r3d_combobox_input_draw(void* _jv_ctx, R3dRenderer r, RenderMesh m, R3dComboboxInput ci, float winW, float winH)
{
        sloth_value_t _jv_args[5];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_handle(m.h);
        _jv_args[2] = sloth_v_handle(ci.h);
        _jv_args[3] = sloth_v_f64(winW);
        _jv_args[4] = sloth_v_f64(winH);
        _jv_r = sloth_api_call("sloth_r3d_combobox_input_draw", _jv_args, 5, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r3d_combobox_input_draw_dropdown(void* _jv_ctx, R3dRenderer r, RenderMesh m, R3dComboboxInput ci, float winW, float winH)
{
        sloth_value_t _jv_args[5];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_handle(m.h);
        _jv_args[2] = sloth_v_handle(ci.h);
        _jv_args[3] = sloth_v_f64(winW);
        _jv_args[4] = sloth_v_f64(winH);
        _jv_r = sloth_api_call("sloth_r3d_combobox_input_draw_dropdown", _jv_args, 5, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static R3dSlider shim_sloth_r3d_slider_create(void* _jv_ctx, float x, float y, float w, float h, float min, float max, float initial)
{
        sloth_value_t _jv_args[7];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        R3dSlider _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_f64(x);
        _jv_args[1] = sloth_v_f64(y);
        _jv_args[2] = sloth_v_f64(w);
        _jv_args[3] = sloth_v_f64(h);
        _jv_args[4] = sloth_v_f64(min);
        _jv_args[5] = sloth_v_f64(max);
        _jv_args[6] = sloth_v_f64(initial);
        _jv_r = sloth_api_call("sloth_r3d_slider_create", _jv_args, 7, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_r3d_slider_destroy(void* _jv_ctx, R3dSlider s)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(s.h);
        _jv_r = sloth_api_call("sloth_r3d_slider_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r3d_slider_set_value(void* _jv_ctx, R3dSlider s, float v)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(s.h);
        _jv_args[1] = sloth_v_f64(v);
        _jv_r = sloth_api_call("sloth_r3d_slider_set_value", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static float shim_sloth_r3d_slider_get_value(void* _jv_ctx, R3dSlider s)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(s.h);
        _jv_r = sloth_api_call("sloth_r3d_slider_get_value", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static void shim_sloth_r3d_slider_set_colors(void* _jv_ctx, R3dSlider s, uint8_t track_r, uint8_t track_g, uint8_t track_b, uint8_t track_a, uint8_t fill_r, uint8_t fill_g, uint8_t fill_b, uint8_t fill_a, uint8_t thumb_r, uint8_t thumb_g, uint8_t thumb_b, uint8_t thumb_a, uint8_t thumb_hover_r, uint8_t thumb_hover_g, uint8_t thumb_hover_b, uint8_t thumb_hover_a)
{
        sloth_value_t _jv_args[17];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(s.h);
        _jv_args[1] = sloth_v_u32(track_r);
        _jv_args[2] = sloth_v_u32(track_g);
        _jv_args[3] = sloth_v_u32(track_b);
        _jv_args[4] = sloth_v_u32(track_a);
        _jv_args[5] = sloth_v_u32(fill_r);
        _jv_args[6] = sloth_v_u32(fill_g);
        _jv_args[7] = sloth_v_u32(fill_b);
        _jv_args[8] = sloth_v_u32(fill_a);
        _jv_args[9] = sloth_v_u32(thumb_r);
        _jv_args[10] = sloth_v_u32(thumb_g);
        _jv_args[11] = sloth_v_u32(thumb_b);
        _jv_args[12] = sloth_v_u32(thumb_a);
        _jv_args[13] = sloth_v_u32(thumb_hover_r);
        _jv_args[14] = sloth_v_u32(thumb_hover_g);
        _jv_args[15] = sloth_v_u32(thumb_hover_b);
        _jv_args[16] = sloth_v_u32(thumb_hover_a);
        _jv_r = sloth_api_call("sloth_r3d_slider_set_colors", _jv_args, 17, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r3d_slider_draw(void* _jv_ctx, R3dRenderer r, RenderMesh m, R3dSlider s, float winW, float winH)
{
        sloth_value_t _jv_args[5];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_handle(m.h);
        _jv_args[2] = sloth_v_handle(s.h);
        _jv_args[3] = sloth_v_f64(winW);
        _jv_args[4] = sloth_v_f64(winH);
        _jv_r = sloth_api_call("sloth_r3d_slider_draw", _jv_args, 5, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_sloth_r3d_slider_is_pressed(void* _jv_ctx, R3dRenderer r, R3dSlider s, float x, float y)
{
        sloth_value_t _jv_args[4];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_handle(s.h);
        _jv_args[2] = sloth_v_f64(x);
        _jv_args[3] = sloth_v_f64(y);
        _jv_r = sloth_api_call("sloth_r3d_slider_is_pressed", _jv_args, 4, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_sloth_r3d_slider_set_pressed(void* _jv_ctx, R3dSlider s, bool v)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(s.h);
        _jv_args[1] = sloth_v_bool(v);
        _jv_r = sloth_api_call("sloth_r3d_slider_set_pressed", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r3d_slider_drag_move(void* _jv_ctx, R3dRenderer r, R3dSlider s, float x, float y)
{
        sloth_value_t _jv_args[4];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_handle(s.h);
        _jv_args[2] = sloth_v_f64(x);
        _jv_args[3] = sloth_v_f64(y);
        _jv_r = sloth_api_call("sloth_r3d_slider_drag_move", _jv_args, 4, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_sloth_r3d_slider_is_hovered(void* _jv_ctx, R3dRenderer r, R3dSlider s, float x, float y)
{
        sloth_value_t _jv_args[4];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_handle(s.h);
        _jv_args[2] = sloth_v_f64(x);
        _jv_args[3] = sloth_v_f64(y);
        _jv_r = sloth_api_call("sloth_r3d_slider_is_hovered", _jv_args, 4, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_sloth_r3d_slider_set_hovered(void* _jv_ctx, R3dSlider s, bool v)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(s.h);
        _jv_args[1] = sloth_v_bool(v);
        _jv_r = sloth_api_call("sloth_r3d_slider_set_hovered", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static R3dCheckbox shim_sloth_r3d_checkbox_create(void* _jv_ctx, float x, float y, float size, const char* label)
{
        sloth_value_t _jv_args[4];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        R3dCheckbox _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_f64(x);
        _jv_args[1] = sloth_v_f64(y);
        _jv_args[2] = sloth_v_f64(size);
        _jv_args[3] = sloth_v_str(label);
        _jv_r = sloth_api_call("sloth_r3d_checkbox_create", _jv_args, 4, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_r3d_checkbox_destroy(void* _jv_ctx, R3dCheckbox cb)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(cb.h);
        _jv_r = sloth_api_call("sloth_r3d_checkbox_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r3d_checkbox_set_state(void* _jv_ctx, R3dCheckbox cb, int32_t state)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(cb.h);
        _jv_args[1] = sloth_v_i32(state);
        _jv_r = sloth_api_call("sloth_r3d_checkbox_set_state", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int32_t shim_sloth_r3d_checkbox_get_state(void* _jv_ctx, R3dCheckbox cb)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(cb.h);
        _jv_r = sloth_api_call("sloth_r3d_checkbox_get_state", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int32_t)0;
        return (sloth_r3d_checkbox_state_t) _jv_r.as.i32;
}

static void shim_sloth_r3d_checkbox_toggle(void* _jv_ctx, R3dCheckbox cb)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(cb.h);
        _jv_r = sloth_api_call("sloth_r3d_checkbox_toggle", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_sloth_r3d_checkbox_is_pressed(void* _jv_ctx, R3dRenderer r, R3dCheckbox cb, float x, float y)
{
        sloth_value_t _jv_args[4];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_handle(cb.h);
        _jv_args[2] = sloth_v_f64(x);
        _jv_args[3] = sloth_v_f64(y);
        _jv_r = sloth_api_call("sloth_r3d_checkbox_is_pressed", _jv_args, 4, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_sloth_r3d_checkbox_set_hovered(void* _jv_ctx, R3dCheckbox cb, bool v)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(cb.h);
        _jv_args[1] = sloth_v_bool(v);
        _jv_r = sloth_api_call("sloth_r3d_checkbox_set_hovered", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_sloth_r3d_checkbox_is_hovered(void* _jv_ctx, R3dRenderer r, R3dCheckbox cb, float x, float y)
{
        sloth_value_t _jv_args[4];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_handle(cb.h);
        _jv_args[2] = sloth_v_f64(x);
        _jv_args[3] = sloth_v_f64(y);
        _jv_r = sloth_api_call("sloth_r3d_checkbox_is_hovered", _jv_args, 4, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_sloth_r3d_checkbox_set_colors(void* _jv_ctx, R3dCheckbox cb, uint8_t box_r, uint8_t box_g, uint8_t box_b, uint8_t box_a, uint8_t check_r, uint8_t check_g, uint8_t check_b, uint8_t check_a, uint8_t hover_r, uint8_t hover_g, uint8_t hover_b, uint8_t hover_a)
{
        sloth_value_t _jv_args[13];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(cb.h);
        _jv_args[1] = sloth_v_u32(box_r);
        _jv_args[2] = sloth_v_u32(box_g);
        _jv_args[3] = sloth_v_u32(box_b);
        _jv_args[4] = sloth_v_u32(box_a);
        _jv_args[5] = sloth_v_u32(check_r);
        _jv_args[6] = sloth_v_u32(check_g);
        _jv_args[7] = sloth_v_u32(check_b);
        _jv_args[8] = sloth_v_u32(check_a);
        _jv_args[9] = sloth_v_u32(hover_r);
        _jv_args[10] = sloth_v_u32(hover_g);
        _jv_args[11] = sloth_v_u32(hover_b);
        _jv_args[12] = sloth_v_u32(hover_a);
        _jv_r = sloth_api_call("sloth_r3d_checkbox_set_colors", _jv_args, 13, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r3d_checkbox_draw(void* _jv_ctx, R3dRenderer r, RenderMesh m, R3dCheckbox cb, float winW, float winH)
{
        sloth_value_t _jv_args[5];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_handle(m.h);
        _jv_args[2] = sloth_v_handle(cb.h);
        _jv_args[3] = sloth_v_f64(winW);
        _jv_args[4] = sloth_v_f64(winH);
        _jv_r = sloth_api_call("sloth_r3d_checkbox_draw", _jv_args, 5, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r3d_draw_mesh(void* _jv_ctx, R3dRenderer r, RenderMesh m, float pos_x, float pos_y, float pos_z, float scale_x, float scale_y, float scale_z, uint8_t color_r, uint8_t color_g, uint8_t color_b, uint8_t color_a)
{
        sloth_value_t _jv_args[12];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_handle(m.h);
        _jv_args[2] = sloth_v_f64(pos_x);
        _jv_args[3] = sloth_v_f64(pos_y);
        _jv_args[4] = sloth_v_f64(pos_z);
        _jv_args[5] = sloth_v_f64(scale_x);
        _jv_args[6] = sloth_v_f64(scale_y);
        _jv_args[7] = sloth_v_f64(scale_z);
        _jv_args[8] = sloth_v_u32(color_r);
        _jv_args[9] = sloth_v_u32(color_g);
        _jv_args[10] = sloth_v_u32(color_b);
        _jv_args[11] = sloth_v_u32(color_a);
        _jv_r = sloth_api_call("sloth_r3d_draw_mesh", _jv_args, 12, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r3d_draw_mesh_tex(void* _jv_ctx, R3dRenderer r, RenderMesh m, float pos_x, float pos_y, float pos_z, float scale_x, float scale_y, float scale_z, GpuTexture tex)
{
        sloth_value_t _jv_args[9];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_handle(m.h);
        _jv_args[2] = sloth_v_f64(pos_x);
        _jv_args[3] = sloth_v_f64(pos_y);
        _jv_args[4] = sloth_v_f64(pos_z);
        _jv_args[5] = sloth_v_f64(scale_x);
        _jv_args[6] = sloth_v_f64(scale_y);
        _jv_args[7] = sloth_v_f64(scale_z);
        _jv_args[8] = sloth_v_handle(tex.h);
        _jv_r = sloth_api_call("sloth_r3d_draw_mesh_tex", _jv_args, 9, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r3d_draw_mesh_tex_basis(void* _jv_ctx, R3dRenderer r, RenderMesh m, float center_x, float center_y, float center_z, float right_x, float right_y, float right_z, float up_x, float up_y, float up_z, float size, GpuTexture tex)
{
        sloth_value_t _jv_args[13];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_handle(m.h);
        _jv_args[2] = sloth_v_f64(center_x);
        _jv_args[3] = sloth_v_f64(center_y);
        _jv_args[4] = sloth_v_f64(center_z);
        _jv_args[5] = sloth_v_f64(right_x);
        _jv_args[6] = sloth_v_f64(right_y);
        _jv_args[7] = sloth_v_f64(right_z);
        _jv_args[8] = sloth_v_f64(up_x);
        _jv_args[9] = sloth_v_f64(up_y);
        _jv_args[10] = sloth_v_f64(up_z);
        _jv_args[11] = sloth_v_f64(size);
        _jv_args[12] = sloth_v_handle(tex.h);
        _jv_r = sloth_api_call("sloth_r3d_draw_mesh_tex_basis", _jv_args, 13, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r3d_draw_grid(void* _jv_ctx, R3dRenderer r, int slices, float spacing, float line_width)
{
        sloth_value_t _jv_args[4];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_i32(slices);
        _jv_args[2] = sloth_v_f64(spacing);
        _jv_args[3] = sloth_v_f64(line_width);
        _jv_r = sloth_api_call("sloth_r3d_draw_grid", _jv_args, 4, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r3d_draw_mesh_solid(void* _jv_ctx, R3dRenderer r, RenderMesh m, float pos_x, float pos_y, float pos_z, float scale_x, float scale_y, float scale_z, uint8_t color_r, uint8_t color_g, uint8_t color_b, uint8_t color_a)
{
        sloth_value_t _jv_args[12];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_handle(m.h);
        _jv_args[2] = sloth_v_f64(pos_x);
        _jv_args[3] = sloth_v_f64(pos_y);
        _jv_args[4] = sloth_v_f64(pos_z);
        _jv_args[5] = sloth_v_f64(scale_x);
        _jv_args[6] = sloth_v_f64(scale_y);
        _jv_args[7] = sloth_v_f64(scale_z);
        _jv_args[8] = sloth_v_u32(color_r);
        _jv_args[9] = sloth_v_u32(color_g);
        _jv_args[10] = sloth_v_u32(color_b);
        _jv_args[11] = sloth_v_u32(color_a);
        _jv_r = sloth_api_call("sloth_r3d_draw_mesh_solid", _jv_args, 12, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r3d_draw_wire(void* _jv_ctx, R3dRenderer r, RenderMesh m, float pos_x, float pos_y, float pos_z, float scale_x, float scale_y, float scale_z, uint8_t color_r, uint8_t color_g, uint8_t color_b, uint8_t color_a)
{
        sloth_value_t _jv_args[12];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_handle(m.h);
        _jv_args[2] = sloth_v_f64(pos_x);
        _jv_args[3] = sloth_v_f64(pos_y);
        _jv_args[4] = sloth_v_f64(pos_z);
        _jv_args[5] = sloth_v_f64(scale_x);
        _jv_args[6] = sloth_v_f64(scale_y);
        _jv_args[7] = sloth_v_f64(scale_z);
        _jv_args[8] = sloth_v_u32(color_r);
        _jv_args[9] = sloth_v_u32(color_g);
        _jv_args[10] = sloth_v_u32(color_b);
        _jv_args[11] = sloth_v_u32(color_a);
        _jv_r = sloth_api_call("sloth_r3d_draw_wire", _jv_args, 12, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static GpuPipeline shim_sloth_r3d_create_line_pipeline(void* _jv_ctx, GpuDevice device, GpuShader vertex_shader, GpuShader fragment_shader, int swapchain_format, int depth_format)
{
        sloth_value_t _jv_args[5];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        GpuPipeline _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(device.h);
        _jv_args[1] = sloth_v_handle(vertex_shader.h);
        _jv_args[2] = sloth_v_handle(fragment_shader.h);
        _jv_args[3] = sloth_v_i32(swapchain_format);
        _jv_args[4] = sloth_v_i32(depth_format);
        _jv_r = sloth_api_call("sloth_r3d_create_line_pipeline", _jv_args, 5, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static GpuPipeline shim_sloth_r3d_create_lighting_pipeline(void* _jv_ctx, GpuDevice device, GpuShader vertex_shader, GpuShader fragment_shader, int swapchain_format, int depth_format)
{
        sloth_value_t _jv_args[5];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        GpuPipeline _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(device.h);
        _jv_args[1] = sloth_v_handle(vertex_shader.h);
        _jv_args[2] = sloth_v_handle(fragment_shader.h);
        _jv_args[3] = sloth_v_i32(swapchain_format);
        _jv_args[4] = sloth_v_i32(depth_format);
        _jv_r = sloth_api_call("sloth_r3d_create_lighting_pipeline", _jv_args, 5, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static RenderMesh shim_sloth_r3d_mesh_cube_lit(void* _jv_ctx, R3dRenderer r, float w, float h, float d)
{
        sloth_value_t _jv_args[4];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        RenderMesh _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_f64(w);
        _jv_args[2] = sloth_v_f64(h);
        _jv_args[3] = sloth_v_f64(d);
        _jv_r = sloth_api_call("sloth_r3d_mesh_cube_lit", _jv_args, 4, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static RenderMesh shim_sloth_r3d_mesh_sphere_lit(void* _jv_ctx, R3dRenderer r, float radius, int slices, int stacks)
{
        sloth_value_t _jv_args[4];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        RenderMesh _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_f64(radius);
        _jv_args[2] = sloth_v_i32(slices);
        _jv_args[3] = sloth_v_i32(stacks);
        _jv_r = sloth_api_call("sloth_r3d_mesh_sphere_lit", _jv_args, 4, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static RenderMesh shim_sloth_r3d_mesh_plane_lit(void* _jv_ctx, R3dRenderer r, float w, float d, int segs)
{
        sloth_value_t _jv_args[4];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        RenderMesh _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_f64(w);
        _jv_args[2] = sloth_v_f64(d);
        _jv_args[3] = sloth_v_i32(segs);
        _jv_r = sloth_api_call("sloth_r3d_mesh_plane_lit", _jv_args, 4, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static RenderMesh shim_sloth_r3d_mesh_ramp_lit(void* _jv_ctx, R3dRenderer r, float w, float l, float h)
{
        sloth_value_t _jv_args[4];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        RenderMesh _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_f64(w);
        _jv_args[2] = sloth_v_f64(l);
        _jv_args[3] = sloth_v_f64(h);
        _jv_r = sloth_api_call("sloth_r3d_mesh_ramp_lit", _jv_args, 4, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static RenderMesh shim_sloth_r3d_mesh_custom_lit(void* _jv_ctx, R3dRenderer r, SlothConstRaw verts, int vertex_count)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        RenderMesh _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_handle(verts.h);
        _jv_args[2] = sloth_v_i32(vertex_count);
        _jv_r = sloth_api_call("sloth_r3d_mesh_custom_lit", _jv_args, 3, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static bool shim_sloth_collision_2d_check_point_rectangle(void* _jv_ctx, float point_x, float point_y, float rect_x, float rect_y, float rect_width, float rect_height)
{
        sloth_value_t _jv_args[6];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_f64(point_x);
        _jv_args[1] = sloth_v_f64(point_y);
        _jv_args[2] = sloth_v_f64(rect_x);
        _jv_args[3] = sloth_v_f64(rect_y);
        _jv_args[4] = sloth_v_f64(rect_width);
        _jv_args[5] = sloth_v_f64(rect_height);
        _jv_r = sloth_api_call("sloth_collision_2d_check_point_rectangle", _jv_args, 6, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_sloth_collision_2d_check_point_circle(void* _jv_ctx, float point_x, float point_y, float circle_center_x, float circle_center_y, float circle_radius)
{
        sloth_value_t _jv_args[5];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_f64(point_x);
        _jv_args[1] = sloth_v_f64(point_y);
        _jv_args[2] = sloth_v_f64(circle_center_x);
        _jv_args[3] = sloth_v_f64(circle_center_y);
        _jv_args[4] = sloth_v_f64(circle_radius);
        _jv_r = sloth_api_call("sloth_collision_2d_check_point_circle", _jv_args, 5, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static float shim_sloth_collision_2d_get_squared_distance_point_circle(void* _jv_ctx, float point_x, float point_y, float circle_center_x, float circle_center_y, float circle_radius)
{
        sloth_value_t _jv_args[5];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_f64(point_x);
        _jv_args[1] = sloth_v_f64(point_y);
        _jv_args[2] = sloth_v_f64(circle_center_x);
        _jv_args[3] = sloth_v_f64(circle_center_y);
        _jv_args[4] = sloth_v_f64(circle_radius);
        _jv_r = sloth_api_call("sloth_collision_2d_get_squared_distance_point_circle", _jv_args, 5, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_F64) return (float)0;
        return (sloth_ft_t) _jv_r.as.f64;
}

static bool shim_sloth_collision_2d_check_point_triangle(void* _jv_ctx, float point_x, float point_y, float p1_x, float p1_y, float p2_x, float p2_y, float p3_x, float p3_y)
{
        sloth_value_t _jv_args[8];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_f64(point_x);
        _jv_args[1] = sloth_v_f64(point_y);
        _jv_args[2] = sloth_v_f64(p1_x);
        _jv_args[3] = sloth_v_f64(p1_y);
        _jv_args[4] = sloth_v_f64(p2_x);
        _jv_args[5] = sloth_v_f64(p2_y);
        _jv_args[6] = sloth_v_f64(p3_x);
        _jv_args[7] = sloth_v_f64(p3_y);
        _jv_r = sloth_api_call("sloth_collision_2d_check_point_triangle", _jv_args, 8, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_sloth_collision_2d_check_point_line(void* _jv_ctx, float point_x, float point_y, float p1_x, float p1_y, float p2_x, float p2_y, float threshold)
{
        sloth_value_t _jv_args[7];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_f64(point_x);
        _jv_args[1] = sloth_v_f64(point_y);
        _jv_args[2] = sloth_v_f64(p1_x);
        _jv_args[3] = sloth_v_f64(p1_y);
        _jv_args[4] = sloth_v_f64(p2_x);
        _jv_args[5] = sloth_v_f64(p2_y);
        _jv_args[6] = sloth_v_f64(threshold);
        _jv_r = sloth_api_call("sloth_collision_2d_check_point_line", _jv_args, 7, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_sloth_collision_2d_check_circles(void* _jv_ctx, float a_center_x, float a_center_y, float a_radius, float b_center_x, float b_center_y, float b_radius)
{
        sloth_value_t _jv_args[6];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_f64(a_center_x);
        _jv_args[1] = sloth_v_f64(a_center_y);
        _jv_args[2] = sloth_v_f64(a_radius);
        _jv_args[3] = sloth_v_f64(b_center_x);
        _jv_args[4] = sloth_v_f64(b_center_y);
        _jv_args[5] = sloth_v_f64(b_radius);
        _jv_r = sloth_api_call("sloth_collision_2d_check_circles", _jv_args, 6, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_sloth_collision_2d_check_rectangles(void* _jv_ctx, float a_x, float a_y, float a_width, float a_height, float b_x, float b_y, float b_width, float b_height)
{
        sloth_value_t _jv_args[8];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_f64(a_x);
        _jv_args[1] = sloth_v_f64(a_y);
        _jv_args[2] = sloth_v_f64(a_width);
        _jv_args[3] = sloth_v_f64(a_height);
        _jv_args[4] = sloth_v_f64(b_x);
        _jv_args[5] = sloth_v_f64(b_y);
        _jv_args[6] = sloth_v_f64(b_width);
        _jv_args[7] = sloth_v_f64(b_height);
        _jv_r = sloth_api_call("sloth_collision_2d_check_rectangles", _jv_args, 8, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_sloth_collision_2d_check_circle_rectangle(void* _jv_ctx, float a_center_x, float a_center_y, float a_radius, float b_x, float b_y, float b_width, float b_height)
{
        sloth_value_t _jv_args[7];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_f64(a_center_x);
        _jv_args[1] = sloth_v_f64(a_center_y);
        _jv_args[2] = sloth_v_f64(a_radius);
        _jv_args[3] = sloth_v_f64(b_x);
        _jv_args[4] = sloth_v_f64(b_y);
        _jv_args[5] = sloth_v_f64(b_width);
        _jv_args[6] = sloth_v_f64(b_height);
        _jv_r = sloth_api_call("sloth_collision_2d_check_circle_rectangle", _jv_args, 7, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_sloth_collision_3d_check_spheres(void* _jv_ctx, float a_position_x, float a_position_y, float a_position_z, float a_radius, float b_position_x, float b_position_y, float b_position_z, float b_radius)
{
        sloth_value_t _jv_args[8];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_f64(a_position_x);
        _jv_args[1] = sloth_v_f64(a_position_y);
        _jv_args[2] = sloth_v_f64(a_position_z);
        _jv_args[3] = sloth_v_f64(a_radius);
        _jv_args[4] = sloth_v_f64(b_position_x);
        _jv_args[5] = sloth_v_f64(b_position_y);
        _jv_args[6] = sloth_v_f64(b_position_z);
        _jv_args[7] = sloth_v_f64(b_radius);
        _jv_r = sloth_api_call("sloth_collision_3d_check_spheres", _jv_args, 8, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_sloth_collision_3d_check_boxes(void* _jv_ctx, float a_min_x, float a_min_y, float a_min_z, float a_max_x, float a_max_y, float a_max_z, float b_min_x, float b_min_y, float b_min_z, float b_max_x, float b_max_y, float b_max_z)
{
        sloth_value_t _jv_args[12];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_f64(a_min_x);
        _jv_args[1] = sloth_v_f64(a_min_y);
        _jv_args[2] = sloth_v_f64(a_min_z);
        _jv_args[3] = sloth_v_f64(a_max_x);
        _jv_args[4] = sloth_v_f64(a_max_y);
        _jv_args[5] = sloth_v_f64(a_max_z);
        _jv_args[6] = sloth_v_f64(b_min_x);
        _jv_args[7] = sloth_v_f64(b_min_y);
        _jv_args[8] = sloth_v_f64(b_min_z);
        _jv_args[9] = sloth_v_f64(b_max_x);
        _jv_args[10] = sloth_v_f64(b_max_y);
        _jv_args[11] = sloth_v_f64(b_max_z);
        _jv_r = sloth_api_call("sloth_collision_3d_check_boxes", _jv_args, 12, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_sloth_collision_3d_check_box_sphere(void* _jv_ctx, float a_min_x, float a_min_y, float a_min_z, float a_max_x, float a_max_y, float a_max_z, float b_position_x, float b_position_y, float b_position_z, float b_radius)
{
        sloth_value_t _jv_args[10];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_f64(a_min_x);
        _jv_args[1] = sloth_v_f64(a_min_y);
        _jv_args[2] = sloth_v_f64(a_min_z);
        _jv_args[3] = sloth_v_f64(a_max_x);
        _jv_args[4] = sloth_v_f64(a_max_y);
        _jv_args[5] = sloth_v_f64(a_max_z);
        _jv_args[6] = sloth_v_f64(b_position_x);
        _jv_args[7] = sloth_v_f64(b_position_y);
        _jv_args[8] = sloth_v_f64(b_position_z);
        _jv_args[9] = sloth_v_f64(b_radius);
        _jv_r = sloth_api_call("sloth_collision_3d_check_box_sphere", _jv_args, 10, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_sloth_collision_2df_check_point_rectangle(void* _jv_ctx, int64_t point_x, int64_t point_y, int64_t rect_x, int64_t rect_y, int64_t rect_width, int64_t rect_height)
{
        sloth_value_t _jv_args[6];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_i64(point_x);
        _jv_args[1] = sloth_v_i64(point_y);
        _jv_args[2] = sloth_v_i64(rect_x);
        _jv_args[3] = sloth_v_i64(rect_y);
        _jv_args[4] = sloth_v_i64(rect_width);
        _jv_args[5] = sloth_v_i64(rect_height);
        _jv_r = sloth_api_call("sloth_collision_2df_check_point_rectangle", _jv_args, 6, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_sloth_collision_2df_check_point_circle(void* _jv_ctx, int64_t point_x, int64_t point_y, int64_t circle_center_x, int64_t circle_center_y, int64_t circle_radius)
{
        sloth_value_t _jv_args[5];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_i64(point_x);
        _jv_args[1] = sloth_v_i64(point_y);
        _jv_args[2] = sloth_v_i64(circle_center_x);
        _jv_args[3] = sloth_v_i64(circle_center_y);
        _jv_args[4] = sloth_v_i64(circle_radius);
        _jv_r = sloth_api_call("sloth_collision_2df_check_point_circle", _jv_args, 5, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static int64_t shim_sloth_collision_2df_get_squared_distance_point_circle(void* _jv_ctx, int64_t point_x, int64_t point_y, int64_t circle_center_x, int64_t circle_center_y, int64_t circle_radius)
{
        sloth_value_t _jv_args[5];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_i64(point_x);
        _jv_args[1] = sloth_v_i64(point_y);
        _jv_args[2] = sloth_v_i64(circle_center_x);
        _jv_args[3] = sloth_v_i64(circle_center_y);
        _jv_args[4] = sloth_v_i64(circle_radius);
        _jv_r = sloth_api_call("sloth_collision_2df_get_squared_distance_point_circle", _jv_args, 5, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I64) return (int64_t)0;
        return (sloth_fp_t) _jv_r.as.i64;
}

static bool shim_sloth_collision_2df_check_point_triangle(void* _jv_ctx, int64_t point_x, int64_t point_y, int64_t p1_x, int64_t p1_y, int64_t p2_x, int64_t p2_y, int64_t p3_x, int64_t p3_y)
{
        sloth_value_t _jv_args[8];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_i64(point_x);
        _jv_args[1] = sloth_v_i64(point_y);
        _jv_args[2] = sloth_v_i64(p1_x);
        _jv_args[3] = sloth_v_i64(p1_y);
        _jv_args[4] = sloth_v_i64(p2_x);
        _jv_args[5] = sloth_v_i64(p2_y);
        _jv_args[6] = sloth_v_i64(p3_x);
        _jv_args[7] = sloth_v_i64(p3_y);
        _jv_r = sloth_api_call("sloth_collision_2df_check_point_triangle", _jv_args, 8, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_sloth_collision_2df_check_point_line(void* _jv_ctx, int64_t point_x, int64_t point_y, int64_t p1_x, int64_t p1_y, int64_t p2_x, int64_t p2_y, int64_t threshold)
{
        sloth_value_t _jv_args[7];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_i64(point_x);
        _jv_args[1] = sloth_v_i64(point_y);
        _jv_args[2] = sloth_v_i64(p1_x);
        _jv_args[3] = sloth_v_i64(p1_y);
        _jv_args[4] = sloth_v_i64(p2_x);
        _jv_args[5] = sloth_v_i64(p2_y);
        _jv_args[6] = sloth_v_i64(threshold);
        _jv_r = sloth_api_call("sloth_collision_2df_check_point_line", _jv_args, 7, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_sloth_collision_2df_check_circles(void* _jv_ctx, int64_t a_center_x, int64_t a_center_y, int64_t a_radius, int64_t b_center_x, int64_t b_center_y, int64_t b_radius)
{
        sloth_value_t _jv_args[6];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_i64(a_center_x);
        _jv_args[1] = sloth_v_i64(a_center_y);
        _jv_args[2] = sloth_v_i64(a_radius);
        _jv_args[3] = sloth_v_i64(b_center_x);
        _jv_args[4] = sloth_v_i64(b_center_y);
        _jv_args[5] = sloth_v_i64(b_radius);
        _jv_r = sloth_api_call("sloth_collision_2df_check_circles", _jv_args, 6, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_sloth_collision_2df_check_rectangles(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t a_width, int64_t a_height, int64_t b_x, int64_t b_y, int64_t b_width, int64_t b_height)
{
        sloth_value_t _jv_args[8];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_i64(a_x);
        _jv_args[1] = sloth_v_i64(a_y);
        _jv_args[2] = sloth_v_i64(a_width);
        _jv_args[3] = sloth_v_i64(a_height);
        _jv_args[4] = sloth_v_i64(b_x);
        _jv_args[5] = sloth_v_i64(b_y);
        _jv_args[6] = sloth_v_i64(b_width);
        _jv_args[7] = sloth_v_i64(b_height);
        _jv_r = sloth_api_call("sloth_collision_2df_check_rectangles", _jv_args, 8, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_sloth_collision_2df_check_circle_rectangle(void* _jv_ctx, int64_t a_center_x, int64_t a_center_y, int64_t a_radius, int64_t b_x, int64_t b_y, int64_t b_width, int64_t b_height)
{
        sloth_value_t _jv_args[7];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_i64(a_center_x);
        _jv_args[1] = sloth_v_i64(a_center_y);
        _jv_args[2] = sloth_v_i64(a_radius);
        _jv_args[3] = sloth_v_i64(b_x);
        _jv_args[4] = sloth_v_i64(b_y);
        _jv_args[5] = sloth_v_i64(b_width);
        _jv_args[6] = sloth_v_i64(b_height);
        _jv_r = sloth_api_call("sloth_collision_2df_check_circle_rectangle", _jv_args, 7, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_sloth_collision_3df_check_spheres(void* _jv_ctx, int64_t a_position_x, int64_t a_position_y, int64_t a_position_z, int64_t a_radius, int64_t b_position_x, int64_t b_position_y, int64_t b_position_z, int64_t b_radius)
{
        sloth_value_t _jv_args[8];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_i64(a_position_x);
        _jv_args[1] = sloth_v_i64(a_position_y);
        _jv_args[2] = sloth_v_i64(a_position_z);
        _jv_args[3] = sloth_v_i64(a_radius);
        _jv_args[4] = sloth_v_i64(b_position_x);
        _jv_args[5] = sloth_v_i64(b_position_y);
        _jv_args[6] = sloth_v_i64(b_position_z);
        _jv_args[7] = sloth_v_i64(b_radius);
        _jv_r = sloth_api_call("sloth_collision_3df_check_spheres", _jv_args, 8, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_sloth_collision_3df_check_boxes(void* _jv_ctx, int64_t a_min_x, int64_t a_min_y, int64_t a_min_z, int64_t a_max_x, int64_t a_max_y, int64_t a_max_z, int64_t b_min_x, int64_t b_min_y, int64_t b_min_z, int64_t b_max_x, int64_t b_max_y, int64_t b_max_z)
{
        sloth_value_t _jv_args[12];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_i64(a_min_x);
        _jv_args[1] = sloth_v_i64(a_min_y);
        _jv_args[2] = sloth_v_i64(a_min_z);
        _jv_args[3] = sloth_v_i64(a_max_x);
        _jv_args[4] = sloth_v_i64(a_max_y);
        _jv_args[5] = sloth_v_i64(a_max_z);
        _jv_args[6] = sloth_v_i64(b_min_x);
        _jv_args[7] = sloth_v_i64(b_min_y);
        _jv_args[8] = sloth_v_i64(b_min_z);
        _jv_args[9] = sloth_v_i64(b_max_x);
        _jv_args[10] = sloth_v_i64(b_max_y);
        _jv_args[11] = sloth_v_i64(b_max_z);
        _jv_r = sloth_api_call("sloth_collision_3df_check_boxes", _jv_args, 12, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_sloth_collision_3df_check_box_sphere(void* _jv_ctx, int64_t a_min_x, int64_t a_min_y, int64_t a_min_z, int64_t a_max_x, int64_t a_max_y, int64_t a_max_z, int64_t b_position_x, int64_t b_position_y, int64_t b_position_z, int64_t b_radius)
{
        sloth_value_t _jv_args[10];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_i64(a_min_x);
        _jv_args[1] = sloth_v_i64(a_min_y);
        _jv_args[2] = sloth_v_i64(a_min_z);
        _jv_args[3] = sloth_v_i64(a_max_x);
        _jv_args[4] = sloth_v_i64(a_max_y);
        _jv_args[5] = sloth_v_i64(a_max_z);
        _jv_args[6] = sloth_v_i64(b_position_x);
        _jv_args[7] = sloth_v_i64(b_position_y);
        _jv_args[8] = sloth_v_i64(b_position_z);
        _jv_args[9] = sloth_v_i64(b_radius);
        _jv_r = sloth_api_call("sloth_collision_3df_check_box_sphere", _jv_args, 10, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_sloth_collision_gjk2d_collide(void* _jv_ctx, Gjk2dCollider c1, Gjk2dCollider c2, int64_t init_dir_x, int64_t init_dir_y, Gjk2dContact contact)
{
        sloth_value_t _jv_args[5];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(c1.h);
        _jv_args[1] = sloth_v_handle(c2.h);
        _jv_args[2] = sloth_v_i64(init_dir_x);
        _jv_args[3] = sloth_v_i64(init_dir_y);
        _jv_args[4] = sloth_v_handle(contact.h);
        _jv_r = sloth_api_call("sloth_collision_gjk2d_collide", _jv_args, 5, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static Gjk2dCollider shim_sloth_collision_gjk2d_init_circle(void* _jv_ctx, int64_t pos_x, int64_t pos_y, int64_t radius)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        Gjk2dCollider _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_i64(pos_x);
        _jv_args[1] = sloth_v_i64(pos_y);
        _jv_args[2] = sloth_v_i64(radius);
        _jv_r = sloth_api_call("sloth_collision_gjk2d_init_circle", _jv_args, 3, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static Gjk2dCollider shim_sloth_collision_gjk2d_init_box(void* _jv_ctx, int64_t pos_x, int64_t pos_y, int64_t half_size_x, int64_t half_size_y)
{
        sloth_value_t _jv_args[4];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        Gjk2dCollider _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_i64(pos_x);
        _jv_args[1] = sloth_v_i64(pos_y);
        _jv_args[2] = sloth_v_i64(half_size_x);
        _jv_args[3] = sloth_v_i64(half_size_y);
        _jv_r = sloth_api_call("sloth_collision_gjk2d_init_box", _jv_args, 4, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static Gjk2dCollider shim_sloth_collision_gjk2d_init_capsule(void* _jv_ctx, int64_t pos_x, int64_t pos_y, int64_t axis_x, int64_t axis_y, int64_t height, int64_t radius)
{
        sloth_value_t _jv_args[6];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        Gjk2dCollider _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_i64(pos_x);
        _jv_args[1] = sloth_v_i64(pos_y);
        _jv_args[2] = sloth_v_i64(axis_x);
        _jv_args[3] = sloth_v_i64(axis_y);
        _jv_args[4] = sloth_v_i64(height);
        _jv_args[5] = sloth_v_i64(radius);
        _jv_r = sloth_api_call("sloth_collision_gjk2d_init_capsule", _jv_args, 6, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static Gjk2dCollider shim_sloth_collision_gjk2d_init_pie(void* _jv_ctx, int64_t pos_x, int64_t pos_y, int64_t radius, int64_t sweep)
{
        sloth_value_t _jv_args[4];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        Gjk2dCollider _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_i64(pos_x);
        _jv_args[1] = sloth_v_i64(pos_y);
        _jv_args[2] = sloth_v_i64(radius);
        _jv_args[3] = sloth_v_i64(sweep);
        _jv_r = sloth_api_call("sloth_collision_gjk2d_init_pie", _jv_args, 4, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static Gjk3dfCollider shim_sloth_collision_gjk3df_init_sphere(void* _jv_ctx, int64_t pos_x, int64_t pos_y, int64_t pos_z, int64_t radius)
{
        sloth_value_t _jv_args[4];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        Gjk3dfCollider _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_i64(pos_x);
        _jv_args[1] = sloth_v_i64(pos_y);
        _jv_args[2] = sloth_v_i64(pos_z);
        _jv_args[3] = sloth_v_i64(radius);
        _jv_r = sloth_api_call("sloth_collision_gjk3df_init_sphere", _jv_args, 4, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static Gjk3dfCollider shim_sloth_collision_gjk3df_init_box(void* _jv_ctx, int64_t pos_x, int64_t pos_y, int64_t pos_z, int64_t half_size_x, int64_t half_size_y, int64_t half_size_z)
{
        sloth_value_t _jv_args[6];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        Gjk3dfCollider _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_i64(pos_x);
        _jv_args[1] = sloth_v_i64(pos_y);
        _jv_args[2] = sloth_v_i64(pos_z);
        _jv_args[3] = sloth_v_i64(half_size_x);
        _jv_args[4] = sloth_v_i64(half_size_y);
        _jv_args[5] = sloth_v_i64(half_size_z);
        _jv_r = sloth_api_call("sloth_collision_gjk3df_init_box", _jv_args, 6, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static Gjk3dfCollider shim_sloth_collision_gjk3df_init_obb(void* _jv_ctx, int64_t pos_x, int64_t pos_y, int64_t pos_z, int64_t half_size_x, int64_t half_size_y, int64_t half_size_z, int64_t rotation_x, int64_t rotation_y, int64_t rotation_z)
{
        sloth_value_t _jv_args[9];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        Gjk3dfCollider _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_i64(pos_x);
        _jv_args[1] = sloth_v_i64(pos_y);
        _jv_args[2] = sloth_v_i64(pos_z);
        _jv_args[3] = sloth_v_i64(half_size_x);
        _jv_args[4] = sloth_v_i64(half_size_y);
        _jv_args[5] = sloth_v_i64(half_size_z);
        _jv_args[6] = sloth_v_i64(rotation_x);
        _jv_args[7] = sloth_v_i64(rotation_y);
        _jv_args[8] = sloth_v_i64(rotation_z);
        _jv_r = sloth_api_call("sloth_collision_gjk3df_init_obb", _jv_args, 9, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static Gjk3dfCollider shim_sloth_collision_gjk3df_init_capsule(void* _jv_ctx, int64_t pos_x, int64_t pos_y, int64_t pos_z, int64_t radius, int64_t height, int64_t axis_x, int64_t axis_y, int64_t axis_z)
{
        sloth_value_t _jv_args[8];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        Gjk3dfCollider _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_i64(pos_x);
        _jv_args[1] = sloth_v_i64(pos_y);
        _jv_args[2] = sloth_v_i64(pos_z);
        _jv_args[3] = sloth_v_i64(radius);
        _jv_args[4] = sloth_v_i64(height);
        _jv_args[5] = sloth_v_i64(axis_x);
        _jv_args[6] = sloth_v_i64(axis_y);
        _jv_args[7] = sloth_v_i64(axis_z);
        _jv_r = sloth_api_call("sloth_collision_gjk3df_init_capsule", _jv_args, 8, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static Gjk3dfCollider shim_sloth_collision_gjk3df_init_cylinder(void* _jv_ctx, int64_t pos_x, int64_t pos_y, int64_t pos_z, int64_t radius, int64_t height)
{
        sloth_value_t _jv_args[5];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        Gjk3dfCollider _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_i64(pos_x);
        _jv_args[1] = sloth_v_i64(pos_y);
        _jv_args[2] = sloth_v_i64(pos_z);
        _jv_args[3] = sloth_v_i64(radius);
        _jv_args[4] = sloth_v_i64(height);
        _jv_r = sloth_api_call("sloth_collision_gjk3df_init_cylinder", _jv_args, 5, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static Gjk3dfCollider shim_sloth_collision_gjk3df_init_cone(void* _jv_ctx, int64_t pos_x, int64_t pos_y, int64_t pos_z, int64_t radius, int64_t height)
{
        sloth_value_t _jv_args[5];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        Gjk3dfCollider _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_i64(pos_x);
        _jv_args[1] = sloth_v_i64(pos_y);
        _jv_args[2] = sloth_v_i64(pos_z);
        _jv_args[3] = sloth_v_i64(radius);
        _jv_args[4] = sloth_v_i64(height);
        _jv_r = sloth_api_call("sloth_collision_gjk3df_init_cone", _jv_args, 5, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static bool shim_sloth_collision_gjk3d_collide(void* _jv_ctx, Gjk3dCollider c1, Gjk3dCollider c2, float init_dir_x, float init_dir_y, float init_dir_z, Gjk3dContact contact)
{
        sloth_value_t _jv_args[6];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(c1.h);
        _jv_args[1] = sloth_v_handle(c2.h);
        _jv_args[2] = sloth_v_f64(init_dir_x);
        _jv_args[3] = sloth_v_f64(init_dir_y);
        _jv_args[4] = sloth_v_f64(init_dir_z);
        _jv_args[5] = sloth_v_handle(contact.h);
        _jv_r = sloth_api_call("sloth_collision_gjk3d_collide", _jv_args, 6, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static Gjk3dCollider shim_sloth_collision_gjk3d_init_sphere(void* _jv_ctx, float pos_x, float pos_y, float pos_z, float radius)
{
        sloth_value_t _jv_args[4];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        Gjk3dCollider _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_f64(pos_x);
        _jv_args[1] = sloth_v_f64(pos_y);
        _jv_args[2] = sloth_v_f64(pos_z);
        _jv_args[3] = sloth_v_f64(radius);
        _jv_r = sloth_api_call("sloth_collision_gjk3d_init_sphere", _jv_args, 4, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static Gjk3dCollider shim_sloth_collision_gjk3d_init_box(void* _jv_ctx, float pos_x, float pos_y, float pos_z, float half_size_x, float half_size_y, float half_size_z)
{
        sloth_value_t _jv_args[6];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        Gjk3dCollider _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_f64(pos_x);
        _jv_args[1] = sloth_v_f64(pos_y);
        _jv_args[2] = sloth_v_f64(pos_z);
        _jv_args[3] = sloth_v_f64(half_size_x);
        _jv_args[4] = sloth_v_f64(half_size_y);
        _jv_args[5] = sloth_v_f64(half_size_z);
        _jv_r = sloth_api_call("sloth_collision_gjk3d_init_box", _jv_args, 6, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static Gjk3dCollider shim_sloth_collision_gjk3d_init_capsule(void* _jv_ctx, float pos_x, float pos_y, float pos_z, float radius, float height, float axis_x, float axis_y, float axis_z)
{
        sloth_value_t _jv_args[8];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        Gjk3dCollider _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_f64(pos_x);
        _jv_args[1] = sloth_v_f64(pos_y);
        _jv_args[2] = sloth_v_f64(pos_z);
        _jv_args[3] = sloth_v_f64(radius);
        _jv_args[4] = sloth_v_f64(height);
        _jv_args[5] = sloth_v_f64(axis_x);
        _jv_args[6] = sloth_v_f64(axis_y);
        _jv_args[7] = sloth_v_f64(axis_z);
        _jv_r = sloth_api_call("sloth_collision_gjk3d_init_capsule", _jv_args, 8, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static Gjk3dCollider shim_sloth_collision_gjk3d_init_cylinder(void* _jv_ctx, float pos_x, float pos_y, float pos_z, float radius, float height)
{
        sloth_value_t _jv_args[5];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        Gjk3dCollider _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_f64(pos_x);
        _jv_args[1] = sloth_v_f64(pos_y);
        _jv_args[2] = sloth_v_f64(pos_z);
        _jv_args[3] = sloth_v_f64(radius);
        _jv_args[4] = sloth_v_f64(height);
        _jv_r = sloth_api_call("sloth_collision_gjk3d_init_cylinder", _jv_args, 5, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static Gjk3dCollider shim_sloth_collision_gjk3d_init_cone(void* _jv_ctx, float pos_x, float pos_y, float pos_z, float radius, float height)
{
        sloth_value_t _jv_args[5];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        Gjk3dCollider _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_f64(pos_x);
        _jv_args[1] = sloth_v_f64(pos_y);
        _jv_args[2] = sloth_v_f64(pos_z);
        _jv_args[3] = sloth_v_f64(radius);
        _jv_args[4] = sloth_v_f64(height);
        _jv_r = sloth_api_call("sloth_collision_gjk3d_init_cone", _jv_args, 5, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static Animator shim_sloth_scene_animator_create(void* _jv_ctx, R2dRenderer r2d)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        Animator _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r2d.h);
        _jv_r = sloth_api_call("sloth_scene_animator_create", _jv_args, 1, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_scene_animator_destroy(void* _jv_ctx, Animator anim)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(anim.h);
        _jv_r = sloth_api_call("sloth_scene_animator_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_scene_animator_set_float(void* _jv_ctx, Animator anim, const char* name, float v)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(anim.h);
        _jv_args[1] = sloth_v_str(name);
        _jv_args[2] = sloth_v_f64(v);
        _jv_r = sloth_api_call("sloth_scene_animator_set_float", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_scene_animator_set_int(void* _jv_ctx, Animator anim, const char* name, int v)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(anim.h);
        _jv_args[1] = sloth_v_str(name);
        _jv_args[2] = sloth_v_i32(v);
        _jv_r = sloth_api_call("sloth_scene_animator_set_int", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_scene_animator_set_bool(void* _jv_ctx, Animator anim, const char* name, bool v)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(anim.h);
        _jv_args[1] = sloth_v_str(name);
        _jv_args[2] = sloth_v_bool(v);
        _jv_r = sloth_api_call("sloth_scene_animator_set_bool", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_scene_animator_set_trigger(void* _jv_ctx, Animator anim, const char* name)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(anim.h);
        _jv_args[1] = sloth_v_str(name);
        _jv_r = sloth_api_call("sloth_scene_animator_set_trigger", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static float shim_sloth_scene_animator_get_float(void* _jv_ctx, Animator anim, const char* name)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(anim.h);
        _jv_args[1] = sloth_v_str(name);
        _jv_r = sloth_api_call("sloth_scene_animator_get_float", _jv_args, 2, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static int shim_sloth_scene_animator_get_int(void* _jv_ctx, Animator anim, const char* name)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(anim.h);
        _jv_args[1] = sloth_v_str(name);
        _jv_r = sloth_api_call("sloth_scene_animator_get_int", _jv_args, 2, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static bool shim_sloth_scene_animator_get_bool(void* _jv_ctx, Animator anim, const char* name)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(anim.h);
        _jv_args[1] = sloth_v_str(name);
        _jv_r = sloth_api_call("sloth_scene_animator_get_bool", _jv_args, 2, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_sloth_scene_animator_add_state(void* _jv_ctx, Animator anim, const char* name)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(anim.h);
        _jv_args[1] = sloth_v_str(name);
        _jv_r = sloth_api_call("sloth_scene_animator_add_state", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_scene_animator_set_default_state(void* _jv_ctx, Animator anim, const char* name)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(anim.h);
        _jv_args[1] = sloth_v_str(name);
        _jv_r = sloth_api_call("sloth_scene_animator_set_default_state", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_scene_animator_state_add_clip(void* _jv_ctx, Animator anim, const char* state_name, const char* image_path, float duration, float src_rect_x, float src_rect_y, float src_rect_w, float src_rect_h)
{
        sloth_value_t _jv_args[8];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(anim.h);
        _jv_args[1] = sloth_v_str(state_name);
        _jv_args[2] = sloth_v_str(image_path);
        _jv_args[3] = sloth_v_f64(duration);
        _jv_args[4] = sloth_v_f64(src_rect_x);
        _jv_args[5] = sloth_v_f64(src_rect_y);
        _jv_args[6] = sloth_v_f64(src_rect_w);
        _jv_args[7] = sloth_v_f64(src_rect_h);
        _jv_r = sloth_api_call("sloth_scene_animator_state_add_clip", _jv_args, 8, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_scene_animator_state_add_color(void* _jv_ctx, Animator anim, const char* state_name, float duration, int w, int h, uint8_t r, uint8_t g, uint8_t b, uint8_t a)
{
        sloth_value_t _jv_args[9];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(anim.h);
        _jv_args[1] = sloth_v_str(state_name);
        _jv_args[2] = sloth_v_f64(duration);
        _jv_args[3] = sloth_v_i32(w);
        _jv_args[4] = sloth_v_i32(h);
        _jv_args[5] = sloth_v_u32(r);
        _jv_args[6] = sloth_v_u32(g);
        _jv_args[7] = sloth_v_u32(b);
        _jv_args[8] = sloth_v_u32(a);
        _jv_r = sloth_api_call("sloth_scene_animator_state_add_color", _jv_args, 9, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_scene_animator_state_set_loop(void* _jv_ctx, Animator anim, const char* state_name, bool loop)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(anim.h);
        _jv_args[1] = sloth_v_str(state_name);
        _jv_args[2] = sloth_v_bool(loop);
        _jv_r = sloth_api_call("sloth_scene_animator_state_set_loop", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_scene_animator_state_set_speed(void* _jv_ctx, Animator anim, const char* state_name, float speed)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(anim.h);
        _jv_args[1] = sloth_v_str(state_name);
        _jv_args[2] = sloth_v_f64(speed);
        _jv_r = sloth_api_call("sloth_scene_animator_state_set_speed", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_scene_animator_state_set_blend(void* _jv_ctx, Animator anim, const char* state_name, const char* param_name)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(anim.h);
        _jv_args[1] = sloth_v_str(state_name);
        _jv_args[2] = sloth_v_str(param_name);
        _jv_r = sloth_api_call("sloth_scene_animator_state_set_blend", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_scene_animator_state_add_motion(void* _jv_ctx, Animator anim, const char* state_name, const char* image_path, float duration, float src_rect_x, float src_rect_y, float src_rect_w, float src_rect_h, float threshold)
{
        sloth_value_t _jv_args[9];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(anim.h);
        _jv_args[1] = sloth_v_str(state_name);
        _jv_args[2] = sloth_v_str(image_path);
        _jv_args[3] = sloth_v_f64(duration);
        _jv_args[4] = sloth_v_f64(src_rect_x);
        _jv_args[5] = sloth_v_f64(src_rect_y);
        _jv_args[6] = sloth_v_f64(src_rect_w);
        _jv_args[7] = sloth_v_f64(src_rect_h);
        _jv_args[8] = sloth_v_f64(threshold);
        _jv_r = sloth_api_call("sloth_scene_animator_state_add_motion", _jv_args, 9, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_sloth_scene_animator_add_transition(void* _jv_ctx, Animator anim, const char* from, const char* to)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(anim.h);
        _jv_args[1] = sloth_v_str(from);
        _jv_args[2] = sloth_v_str(to);
        _jv_r = sloth_api_call("sloth_scene_animator_add_transition", _jv_args, 3, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_sloth_scene_animator_add_any_transition(void* _jv_ctx, Animator anim, const char* to)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(anim.h);
        _jv_args[1] = sloth_v_str(to);
        _jv_r = sloth_api_call("sloth_scene_animator_add_any_transition", _jv_args, 2, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static void shim_sloth_scene_animator_transition_add_cond(void* _jv_ctx, Animator anim, int trans_idx, const char* param_name, int mode, float threshold)
{
        sloth_value_t _jv_args[5];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(anim.h);
        _jv_args[1] = sloth_v_i32(trans_idx);
        _jv_args[2] = sloth_v_str(param_name);
        _jv_args[3] = sloth_v_i32(mode);
        _jv_args[4] = sloth_v_f64(threshold);
        _jv_r = sloth_api_call("sloth_scene_animator_transition_add_cond", _jv_args, 5, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_scene_animator_transition_set_exit_time(void* _jv_ctx, Animator anim, int trans_idx, float seconds)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(anim.h);
        _jv_args[1] = sloth_v_i32(trans_idx);
        _jv_args[2] = sloth_v_f64(seconds);
        _jv_r = sloth_api_call("sloth_scene_animator_transition_set_exit_time", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_scene_animator_update(void* _jv_ctx, Animator anim, float dt)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(anim.h);
        _jv_args[1] = sloth_v_f64(dt);
        _jv_r = sloth_api_call("sloth_scene_animator_update", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_scene_animator_draw(void* _jv_ctx, Animator anim, float x, float y)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(anim.h);
        _jv_args[1] = sloth_v_f64(x);
        _jv_args[2] = sloth_v_f64(y);
        _jv_r = sloth_api_call("sloth_scene_animator_draw", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_scene_animator_set_flip_h(void* _jv_ctx, Animator anim, bool flip)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(anim.h);
        _jv_args[1] = sloth_v_bool(flip);
        _jv_r = sloth_api_call("sloth_scene_animator_set_flip_h", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static SpineAsset shim_sloth_r2d_spine_asset_load(void* _jv_ctx, R2dRenderer r2d, const char* atlas_path, const char* skeleton_path, float scale)
{
        sloth_value_t _jv_args[4];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        SpineAsset _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r2d.h);
        _jv_args[1] = sloth_v_str(atlas_path);
        _jv_args[2] = sloth_v_str(skeleton_path);
        _jv_args[3] = sloth_v_f64(scale);
        _jv_r = sloth_api_call("sloth_r2d_spine_asset_load", _jv_args, 4, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_r2d_spine_asset_free(void* _jv_ctx, SpineAsset asset)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(asset.h);
        _jv_r = sloth_api_call("sloth_r2d_spine_asset_free", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_sloth_r2d_spine_asset_animation_count(void* _jv_ctx, SpineAsset asset)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(asset.h);
        _jv_r = sloth_api_call("sloth_r2d_spine_asset_animation_count", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static float shim_sloth_r2d_spine_asset_animation_duration(void* _jv_ctx, SpineAsset asset, int index)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(asset.h);
        _jv_args[1] = sloth_v_i32(index);
        _jv_r = sloth_api_call("sloth_r2d_spine_asset_animation_duration", _jv_args, 2, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static bool shim_sloth_r2d_spine_instance_init(void* _jv_ctx, SpineInstance inst, SpineAsset asset)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(inst.h);
        _jv_args[1] = sloth_v_handle(asset.h);
        _jv_r = sloth_api_call("sloth_r2d_spine_instance_init", _jv_args, 2, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_sloth_r2d_spine_instance_free(void* _jv_ctx, SpineInstance inst)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(inst.h);
        _jv_r = sloth_api_call("sloth_r2d_spine_instance_free", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_spine_instance_reset(void* _jv_ctx, SpineInstance inst)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(inst.h);
        _jv_r = sloth_api_call("sloth_r2d_spine_instance_reset", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_sloth_r2d_spine_instance_set_animation(void* _jv_ctx, SpineInstance inst, int track, const char* name, bool loop)
{
        sloth_value_t _jv_args[4];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(inst.h);
        _jv_args[1] = sloth_v_i32(track);
        _jv_args[2] = sloth_v_str(name);
        _jv_args[3] = sloth_v_bool(loop);
        _jv_r = sloth_api_call("sloth_r2d_spine_instance_set_animation", _jv_args, 4, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_sloth_r2d_spine_instance_add_animation(void* _jv_ctx, SpineInstance inst, int track, const char* name, bool loop, float delay)
{
        sloth_value_t _jv_args[5];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(inst.h);
        _jv_args[1] = sloth_v_i32(track);
        _jv_args[2] = sloth_v_str(name);
        _jv_args[3] = sloth_v_bool(loop);
        _jv_args[4] = sloth_v_f64(delay);
        _jv_r = sloth_api_call("sloth_r2d_spine_instance_add_animation", _jv_args, 5, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_sloth_r2d_spine_instance_update(void* _jv_ctx, SpineInstance inst, float dt)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(inst.h);
        _jv_args[1] = sloth_v_f64(dt);
        _jv_r = sloth_api_call("sloth_r2d_spine_instance_update", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_spine_instance_sync(void* _jv_ctx, SpineInstance inst)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(inst.h);
        _jv_r = sloth_api_call("sloth_r2d_spine_instance_sync", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_spine_instance_draw(void* _jv_ctx, R2dRenderer r2d, SpineInstance inst)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r2d.h);
        _jv_args[1] = sloth_v_handle(inst.h);
        _jv_r = sloth_api_call("sloth_r2d_spine_instance_draw", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_spine_instance_set_position(void* _jv_ctx, SpineInstance inst, float x, float y)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(inst.h);
        _jv_args[1] = sloth_v_f64(x);
        _jv_args[2] = sloth_v_f64(y);
        _jv_r = sloth_api_call("sloth_r2d_spine_instance_set_position", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_spine_instance_set_scale(void* _jv_ctx, SpineInstance inst, float sx, float sy)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(inst.h);
        _jv_args[1] = sloth_v_f64(sx);
        _jv_args[2] = sloth_v_f64(sy);
        _jv_r = sloth_api_call("sloth_r2d_spine_instance_set_scale", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_spine_instance_set_rotation(void* _jv_ctx, SpineInstance inst, float degrees)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(inst.h);
        _jv_args[1] = sloth_v_f64(degrees);
        _jv_r = sloth_api_call("sloth_r2d_spine_instance_set_rotation", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_spine_instance_set_flip_x(void* _jv_ctx, SpineInstance inst, bool flip)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(inst.h);
        _jv_args[1] = sloth_v_bool(flip);
        _jv_r = sloth_api_call("sloth_r2d_spine_instance_set_flip_x", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_spine_instance_set_alpha(void* _jv_ctx, SpineInstance inst, float alpha)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(inst.h);
        _jv_args[1] = sloth_v_f64(alpha);
        _jv_r = sloth_api_call("sloth_r2d_spine_instance_set_alpha", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_spine_instance_set_tint(void* _jv_ctx, SpineInstance inst, uint8_t tint_r, uint8_t tint_g, uint8_t tint_b, uint8_t tint_a)
{
        sloth_value_t _jv_args[5];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(inst.h);
        _jv_args[1] = sloth_v_u32(tint_r);
        _jv_args[2] = sloth_v_u32(tint_g);
        _jv_args[3] = sloth_v_u32(tint_b);
        _jv_args[4] = sloth_v_u32(tint_a);
        _jv_r = sloth_api_call("sloth_r2d_spine_instance_set_tint", _jv_args, 5, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_label_destroy(void* _jv_ctx, Label label)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(label.h);
        _jv_r = sloth_api_call("sloth_r2d_label_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_label_draw(void* _jv_ctx, Label label)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(label.h);
        _jv_r = sloth_api_call("sloth_r2d_label_draw", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_label_process_event(void* _jv_ctx, Label label, SdlEvent event)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(label.h);
        _jv_args[1] = sloth_v_handle(event.h);
        _jv_r = sloth_api_call("sloth_r2d_label_process_event", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static Button shim_sloth_r2d_button_create(void* _jv_ctx, R2dRenderer r2d, float cx, float cy, float wf, float hf)
{
        sloth_value_t _jv_args[5];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        Button _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r2d.h);
        _jv_args[1] = sloth_v_f64(cx);
        _jv_args[2] = sloth_v_f64(cy);
        _jv_args[3] = sloth_v_f64(wf);
        _jv_args[4] = sloth_v_f64(hf);
        _jv_r = sloth_api_call("sloth_r2d_button_create", _jv_args, 5, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_r2d_button_destroy(void* _jv_ctx, Button btn)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(btn.h);
        _jv_r = sloth_api_call("sloth_r2d_button_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_button_set_position(void* _jv_ctx, Button btn, float x, float y)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(btn.h);
        _jv_args[1] = sloth_v_f64(x);
        _jv_args[2] = sloth_v_f64(y);
        _jv_r = sloth_api_call("sloth_r2d_button_set_position", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_button_set_size(void* _jv_ctx, Button btn, float width, float height)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(btn.h);
        _jv_args[1] = sloth_v_f64(width);
        _jv_args[2] = sloth_v_f64(height);
        _jv_r = sloth_api_call("sloth_r2d_button_set_size", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_button_set_normal_color(void* _jv_ctx, Button btn, uint8_t color_r, uint8_t color_g, uint8_t color_b, uint8_t color_a)
{
        sloth_value_t _jv_args[5];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(btn.h);
        _jv_args[1] = sloth_v_u32(color_r);
        _jv_args[2] = sloth_v_u32(color_g);
        _jv_args[3] = sloth_v_u32(color_b);
        _jv_args[4] = sloth_v_u32(color_a);
        _jv_r = sloth_api_call("sloth_r2d_button_set_normal_color", _jv_args, 5, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_button_set_hover_color(void* _jv_ctx, Button btn, uint8_t color_r, uint8_t color_g, uint8_t color_b, uint8_t color_a)
{
        sloth_value_t _jv_args[5];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(btn.h);
        _jv_args[1] = sloth_v_u32(color_r);
        _jv_args[2] = sloth_v_u32(color_g);
        _jv_args[3] = sloth_v_u32(color_b);
        _jv_args[4] = sloth_v_u32(color_a);
        _jv_r = sloth_api_call("sloth_r2d_button_set_hover_color", _jv_args, 5, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_button_set_pressed_color(void* _jv_ctx, Button btn, uint8_t color_r, uint8_t color_g, uint8_t color_b, uint8_t color_a)
{
        sloth_value_t _jv_args[5];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(btn.h);
        _jv_args[1] = sloth_v_u32(color_r);
        _jv_args[2] = sloth_v_u32(color_g);
        _jv_args[3] = sloth_v_u32(color_b);
        _jv_args[4] = sloth_v_u32(color_a);
        _jv_r = sloth_api_call("sloth_r2d_button_set_pressed_color", _jv_args, 5, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_button_set_image(void* _jv_ctx, Button btn, Image image)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(btn.h);
        _jv_args[1] = sloth_v_handle(image.h);
        _jv_r = sloth_api_call("sloth_r2d_button_set_image", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_button_set_pressed_image(void* _jv_ctx, Button btn, Image image)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(btn.h);
        _jv_args[1] = sloth_v_handle(image.h);
        _jv_r = sloth_api_call("sloth_r2d_button_set_pressed_image", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_button_set_textx(void* _jv_ctx, Button btn, Font fontinfo, const char* str, uint8_t color_r, uint8_t color_g, uint8_t color_b, uint8_t color_a)
{
        sloth_value_t _jv_args[7];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(btn.h);
        _jv_args[1] = sloth_v_handle(fontinfo.h);
        _jv_args[2] = sloth_v_str(str);
        _jv_args[3] = sloth_v_u32(color_r);
        _jv_args[4] = sloth_v_u32(color_g);
        _jv_args[5] = sloth_v_u32(color_b);
        _jv_args[6] = sloth_v_u32(color_a);
        _jv_r = sloth_api_call("sloth_r2d_button_set_textx", _jv_args, 7, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_sloth_r2d_button_is_hovered(void* _jv_ctx, Button btn, float x, float y)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(btn.h);
        _jv_args[1] = sloth_v_f64(x);
        _jv_args[2] = sloth_v_f64(y);
        _jv_r = sloth_api_call("sloth_r2d_button_is_hovered", _jv_args, 3, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_sloth_r2d_button_is_pressed(void* _jv_ctx, Button btn, float x, float y)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(btn.h);
        _jv_args[1] = sloth_v_f64(x);
        _jv_args[2] = sloth_v_f64(y);
        _jv_r = sloth_api_call("sloth_r2d_button_is_pressed", _jv_args, 3, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_sloth_r2d_button_set_hovered(void* _jv_ctx, Button btn, bool v)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(btn.h);
        _jv_args[1] = sloth_v_bool(v);
        _jv_r = sloth_api_call("sloth_r2d_button_set_hovered", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_button_set_pressed(void* _jv_ctx, Button btn, bool v)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(btn.h);
        _jv_args[1] = sloth_v_bool(v);
        _jv_r = sloth_api_call("sloth_r2d_button_set_pressed", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_sloth_r2d_button_get_pressed(void* _jv_ctx, Button btn)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(btn.h);
        _jv_r = sloth_api_call("sloth_r2d_button_get_pressed", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_sloth_r2d_button_set_text_offset(void* _jv_ctx, Button btn, float x, float y)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(btn.h);
        _jv_args[1] = sloth_v_f64(x);
        _jv_args[2] = sloth_v_f64(y);
        _jv_r = sloth_api_call("sloth_r2d_button_set_text_offset", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_button_draw(void* _jv_ctx, Button btn)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(btn.h);
        _jv_r = sloth_api_call("sloth_r2d_button_draw", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_button_process_event(void* _jv_ctx, Button btn, SdlEvent event)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(btn.h);
        _jv_args[1] = sloth_v_handle(event.h);
        _jv_r = sloth_api_call("sloth_r2d_button_process_event", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static Scrollview shim_sloth_r2d_scrollview_create(void* _jv_ctx, R2dRenderer r2d, float fx, float fy, float fw, float fh)
{
        sloth_value_t _jv_args[5];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        Scrollview _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r2d.h);
        _jv_args[1] = sloth_v_f64(fx);
        _jv_args[2] = sloth_v_f64(fy);
        _jv_args[3] = sloth_v_f64(fw);
        _jv_args[4] = sloth_v_f64(fh);
        _jv_r = sloth_api_call("sloth_r2d_scrollview_create", _jv_args, 5, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_r2d_scrollview_destroy(void* _jv_ctx, Scrollview v)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(v.h);
        _jv_r = sloth_api_call("sloth_r2d_scrollview_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_scrollview_set_view_px(void* _jv_ctx, Scrollview v, float x, float y, float w, float h)
{
        sloth_value_t _jv_args[5];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(v.h);
        _jv_args[1] = sloth_v_f64(x);
        _jv_args[2] = sloth_v_f64(y);
        _jv_args[3] = sloth_v_f64(w);
        _jv_args[4] = sloth_v_f64(h);
        _jv_r = sloth_api_call("sloth_r2d_scrollview_set_view_px", _jv_args, 5, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_scrollview_set_content(void* _jv_ctx, Scrollview v, float content_w, float content_h)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(v.h);
        _jv_args[1] = sloth_v_f64(content_w);
        _jv_args[2] = sloth_v_f64(content_h);
        _jv_r = sloth_api_call("sloth_r2d_scrollview_set_content", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_scrollview_set_offset(void* _jv_ctx, Scrollview v, float ox, float oy)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(v.h);
        _jv_args[1] = sloth_v_f64(ox);
        _jv_args[2] = sloth_v_f64(oy);
        _jv_r = sloth_api_call("sloth_r2d_scrollview_set_offset", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_scrollview_clamp(void* _jv_ctx, Scrollview v)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(v.h);
        _jv_r = sloth_api_call("sloth_r2d_scrollview_clamp", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static float shim_sloth_r2d_scrollview_get_offset_x(void* _jv_ctx, Scrollview v)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(v.h);
        _jv_r = sloth_api_call("sloth_r2d_scrollview_get_offset_x", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_sloth_r2d_scrollview_get_offset_y(void* _jv_ctx, Scrollview v)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(v.h);
        _jv_r = sloth_api_call("sloth_r2d_scrollview_get_offset_y", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static void shim_sloth_r2d_scrollview_set_show_bar(void* _jv_ctx, Scrollview v, bool show)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(v.h);
        _jv_args[1] = sloth_v_bool(show);
        _jv_r = sloth_api_call("sloth_r2d_scrollview_set_show_bar", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_sloth_r2d_scrollview_dragging(void* _jv_ctx, Scrollview v)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(v.h);
        _jv_r = sloth_api_call("sloth_r2d_scrollview_dragging", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_sloth_r2d_scrollview_hit(void* _jv_ctx, Scrollview v, float win_x, float win_y)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(v.h);
        _jv_args[1] = sloth_v_f64(win_x);
        _jv_args[2] = sloth_v_f64(win_y);
        _jv_r = sloth_api_call("sloth_r2d_scrollview_hit", _jv_args, 3, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_sloth_r2d_scrollview_begin(void* _jv_ctx, Scrollview v)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(v.h);
        _jv_r = sloth_api_call("sloth_r2d_scrollview_begin", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_scrollview_end(void* _jv_ctx, Scrollview v)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(v.h);
        _jv_r = sloth_api_call("sloth_r2d_scrollview_end", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_sloth_r2d_scrollview_process_event(void* _jv_ctx, Scrollview v, SdlEvent event)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(v.h);
        _jv_args[1] = sloth_v_handle(event.h);
        _jv_r = sloth_api_call("sloth_r2d_scrollview_process_event", _jv_args, 2, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static Combobox shim_sloth_r2d_combobox_create(void* _jv_ctx, R2dRenderer r2d, float fx, float fy, float fw, float fh)
{
        sloth_value_t _jv_args[5];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        Combobox _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r2d.h);
        _jv_args[1] = sloth_v_f64(fx);
        _jv_args[2] = sloth_v_f64(fy);
        _jv_args[3] = sloth_v_f64(fw);
        _jv_args[4] = sloth_v_f64(fh);
        _jv_r = sloth_api_call("sloth_r2d_combobox_create", _jv_args, 5, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_r2d_combobox_destroy(void* _jv_ctx, Combobox combobox)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(combobox.h);
        _jv_r = sloth_api_call("sloth_r2d_combobox_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_combobox_add_item(void* _jv_ctx, Combobox combobox, Font font, const char* str, uint8_t color_r, uint8_t color_g, uint8_t color_b, uint8_t color_a)
{
        sloth_value_t _jv_args[7];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(combobox.h);
        _jv_args[1] = sloth_v_handle(font.h);
        _jv_args[2] = sloth_v_str(str);
        _jv_args[3] = sloth_v_u32(color_r);
        _jv_args[4] = sloth_v_u32(color_g);
        _jv_args[5] = sloth_v_u32(color_b);
        _jv_args[6] = sloth_v_u32(color_a);
        _jv_r = sloth_api_call("sloth_r2d_combobox_add_item", _jv_args, 7, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_sloth_r2d_combobox_is_pressed(void* _jv_ctx, Combobox combobox, float x, float y)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(combobox.h);
        _jv_args[1] = sloth_v_f64(x);
        _jv_args[2] = sloth_v_f64(y);
        _jv_r = sloth_api_call("sloth_r2d_combobox_is_pressed", _jv_args, 3, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_sloth_r2d_combobox_is_open(void* _jv_ctx, Combobox combobox)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(combobox.h);
        _jv_r = sloth_api_call("sloth_r2d_combobox_is_open", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_sloth_r2d_combobox_set_open(void* _jv_ctx, Combobox combobox, bool v)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(combobox.h);
        _jv_args[1] = sloth_v_bool(v);
        _jv_r = sloth_api_call("sloth_r2d_combobox_set_open", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_sloth_r2d_combobox_hit_item(void* _jv_ctx, Combobox combobox, float x, float y)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(combobox.h);
        _jv_args[1] = sloth_v_f64(x);
        _jv_args[2] = sloth_v_f64(y);
        _jv_r = sloth_api_call("sloth_r2d_combobox_hit_item", _jv_args, 3, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static void shim_sloth_r2d_combobox_set_selected(void* _jv_ctx, Combobox combobox, int index)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(combobox.h);
        _jv_args[1] = sloth_v_i32(index);
        _jv_r = sloth_api_call("sloth_r2d_combobox_set_selected", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_sloth_r2d_combobox_get_selected(void* _jv_ctx, Combobox combobox)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(combobox.h);
        _jv_r = sloth_api_call("sloth_r2d_combobox_get_selected", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static void shim_sloth_r2d_combobox_draw(void* _jv_ctx, Combobox combobox)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(combobox.h);
        _jv_r = sloth_api_call("sloth_r2d_combobox_draw", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_combobox_process_event(void* _jv_ctx, Combobox cb, SdlEvent event)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(cb.h);
        _jv_args[1] = sloth_v_handle(event.h);
        _jv_r = sloth_api_call("sloth_r2d_combobox_process_event", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_layout_grid_destroy(void* _jv_ctx, SlothLayoutGrid g)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(g.h);
        _jv_r = sloth_api_call("sloth_r2d_layout_grid_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_layout_grid_next_row(void* _jv_ctx, SlothLayoutGrid g)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(g.h);
        _jv_r = sloth_api_call("sloth_r2d_layout_grid_next_row", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_layout_grid_set_row(void* _jv_ctx, SlothLayoutGrid g, int row)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(g.h);
        _jv_args[1] = sloth_v_i32(row);
        _jv_r = sloth_api_call("sloth_r2d_layout_grid_set_row", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static ComboboxInput shim_sloth_r2d_combobox_input_create(void* _jv_ctx, R2dRenderer r2d, float fx, float fy, float fw, float fh, Font font, int buf_len)
{
        sloth_value_t _jv_args[7];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        ComboboxInput _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r2d.h);
        _jv_args[1] = sloth_v_f64(fx);
        _jv_args[2] = sloth_v_f64(fy);
        _jv_args[3] = sloth_v_f64(fw);
        _jv_args[4] = sloth_v_f64(fh);
        _jv_args[5] = sloth_v_handle(font.h);
        _jv_args[6] = sloth_v_i32(buf_len);
        _jv_r = sloth_api_call("sloth_r2d_combobox_input_create", _jv_args, 7, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_r2d_combobox_input_destroy(void* _jv_ctx, ComboboxInput ci)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ci.h);
        _jv_r = sloth_api_call("sloth_r2d_combobox_input_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_combobox_input_add_item(void* _jv_ctx, ComboboxInput ci, const char* str)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ci.h);
        _jv_args[1] = sloth_v_str(str);
        _jv_r = sloth_api_call("sloth_r2d_combobox_input_add_item", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_combobox_input_clear_items(void* _jv_ctx, ComboboxInput ci)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ci.h);
        _jv_r = sloth_api_call("sloth_r2d_combobox_input_clear_items", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_combobox_input_set_text(void* _jv_ctx, ComboboxInput ci, const char* str)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ci.h);
        _jv_args[1] = sloth_v_str(str);
        _jv_r = sloth_api_call("sloth_r2d_combobox_input_set_text", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_combobox_input_draw(void* _jv_ctx, ComboboxInput ci)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ci.h);
        _jv_r = sloth_api_call("sloth_r2d_combobox_input_draw", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_combobox_input_draw_dropdown(void* _jv_ctx, ComboboxInput ci)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ci.h);
        _jv_r = sloth_api_call("sloth_r2d_combobox_input_draw_dropdown", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_sloth_r2d_combobox_input_is_open(void* _jv_ctx, ComboboxInput ci)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ci.h);
        _jv_r = sloth_api_call("sloth_r2d_combobox_input_is_open", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_sloth_r2d_combobox_input_set_popup_node(void* _jv_ctx, ComboboxInput ci, SceneNode node)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ci.h);
        _jv_args[1] = sloth_v_handle(node.h);
        _jv_r = sloth_api_call("sloth_r2d_combobox_input_set_popup_node", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_combobox_input_process_event(void* _jv_ctx, ComboboxInput ci, SdlEvent ev)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ci.h);
        _jv_args[1] = sloth_v_handle(ev.h);
        _jv_r = sloth_api_call("sloth_r2d_combobox_input_process_event", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_sloth_r2d_combobox_input_hit_item(void* _jv_ctx, ComboboxInput ci, float x, float y)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ci.h);
        _jv_args[1] = sloth_v_f64(x);
        _jv_args[2] = sloth_v_f64(y);
        _jv_r = sloth_api_call("sloth_r2d_combobox_input_hit_item", _jv_args, 3, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static void shim_sloth_r2d_combobox_input_set_open(void* _jv_ctx, ComboboxInput ci, bool v)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ci.h);
        _jv_args[1] = sloth_v_bool(v);
        _jv_r = sloth_api_call("sloth_r2d_combobox_input_set_open", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static Datagrid shim_sloth_r2d_datagrid_create(void* _jv_ctx, R2dRenderer r2d, float fx, float fy, float fw, float fh, int col_count, bool has_header, Font font)
{
        sloth_value_t _jv_args[8];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        Datagrid _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r2d.h);
        _jv_args[1] = sloth_v_f64(fx);
        _jv_args[2] = sloth_v_f64(fy);
        _jv_args[3] = sloth_v_f64(fw);
        _jv_args[4] = sloth_v_f64(fh);
        _jv_args[5] = sloth_v_i32(col_count);
        _jv_args[6] = sloth_v_bool(has_header);
        _jv_args[7] = sloth_v_handle(font.h);
        _jv_r = sloth_api_call("sloth_r2d_datagrid_create", _jv_args, 8, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_r2d_datagrid_setheaders(void* _jv_ctx, Datagrid grid, const char* headers)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(grid.h);
        _jv_args[1] = sloth_v_str(headers);
        _jv_r = sloth_api_call("sloth_r2d_datagrid_setheaders", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_datagrid_setheader(void* _jv_ctx, Datagrid grid, int index, const char* header)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(grid.h);
        _jv_args[1] = sloth_v_i32(index);
        _jv_args[2] = sloth_v_str(header);
        _jv_r = sloth_api_call("sloth_r2d_datagrid_setheader", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_datagrid_addrow(void* _jv_ctx, Datagrid grid, const char* row_data)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(grid.h);
        _jv_args[1] = sloth_v_str(row_data);
        _jv_r = sloth_api_call("sloth_r2d_datagrid_addrow", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_datagrid_setcell(void* _jv_ctx, Datagrid grid, int row_index, int col_index, const char* data)
{
        sloth_value_t _jv_args[4];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(grid.h);
        _jv_args[1] = sloth_v_i32(row_index);
        _jv_args[2] = sloth_v_i32(col_index);
        _jv_args[3] = sloth_v_str(data);
        _jv_r = sloth_api_call("sloth_r2d_datagrid_setcell", _jv_args, 4, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_datagrid_destroy(void* _jv_ctx, Datagrid grid)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(grid.h);
        _jv_r = sloth_api_call("sloth_r2d_datagrid_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_datagrid_draw(void* _jv_ctx, Datagrid grid, R2dRenderer r2d)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(grid.h);
        _jv_args[1] = sloth_v_handle(r2d.h);
        _jv_r = sloth_api_call("sloth_r2d_datagrid_draw", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_sloth_r2d_datagrid_hit_row(void* _jv_ctx, Datagrid grid, float x, float y)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(grid.h);
        _jv_args[1] = sloth_v_f64(x);
        _jv_args[2] = sloth_v_f64(y);
        _jv_r = sloth_api_call("sloth_r2d_datagrid_hit_row", _jv_args, 3, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static void shim_sloth_r2d_datagrid_scroll(void* _jv_ctx, Datagrid grid, int lines)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(grid.h);
        _jv_args[1] = sloth_v_i32(lines);
        _jv_r = sloth_api_call("sloth_r2d_datagrid_scroll", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_datagrid_set_selected_row(void* _jv_ctx, Datagrid grid, int row)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(grid.h);
        _jv_args[1] = sloth_v_i32(row);
        _jv_r = sloth_api_call("sloth_r2d_datagrid_set_selected_row", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_datagrid_process_event(void* _jv_ctx, Datagrid dg, SdlEvent event)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(dg.h);
        _jv_args[1] = sloth_v_handle(event.h);
        _jv_r = sloth_api_call("sloth_r2d_datagrid_process_event", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static Radio shim_sloth_r2d_radio_create(void* _jv_ctx, float fx, float fy, float size_frac, const char* label, int group_id)
{
        sloth_value_t _jv_args[5];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        Radio _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_f64(fx);
        _jv_args[1] = sloth_v_f64(fy);
        _jv_args[2] = sloth_v_f64(size_frac);
        _jv_args[3] = sloth_v_str(label);
        _jv_args[4] = sloth_v_i32(group_id);
        _jv_r = sloth_api_call("sloth_r2d_radio_create", _jv_args, 5, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_r2d_radio_destroy(void* _jv_ctx, Radio radio)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(radio.h);
        _jv_r = sloth_api_call("sloth_r2d_radio_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_sloth_r2d_radio_is_pressed(void* _jv_ctx, Radio radio, float x, float y)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(radio.h);
        _jv_args[1] = sloth_v_f64(x);
        _jv_args[2] = sloth_v_f64(y);
        _jv_r = sloth_api_call("sloth_r2d_radio_is_pressed", _jv_args, 3, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_sloth_r2d_radio_set_hovered(void* _jv_ctx, Radio radio, bool v)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(radio.h);
        _jv_args[1] = sloth_v_bool(v);
        _jv_r = sloth_api_call("sloth_r2d_radio_set_hovered", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_radio_process_event(void* _jv_ctx, Radio rb, SdlEvent event)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(rb.h);
        _jv_args[1] = sloth_v_handle(event.h);
        _jv_r = sloth_api_call("sloth_r2d_radio_process_event", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static Checkbox shim_sloth_r2d_checkbox_create(void* _jv_ctx, float fx, float fy, float size_frac, const char* label)
{
        sloth_value_t _jv_args[4];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        Checkbox _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_f64(fx);
        _jv_args[1] = sloth_v_f64(fy);
        _jv_args[2] = sloth_v_f64(size_frac);
        _jv_args[3] = sloth_v_str(label);
        _jv_r = sloth_api_call("sloth_r2d_checkbox_create", _jv_args, 4, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_r2d_checkbox_destroy(void* _jv_ctx, Checkbox checkbox)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(checkbox.h);
        _jv_r = sloth_api_call("sloth_r2d_checkbox_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_checkbox_set_state(void* _jv_ctx, Checkbox checkbox, int32_t state)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(checkbox.h);
        _jv_args[1] = sloth_v_i32(state);
        _jv_r = sloth_api_call("sloth_r2d_checkbox_set_state", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int32_t shim_sloth_r2d_checkbox_get_state(void* _jv_ctx, Checkbox checkbox)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(checkbox.h);
        _jv_r = sloth_api_call("sloth_r2d_checkbox_get_state", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int32_t)0;
        return (sloth_checkbox_state_t) _jv_r.as.i32;
}

static void shim_sloth_r2d_checkbox_set_colors(void* _jv_ctx, Checkbox checkbox, uint8_t box_r, uint8_t box_g, uint8_t box_b, uint8_t box_a, uint8_t check_r, uint8_t check_g, uint8_t check_b, uint8_t check_a, uint8_t hover_r, uint8_t hover_g, uint8_t hover_b, uint8_t hover_a)
{
        sloth_value_t _jv_args[13];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(checkbox.h);
        _jv_args[1] = sloth_v_u32(box_r);
        _jv_args[2] = sloth_v_u32(box_g);
        _jv_args[3] = sloth_v_u32(box_b);
        _jv_args[4] = sloth_v_u32(box_a);
        _jv_args[5] = sloth_v_u32(check_r);
        _jv_args[6] = sloth_v_u32(check_g);
        _jv_args[7] = sloth_v_u32(check_b);
        _jv_args[8] = sloth_v_u32(check_a);
        _jv_args[9] = sloth_v_u32(hover_r);
        _jv_args[10] = sloth_v_u32(hover_g);
        _jv_args[11] = sloth_v_u32(hover_b);
        _jv_args[12] = sloth_v_u32(hover_a);
        _jv_r = sloth_api_call("sloth_r2d_checkbox_set_colors", _jv_args, 13, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_checkbox_set_r2d(void* _jv_ctx, Checkbox checkbox, R2dRenderer r2d)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(checkbox.h);
        _jv_args[1] = sloth_v_handle(r2d.h);
        _jv_r = sloth_api_call("sloth_r2d_checkbox_set_r2d", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_checkbox_set_position(void* _jv_ctx, Checkbox checkbox, int x, int y)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(checkbox.h);
        _jv_args[1] = sloth_v_i32(x);
        _jv_args[2] = sloth_v_i32(y);
        _jv_r = sloth_api_call("sloth_r2d_checkbox_set_position", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_checkbox_set_text_color(void* _jv_ctx, Checkbox checkbox, uint8_t color_r, uint8_t color_g, uint8_t color_b, uint8_t color_a)
{
        sloth_value_t _jv_args[5];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(checkbox.h);
        _jv_args[1] = sloth_v_u32(color_r);
        _jv_args[2] = sloth_v_u32(color_g);
        _jv_args[3] = sloth_v_u32(color_b);
        _jv_args[4] = sloth_v_u32(color_a);
        _jv_r = sloth_api_call("sloth_r2d_checkbox_set_text_color", _jv_args, 5, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_checkbox_toggle(void* _jv_ctx, Checkbox checkbox)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(checkbox.h);
        _jv_r = sloth_api_call("sloth_r2d_checkbox_toggle", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_sloth_r2d_checkbox_is_pressed(void* _jv_ctx, Checkbox cb, float x, float y)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(cb.h);
        _jv_args[1] = sloth_v_f64(x);
        _jv_args[2] = sloth_v_f64(y);
        _jv_r = sloth_api_call("sloth_r2d_checkbox_is_pressed", _jv_args, 3, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_sloth_r2d_checkbox_set_hovered(void* _jv_ctx, Checkbox cb, bool v)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(cb.h);
        _jv_args[1] = sloth_v_bool(v);
        _jv_r = sloth_api_call("sloth_r2d_checkbox_set_hovered", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_checkbox_draw(void* _jv_ctx, Checkbox cb, R2dRenderer r2d, Font font)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(cb.h);
        _jv_args[1] = sloth_v_handle(r2d.h);
        _jv_args[2] = sloth_v_handle(font.h);
        _jv_r = sloth_api_call("sloth_r2d_checkbox_draw", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_checkbox_process_event(void* _jv_ctx, Checkbox cb, SdlEvent event)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(cb.h);
        _jv_args[1] = sloth_v_handle(event.h);
        _jv_r = sloth_api_call("sloth_r2d_checkbox_process_event", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static Joystick shim_sloth_r2d_joystick_create(void* _jv_ctx, R2dRenderer r2d, float cx, float cy, float radius_frac)
{
        sloth_value_t _jv_args[4];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        Joystick _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r2d.h);
        _jv_args[1] = sloth_v_f64(cx);
        _jv_args[2] = sloth_v_f64(cy);
        _jv_args[3] = sloth_v_f64(radius_frac);
        _jv_r = sloth_api_call("sloth_r2d_joystick_create", _jv_args, 4, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_r2d_joystick_destroy(void* _jv_ctx, Joystick joystick)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(joystick.h);
        _jv_r = sloth_api_call("sloth_r2d_joystick_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_joystick_set_textures(void* _jv_ctx, Joystick joystick, const char* base_path, const char* thumb_path)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(joystick.h);
        _jv_args[1] = sloth_v_str(base_path);
        _jv_args[2] = sloth_v_str(thumb_path);
        _jv_r = sloth_api_call("sloth_r2d_joystick_set_textures", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_joystick_set_dir_mode(void* _jv_ctx, Joystick joystick, int32_t mode)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(joystick.h);
        _jv_args[1] = sloth_v_i32(mode);
        _jv_r = sloth_api_call("sloth_r2d_joystick_set_dir_mode", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_joystick_set_vector(void* _jv_ctx, Joystick joystick, float dx, float dy)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(joystick.h);
        _jv_args[1] = sloth_v_f64(dx);
        _jv_args[2] = sloth_v_f64(dy);
        _jv_r = sloth_api_call("sloth_r2d_joystick_set_vector", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_joystick_set_textures_for_mode(void* _jv_ctx, Joystick joystick, int32_t mode, const char* base_path, const char* thumb_path)
{
        sloth_value_t _jv_args[4];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(joystick.h);
        _jv_args[1] = sloth_v_i32(mode);
        _jv_args[2] = sloth_v_str(base_path);
        _jv_args[3] = sloth_v_str(thumb_path);
        _jv_r = sloth_api_call("sloth_r2d_joystick_set_textures_for_mode", _jv_args, 4, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_joystick_draw(void* _jv_ctx, Joystick joystick)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(joystick.h);
        _jv_r = sloth_api_call("sloth_r2d_joystick_draw", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_joystick_reset(void* _jv_ctx, Joystick joystick)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(joystick.h);
        _jv_r = sloth_api_call("sloth_r2d_joystick_reset", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_joystick_set_position(void* _jv_ctx, Joystick joystick, float x, float y)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(joystick.h);
        _jv_args[1] = sloth_v_f64(x);
        _jv_args[2] = sloth_v_f64(y);
        _jv_r = sloth_api_call("sloth_r2d_joystick_set_position", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_joystick_set_radius(void* _jv_ctx, Joystick joystick, float radius)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(joystick.h);
        _jv_args[1] = sloth_v_f64(radius);
        _jv_r = sloth_api_call("sloth_r2d_joystick_set_radius", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_sloth_r2d_joystick_is_dragging(void* _jv_ctx, Joystick joystick)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(joystick.h);
        _jv_r = sloth_api_call("sloth_r2d_joystick_is_dragging", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_sloth_r2d_joystick_touch_down(void* _jv_ctx, Joystick joystick, float x, float y)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(joystick.h);
        _jv_args[1] = sloth_v_f64(x);
        _jv_args[2] = sloth_v_f64(y);
        _jv_r = sloth_api_call("sloth_r2d_joystick_touch_down", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_joystick_touch_move(void* _jv_ctx, Joystick joystick, float x, float y)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(joystick.h);
        _jv_args[1] = sloth_v_f64(x);
        _jv_args[2] = sloth_v_f64(y);
        _jv_r = sloth_api_call("sloth_r2d_joystick_touch_move", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_joystick_touch_up(void* _jv_ctx, Joystick joystick)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(joystick.h);
        _jv_r = sloth_api_call("sloth_r2d_joystick_touch_up", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static float shim_sloth_r2d_joystick_get_magnitude(void* _jv_ctx, Joystick joystick)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(joystick.h);
        _jv_r = sloth_api_call("sloth_r2d_joystick_get_magnitude", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static void shim_sloth_r2d_joystick_process_event(void* _jv_ctx, Joystick js, SdlEvent event)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(js.h);
        _jv_args[1] = sloth_v_handle(event.h);
        _jv_r = sloth_api_call("sloth_r2d_joystick_process_event", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static Inputbox shim_sloth_r2d_inputbox_create(void* _jv_ctx, R2dRenderer r2d, float fx, float fy, float fw, float fh, Font font)
{
        sloth_value_t _jv_args[6];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        Inputbox _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r2d.h);
        _jv_args[1] = sloth_v_f64(fx);
        _jv_args[2] = sloth_v_f64(fy);
        _jv_args[3] = sloth_v_f64(fw);
        _jv_args[4] = sloth_v_f64(fh);
        _jv_args[5] = sloth_v_handle(font.h);
        _jv_r = sloth_api_call("sloth_r2d_inputbox_create", _jv_args, 6, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_r2d_inputbox_destroy(void* _jv_ctx, Inputbox ti)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ti.h);
        _jv_r = sloth_api_call("sloth_r2d_inputbox_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_inputbox_set_text(void* _jv_ctx, Inputbox ti, const char* text)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ti.h);
        _jv_args[1] = sloth_v_str(text);
        _jv_r = sloth_api_call("sloth_r2d_inputbox_set_text", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_inputbox_draw(void* _jv_ctx, Inputbox ti)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ti.h);
        _jv_r = sloth_api_call("sloth_r2d_inputbox_draw", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_sloth_r2d_inputbox_is_pressed(void* _jv_ctx, Inputbox ti, float x, float y)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ti.h);
        _jv_args[1] = sloth_v_f64(x);
        _jv_args[2] = sloth_v_f64(y);
        _jv_r = sloth_api_call("sloth_r2d_inputbox_is_pressed", _jv_args, 3, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_sloth_r2d_inputbox_is_hovered(void* _jv_ctx, Inputbox ti, float x, float y)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ti.h);
        _jv_args[1] = sloth_v_f64(x);
        _jv_args[2] = sloth_v_f64(y);
        _jv_r = sloth_api_call("sloth_r2d_inputbox_is_hovered", _jv_args, 3, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_sloth_r2d_inputbox_focus(void* _jv_ctx, Inputbox ti)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ti.h);
        _jv_r = sloth_api_call("sloth_r2d_inputbox_focus", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_inputbox_defocus(void* _jv_ctx, Inputbox ti)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ti.h);
        _jv_r = sloth_api_call("sloth_r2d_inputbox_defocus", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_inputbox_blur(void* _jv_ctx, Inputbox ti)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ti.h);
        _jv_r = sloth_api_call("sloth_r2d_inputbox_blur", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_inputbox_insert(void* _jv_ctx, Inputbox ti, const char* s)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ti.h);
        _jv_args[1] = sloth_v_str(s);
        _jv_r = sloth_api_call("sloth_r2d_inputbox_insert", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_inputbox_backspace(void* _jv_ctx, Inputbox ti)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ti.h);
        _jv_r = sloth_api_call("sloth_r2d_inputbox_backspace", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_inputbox_delete(void* _jv_ctx, Inputbox ti)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ti.h);
        _jv_r = sloth_api_call("sloth_r2d_inputbox_delete", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_inputbox_cursor_left(void* _jv_ctx, Inputbox ti)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ti.h);
        _jv_r = sloth_api_call("sloth_r2d_inputbox_cursor_left", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_inputbox_cursor_right(void* _jv_ctx, Inputbox ti)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ti.h);
        _jv_r = sloth_api_call("sloth_r2d_inputbox_cursor_right", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_inputbox_cursor_home(void* _jv_ctx, Inputbox ti)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ti.h);
        _jv_r = sloth_api_call("sloth_r2d_inputbox_cursor_home", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_inputbox_cursor_end(void* _jv_ctx, Inputbox ti)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ti.h);
        _jv_r = sloth_api_call("sloth_r2d_inputbox_cursor_end", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_inputbox_select_left(void* _jv_ctx, Inputbox ti)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ti.h);
        _jv_r = sloth_api_call("sloth_r2d_inputbox_select_left", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_inputbox_select_right(void* _jv_ctx, Inputbox ti)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ti.h);
        _jv_r = sloth_api_call("sloth_r2d_inputbox_select_right", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_inputbox_select_home(void* _jv_ctx, Inputbox ti)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ti.h);
        _jv_r = sloth_api_call("sloth_r2d_inputbox_select_home", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_inputbox_select_end(void* _jv_ctx, Inputbox ti)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ti.h);
        _jv_r = sloth_api_call("sloth_r2d_inputbox_select_end", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_inputbox_select_all(void* _jv_ctx, Inputbox ti)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ti.h);
        _jv_r = sloth_api_call("sloth_r2d_inputbox_select_all", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_inputbox_paste(void* _jv_ctx, Inputbox ti)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ti.h);
        _jv_r = sloth_api_call("sloth_r2d_inputbox_paste", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_inputbox_copy(void* _jv_ctx, Inputbox ti)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ti.h);
        _jv_r = sloth_api_call("sloth_r2d_inputbox_copy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_inputbox_cut(void* _jv_ctx, Inputbox ti)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ti.h);
        _jv_r = sloth_api_call("sloth_r2d_inputbox_cut", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_sloth_r2d_inputbox_is_focused(void* _jv_ctx, Inputbox ti)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ti.h);
        _jv_r = sloth_api_call("sloth_r2d_inputbox_is_focused", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_sloth_r2d_inputbox_process_event(void* _jv_ctx, Inputbox ti, SdlEvent event)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ti.h);
        _jv_args[1] = sloth_v_handle(event.h);
        _jv_r = sloth_api_call("sloth_r2d_inputbox_process_event", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static Slider shim_sloth_r2d_slider_create(void* _jv_ctx, R2dRenderer r2d, float fx, float fy, float fw, float fh, float min, float max, float initial)
{
        sloth_value_t _jv_args[8];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        Slider _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r2d.h);
        _jv_args[1] = sloth_v_f64(fx);
        _jv_args[2] = sloth_v_f64(fy);
        _jv_args[3] = sloth_v_f64(fw);
        _jv_args[4] = sloth_v_f64(fh);
        _jv_args[5] = sloth_v_f64(min);
        _jv_args[6] = sloth_v_f64(max);
        _jv_args[7] = sloth_v_f64(initial);
        _jv_r = sloth_api_call("sloth_r2d_slider_create", _jv_args, 8, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_r2d_slider_destroy(void* _jv_ctx, Slider s)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(s.h);
        _jv_r = sloth_api_call("sloth_r2d_slider_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_slider_set_value(void* _jv_ctx, Slider s, float v)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(s.h);
        _jv_args[1] = sloth_v_f64(v);
        _jv_r = sloth_api_call("sloth_r2d_slider_set_value", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static float shim_sloth_r2d_slider_get_value(void* _jv_ctx, Slider s)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(s.h);
        _jv_r = sloth_api_call("sloth_r2d_slider_get_value", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static void shim_sloth_r2d_slider_set_colors(void* _jv_ctx, Slider s, uint8_t track_r, uint8_t track_g, uint8_t track_b, uint8_t track_a, uint8_t fill_r, uint8_t fill_g, uint8_t fill_b, uint8_t fill_a, uint8_t thumb_r, uint8_t thumb_g, uint8_t thumb_b, uint8_t thumb_a, uint8_t thumb_hover_r, uint8_t thumb_hover_g, uint8_t thumb_hover_b, uint8_t thumb_hover_a)
{
        sloth_value_t _jv_args[17];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(s.h);
        _jv_args[1] = sloth_v_u32(track_r);
        _jv_args[2] = sloth_v_u32(track_g);
        _jv_args[3] = sloth_v_u32(track_b);
        _jv_args[4] = sloth_v_u32(track_a);
        _jv_args[5] = sloth_v_u32(fill_r);
        _jv_args[6] = sloth_v_u32(fill_g);
        _jv_args[7] = sloth_v_u32(fill_b);
        _jv_args[8] = sloth_v_u32(fill_a);
        _jv_args[9] = sloth_v_u32(thumb_r);
        _jv_args[10] = sloth_v_u32(thumb_g);
        _jv_args[11] = sloth_v_u32(thumb_b);
        _jv_args[12] = sloth_v_u32(thumb_a);
        _jv_args[13] = sloth_v_u32(thumb_hover_r);
        _jv_args[14] = sloth_v_u32(thumb_hover_g);
        _jv_args[15] = sloth_v_u32(thumb_hover_b);
        _jv_args[16] = sloth_v_u32(thumb_hover_a);
        _jv_r = sloth_api_call("sloth_r2d_slider_set_colors", _jv_args, 17, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_slider_set_rect(void* _jv_ctx, Slider s, float x, float y, float w, float h)
{
        sloth_value_t _jv_args[5];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(s.h);
        _jv_args[1] = sloth_v_f64(x);
        _jv_args[2] = sloth_v_f64(y);
        _jv_args[3] = sloth_v_f64(w);
        _jv_args[4] = sloth_v_f64(h);
        _jv_r = sloth_api_call("sloth_r2d_slider_set_rect", _jv_args, 5, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_slider_set_range(void* _jv_ctx, Slider s, float min, float max)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(s.h);
        _jv_args[1] = sloth_v_f64(min);
        _jv_args[2] = sloth_v_f64(max);
        _jv_r = sloth_api_call("sloth_r2d_slider_set_range", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_slider_draw(void* _jv_ctx, Slider s)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(s.h);
        _jv_r = sloth_api_call("sloth_r2d_slider_draw", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_sloth_r2d_slider_is_pressed(void* _jv_ctx, Slider s, float x, float y)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(s.h);
        _jv_args[1] = sloth_v_f64(x);
        _jv_args[2] = sloth_v_f64(y);
        _jv_r = sloth_api_call("sloth_r2d_slider_is_pressed", _jv_args, 3, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_sloth_r2d_slider_set_pressed(void* _jv_ctx, Slider s, bool v)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(s.h);
        _jv_args[1] = sloth_v_bool(v);
        _jv_r = sloth_api_call("sloth_r2d_slider_set_pressed", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_slider_drag_move(void* _jv_ctx, Slider s, float x, float y)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(s.h);
        _jv_args[1] = sloth_v_f64(x);
        _jv_args[2] = sloth_v_f64(y);
        _jv_r = sloth_api_call("sloth_r2d_slider_drag_move", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_sloth_r2d_slider_is_hovered(void* _jv_ctx, Slider s, float x, float y)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(s.h);
        _jv_args[1] = sloth_v_f64(x);
        _jv_args[2] = sloth_v_f64(y);
        _jv_r = sloth_api_call("sloth_r2d_slider_is_hovered", _jv_args, 3, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_sloth_r2d_slider_set_hovered(void* _jv_ctx, Slider s, bool v)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(s.h);
        _jv_args[1] = sloth_v_bool(v);
        _jv_r = sloth_api_call("sloth_r2d_slider_set_hovered", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_slider_process_event(void* _jv_ctx, Slider s, SdlEvent event)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(s.h);
        _jv_args[1] = sloth_v_handle(event.h);
        _jv_r = sloth_api_call("sloth_r2d_slider_process_event", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static Popup shim_sloth_r2d_popup_create(void* _jv_ctx, R2dRenderer r2d, float fw, float fh)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        Popup _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r2d.h);
        _jv_args[1] = sloth_v_f64(fw);
        _jv_args[2] = sloth_v_f64(fh);
        _jv_r = sloth_api_call("sloth_r2d_popup_create", _jv_args, 3, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_r2d_popup_destroy(void* _jv_ctx, Popup p)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(p.h);
        _jv_r = sloth_api_call("sloth_r2d_popup_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_popup_set_title(void* _jv_ctx, Popup p, const char* text)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(p.h);
        _jv_args[1] = sloth_v_str(text);
        _jv_r = sloth_api_call("sloth_r2d_popup_set_title", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_popup_set_content(void* _jv_ctx, Popup p, const char* text)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(p.h);
        _jv_args[1] = sloth_v_str(text);
        _jv_r = sloth_api_call("sloth_r2d_popup_set_content", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_popup_set_position(void* _jv_ctx, Popup p, float x, float y)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(p.h);
        _jv_args[1] = sloth_v_f64(x);
        _jv_args[2] = sloth_v_f64(y);
        _jv_r = sloth_api_call("sloth_r2d_popup_set_position", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_popup_set_visible(void* _jv_ctx, Popup p, bool v)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(p.h);
        _jv_args[1] = sloth_v_bool(v);
        _jv_r = sloth_api_call("sloth_r2d_popup_set_visible", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_popup_set_closeable(void* _jv_ctx, Popup p, bool v)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(p.h);
        _jv_args[1] = sloth_v_bool(v);
        _jv_r = sloth_api_call("sloth_r2d_popup_set_closeable", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_popup_draw(void* _jv_ctx, Popup p, Font title_font, Font content_font)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(p.h);
        _jv_args[1] = sloth_v_handle(title_font.h);
        _jv_args[2] = sloth_v_handle(content_font.h);
        _jv_r = sloth_api_call("sloth_r2d_popup_draw", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_sloth_r2d_popup_is_close_clicked(void* _jv_ctx, Popup p, float mx, float my)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(p.h);
        _jv_args[1] = sloth_v_f64(mx);
        _jv_args[2] = sloth_v_f64(my);
        _jv_r = sloth_api_call("sloth_r2d_popup_is_close_clicked", _jv_args, 3, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_sloth_r2d_popup_is_title_clicked(void* _jv_ctx, Popup p, float mx, float my)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(p.h);
        _jv_args[1] = sloth_v_f64(mx);
        _jv_args[2] = sloth_v_f64(my);
        _jv_r = sloth_api_call("sloth_r2d_popup_is_title_clicked", _jv_args, 3, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_sloth_r2d_popup_drag_move(void* _jv_ctx, Popup p, float mx, float my)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(p.h);
        _jv_args[1] = sloth_v_f64(mx);
        _jv_args[2] = sloth_v_f64(my);
        _jv_r = sloth_api_call("sloth_r2d_popup_drag_move", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_sloth_r2d_popup_is_inside(void* _jv_ctx, Popup p, float mx, float my)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(p.h);
        _jv_args[1] = sloth_v_f64(mx);
        _jv_args[2] = sloth_v_f64(my);
        _jv_r = sloth_api_call("sloth_r2d_popup_is_inside", _jv_args, 3, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_sloth_r2d_popup_process_event(void* _jv_ctx, Popup p, SdlEvent event)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(p.h);
        _jv_args[1] = sloth_v_handle(event.h);
        _jv_r = sloth_api_call("sloth_r2d_popup_process_event", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static Tooltip shim_sloth_r2d_tooltip_create(void* _jv_ctx, R2dRenderer r2d, const char* text)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        Tooltip _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r2d.h);
        _jv_args[1] = sloth_v_str(text);
        _jv_r = sloth_api_call("sloth_r2d_tooltip_create", _jv_args, 2, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_r2d_tooltip_destroy(void* _jv_ctx, Tooltip t)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(t.h);
        _jv_r = sloth_api_call("sloth_r2d_tooltip_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_tooltip_set_text(void* _jv_ctx, Tooltip t, const char* text)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(t.h);
        _jv_args[1] = sloth_v_str(text);
        _jv_r = sloth_api_call("sloth_r2d_tooltip_set_text", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_tooltip_set_position(void* _jv_ctx, Tooltip t, float x, float y)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(t.h);
        _jv_args[1] = sloth_v_f64(x);
        _jv_args[2] = sloth_v_f64(y);
        _jv_r = sloth_api_call("sloth_r2d_tooltip_set_position", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_tooltip_set_visible(void* _jv_ctx, Tooltip t, bool v)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(t.h);
        _jv_args[1] = sloth_v_bool(v);
        _jv_r = sloth_api_call("sloth_r2d_tooltip_set_visible", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_tooltip_draw(void* _jv_ctx, Tooltip t, Font font)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(t.h);
        _jv_args[1] = sloth_v_handle(font.h);
        _jv_r = sloth_api_call("sloth_r2d_tooltip_draw", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_tooltip_process_event(void* _jv_ctx, Tooltip t, SdlEvent event)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(t.h);
        _jv_args[1] = sloth_v_handle(event.h);
        _jv_r = sloth_api_call("sloth_r2d_tooltip_process_event", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_process_widget_event(void* _jv_ctx, SlothRaw widget, SdlEvent event)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(widget.h);
        _jv_args[1] = sloth_v_handle(event.h);
        _jv_r = sloth_api_call("sloth_r2d_process_widget_event", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static UiCtx shim_sloth_r2d_ctx_create(void* _jv_ctx, R2dRenderer r2d, Font font)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        UiCtx _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r2d.h);
        _jv_args[1] = sloth_v_handle(font.h);
        _jv_r = sloth_api_call("sloth_r2d_ctx_create", _jv_args, 2, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_r2d_ctx_destroy(void* _jv_ctx, UiCtx ctx)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ctx.h);
        _jv_r = sloth_api_call("sloth_r2d_ctx_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_im_begin(void* _jv_ctx, UiCtx ctx)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ctx.h);
        _jv_r = sloth_api_call("sloth_r2d_im_begin", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_im_end(void* _jv_ctx, UiCtx ctx)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ctx.h);
        _jv_r = sloth_api_call("sloth_r2d_im_end", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_input_motion(void* _jv_ctx, UiCtx ctx, float win_x, float win_y)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ctx.h);
        _jv_args[1] = sloth_v_f64(win_x);
        _jv_args[2] = sloth_v_f64(win_y);
        _jv_r = sloth_api_call("sloth_r2d_input_motion", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_input_down(void* _jv_ctx, UiCtx ctx, int button)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ctx.h);
        _jv_args[1] = sloth_v_i32(button);
        _jv_r = sloth_api_call("sloth_r2d_input_down", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_input_up(void* _jv_ctx, UiCtx ctx, int button)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ctx.h);
        _jv_args[1] = sloth_v_i32(button);
        _jv_r = sloth_api_call("sloth_r2d_input_up", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_input_wheel(void* _jv_ctx, UiCtx ctx, float dy)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ctx.h);
        _jv_args[1] = sloth_v_f64(dy);
        _jv_r = sloth_api_call("sloth_r2d_input_wheel", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_input_key(void* _jv_ctx, UiCtx ctx, bool shift, bool ctrl)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ctx.h);
        _jv_args[1] = sloth_v_bool(shift);
        _jv_args[2] = sloth_v_bool(ctrl);
        _jv_r = sloth_api_call("sloth_r2d_input_key", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_sloth_r2d_is_down(void* _jv_ctx, UiCtx ctx)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ctx.h);
        _jv_r = sloth_api_call("sloth_r2d_is_down", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_sloth_r2d_is_pressed(void* _jv_ctx, UiCtx ctx)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ctx.h);
        _jv_r = sloth_api_call("sloth_r2d_is_pressed", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_sloth_r2d_is_released(void* _jv_ctx, UiCtx ctx)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ctx.h);
        _jv_r = sloth_api_call("sloth_r2d_is_released", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static float shim_sloth_r2d_take_wheel(void* _jv_ctx, UiCtx ctx)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ctx.h);
        _jv_r = sloth_api_call("sloth_r2d_take_wheel", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static bool shim_sloth_r2d_is_shift(void* _jv_ctx, UiCtx ctx)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ctx.h);
        _jv_r = sloth_api_call("sloth_r2d_is_shift", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_sloth_r2d_is_ctrl(void* _jv_ctx, UiCtx ctx)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ctx.h);
        _jv_r = sloth_api_call("sloth_r2d_is_ctrl", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_sloth_r2d_push_clip(void* _jv_ctx, UiCtx ctx, float rect_x, float rect_y, float rect_w, float rect_h)
{
        sloth_value_t _jv_args[5];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ctx.h);
        _jv_args[1] = sloth_v_f64(rect_x);
        _jv_args[2] = sloth_v_f64(rect_y);
        _jv_args[3] = sloth_v_f64(rect_w);
        _jv_args[4] = sloth_v_f64(rect_h);
        _jv_r = sloth_api_call("sloth_r2d_push_clip", _jv_args, 5, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_pop_clip(void* _jv_ctx, UiCtx ctx)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ctx.h);
        _jv_r = sloth_api_call("sloth_r2d_pop_clip", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_reset_clip(void* _jv_ctx, UiCtx ctx)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ctx.h);
        _jv_r = sloth_api_call("sloth_r2d_reset_clip", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_sloth_r2d_hit(void* _jv_ctx, UiCtx ctx, float rect_x, float rect_y, float rect_w, float rect_h)
{
        sloth_value_t _jv_args[5];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ctx.h);
        _jv_args[1] = sloth_v_f64(rect_x);
        _jv_args[2] = sloth_v_f64(rect_y);
        _jv_args[3] = sloth_v_f64(rect_w);
        _jv_args[4] = sloth_v_f64(rect_h);
        _jv_r = sloth_api_call("sloth_r2d_hit", _jv_args, 5, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_sloth_r2d_fill_rect(void* _jv_ctx, UiCtx ctx, float r_x, float r_y, float r_w, float r_h, uint8_t c_r, uint8_t c_g, uint8_t c_b, uint8_t c_a)
{
        sloth_value_t _jv_args[9];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ctx.h);
        _jv_args[1] = sloth_v_f64(r_x);
        _jv_args[2] = sloth_v_f64(r_y);
        _jv_args[3] = sloth_v_f64(r_w);
        _jv_args[4] = sloth_v_f64(r_h);
        _jv_args[5] = sloth_v_u32(c_r);
        _jv_args[6] = sloth_v_u32(c_g);
        _jv_args[7] = sloth_v_u32(c_b);
        _jv_args[8] = sloth_v_u32(c_a);
        _jv_r = sloth_api_call("sloth_r2d_fill_rect", _jv_args, 9, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_stroke_rect(void* _jv_ctx, UiCtx ctx, float r_x, float r_y, float r_w, float r_h, uint8_t c_r, uint8_t c_g, uint8_t c_b, uint8_t c_a)
{
        sloth_value_t _jv_args[9];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ctx.h);
        _jv_args[1] = sloth_v_f64(r_x);
        _jv_args[2] = sloth_v_f64(r_y);
        _jv_args[3] = sloth_v_f64(r_w);
        _jv_args[4] = sloth_v_f64(r_h);
        _jv_args[5] = sloth_v_u32(c_r);
        _jv_args[6] = sloth_v_u32(c_g);
        _jv_args[7] = sloth_v_u32(c_b);
        _jv_args[8] = sloth_v_u32(c_a);
        _jv_r = sloth_api_call("sloth_r2d_stroke_rect", _jv_args, 9, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_line(void* _jv_ctx, UiCtx ctx, float x1, float y1, float x2, float y2, uint8_t c_r, uint8_t c_g, uint8_t c_b, uint8_t c_a)
{
        sloth_value_t _jv_args[9];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ctx.h);
        _jv_args[1] = sloth_v_f64(x1);
        _jv_args[2] = sloth_v_f64(y1);
        _jv_args[3] = sloth_v_f64(x2);
        _jv_args[4] = sloth_v_f64(y2);
        _jv_args[5] = sloth_v_u32(c_r);
        _jv_args[6] = sloth_v_u32(c_g);
        _jv_args[7] = sloth_v_u32(c_b);
        _jv_args[8] = sloth_v_u32(c_a);
        _jv_r = sloth_api_call("sloth_r2d_line", _jv_args, 9, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_sloth_r2d_text(void* _jv_ctx, UiCtx ctx, float x, float y, const char* s, uint8_t c_r, uint8_t c_g, uint8_t c_b, uint8_t c_a)
{
        sloth_value_t _jv_args[8];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ctx.h);
        _jv_args[1] = sloth_v_f64(x);
        _jv_args[2] = sloth_v_f64(y);
        _jv_args[3] = sloth_v_str(s);
        _jv_args[4] = sloth_v_u32(c_r);
        _jv_args[5] = sloth_v_u32(c_g);
        _jv_args[6] = sloth_v_u32(c_b);
        _jv_args[7] = sloth_v_u32(c_a);
        _jv_r = sloth_api_call("sloth_r2d_text", _jv_args, 8, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_sloth_r2d_text_centered(void* _jv_ctx, UiCtx ctx, float r_x, float r_y, float r_w, float r_h, const char* s, uint8_t c_r, uint8_t c_g, uint8_t c_b, uint8_t c_a)
{
        sloth_value_t _jv_args[10];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ctx.h);
        _jv_args[1] = sloth_v_f64(r_x);
        _jv_args[2] = sloth_v_f64(r_y);
        _jv_args[3] = sloth_v_f64(r_w);
        _jv_args[4] = sloth_v_f64(r_h);
        _jv_args[5] = sloth_v_str(s);
        _jv_args[6] = sloth_v_u32(c_r);
        _jv_args[7] = sloth_v_u32(c_g);
        _jv_args[8] = sloth_v_u32(c_b);
        _jv_args[9] = sloth_v_u32(c_a);
        _jv_r = sloth_api_call("sloth_r2d_text_centered", _jv_args, 10, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static void shim_sloth_r2d_panel_begin(void* _jv_ctx, UiCtx ctx, float r_x, float r_y, float r_w, float r_h, const char* title)
{
        sloth_value_t _jv_args[6];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ctx.h);
        _jv_args[1] = sloth_v_f64(r_x);
        _jv_args[2] = sloth_v_f64(r_y);
        _jv_args[3] = sloth_v_f64(r_w);
        _jv_args[4] = sloth_v_f64(r_h);
        _jv_args[5] = sloth_v_str(title);
        _jv_r = sloth_api_call("sloth_r2d_panel_begin", _jv_args, 6, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_panel_end(void* _jv_ctx, UiCtx ctx)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ctx.h);
        _jv_r = sloth_api_call("sloth_r2d_panel_end", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_panel_frame(void* _jv_ctx, UiCtx ctx, float r_x, float r_y, float r_w, float r_h)
{
        sloth_value_t _jv_args[5];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ctx.h);
        _jv_args[1] = sloth_v_f64(r_x);
        _jv_args[2] = sloth_v_f64(r_y);
        _jv_args[3] = sloth_v_f64(r_w);
        _jv_args[4] = sloth_v_f64(r_h);
        _jv_r = sloth_api_call("sloth_r2d_panel_frame", _jv_args, 5, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static float shim_sloth_r2d_scroll_begin(void* _jv_ctx, UiCtx ctx, int id, float view_x, float view_y, float view_w, float view_h, float content_h)
{
        sloth_value_t _jv_args[7];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ctx.h);
        _jv_args[1] = sloth_v_i32(id);
        _jv_args[2] = sloth_v_f64(view_x);
        _jv_args[3] = sloth_v_f64(view_y);
        _jv_args[4] = sloth_v_f64(view_w);
        _jv_args[5] = sloth_v_f64(view_h);
        _jv_args[6] = sloth_v_f64(content_h);
        _jv_r = sloth_api_call("sloth_r2d_scroll_begin", _jv_args, 7, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static void shim_sloth_r2d_scroll_end(void* _jv_ctx, UiCtx ctx)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ctx.h);
        _jv_r = sloth_api_call("sloth_r2d_scroll_end", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_scrollbar(void* _jv_ctx, UiCtx ctx, float view_x, float view_y, float view_w, float view_h, float content_h, float off)
{
        sloth_value_t _jv_args[7];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ctx.h);
        _jv_args[1] = sloth_v_f64(view_x);
        _jv_args[2] = sloth_v_f64(view_y);
        _jv_args[3] = sloth_v_f64(view_w);
        _jv_args[4] = sloth_v_f64(view_h);
        _jv_args[5] = sloth_v_f64(content_h);
        _jv_args[6] = sloth_v_f64(off);
        _jv_r = sloth_api_call("sloth_r2d_scrollbar", _jv_args, 7, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_scroll_set_offset(void* _jv_ctx, UiCtx ctx, int id, float off, float content_h, float view_h)
{
        sloth_value_t _jv_args[5];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ctx.h);
        _jv_args[1] = sloth_v_i32(id);
        _jv_args[2] = sloth_v_f64(off);
        _jv_args[3] = sloth_v_f64(content_h);
        _jv_args[4] = sloth_v_f64(view_h);
        _jv_r = sloth_api_call("sloth_r2d_scroll_set_offset", _jv_args, 5, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_sloth_r2d_button(void* _jv_ctx, UiCtx ctx, int id, float r_x, float r_y, float r_w, float r_h, const char* text)
{
        sloth_value_t _jv_args[7];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ctx.h);
        _jv_args[1] = sloth_v_i32(id);
        _jv_args[2] = sloth_v_f64(r_x);
        _jv_args[3] = sloth_v_f64(r_y);
        _jv_args[4] = sloth_v_f64(r_w);
        _jv_args[5] = sloth_v_f64(r_h);
        _jv_args[6] = sloth_v_str(text);
        _jv_r = sloth_api_call("sloth_r2d_button", _jv_args, 7, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static Tilemap shim_sloth_scene_tilemap_load_file_json(void* _jv_ctx, const char* filename)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        Tilemap _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_str(filename);
        _jv_r = sloth_api_call("sloth_scene_tilemap_load_file_json", _jv_args, 1, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_scene_tilemap_destroy(void* _jv_ctx, Tilemap tm)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(tm.h);
        _jv_r = sloth_api_call("sloth_scene_tilemap_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_sloth_scene_tilemap_get_width(void* _jv_ctx, Tilemap tm)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(tm.h);
        _jv_r = sloth_api_call("sloth_scene_tilemap_get_width", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_sloth_scene_tilemap_get_height(void* _jv_ctx, Tilemap tm)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(tm.h);
        _jv_r = sloth_api_call("sloth_scene_tilemap_get_height", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_sloth_scene_tilemap_get_tilewidth(void* _jv_ctx, Tilemap tm)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(tm.h);
        _jv_r = sloth_api_call("sloth_scene_tilemap_get_tilewidth", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_sloth_scene_tilemap_get_tileheight(void* _jv_ctx, Tilemap tm)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(tm.h);
        _jv_r = sloth_api_call("sloth_scene_tilemap_get_tileheight", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_sloth_scene_tilemap_get_anim_tileid(void* _jv_ctx, Tilemap tm, int gid, uint32_t time_ms)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(tm.h);
        _jv_args[1] = sloth_v_i32(gid);
        _jv_args[2] = sloth_v_u32(time_ms);
        _jv_r = sloth_api_call("sloth_scene_tilemap_get_anim_tileid", _jv_args, 3, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static TilemapTileLayer shim_sloth_scene_tilemap_find_tile_layer(void* _jv_ctx, Tilemap tm, const char* name)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        TilemapTileLayer _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(tm.h);
        _jv_args[1] = sloth_v_str(name);
        _jv_r = sloth_api_call("sloth_scene_tilemap_find_tile_layer", _jv_args, 2, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static TilemapObjectLayer shim_sloth_scene_tilemap_find_object_layer(void* _jv_ctx, Tilemap tm, const char* name)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        TilemapObjectLayer _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(tm.h);
        _jv_args[1] = sloth_v_str(name);
        _jv_r = sloth_api_call("sloth_scene_tilemap_find_object_layer", _jv_args, 2, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static int shim_sloth_scene_tilemap_get_tile(void* _jv_ctx, TilemapTileLayer layer, int tx, int ty)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(layer.h);
        _jv_args[1] = sloth_v_i32(tx);
        _jv_args[2] = sloth_v_i32(ty);
        _jv_r = sloth_api_call("sloth_scene_tilemap_get_tile", _jv_args, 3, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static TilemapRender shim_sloth_scene_tilemap_render_create(void* _jv_ctx, R2dRenderer renderer, const char* asset_base_path, const char* remap_from, const char* remap_to)
{
        sloth_value_t _jv_args[4];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        TilemapRender _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(renderer.h);
        _jv_args[1] = sloth_v_str(asset_base_path);
        _jv_args[2] = sloth_v_str(remap_from);
        _jv_args[3] = sloth_v_str(remap_to);
        _jv_r = sloth_api_call("sloth_scene_tilemap_render_create", _jv_args, 4, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_scene_tilemap_render_all(void* _jv_ctx, TilemapRender r, Tilemap tm, float camera_x, float camera_y, uint32_t time_ms)
{
        sloth_value_t _jv_args[5];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_handle(tm.h);
        _jv_args[2] = sloth_v_f64(camera_x);
        _jv_args[3] = sloth_v_f64(camera_y);
        _jv_args[4] = sloth_v_u32(time_ms);
        _jv_r = sloth_api_call("sloth_scene_tilemap_render_all", _jv_args, 5, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_scene_tilemap_render_tiles(void* _jv_ctx, TilemapRender r, Tilemap tm, float camera_x, float camera_y, uint32_t time_ms)
{
        sloth_value_t _jv_args[5];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_handle(tm.h);
        _jv_args[2] = sloth_v_f64(camera_x);
        _jv_args[3] = sloth_v_f64(camera_y);
        _jv_args[4] = sloth_v_u32(time_ms);
        _jv_r = sloth_api_call("sloth_scene_tilemap_render_tiles", _jv_args, 5, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_scene_tilemap_render_set_tile_px(void* _jv_ctx, TilemapRender r, float px)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_f64(px);
        _jv_r = sloth_api_call("sloth_scene_tilemap_render_set_tile_px", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_sloth_scene_tilemap_render_layer(void* _jv_ctx, TilemapRender r, Tilemap tm, const char* layer_name, float camera_x, float camera_y, uint32_t time_ms)
{
        sloth_value_t _jv_args[6];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_args[1] = sloth_v_handle(tm.h);
        _jv_args[2] = sloth_v_str(layer_name);
        _jv_args[3] = sloth_v_f64(camera_x);
        _jv_args[4] = sloth_v_f64(camera_y);
        _jv_args[5] = sloth_v_u32(time_ms);
        _jv_r = sloth_api_call("sloth_scene_tilemap_render_layer", _jv_args, 6, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_sloth_scene_tilemap_render_destroy(void* _jv_ctx, TilemapRender r)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r.h);
        _jv_r = sloth_api_call("sloth_scene_tilemap_render_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static Kcpserver shim_sloth_net_kcpserver_create(void* _jv_ctx, const char* ip, int port)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        Kcpserver _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_str(ip);
        _jv_args[1] = sloth_v_i32(port);
        _jv_r = sloth_api_call("sloth_net_kcpserver_create", _jv_args, 2, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static int shim_sloth_net_kcpserver_destroy(void* _jv_ctx, Kcpserver ks)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ks.h);
        _jv_r = sloth_api_call("sloth_net_kcpserver_destroy", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static void shim_sloth_net_kcpserver_send(void* _jv_ctx, Kcpserver ks, int conv, const char* data, int len)
{
        sloth_value_t _jv_args[4];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ks.h);
        _jv_args[1] = sloth_v_i32(conv);
        _jv_args[2] = sloth_v_str(data);
        _jv_args[3] = sloth_v_i32(len);
        _jv_r = sloth_api_call("sloth_net_kcpserver_send", _jv_args, 4, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_net_kcpserver_broadcast(void* _jv_ctx, Kcpserver ks, const char* data, int len)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ks.h);
        _jv_args[1] = sloth_v_str(data);
        _jv_args[2] = sloth_v_i32(len);
        _jv_r = sloth_api_call("sloth_net_kcpserver_broadcast", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_net_kcpserver_offline(void* _jv_ctx, Kcpserver ks, int conv)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ks.h);
        _jv_args[1] = sloth_v_i32(conv);
        _jv_r = sloth_api_call("sloth_net_kcpserver_offline", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_net_kcpserver_update(void* _jv_ctx, Kcpserver ks)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ks.h);
        _jv_r = sloth_api_call("sloth_net_kcpserver_update", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_sloth_net_kcpserver_connection_count(void* _jv_ctx, Kcpserver ks)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ks.h);
        _jv_r = sloth_api_call("sloth_net_kcpserver_connection_count", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static bool shim_sloth_net_kcpserver_poll_message(void* _jv_ctx, Kcpserver ks, NetMessage msg)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ks.h);
        _jv_args[1] = sloth_v_handle(msg.h);
        _jv_r = sloth_api_call("sloth_net_kcpserver_poll_message", _jv_args, 2, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static Kcpclient shim_sloth_net_kcpclient_create(void* _jv_ctx, const char* ip, int port)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        Kcpclient _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_str(ip);
        _jv_args[1] = sloth_v_i32(port);
        _jv_r = sloth_api_call("sloth_net_kcpclient_create", _jv_args, 2, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_net_kcpclient_destroy(void* _jv_ctx, Kcpclient kc)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(kc.h);
        _jv_r = sloth_api_call("sloth_net_kcpclient_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_sloth_net_kcpclient_send(void* _jv_ctx, Kcpclient kc, const char* data, int len)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(kc.h);
        _jv_args[1] = sloth_v_str(data);
        _jv_args[2] = sloth_v_i32(len);
        _jv_r = sloth_api_call("sloth_net_kcpclient_send", _jv_args, 3, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static void shim_sloth_net_kcpclient_update(void* _jv_ctx, Kcpclient kc)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(kc.h);
        _jv_r = sloth_api_call("sloth_net_kcpclient_update", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_sloth_net_kcpclient_poll_message(void* _jv_ctx, Kcpclient kc, NetMessage msg)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(kc.h);
        _jv_args[1] = sloth_v_handle(msg.h);
        _jv_r = sloth_api_call("sloth_net_kcpclient_poll_message", _jv_args, 2, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static Tcpserver shim_sloth_net_tcpserver_create(void* _jv_ctx, const char* ip, int port)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        Tcpserver _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_str(ip);
        _jv_args[1] = sloth_v_i32(port);
        _jv_r = sloth_api_call("sloth_net_tcpserver_create", _jv_args, 2, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static int shim_sloth_net_tcpserver_destroy(void* _jv_ctx, Tcpserver tcpserver)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(tcpserver.h);
        _jv_r = sloth_api_call("sloth_net_tcpserver_destroy", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static void shim_sloth_net_tcpserver_send(void* _jv_ctx, Tcpserver tcpserver, int conv, const char* data, int len)
{
        sloth_value_t _jv_args[4];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(tcpserver.h);
        _jv_args[1] = sloth_v_i32(conv);
        _jv_args[2] = sloth_v_str(data);
        _jv_args[3] = sloth_v_i32(len);
        _jv_r = sloth_api_call("sloth_net_tcpserver_send", _jv_args, 4, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_net_tcpserver_broadcast(void* _jv_ctx, Tcpserver tcpserver, const char* data, int len)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(tcpserver.h);
        _jv_args[1] = sloth_v_str(data);
        _jv_args[2] = sloth_v_i32(len);
        _jv_r = sloth_api_call("sloth_net_tcpserver_broadcast", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_net_tcpserver_offline(void* _jv_ctx, Tcpserver tcpserver, int conv)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(tcpserver.h);
        _jv_args[1] = sloth_v_i32(conv);
        _jv_r = sloth_api_call("sloth_net_tcpserver_offline", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_net_tcpserver_update(void* _jv_ctx, Tcpserver tcpserver)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(tcpserver.h);
        _jv_r = sloth_api_call("sloth_net_tcpserver_update", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_sloth_net_tcpserver_connection_count(void* _jv_ctx, Tcpserver tcpserver)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(tcpserver.h);
        _jv_r = sloth_api_call("sloth_net_tcpserver_connection_count", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static bool shim_sloth_net_tcpserver_poll_message(void* _jv_ctx, Tcpserver tcpserver, NetMessage msg)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(tcpserver.h);
        _jv_args[1] = sloth_v_handle(msg.h);
        _jv_r = sloth_api_call("sloth_net_tcpserver_poll_message", _jv_args, 2, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static Tcpclient shim_sloth_net_tcpclient_create(void* _jv_ctx, const char* ip, int port)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        Tcpclient _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_str(ip);
        _jv_args[1] = sloth_v_i32(port);
        _jv_r = sloth_api_call("sloth_net_tcpclient_create", _jv_args, 2, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_net_tcpclient_destroy(void* _jv_ctx, Tcpclient tcpclient)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(tcpclient.h);
        _jv_r = sloth_api_call("sloth_net_tcpclient_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_sloth_net_tcpclient_send(void* _jv_ctx, Tcpclient tcpclient, const char* data, int len)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(tcpclient.h);
        _jv_args[1] = sloth_v_str(data);
        _jv_args[2] = sloth_v_i32(len);
        _jv_r = sloth_api_call("sloth_net_tcpclient_send", _jv_args, 3, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static void shim_sloth_net_tcpclient_update(void* _jv_ctx, Tcpclient tcpclient)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(tcpclient.h);
        _jv_r = sloth_api_call("sloth_net_tcpclient_update", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_sloth_net_tcpclient_poll_message(void* _jv_ctx, Tcpclient tcpclient, NetMessage msg)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(tcpclient.h);
        _jv_args[1] = sloth_v_handle(msg.h);
        _jv_r = sloth_api_call("sloth_net_tcpclient_poll_message", _jv_args, 2, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static Wsnetserver shim_sloth_net_wsnetserver_create(void* _jv_ctx, const char* ip, int port)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        Wsnetserver _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_str(ip);
        _jv_args[1] = sloth_v_i32(port);
        _jv_r = sloth_api_call("sloth_net_wsnetserver_create", _jv_args, 2, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static int shim_sloth_net_wsnetserver_destroy(void* _jv_ctx, Wsnetserver ws)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ws.h);
        _jv_r = sloth_api_call("sloth_net_wsnetserver_destroy", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static void shim_sloth_net_wsnetserver_send(void* _jv_ctx, Wsnetserver ws, int conv, const char* data, int len)
{
        sloth_value_t _jv_args[4];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ws.h);
        _jv_args[1] = sloth_v_i32(conv);
        _jv_args[2] = sloth_v_str(data);
        _jv_args[3] = sloth_v_i32(len);
        _jv_r = sloth_api_call("sloth_net_wsnetserver_send", _jv_args, 4, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_net_wsnetserver_broadcast(void* _jv_ctx, Wsnetserver ws, const char* data, int len)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ws.h);
        _jv_args[1] = sloth_v_str(data);
        _jv_args[2] = sloth_v_i32(len);
        _jv_r = sloth_api_call("sloth_net_wsnetserver_broadcast", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_net_wsnetserver_offline(void* _jv_ctx, Wsnetserver ws, int conv)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ws.h);
        _jv_args[1] = sloth_v_i32(conv);
        _jv_r = sloth_api_call("sloth_net_wsnetserver_offline", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_net_wsnetserver_update(void* _jv_ctx, Wsnetserver ws)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ws.h);
        _jv_r = sloth_api_call("sloth_net_wsnetserver_update", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_sloth_net_wsnetserver_connection_count(void* _jv_ctx, Wsnetserver ws)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ws.h);
        _jv_r = sloth_api_call("sloth_net_wsnetserver_connection_count", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static bool shim_sloth_net_wsnetserver_poll_message(void* _jv_ctx, Wsnetserver ws, NetMessage msg)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ws.h);
        _jv_args[1] = sloth_v_handle(msg.h);
        _jv_r = sloth_api_call("sloth_net_wsnetserver_poll_message", _jv_args, 2, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static Wsnetclient shim_sloth_net_wsnetclient_create(void* _jv_ctx, const char* url)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        Wsnetclient _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_str(url);
        _jv_r = sloth_api_call("sloth_net_wsnetclient_create", _jv_args, 1, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_net_wsnetclient_destroy(void* _jv_ctx, Wsnetclient wc)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(wc.h);
        _jv_r = sloth_api_call("sloth_net_wsnetclient_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_sloth_net_wsnetclient_send(void* _jv_ctx, Wsnetclient wc, const char* data, int len)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(wc.h);
        _jv_args[1] = sloth_v_str(data);
        _jv_args[2] = sloth_v_i32(len);
        _jv_r = sloth_api_call("sloth_net_wsnetclient_send", _jv_args, 3, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static void shim_sloth_net_wsnetclient_update(void* _jv_ctx, Wsnetclient wc)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(wc.h);
        _jv_r = sloth_api_call("sloth_net_wsnetclient_update", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_sloth_net_wsnetclient_poll_message(void* _jv_ctx, Wsnetclient wc, NetMessage msg)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(wc.h);
        _jv_args[1] = sloth_v_handle(msg.h);
        _jv_r = sloth_api_call("sloth_net_wsnetclient_poll_message", _jv_args, 2, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static Netclient shim_sloth_net_netclient_create(void* _jv_ctx, int type, const char* host, int port)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        Netclient _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_i32(type);
        _jv_args[1] = sloth_v_str(host);
        _jv_args[2] = sloth_v_i32(port);
        _jv_r = sloth_api_call("sloth_net_netclient_create", _jv_args, 3, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_net_netclient_destroy(void* _jv_ctx, Netclient nc)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(nc.h);
        _jv_r = sloth_api_call("sloth_net_netclient_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_sloth_net_netclient_send(void* _jv_ctx, Netclient nc, const char* data, int len)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(nc.h);
        _jv_args[1] = sloth_v_str(data);
        _jv_args[2] = sloth_v_i32(len);
        _jv_r = sloth_api_call("sloth_net_netclient_send", _jv_args, 3, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static void shim_sloth_net_netclient_update(void* _jv_ctx, Netclient nc)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(nc.h);
        _jv_r = sloth_api_call("sloth_net_netclient_update", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_sloth_net_netclient_poll_message(void* _jv_ctx, Netclient nc, NetMessage msg)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(nc.h);
        _jv_args[1] = sloth_v_handle(msg.h);
        _jv_r = sloth_api_call("sloth_net_netclient_poll_message", _jv_args, 2, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static int32_t shim_sloth_net_netclient_get_type(void* _jv_ctx, Netclient nc)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(nc.h);
        _jv_r = sloth_api_call("sloth_net_netclient_get_type", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int32_t)0;
        return (sloth_net_client_type) _jv_r.as.i32;
}

static Netserver shim_sloth_net_netserver_create(void* _jv_ctx, int type, const char* ip, int port)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        Netserver _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_i32(type);
        _jv_args[1] = sloth_v_str(ip);
        _jv_args[2] = sloth_v_i32(port);
        _jv_r = sloth_api_call("sloth_net_netserver_create", _jv_args, 3, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_net_netserver_destroy(void* _jv_ctx, Netserver ns)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ns.h);
        _jv_r = sloth_api_call("sloth_net_netserver_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_net_netserver_send(void* _jv_ctx, Netserver ns, int conv, const char* data, int len)
{
        sloth_value_t _jv_args[4];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ns.h);
        _jv_args[1] = sloth_v_i32(conv);
        _jv_args[2] = sloth_v_str(data);
        _jv_args[3] = sloth_v_i32(len);
        _jv_r = sloth_api_call("sloth_net_netserver_send", _jv_args, 4, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_net_netserver_broadcast(void* _jv_ctx, Netserver ns, const char* data, int len)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ns.h);
        _jv_args[1] = sloth_v_str(data);
        _jv_args[2] = sloth_v_i32(len);
        _jv_r = sloth_api_call("sloth_net_netserver_broadcast", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_net_netserver_offline(void* _jv_ctx, Netserver ns, int conv)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ns.h);
        _jv_args[1] = sloth_v_i32(conv);
        _jv_r = sloth_api_call("sloth_net_netserver_offline", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_net_netserver_update(void* _jv_ctx, Netserver ns)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ns.h);
        _jv_r = sloth_api_call("sloth_net_netserver_update", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_sloth_net_netserver_connection_count(void* _jv_ctx, Netserver ns)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ns.h);
        _jv_r = sloth_api_call("sloth_net_netserver_connection_count", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static bool shim_sloth_net_netserver_poll_message(void* _jv_ctx, Netserver ns, NetMessage msg)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ns.h);
        _jv_args[1] = sloth_v_handle(msg.h);
        _jv_r = sloth_api_call("sloth_net_netserver_poll_message", _jv_args, 2, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static int32_t shim_sloth_net_netserver_get_type(void* _jv_ctx, Netserver ns)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ns.h);
        _jv_r = sloth_api_call("sloth_net_netserver_get_type", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int32_t)0;
        return (sloth_net_server_type) _jv_r.as.i32;
}

static void shim_sloth_net_netmessage_free_data(void* _jv_ctx, NetMessage msg)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(msg.h);
        _jv_r = sloth_api_call("sloth_net_netmessage_free_data", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static SceneNode shim_sloth_scene_node_create(void* _jv_ctx)
{
        sloth_value_t* _jv_args = NULL;
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        SceneNode _jv_out;
        (void)_jv_ctx;
        _jv_r = sloth_api_call("sloth_scene_node_create", _jv_args, 0, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_scene_node_destroy(void* _jv_ctx, SceneNode node)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(node.h);
        _jv_r = sloth_api_call("sloth_scene_node_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_scene_node_add_child(void* _jv_ctx, SceneNode parent, SceneNode child)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(parent.h);
        _jv_args[1] = sloth_v_handle(child.h);
        _jv_r = sloth_api_call("sloth_scene_node_add_child", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_scene_node_remove_child(void* _jv_ctx, SceneNode parent, SceneNode child)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(parent.h);
        _jv_args[1] = sloth_v_handle(child.h);
        _jv_r = sloth_api_call("sloth_scene_node_remove_child", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static SceneNode shim_sloth_scene_node_get_parent(void* _jv_ctx, SceneNode node)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        SceneNode _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(node.h);
        _jv_r = sloth_api_call("sloth_scene_node_get_parent", _jv_args, 1, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static SceneNode shim_sloth_scene_node_get_first_child(void* _jv_ctx, SceneNode node)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        SceneNode _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(node.h);
        _jv_r = sloth_api_call("sloth_scene_node_get_first_child", _jv_args, 1, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static SceneNode shim_sloth_scene_node_get_next_sibling(void* _jv_ctx, SceneNode node)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        SceneNode _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(node.h);
        _jv_r = sloth_api_call("sloth_scene_node_get_next_sibling", _jv_args, 1, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static int shim_sloth_scene_node_get_child_count(void* _jv_ctx, SceneNode node)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(node.h);
        _jv_r = sloth_api_call("sloth_scene_node_get_child_count", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static void shim_sloth_scene_node_set_position(void* _jv_ctx, SceneNode node, float x, float y)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(node.h);
        _jv_args[1] = sloth_v_f64(x);
        _jv_args[2] = sloth_v_f64(y);
        _jv_r = sloth_api_call("sloth_scene_node_set_position", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_scene_node_set_world_position(void* _jv_ctx, SceneNode node, float x, float y)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(node.h);
        _jv_args[1] = sloth_v_f64(x);
        _jv_args[2] = sloth_v_f64(y);
        _jv_r = sloth_api_call("sloth_scene_node_set_world_position", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_scene_node_set_rotation(void* _jv_ctx, SceneNode node, float radians)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(node.h);
        _jv_args[1] = sloth_v_f64(radians);
        _jv_r = sloth_api_call("sloth_scene_node_set_rotation", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static float shim_sloth_scene_node_get_rotation(void* _jv_ctx, SceneNode node)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(node.h);
        _jv_r = sloth_api_call("sloth_scene_node_get_rotation", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static void shim_sloth_scene_node_set_scale(void* _jv_ctx, SceneNode node, float scale_x, float scale_y)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(node.h);
        _jv_args[1] = sloth_v_f64(scale_x);
        _jv_args[2] = sloth_v_f64(scale_y);
        _jv_r = sloth_api_call("sloth_scene_node_set_scale", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_scene_node_set_zorder(void* _jv_ctx, SceneNode node, int zorder)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(node.h);
        _jv_args[1] = sloth_v_i32(zorder);
        _jv_r = sloth_api_call("sloth_scene_node_set_zorder", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_sloth_scene_node_get_zorder(void* _jv_ctx, SceneNode node)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(node.h);
        _jv_r = sloth_api_call("sloth_scene_node_get_zorder", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static void shim_sloth_scene_node_set_userdata(void* _jv_ctx, SceneNode node, SlothRaw userdata)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(node.h);
        _jv_args[1] = sloth_v_handle(userdata.h);
        _jv_r = sloth_api_call("sloth_scene_node_set_userdata", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static SlothRaw shim_sloth_scene_node_get_userdata(void* _jv_ctx, SceneNode node)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        SlothRaw _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(node.h);
        _jv_r = sloth_api_call("sloth_scene_node_get_userdata", _jv_args, 1, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_scene_node_set_name(void* _jv_ctx, SceneNode node, const char* name)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(node.h);
        _jv_args[1] = sloth_v_str(name);
        _jv_r = sloth_api_call("sloth_scene_node_set_name", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_scene_node_set_tag(void* _jv_ctx, SceneNode node, const char* tag)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(node.h);
        _jv_args[1] = sloth_v_str(tag);
        _jv_r = sloth_api_call("sloth_scene_node_set_tag", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static SceneNode shim_sloth_scene_find_node_by_name(void* _jv_ctx, SceneNode root, const char* name)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        SceneNode _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(root.h);
        _jv_args[1] = sloth_v_str(name);
        _jv_r = sloth_api_call("sloth_scene_find_node_by_name", _jv_args, 2, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static SceneNode shim_sloth_scene_find_node_by_name_deep(void* _jv_ctx, Scene scene, const char* name)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        SceneNode _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(scene.h);
        _jv_args[1] = sloth_v_str(name);
        _jv_r = sloth_api_call("sloth_scene_find_node_by_name_deep", _jv_args, 2, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_scene_node_handle_event(void* _jv_ctx, SceneNode node, SdlEvent e)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(node.h);
        _jv_args[1] = sloth_v_handle(e.h);
        _jv_r = sloth_api_call("sloth_scene_node_handle_event", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_scene_node_update(void* _jv_ctx, SceneNode node, float delta_time)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(node.h);
        _jv_args[1] = sloth_v_f64(delta_time);
        _jv_r = sloth_api_call("sloth_scene_node_update", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_scene_node_render(void* _jv_ctx, SceneNode node, SlothConstRaw arg)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(node.h);
        _jv_args[1] = sloth_v_handle(arg.h);
        _jv_r = sloth_api_call("sloth_scene_node_render", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static Scene shim_sloth_scene_create(void* _jv_ctx, const char* name)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        Scene _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_str(name);
        _jv_r = sloth_api_call("sloth_scene_create", _jv_args, 1, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_scene_destroy(void* _jv_ctx, Scene scene)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(scene.h);
        _jv_r = sloth_api_call("sloth_scene_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_scene_add_root_node(void* _jv_ctx, Scene scene, SceneNode root)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(scene.h);
        _jv_args[1] = sloth_v_handle(root.h);
        _jv_r = sloth_api_call("sloth_scene_add_root_node", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_scene_remove_root_node(void* _jv_ctx, Scene scene, SceneNode root)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(scene.h);
        _jv_args[1] = sloth_v_handle(root.h);
        _jv_r = sloth_api_call("sloth_scene_remove_root_node", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_sloth_scene_get_root_count(void* _jv_ctx, Scene scene)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(scene.h);
        _jv_r = sloth_api_call("sloth_scene_get_root_count", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static SceneNode shim_sloth_scene_get_root_at(void* _jv_ctx, Scene scene, int index)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        SceneNode _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(scene.h);
        _jv_args[1] = sloth_v_i32(index);
        _jv_r = sloth_api_call("sloth_scene_get_root_at", _jv_args, 2, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_scene_update(void* _jv_ctx, Scene scene, float delta_time)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(scene.h);
        _jv_args[1] = sloth_v_f64(delta_time);
        _jv_r = sloth_api_call("sloth_scene_update", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_scene_render(void* _jv_ctx, Scene scene, SlothConstRaw arg)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(scene.h);
        _jv_args[1] = sloth_v_handle(arg.h);
        _jv_r = sloth_api_call("sloth_scene_render", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_scene_handle_event(void* _jv_ctx, Scene scene, SdlEvent e)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(scene.h);
        _jv_args[1] = sloth_v_handle(e.h);
        _jv_r = sloth_api_call("sloth_scene_handle_event", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_scene_set_popup_node(void* _jv_ctx, Scene scene, SceneNode node)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(scene.h);
        _jv_args[1] = sloth_v_handle(node.h);
        _jv_r = sloth_api_call("sloth_scene_set_popup_node", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static SceneNode shim_sloth_scene_get_popup_node(void* _jv_ctx, Scene scene)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        SceneNode _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(scene.h);
        _jv_r = sloth_api_call("sloth_scene_get_popup_node", _jv_args, 1, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_scene_set_userdata(void* _jv_ctx, Scene scene, SlothRaw ud)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(scene.h);
        _jv_args[1] = sloth_v_handle(ud.h);
        _jv_r = sloth_api_call("sloth_scene_set_userdata", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static SlothRaw shim_sloth_scene_get_userdata(void* _jv_ctx, Scene scene)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        SlothRaw _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(scene.h);
        _jv_r = sloth_api_call("sloth_scene_get_userdata", _jv_args, 1, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static SceneManager shim_sloth_scene_manager_create(void* _jv_ctx)
{
        sloth_value_t* _jv_args = NULL;
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        SceneManager _jv_out;
        (void)_jv_ctx;
        _jv_r = sloth_api_call("sloth_scene_manager_create", _jv_args, 0, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_scene_manager_destroy(void* _jv_ctx, SceneManager mgr)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(mgr.h);
        _jv_r = sloth_api_call("sloth_scene_manager_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_scene_manager_push(void* _jv_ctx, SceneManager mgr, Scene scene)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(mgr.h);
        _jv_args[1] = sloth_v_handle(scene.h);
        _jv_r = sloth_api_call("sloth_scene_manager_push", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_scene_manager_replace(void* _jv_ctx, SceneManager mgr, Scene scene)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(mgr.h);
        _jv_args[1] = sloth_v_handle(scene.h);
        _jv_r = sloth_api_call("sloth_scene_manager_replace", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_scene_manager_pop(void* _jv_ctx, SceneManager mgr)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(mgr.h);
        _jv_r = sloth_api_call("sloth_scene_manager_pop", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_scene_manager_update(void* _jv_ctx, SceneManager mgr, float delta_time)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(mgr.h);
        _jv_args[1] = sloth_v_f64(delta_time);
        _jv_r = sloth_api_call("sloth_scene_manager_update", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_scene_manager_render(void* _jv_ctx, SceneManager mgr, SlothConstRaw arg)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(mgr.h);
        _jv_args[1] = sloth_v_handle(arg.h);
        _jv_r = sloth_api_call("sloth_scene_manager_render", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_scene_manager_handle_event(void* _jv_ctx, SceneManager mgr, SdlEvent e)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(mgr.h);
        _jv_args[1] = sloth_v_handle(e.h);
        _jv_r = sloth_api_call("sloth_scene_manager_handle_event", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static Scene shim_sloth_scene_manager_get_current(void* _jv_ctx, SceneManager mgr)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        Scene _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(mgr.h);
        _jv_r = sloth_api_call("sloth_scene_manager_get_current", _jv_args, 1, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static int shim_sloth_scene_manager_get_count(void* _jv_ctx, SceneManager mgr)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(mgr.h);
        _jv_r = sloth_api_call("sloth_scene_manager_get_count", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static Particle shim_sloth_r2d_particle_create(void* _jv_ctx, float cfg_x, float cfg_y, float cfg_spawn_radius, float cfg_direction, float cfg_spread, float cfg_speed_min, float cfg_speed_max, float cfg_lifetime_min, float cfg_lifetime_max, float cfg_size_start, float cfg_size_end, float cfg_r, float cfg_g, float cfg_b, float cfg_a, float cfg_fadeout, int cfg_burst, float cfg_rate, bool cfg_gravity, float cfg_gravity_y)
{
        sloth_value_t _jv_args[20];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        Particle _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_f64(cfg_x);
        _jv_args[1] = sloth_v_f64(cfg_y);
        _jv_args[2] = sloth_v_f64(cfg_spawn_radius);
        _jv_args[3] = sloth_v_f64(cfg_direction);
        _jv_args[4] = sloth_v_f64(cfg_spread);
        _jv_args[5] = sloth_v_f64(cfg_speed_min);
        _jv_args[6] = sloth_v_f64(cfg_speed_max);
        _jv_args[7] = sloth_v_f64(cfg_lifetime_min);
        _jv_args[8] = sloth_v_f64(cfg_lifetime_max);
        _jv_args[9] = sloth_v_f64(cfg_size_start);
        _jv_args[10] = sloth_v_f64(cfg_size_end);
        _jv_args[11] = sloth_v_f64(cfg_r);
        _jv_args[12] = sloth_v_f64(cfg_g);
        _jv_args[13] = sloth_v_f64(cfg_b);
        _jv_args[14] = sloth_v_f64(cfg_a);
        _jv_args[15] = sloth_v_f64(cfg_fadeout);
        _jv_args[16] = sloth_v_i32(cfg_burst);
        _jv_args[17] = sloth_v_f64(cfg_rate);
        _jv_args[18] = sloth_v_bool(cfg_gravity);
        _jv_args[19] = sloth_v_f64(cfg_gravity_y);
        _jv_r = sloth_api_call("sloth_r2d_particle_create", _jv_args, 20, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_r2d_particle_destroy(void* _jv_ctx, Particle p)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(p.h);
        _jv_r = sloth_api_call("sloth_r2d_particle_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_particle_set_position(void* _jv_ctx, Particle p, float x, float y)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(p.h);
        _jv_args[1] = sloth_v_f64(x);
        _jv_args[2] = sloth_v_f64(y);
        _jv_r = sloth_api_call("sloth_r2d_particle_set_position", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_particle_emit(void* _jv_ctx, Particle p)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(p.h);
        _jv_r = sloth_api_call("sloth_r2d_particle_emit", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_particle_clear(void* _jv_ctx, Particle p)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(p.h);
        _jv_r = sloth_api_call("sloth_r2d_particle_clear", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_particle_update(void* _jv_ctx, Particle p, float dt)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(p.h);
        _jv_args[1] = sloth_v_f64(dt);
        _jv_r = sloth_api_call("sloth_r2d_particle_update", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_particle_render(void* _jv_ctx, Particle p, R2dRenderer r2d)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(p.h);
        _jv_args[1] = sloth_v_handle(r2d.h);
        _jv_r = sloth_api_call("sloth_r2d_particle_render", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_sloth_r2d_particle_count(void* _jv_ctx, Particle p)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(p.h);
        _jv_r = sloth_api_call("sloth_r2d_particle_count", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static bool shim_sloth_r2d_particle_is_active(void* _jv_ctx, Particle p)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(p.h);
        _jv_r = sloth_api_call("sloth_r2d_particle_is_active", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static LightSys shim_sloth_r3d_light_sys_create(void* _jv_ctx, int width, int height)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        LightSys _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_i32(width);
        _jv_args[1] = sloth_v_i32(height);
        _jv_r = sloth_api_call("sloth_r3d_light_sys_create", _jv_args, 2, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_r3d_light_sys_destroy(void* _jv_ctx, LightSys sys)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(sys.h);
        _jv_r = sloth_api_call("sloth_r3d_light_sys_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r3d_light_sys_resize(void* _jv_ctx, LightSys sys, int width, int height)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(sys.h);
        _jv_args[1] = sloth_v_i32(width);
        _jv_args[2] = sloth_v_i32(height);
        _jv_r = sloth_api_call("sloth_r3d_light_sys_resize", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_sloth_r3d_light_add(void* _jv_ctx, LightSys sys, float light_x, float light_y, float light_radius, float light_r, float light_g, float light_b, float light_intensity)
{
        sloth_value_t _jv_args[8];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(sys.h);
        _jv_args[1] = sloth_v_f64(light_x);
        _jv_args[2] = sloth_v_f64(light_y);
        _jv_args[3] = sloth_v_f64(light_radius);
        _jv_args[4] = sloth_v_f64(light_r);
        _jv_args[5] = sloth_v_f64(light_g);
        _jv_args[6] = sloth_v_f64(light_b);
        _jv_args[7] = sloth_v_f64(light_intensity);
        _jv_r = sloth_api_call("sloth_r3d_light_add", _jv_args, 8, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static void shim_sloth_r3d_light_remove(void* _jv_ctx, LightSys sys, int id)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(sys.h);
        _jv_args[1] = sloth_v_i32(id);
        _jv_r = sloth_api_call("sloth_r3d_light_remove", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r3d_light_set(void* _jv_ctx, LightSys sys, int id, float light_x, float light_y, float light_radius, float light_r, float light_g, float light_b, float light_intensity)
{
        sloth_value_t _jv_args[9];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(sys.h);
        _jv_args[1] = sloth_v_i32(id);
        _jv_args[2] = sloth_v_f64(light_x);
        _jv_args[3] = sloth_v_f64(light_y);
        _jv_args[4] = sloth_v_f64(light_radius);
        _jv_args[5] = sloth_v_f64(light_r);
        _jv_args[6] = sloth_v_f64(light_g);
        _jv_args[7] = sloth_v_f64(light_b);
        _jv_args[8] = sloth_v_f64(light_intensity);
        _jv_r = sloth_api_call("sloth_r3d_light_set", _jv_args, 9, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r3d_light_clear(void* _jv_ctx, LightSys sys)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(sys.h);
        _jv_r = sloth_api_call("sloth_r3d_light_clear", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_sloth_r3d_light_add_occluder(void* _jv_ctx, LightSys sys, float x1, float y1, float x2, float y2)
{
        sloth_value_t _jv_args[5];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(sys.h);
        _jv_args[1] = sloth_v_f64(x1);
        _jv_args[2] = sloth_v_f64(y1);
        _jv_args[3] = sloth_v_f64(x2);
        _jv_args[4] = sloth_v_f64(y2);
        _jv_r = sloth_api_call("sloth_r3d_light_add_occluder", _jv_args, 5, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static void shim_sloth_r3d_light_clear_occluders(void* _jv_ctx, LightSys sys)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(sys.h);
        _jv_r = sloth_api_call("sloth_r3d_light_clear_occluders", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r3d_light_set_ambient(void* _jv_ctx, LightSys sys, uint8_t r, uint8_t g, uint8_t b)
{
        sloth_value_t _jv_args[4];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(sys.h);
        _jv_args[1] = sloth_v_u32(r);
        _jv_args[2] = sloth_v_u32(g);
        _jv_args[3] = sloth_v_u32(b);
        _jv_r = sloth_api_call("sloth_r3d_light_set_ambient", _jv_args, 4, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r3d_light_render(void* _jv_ctx, LightSys sys, R2dRenderer r2d)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(sys.h);
        _jv_args[1] = sloth_v_handle(r2d.h);
        _jv_r = sloth_api_call("sloth_r3d_light_render", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static uint32_t shim_sloth_audio_open_device(void* _jv_ctx)
{
        sloth_value_t* _jv_args = NULL;
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_r = sloth_api_call("sloth_audio_open_device", _jv_args, 0, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_U32) return (uint32_t)0;
        return (uint32_t) _jv_r.as.u32;
}

static void shim_sloth_audio_close_device(void* _jv_ctx, uint32_t device_id)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_u32(device_id);
        _jv_r = sloth_api_call("sloth_audio_close_device", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_sloth_audio_create_wav(void* _jv_ctx, const char* filepath, uint32_t device_id)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_str(filepath);
        _jv_args[1] = sloth_v_u32(device_id);
        _jv_r = sloth_api_call("sloth_audio_create_wav", _jv_args, 2, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_sloth_audio_create_mp3(void* _jv_ctx, const char* filepath, uint32_t device_id)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_str(filepath);
        _jv_args[1] = sloth_v_u32(device_id);
        _jv_r = sloth_api_call("sloth_audio_create_mp3", _jv_args, 2, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_sloth_audio_create_flac(void* _jv_ctx, const char* filepath, uint32_t device_id)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_str(filepath);
        _jv_args[1] = sloth_v_u32(device_id);
        _jv_r = sloth_api_call("sloth_audio_create_flac", _jv_args, 2, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_sloth_audio_create_ogg(void* _jv_ctx, const char* filepath, uint32_t device_id)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_str(filepath);
        _jv_args[1] = sloth_v_u32(device_id);
        _jv_r = sloth_api_call("sloth_audio_create_ogg", _jv_args, 2, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static AudioShot shim_sloth_audio_shot_create(void* _jv_ctx, const char* wav_path, uint32_t device_id)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        AudioShot _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_str(wav_path);
        _jv_args[1] = sloth_v_u32(device_id);
        _jv_r = sloth_api_call("sloth_audio_shot_create", _jv_args, 2, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static AudioShot shim_sloth_audio_shot_create_mp3(void* _jv_ctx, const char* path, uint32_t device_id)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        AudioShot _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_str(path);
        _jv_args[1] = sloth_v_u32(device_id);
        _jv_r = sloth_api_call("sloth_audio_shot_create_mp3", _jv_args, 2, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static AudioShot shim_sloth_audio_shot_create_flac(void* _jv_ctx, const char* path, uint32_t device_id)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        AudioShot _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_str(path);
        _jv_args[1] = sloth_v_u32(device_id);
        _jv_r = sloth_api_call("sloth_audio_shot_create_flac", _jv_args, 2, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static AudioShot shim_sloth_audio_shot_create_ogg(void* _jv_ctx, const char* path, uint32_t device_id)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        AudioShot _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_str(path);
        _jv_args[1] = sloth_v_u32(device_id);
        _jv_r = sloth_api_call("sloth_audio_shot_create_ogg", _jv_args, 2, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_audio_shot_play(void* _jv_ctx, AudioShot shot)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(shot.h);
        _jv_r = sloth_api_call("sloth_audio_shot_play", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_audio_shot_set_gain(void* _jv_ctx, AudioShot shot, float gain)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(shot.h);
        _jv_args[1] = sloth_v_f64(gain);
        _jv_r = sloth_api_call("sloth_audio_shot_set_gain", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_audio_shot_destroy(void* _jv_ctx, AudioShot shot)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(shot.h);
        _jv_r = sloth_api_call("sloth_audio_shot_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static AudioBgm shim_sloth_audio_bgm_create(void* _jv_ctx, const char* wav_path, uint32_t device_id)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        AudioBgm _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_str(wav_path);
        _jv_args[1] = sloth_v_u32(device_id);
        _jv_r = sloth_api_call("sloth_audio_bgm_create", _jv_args, 2, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static AudioBgm shim_sloth_audio_bgm_create_mp3(void* _jv_ctx, const char* path, uint32_t device_id)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        AudioBgm _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_str(path);
        _jv_args[1] = sloth_v_u32(device_id);
        _jv_r = sloth_api_call("sloth_audio_bgm_create_mp3", _jv_args, 2, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static AudioBgm shim_sloth_audio_bgm_create_flac(void* _jv_ctx, const char* path, uint32_t device_id)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        AudioBgm _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_str(path);
        _jv_args[1] = sloth_v_u32(device_id);
        _jv_r = sloth_api_call("sloth_audio_bgm_create_flac", _jv_args, 2, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static AudioBgm shim_sloth_audio_bgm_create_ogg(void* _jv_ctx, const char* path, uint32_t device_id)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        AudioBgm _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_str(path);
        _jv_args[1] = sloth_v_u32(device_id);
        _jv_r = sloth_api_call("sloth_audio_bgm_create_ogg", _jv_args, 2, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_audio_bgm_stop(void* _jv_ctx, AudioBgm bgm)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(bgm.h);
        _jv_r = sloth_api_call("sloth_audio_bgm_stop", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_audio_bgm_set_gain(void* _jv_ctx, AudioBgm bgm, float gain)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(bgm.h);
        _jv_args[1] = sloth_v_f64(gain);
        _jv_r = sloth_api_call("sloth_audio_bgm_set_gain", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_audio_bgm_destroy(void* _jv_ctx, AudioBgm bgm)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(bgm.h);
        _jv_r = sloth_api_call("sloth_audio_bgm_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static SlothBox2dWorld shim_sloth_collision_box2d_create_world(void* _jv_ctx, int64_t gravity_x, int64_t gravity_y, int iterations)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        SlothBox2dWorld _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_i64(gravity_x);
        _jv_args[1] = sloth_v_i64(gravity_y);
        _jv_args[2] = sloth_v_i32(iterations);
        _jv_r = sloth_api_call("sloth_collision_box2d_create_world", _jv_args, 3, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_collision_box2d_clear_world(void* _jv_ctx, SlothBox2dWorld world)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(world.h);
        _jv_r = sloth_api_call("sloth_collision_box2d_clear_world", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_collision_box2d_destroy_world(void* _jv_ctx, SlothBox2dWorld world)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(world.h);
        _jv_r = sloth_api_call("sloth_collision_box2d_destroy_world", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_collision_box2d_step(void* _jv_ctx, SlothBox2dWorld world, int64_t dt)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(world.h);
        _jv_args[1] = sloth_v_i64(dt);
        _jv_r = sloth_api_call("sloth_collision_box2d_step", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static SlothBox2dBody shim_sloth_collision_box2d_create_body(void* _jv_ctx, SlothBox2dWorld world, int64_t mass, int64_t bx, int64_t by)
{
        sloth_value_t _jv_args[4];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        SlothBox2dBody _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(world.h);
        _jv_args[1] = sloth_v_i64(mass);
        _jv_args[2] = sloth_v_i64(bx);
        _jv_args[3] = sloth_v_i64(by);
        _jv_r = sloth_api_call("sloth_collision_box2d_create_body", _jv_args, 4, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_collision_box2d_destroy_body(void* _jv_ctx, SlothBox2dWorld world, int id)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(world.h);
        _jv_args[1] = sloth_v_i32(id);
        _jv_r = sloth_api_call("sloth_collision_box2d_destroy_body", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static SlothBox2dJoint shim_sloth_collision_box2d_create_joint(void* _jv_ctx, SlothBox2dWorld world, int id1, int id2, int64_t anchor_x, int64_t anchor_y)
{
        sloth_value_t _jv_args[5];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        SlothBox2dJoint _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(world.h);
        _jv_args[1] = sloth_v_i32(id1);
        _jv_args[2] = sloth_v_i32(id2);
        _jv_args[3] = sloth_v_i64(anchor_x);
        _jv_args[4] = sloth_v_i64(anchor_y);
        _jv_r = sloth_api_call("sloth_collision_box2d_create_joint", _jv_args, 5, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_collision_box2d_destroy_joint(void* _jv_ctx, SlothBox2dWorld world, SlothBox2dJoint joint)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(world.h);
        _jv_args[1] = sloth_v_handle(joint.h);
        _jv_r = sloth_api_call("sloth_collision_box2d_destroy_joint", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_sloth_codec_msgpack_pack_int(void* _jv_ctx, SlothMsgpackPacker pk, int d)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(pk.h);
        _jv_args[1] = sloth_v_i32(d);
        _jv_r = sloth_api_call("sloth_codec_msgpack_pack_int", _jv_args, 2, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_sloth_codec_msgpack_pack_int64(void* _jv_ctx, SlothMsgpackPacker pk, int64_t d)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(pk.h);
        _jv_args[1] = sloth_v_i64(d);
        _jv_r = sloth_api_call("sloth_codec_msgpack_pack_int64", _jv_args, 2, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_sloth_codec_msgpack_pack_uint64(void* _jv_ctx, SlothMsgpackPacker pk, uint64_t d)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(pk.h);
        _jv_args[1] = sloth_v_u64(d);
        _jv_r = sloth_api_call("sloth_codec_msgpack_pack_uint64", _jv_args, 2, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_sloth_codec_msgpack_pack_nil(void* _jv_ctx, SlothMsgpackPacker pk)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(pk.h);
        _jv_r = sloth_api_call("sloth_codec_msgpack_pack_nil", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_sloth_codec_msgpack_pack_array(void* _jv_ctx, SlothMsgpackPacker pk, uint64_t n)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(pk.h);
        _jv_args[1] = sloth_v_u64(n);
        _jv_r = sloth_api_call("sloth_codec_msgpack_pack_array", _jv_args, 2, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_sloth_codec_msgpack_pack_str(void* _jv_ctx, SlothMsgpackPacker pk, uint64_t l)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(pk.h);
        _jv_args[1] = sloth_v_u64(l);
        _jv_r = sloth_api_call("sloth_codec_msgpack_pack_str", _jv_args, 2, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_sloth_codec_msgpack_pack_str_body(void* _jv_ctx, SlothMsgpackPacker pk, const char* b, uint64_t l)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(pk.h);
        _jv_args[1] = sloth_v_str(b);
        _jv_args[2] = sloth_v_u64(l);
        _jv_r = sloth_api_call("sloth_codec_msgpack_pack_str_body", _jv_args, 3, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static void shim_sloth_codec_msgpack_unpacked_destroy(void* _jv_ctx, SlothMsgpackUnpacked result)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(result.h);
        _jv_r = sloth_api_call("sloth_codec_msgpack_unpacked_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static SlothMsgpackConstObject shim_sloth_codec_msgpack_unpacked_data(void* _jv_ctx, SlothMsgpackUnpacked u)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        SlothMsgpackConstObject _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(u.h);
        _jv_r = sloth_api_call("sloth_codec_msgpack_unpacked_data", _jv_args, 1, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static int32_t shim_sloth_codec_msgpack_object_type(void* _jv_ctx, SlothMsgpackConstObject o)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(o.h);
        _jv_r = sloth_api_call("sloth_codec_msgpack_object_type", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int32_t)0;
        return (sloth_msgpack_object_type_t) _jv_r.as.i32;
}

static uint32_t shim_sloth_codec_msgpack_object_array_size(void* _jv_ctx, SlothMsgpackConstObject o)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(o.h);
        _jv_r = sloth_api_call("sloth_codec_msgpack_object_array_size", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_U32) return (uint32_t)0;
        return (uint32_t) _jv_r.as.u32;
}

static SlothMsgpackConstObject shim_sloth_codec_msgpack_object_array_at(void* _jv_ctx, SlothMsgpackConstObject o, uint32_t i)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        SlothMsgpackConstObject _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(o.h);
        _jv_args[1] = sloth_v_u32(i);
        _jv_r = sloth_api_call("sloth_codec_msgpack_object_array_at", _jv_args, 2, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static uint32_t shim_sloth_codec_msgpack_object_str_size(void* _jv_ctx, SlothMsgpackConstObject o)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(o.h);
        _jv_r = sloth_api_call("sloth_codec_msgpack_object_str_size", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_U32) return (uint32_t)0;
        return (uint32_t) _jv_r.as.u32;
}

static uint64_t shim_sloth_codec_msgpack_object_u64(void* _jv_ctx, SlothMsgpackConstObject o)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(o.h);
        _jv_r = sloth_api_call("sloth_codec_msgpack_object_u64", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_U64) return (uint64_t)0;
        return (uint64_t) _jv_r.as.u64;
}

static int64_t shim_sloth_codec_msgpack_object_i64(void* _jv_ctx, SlothMsgpackConstObject o)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(o.h);
        _jv_r = sloth_api_call("sloth_codec_msgpack_object_i64", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I64) return (int64_t)0;
        return (int64_t) _jv_r.as.i64;
}

static bool shim_sloth_codec_msgpack_object_boolean(void* _jv_ctx, SlothMsgpackConstObject o)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(o.h);
        _jv_r = sloth_api_call("sloth_codec_msgpack_object_boolean", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static double shim_sloth_codec_msgpack_object_f64(void* _jv_ctx, SlothMsgpackConstObject o)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(o.h);
        _jv_r = sloth_api_call("sloth_codec_msgpack_object_f64", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_F64) return (double)0;
        return (double) _jv_r.as.f64;
}

static void shim_sloth_r2d_image_draw_rect(void* _jv_ctx, R2dRenderer r2d, Image image, float x, float y, float w, float h)
{
        sloth_value_t _jv_args[6];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r2d.h);
        _jv_args[1] = sloth_v_handle(image.h);
        _jv_args[2] = sloth_v_f64(x);
        _jv_args[3] = sloth_v_f64(y);
        _jv_args[4] = sloth_v_f64(w);
        _jv_args[5] = sloth_v_f64(h);
        _jv_r = sloth_api_call("sloth_r2d_image_draw_rect", _jv_args, 6, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r3d_mesh_destroy_one(void* _jv_ctx, RenderMesh m)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(m.h);
        _jv_r = sloth_api_call("sloth_r3d_mesh_destroy_one", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_core_input_feed_key(void* _jv_ctx, int scancode, bool down)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_i32(scancode);
        _jv_args[1] = sloth_v_bool(down);
        _jv_r = sloth_api_call("sloth_core_input_feed_key", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_core_input_feed_mouse_move(void* _jv_ctx, float x, float y)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_f64(x);
        _jv_args[1] = sloth_v_f64(y);
        _jv_r = sloth_api_call("sloth_core_input_feed_mouse_move", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_core_input_feed_mouse_button(void* _jv_ctx, int button, bool down)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_i32(button);
        _jv_args[1] = sloth_v_bool(down);
        _jv_r = sloth_api_call("sloth_core_input_feed_mouse_button", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_core_input_feed_wheel(void* _jv_ctx, float dy)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_f64(dy);
        _jv_r = sloth_api_call("sloth_core_input_feed_wheel", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_core_input_end_frame(void* _jv_ctx)
{
        sloth_value_t* _jv_args = NULL;
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_r = sloth_api_call("sloth_core_input_end_frame", _jv_args, 0, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_core_input_reset(void* _jv_ctx)
{
        sloth_value_t* _jv_args = NULL;
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_r = sloth_api_call("sloth_core_input_reset", _jv_args, 0, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_sloth_core_input_is_key_down(void* _jv_ctx, int scancode)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_i32(scancode);
        _jv_r = sloth_api_call("sloth_core_input_is_key_down", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_sloth_core_input_is_mouse_button_down(void* _jv_ctx, int button)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_i32(button);
        _jv_r = sloth_api_call("sloth_core_input_is_mouse_button_down", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static float shim_sloth_core_input_get_mouse_x(void* _jv_ctx)
{
        sloth_value_t* _jv_args = NULL;
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_r = sloth_api_call("sloth_core_input_get_mouse_x", _jv_args, 0, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_sloth_core_input_get_mouse_y(void* _jv_ctx)
{
        sloth_value_t* _jv_args = NULL;
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_r = sloth_api_call("sloth_core_input_get_mouse_y", _jv_args, 0, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_sloth_core_input_get_wheel(void* _jv_ctx)
{
        sloth_value_t* _jv_args = NULL;
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_r = sloth_api_call("sloth_core_input_get_wheel", _jv_args, 0, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static bool shim_sloth_core_input_was_key_pressed(void* _jv_ctx, int scancode)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_i32(scancode);
        _jv_r = sloth_api_call("sloth_core_input_was_key_pressed", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_sloth_core_input_was_key_released(void* _jv_ctx, int scancode)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_i32(scancode);
        _jv_r = sloth_api_call("sloth_core_input_was_key_released", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_sloth_core_gamepad_poll(void* _jv_ctx)
{
        sloth_value_t* _jv_args = NULL;
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_r = sloth_api_call("sloth_core_gamepad_poll", _jv_args, 0, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_sloth_core_gamepad_count(void* _jv_ctx)
{
        sloth_value_t* _jv_args = NULL;
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_r = sloth_api_call("sloth_core_gamepad_count", _jv_args, 0, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static bool shim_sloth_core_gamepad_is_connected(void* _jv_ctx, int index)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_i32(index);
        _jv_r = sloth_api_call("sloth_core_gamepad_is_connected", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static float shim_sloth_core_gamepad_get_axis(void* _jv_ctx, int index, int axis)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_i32(index);
        _jv_args[1] = sloth_v_i32(axis);
        _jv_r = sloth_api_call("sloth_core_gamepad_get_axis", _jv_args, 2, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static bool shim_sloth_core_gamepad_get_button(void* _jv_ctx, int index, int button)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_i32(index);
        _jv_args[1] = sloth_v_i32(button);
        _jv_r = sloth_api_call("sloth_core_gamepad_get_button", _jv_args, 2, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_sloth_core_gamepad_close_all(void* _jv_ctx)
{
        sloth_value_t* _jv_args = NULL;
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_r = sloth_api_call("sloth_core_gamepad_close_all", _jv_args, 0, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int64_t shim_sloth_math_fp_from_float(void* _jv_ctx, float a)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_fp_from_float(a);
}

static float shim_sloth_math_fp_to_float(void* _jv_ctx, int64_t a)
{
        (void)_jv_ctx;
        return (float)sloth_math_fp_to_float(a);
}

static int64_t shim_sloth_math_fp_from_uint(void* _jv_ctx, uint32_t a)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_fp_from_uint(a);
}

static int64_t shim_sloth_math_fp_from_int(void* _jv_ctx, int32_t a)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_fp_from_int(a);
}

static int64_t shim_sloth_math_fp_from_fraction(void* _jv_ctx, uint32_t a)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_fp_from_fraction(a);
}

static int64_t shim_sloth_math_fp_min_value(void* _jv_ctx)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_fp_min_value();
}

static int64_t shim_sloth_math_fp_max_value(void* _jv_ctx)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_fp_max_value();
}

static int64_t shim_sloth_math_fp_add(void* _jv_ctx, int64_t a, int64_t b)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_fp_add(a, b);
}

static int64_t shim_sloth_math_fp_sub(void* _jv_ctx, int64_t a, int64_t b)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_fp_sub(a, b);
}

static int64_t shim_sloth_math_fp_zero(void* _jv_ctx)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_fp_zero();
}

static int64_t shim_sloth_math_fp_half(void* _jv_ctx)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_fp_half();
}

static int64_t shim_sloth_math_fp_one(void* _jv_ctx)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_fp_one();
}

static int64_t shim_sloth_math_fp_pi(void* _jv_ctx)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_fp_pi();
}

static int64_t shim_sloth_math_fp_max(void* _jv_ctx, int64_t a, int64_t b)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_fp_max(a, b);
}

static int64_t shim_sloth_math_fp_min(void* _jv_ctx, int64_t a, int64_t b)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_fp_min(a, b);
}

static int64_t shim_sloth_math_fp_pow2(void* _jv_ctx, int64_t x)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_fp_pow2(x);
}

static int32_t shim_sloth_math_fp_sign(void* _jv_ctx, int64_t x)
{
        (void)_jv_ctx;
        return (int32_t)sloth_math_fp_sign(x);
}

static int64_t shim_sloth_math_fp_clamp(void* _jv_ctx, int64_t a, int64_t low, int64_t high)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_fp_clamp(a, low, high);
}

static int64_t shim_sloth_math_fp_lerp(void* _jv_ctx, int64_t a, int64_t b, int64_t t)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_fp_lerp(a, b, t);
}

static int64_t shim_sloth_math_vec2f_negate_x(void* _jv_ctx, int64_t a_x, int64_t a_y)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_vec2f_negate_x(a_x, a_y);
}

static int64_t shim_sloth_math_vec2f_negate_y(void* _jv_ctx, int64_t a_x, int64_t a_y)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_vec2f_negate_y(a_x, a_y);
}

static int64_t shim_sloth_math_vec2f_dot(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t b_x, int64_t b_y)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_vec2f_dot(a_x, a_y, b_x, b_y);
}

static int64_t shim_sloth_math_vec2f_cross(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t b_x, int64_t b_y)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_vec2f_cross(a_x, a_y, b_x, b_y);
}

static int64_t shim_sloth_math_vec2f_cross2_x(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t s)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_vec2f_cross2_x(a_x, a_y, s);
}

static int64_t shim_sloth_math_vec2f_cross2_y(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t s)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_vec2f_cross2_y(a_x, a_y, s);
}

static int64_t shim_sloth_math_vec2f_cross3_x(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t s)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_vec2f_cross3_x(a_x, a_y, s);
}

static int64_t shim_sloth_math_vec2f_cross3_y(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t s)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_vec2f_cross3_y(a_x, a_y, s);
}

static int64_t shim_sloth_math_vec2f_add_x(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t b_x, int64_t b_y)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_vec2f_add_x(a_x, a_y, b_x, b_y);
}

static int64_t shim_sloth_math_vec2f_add_y(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t b_x, int64_t b_y)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_vec2f_add_y(a_x, a_y, b_x, b_y);
}

static int64_t shim_sloth_math_vec2f_sub_x(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t b_x, int64_t b_y)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_vec2f_sub_x(a_x, a_y, b_x, b_y);
}

static int64_t shim_sloth_math_vec2f_sub_y(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t b_x, int64_t b_y)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_vec2f_sub_y(a_x, a_y, b_x, b_y);
}

static int64_t shim_sloth_math_vec2f_scale_x(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t s)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_vec2f_scale_x(a_x, a_y, s);
}

static int64_t shim_sloth_math_vec2f_scale_y(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t s)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_vec2f_scale_y(a_x, a_y, s);
}

static int64_t shim_sloth_math_vec2f_abs_x(void* _jv_ctx, int64_t a_x, int64_t a_y)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_vec2f_abs_x(a_x, a_y);
}

static int64_t shim_sloth_math_vec2f_abs_y(void* _jv_ctx, int64_t a_x, int64_t a_y)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_vec2f_abs_y(a_x, a_y);
}

static int64_t shim_sloth_math_vec2f_length_squared(void* _jv_ctx, int64_t a_x, int64_t a_y)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_vec2f_length_squared(a_x, a_y);
}

static int64_t shim_sloth_math_vec2f_length(void* _jv_ctx, int64_t a_x, int64_t a_y)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_vec2f_length(a_x, a_y);
}

static int64_t shim_sloth_math_vec2f_normalize_x(void* _jv_ctx, int64_t a_x, int64_t a_y)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_vec2f_normalize_x(a_x, a_y);
}

static int64_t shim_sloth_math_vec2f_normalize_y(void* _jv_ctx, int64_t a_x, int64_t a_y)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_vec2f_normalize_y(a_x, a_y);
}

static int64_t shim_sloth_math_vec2f_normal_x(void* _jv_ctx, int64_t v_x, int64_t v_y)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_vec2f_normal_x(v_x, v_y);
}

static int64_t shim_sloth_math_vec2f_normal_y(void* _jv_ctx, int64_t v_x, int64_t v_y)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_vec2f_normal_y(v_x, v_y);
}

static int64_t shim_sloth_math_vec2f_rotate_x(void* _jv_ctx, int64_t v_x, int64_t v_y, int64_t angle)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_vec2f_rotate_x(v_x, v_y, angle);
}

static int64_t shim_sloth_math_vec2f_rotate_y(void* _jv_ctx, int64_t v_x, int64_t v_y, int64_t angle)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_vec2f_rotate_y(v_x, v_y, angle);
}

static int64_t shim_sloth_math_vec2f_lerp_x(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t b_x, int64_t b_y, int64_t t)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_vec2f_lerp_x(a_x, a_y, b_x, b_y, t);
}

static int64_t shim_sloth_math_vec2f_lerp_y(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t b_x, int64_t b_y, int64_t t)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_vec2f_lerp_y(a_x, a_y, b_x, b_y, t);
}

static int64_t shim_sloth_math_vec2f_distance(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t b_x, int64_t b_y)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_vec2f_distance(a_x, a_y, b_x, b_y);
}

static int64_t shim_sloth_math_vec3f_negate_x(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t a_z)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_vec3f_negate_x(a_x, a_y, a_z);
}

static int64_t shim_sloth_math_vec3f_negate_y(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t a_z)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_vec3f_negate_y(a_x, a_y, a_z);
}

static int64_t shim_sloth_math_vec3f_negate_z(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t a_z)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_vec3f_negate_z(a_x, a_y, a_z);
}

static int64_t shim_sloth_math_vec3f_add_x(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t a_z, int64_t b_x, int64_t b_y, int64_t b_z)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_vec3f_add_x(a_x, a_y, a_z, b_x, b_y, b_z);
}

static int64_t shim_sloth_math_vec3f_add_y(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t a_z, int64_t b_x, int64_t b_y, int64_t b_z)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_vec3f_add_y(a_x, a_y, a_z, b_x, b_y, b_z);
}

static int64_t shim_sloth_math_vec3f_add_z(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t a_z, int64_t b_x, int64_t b_y, int64_t b_z)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_vec3f_add_z(a_x, a_y, a_z, b_x, b_y, b_z);
}

static int64_t shim_sloth_math_vec3f_sub_x(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t a_z, int64_t b_x, int64_t b_y, int64_t b_z)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_vec3f_sub_x(a_x, a_y, a_z, b_x, b_y, b_z);
}

static int64_t shim_sloth_math_vec3f_sub_y(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t a_z, int64_t b_x, int64_t b_y, int64_t b_z)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_vec3f_sub_y(a_x, a_y, a_z, b_x, b_y, b_z);
}

static int64_t shim_sloth_math_vec3f_sub_z(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t a_z, int64_t b_x, int64_t b_y, int64_t b_z)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_vec3f_sub_z(a_x, a_y, a_z, b_x, b_y, b_z);
}

static int64_t shim_sloth_math_vec3f_scale_x(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t a_z, int64_t s)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_vec3f_scale_x(a_x, a_y, a_z, s);
}

static int64_t shim_sloth_math_vec3f_scale_y(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t a_z, int64_t s)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_vec3f_scale_y(a_x, a_y, a_z, s);
}

static int64_t shim_sloth_math_vec3f_scale_z(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t a_z, int64_t s)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_vec3f_scale_z(a_x, a_y, a_z, s);
}

static int64_t shim_sloth_math_vec3f_abs_x(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t a_z)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_vec3f_abs_x(a_x, a_y, a_z);
}

static int64_t shim_sloth_math_vec3f_abs_y(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t a_z)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_vec3f_abs_y(a_x, a_y, a_z);
}

static int64_t shim_sloth_math_vec3f_abs_z(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t a_z)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_vec3f_abs_z(a_x, a_y, a_z);
}

static int64_t shim_sloth_math_vec3f_dot(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t a_z, int64_t b_x, int64_t b_y, int64_t b_z)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_vec3f_dot(a_x, a_y, a_z, b_x, b_y, b_z);
}

static int64_t shim_sloth_math_vec3f_cross_x(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t a_z, int64_t b_x, int64_t b_y, int64_t b_z)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_vec3f_cross_x(a_x, a_y, a_z, b_x, b_y, b_z);
}

static int64_t shim_sloth_math_vec3f_cross_y(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t a_z, int64_t b_x, int64_t b_y, int64_t b_z)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_vec3f_cross_y(a_x, a_y, a_z, b_x, b_y, b_z);
}

static int64_t shim_sloth_math_vec3f_cross_z(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t a_z, int64_t b_x, int64_t b_y, int64_t b_z)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_vec3f_cross_z(a_x, a_y, a_z, b_x, b_y, b_z);
}

static int64_t shim_sloth_math_vec3f_square_length(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t a_z)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_vec3f_square_length(a_x, a_y, a_z);
}

static int64_t shim_sloth_math_vec3f_length(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t a_z)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_vec3f_length(a_x, a_y, a_z);
}

static int64_t shim_sloth_math_vec3f_normalize_x(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t a_z)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_vec3f_normalize_x(a_x, a_y, a_z);
}

static int64_t shim_sloth_math_vec3f_normalize_y(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t a_z)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_vec3f_normalize_y(a_x, a_y, a_z);
}

static int64_t shim_sloth_math_vec3f_normalize_z(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t a_z)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_vec3f_normalize_z(a_x, a_y, a_z);
}

static int64_t shim_sloth_math_vec3f_lerp_x(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t a_z, int64_t b_x, int64_t b_y, int64_t b_z, int64_t t)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_vec3f_lerp_x(a_x, a_y, a_z, b_x, b_y, b_z, t);
}

static int64_t shim_sloth_math_vec3f_lerp_y(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t a_z, int64_t b_x, int64_t b_y, int64_t b_z, int64_t t)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_vec3f_lerp_y(a_x, a_y, a_z, b_x, b_y, b_z, t);
}

static int64_t shim_sloth_math_vec3f_lerp_z(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t a_z, int64_t b_x, int64_t b_y, int64_t b_z, int64_t t)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_vec3f_lerp_z(a_x, a_y, a_z, b_x, b_y, b_z, t);
}

static int64_t shim_sloth_math_vec3f_distance(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t a_z, int64_t b_x, int64_t b_y, int64_t b_z)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_vec3f_distance(a_x, a_y, a_z, b_x, b_y, b_z);
}

static int64_t shim_sloth_math_mat22f_mul_vec2f_x(void* _jv_ctx, int64_t a_col1_x, int64_t a_col1_y, int64_t a_col2_x, int64_t a_col2_y, int64_t b_x, int64_t b_y)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_mat22f_mul_vec2f_x(a_col1_x, a_col1_y, a_col2_x, a_col2_y, b_x, b_y);
}

static int64_t shim_sloth_math_mat22f_mul_vec2f_y(void* _jv_ctx, int64_t a_col1_x, int64_t a_col1_y, int64_t a_col2_x, int64_t a_col2_y, int64_t b_x, int64_t b_y)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_mat22f_mul_vec2f_y(a_col1_x, a_col1_y, a_col2_x, a_col2_y, b_x, b_y);
}

static int64_t shim_sloth_math_mat22f_rotate_col1_x(void* _jv_ctx, int64_t angle)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_mat22f_rotate_col1_x(angle);
}

static int64_t shim_sloth_math_mat22f_rotate_col1_y(void* _jv_ctx, int64_t angle)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_mat22f_rotate_col1_y(angle);
}

static int64_t shim_sloth_math_mat22f_rotate_col2_x(void* _jv_ctx, int64_t angle)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_mat22f_rotate_col2_x(angle);
}

static int64_t shim_sloth_math_mat22f_rotate_col2_y(void* _jv_ctx, int64_t angle)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_mat22f_rotate_col2_y(angle);
}

static int64_t shim_sloth_math_mat22f_transpose_col1_x(void* _jv_ctx, int64_t m_col1_x, int64_t m_col1_y, int64_t m_col2_x, int64_t m_col2_y)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_mat22f_transpose_col1_x(m_col1_x, m_col1_y, m_col2_x, m_col2_y);
}

static int64_t shim_sloth_math_mat22f_transpose_col1_y(void* _jv_ctx, int64_t m_col1_x, int64_t m_col1_y, int64_t m_col2_x, int64_t m_col2_y)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_mat22f_transpose_col1_y(m_col1_x, m_col1_y, m_col2_x, m_col2_y);
}

static int64_t shim_sloth_math_mat22f_transpose_col2_x(void* _jv_ctx, int64_t m_col1_x, int64_t m_col1_y, int64_t m_col2_x, int64_t m_col2_y)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_mat22f_transpose_col2_x(m_col1_x, m_col1_y, m_col2_x, m_col2_y);
}

static int64_t shim_sloth_math_mat22f_transpose_col2_y(void* _jv_ctx, int64_t m_col1_x, int64_t m_col1_y, int64_t m_col2_x, int64_t m_col2_y)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_mat22f_transpose_col2_y(m_col1_x, m_col1_y, m_col2_x, m_col2_y);
}

static int64_t shim_sloth_math_mat22f_invert_col1_x(void* _jv_ctx, int64_t m_col1_x, int64_t m_col1_y, int64_t m_col2_x, int64_t m_col2_y)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_mat22f_invert_col1_x(m_col1_x, m_col1_y, m_col2_x, m_col2_y);
}

static int64_t shim_sloth_math_mat22f_invert_col1_y(void* _jv_ctx, int64_t m_col1_x, int64_t m_col1_y, int64_t m_col2_x, int64_t m_col2_y)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_mat22f_invert_col1_y(m_col1_x, m_col1_y, m_col2_x, m_col2_y);
}

static int64_t shim_sloth_math_mat22f_invert_col2_x(void* _jv_ctx, int64_t m_col1_x, int64_t m_col1_y, int64_t m_col2_x, int64_t m_col2_y)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_mat22f_invert_col2_x(m_col1_x, m_col1_y, m_col2_x, m_col2_y);
}

static int64_t shim_sloth_math_mat22f_invert_col2_y(void* _jv_ctx, int64_t m_col1_x, int64_t m_col1_y, int64_t m_col2_x, int64_t m_col2_y)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_mat22f_invert_col2_y(m_col1_x, m_col1_y, m_col2_x, m_col2_y);
}

static int64_t shim_sloth_math_mat22f_add_col1_x(void* _jv_ctx, int64_t a_col1_x, int64_t a_col1_y, int64_t a_col2_x, int64_t a_col2_y, int64_t b_col1_x, int64_t b_col1_y, int64_t b_col2_x, int64_t b_col2_y)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_mat22f_add_col1_x(a_col1_x, a_col1_y, a_col2_x, a_col2_y, b_col1_x, b_col1_y, b_col2_x, b_col2_y);
}

static int64_t shim_sloth_math_mat22f_add_col1_y(void* _jv_ctx, int64_t a_col1_x, int64_t a_col1_y, int64_t a_col2_x, int64_t a_col2_y, int64_t b_col1_x, int64_t b_col1_y, int64_t b_col2_x, int64_t b_col2_y)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_mat22f_add_col1_y(a_col1_x, a_col1_y, a_col2_x, a_col2_y, b_col1_x, b_col1_y, b_col2_x, b_col2_y);
}

static int64_t shim_sloth_math_mat22f_add_col2_x(void* _jv_ctx, int64_t a_col1_x, int64_t a_col1_y, int64_t a_col2_x, int64_t a_col2_y, int64_t b_col1_x, int64_t b_col1_y, int64_t b_col2_x, int64_t b_col2_y)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_mat22f_add_col2_x(a_col1_x, a_col1_y, a_col2_x, a_col2_y, b_col1_x, b_col1_y, b_col2_x, b_col2_y);
}

static int64_t shim_sloth_math_mat22f_add_col2_y(void* _jv_ctx, int64_t a_col1_x, int64_t a_col1_y, int64_t a_col2_x, int64_t a_col2_y, int64_t b_col1_x, int64_t b_col1_y, int64_t b_col2_x, int64_t b_col2_y)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_mat22f_add_col2_y(a_col1_x, a_col1_y, a_col2_x, a_col2_y, b_col1_x, b_col1_y, b_col2_x, b_col2_y);
}

static int64_t shim_sloth_math_mat22f_mul_col1_x(void* _jv_ctx, int64_t a_col1_x, int64_t a_col1_y, int64_t a_col2_x, int64_t a_col2_y, int64_t b_col1_x, int64_t b_col1_y, int64_t b_col2_x, int64_t b_col2_y)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_mat22f_mul_col1_x(a_col1_x, a_col1_y, a_col2_x, a_col2_y, b_col1_x, b_col1_y, b_col2_x, b_col2_y);
}

static int64_t shim_sloth_math_mat22f_mul_col1_y(void* _jv_ctx, int64_t a_col1_x, int64_t a_col1_y, int64_t a_col2_x, int64_t a_col2_y, int64_t b_col1_x, int64_t b_col1_y, int64_t b_col2_x, int64_t b_col2_y)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_mat22f_mul_col1_y(a_col1_x, a_col1_y, a_col2_x, a_col2_y, b_col1_x, b_col1_y, b_col2_x, b_col2_y);
}

static int64_t shim_sloth_math_mat22f_mul_col2_x(void* _jv_ctx, int64_t a_col1_x, int64_t a_col1_y, int64_t a_col2_x, int64_t a_col2_y, int64_t b_col1_x, int64_t b_col1_y, int64_t b_col2_x, int64_t b_col2_y)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_mat22f_mul_col2_x(a_col1_x, a_col1_y, a_col2_x, a_col2_y, b_col1_x, b_col1_y, b_col2_x, b_col2_y);
}

static int64_t shim_sloth_math_mat22f_mul_col2_y(void* _jv_ctx, int64_t a_col1_x, int64_t a_col1_y, int64_t a_col2_x, int64_t a_col2_y, int64_t b_col1_x, int64_t b_col1_y, int64_t b_col2_x, int64_t b_col2_y)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_mat22f_mul_col2_y(a_col1_x, a_col1_y, a_col2_x, a_col2_y, b_col1_x, b_col1_y, b_col2_x, b_col2_y);
}

static int64_t shim_sloth_math_mat22f_abs_col1_x(void* _jv_ctx, int64_t a_col1_x, int64_t a_col1_y, int64_t a_col2_x, int64_t a_col2_y)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_mat22f_abs_col1_x(a_col1_x, a_col1_y, a_col2_x, a_col2_y);
}

static int64_t shim_sloth_math_mat22f_abs_col1_y(void* _jv_ctx, int64_t a_col1_x, int64_t a_col1_y, int64_t a_col2_x, int64_t a_col2_y)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_mat22f_abs_col1_y(a_col1_x, a_col1_y, a_col2_x, a_col2_y);
}

static int64_t shim_sloth_math_mat22f_abs_col2_x(void* _jv_ctx, int64_t a_col1_x, int64_t a_col1_y, int64_t a_col2_x, int64_t a_col2_y)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_mat22f_abs_col2_x(a_col1_x, a_col1_y, a_col2_x, a_col2_y);
}

static int64_t shim_sloth_math_mat22f_abs_col2_y(void* _jv_ctx, int64_t a_col1_x, int64_t a_col1_y, int64_t a_col2_x, int64_t a_col2_y)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_mat22f_abs_col2_y(a_col1_x, a_col1_y, a_col2_x, a_col2_y);
}

static float shim_sloth_math_ft_from_float(void* _jv_ctx, float x)
{
        (void)_jv_ctx;
        return (float)sloth_math_ft_from_float(x);
}

static float shim_sloth_math_ft_to_float(void* _jv_ctx, float x)
{
        (void)_jv_ctx;
        return (float)sloth_math_ft_to_float(x);
}

static float shim_sloth_math_ft_min_value(void* _jv_ctx)
{
        (void)_jv_ctx;
        return (float)sloth_math_ft_min_value();
}

static float shim_sloth_math_ft_max_value(void* _jv_ctx)
{
        (void)_jv_ctx;
        return (float)sloth_math_ft_max_value();
}

static float shim_sloth_math_ft_add(void* _jv_ctx, float a, float b)
{
        (void)_jv_ctx;
        return (float)sloth_math_ft_add(a, b);
}

static float shim_sloth_math_ft_sub(void* _jv_ctx, float a, float b)
{
        (void)_jv_ctx;
        return (float)sloth_math_ft_sub(a, b);
}

static float shim_sloth_math_ft_mul(void* _jv_ctx, float a, float b)
{
        (void)_jv_ctx;
        return (float)sloth_math_ft_mul(a, b);
}

static float shim_sloth_math_ft_div(void* _jv_ctx, float a, float b)
{
        (void)_jv_ctx;
        return (float)sloth_math_ft_div(a, b);
}

static float shim_sloth_math_ft_abs(void* _jv_ctx, float x)
{
        (void)_jv_ctx;
        return (float)sloth_math_ft_abs(x);
}

static float shim_sloth_math_ft_sqrt(void* _jv_ctx, float x)
{
        (void)_jv_ctx;
        return (float)sloth_math_ft_sqrt(x);
}

static float shim_sloth_math_ft_sin(void* _jv_ctx, float x)
{
        (void)_jv_ctx;
        return (float)sloth_math_ft_sin(x);
}

static float shim_sloth_math_ft_cos(void* _jv_ctx, float x)
{
        (void)_jv_ctx;
        return (float)sloth_math_ft_cos(x);
}

static float shim_sloth_math_ft_atan2(void* _jv_ctx, float y, float x)
{
        (void)_jv_ctx;
        return (float)sloth_math_ft_atan2(y, x);
}

static float shim_sloth_math_ft_zero(void* _jv_ctx)
{
        (void)_jv_ctx;
        return (float)sloth_math_ft_zero();
}

static float shim_sloth_math_ft_half(void* _jv_ctx)
{
        (void)_jv_ctx;
        return (float)sloth_math_ft_half();
}

static float shim_sloth_math_ft_one(void* _jv_ctx)
{
        (void)_jv_ctx;
        return (float)sloth_math_ft_one();
}

static float shim_sloth_math_ft_pi(void* _jv_ctx)
{
        (void)_jv_ctx;
        return (float)sloth_math_ft_pi();
}

static float shim_sloth_math_ft_max(void* _jv_ctx, float a, float b)
{
        (void)_jv_ctx;
        return (float)sloth_math_ft_max(a, b);
}

static float shim_sloth_math_ft_min(void* _jv_ctx, float a, float b)
{
        (void)_jv_ctx;
        return (float)sloth_math_ft_min(a, b);
}

static float shim_sloth_math_ft_pow2(void* _jv_ctx, float x)
{
        (void)_jv_ctx;
        return (float)sloth_math_ft_pow2(x);
}

static int32_t shim_sloth_math_ft_sign(void* _jv_ctx, float x)
{
        (void)_jv_ctx;
        return (int32_t)sloth_math_ft_sign(x);
}

static float shim_sloth_math_ft_clamp(void* _jv_ctx, float a, float low, float high)
{
        (void)_jv_ctx;
        return (float)sloth_math_ft_clamp(a, low, high);
}

static float shim_sloth_math_ft_lerp(void* _jv_ctx, float a, float b, float t)
{
        (void)_jv_ctx;
        return (float)sloth_math_ft_lerp(a, b, t);
}

static float shim_sloth_math_vec2_negate_x(void* _jv_ctx, float v_x, float v_y)
{
        (void)_jv_ctx;
        return (float)sloth_math_vec2_negate_x(v_x, v_y);
}

static float shim_sloth_math_vec2_negate_y(void* _jv_ctx, float v_x, float v_y)
{
        (void)_jv_ctx;
        return (float)sloth_math_vec2_negate_y(v_x, v_y);
}

static float shim_sloth_math_vec2_dot(void* _jv_ctx, float a_x, float a_y, float b_x, float b_y)
{
        (void)_jv_ctx;
        return (float)sloth_math_vec2_dot(a_x, a_y, b_x, b_y);
}

static float shim_sloth_math_vec2_cross(void* _jv_ctx, float a_x, float a_y, float b_x, float b_y)
{
        (void)_jv_ctx;
        return (float)sloth_math_vec2_cross(a_x, a_y, b_x, b_y);
}

static float shim_sloth_math_vec2_cross2_x(void* _jv_ctx, float a_x, float a_y, float s)
{
        (void)_jv_ctx;
        return (float)sloth_math_vec2_cross2_x(a_x, a_y, s);
}

static float shim_sloth_math_vec2_cross2_y(void* _jv_ctx, float a_x, float a_y, float s)
{
        (void)_jv_ctx;
        return (float)sloth_math_vec2_cross2_y(a_x, a_y, s);
}

static float shim_sloth_math_vec2_cross3_x(void* _jv_ctx, float s, float a_x, float a_y)
{
        (void)_jv_ctx;
        return (float)sloth_math_vec2_cross3_x(s, a_x, a_y);
}

static float shim_sloth_math_vec2_cross3_y(void* _jv_ctx, float s, float a_x, float a_y)
{
        (void)_jv_ctx;
        return (float)sloth_math_vec2_cross3_y(s, a_x, a_y);
}

static float shim_sloth_math_vec2_add_x(void* _jv_ctx, float a_x, float a_y, float b_x, float b_y)
{
        (void)_jv_ctx;
        return (float)sloth_math_vec2_add_x(a_x, a_y, b_x, b_y);
}

static float shim_sloth_math_vec2_add_y(void* _jv_ctx, float a_x, float a_y, float b_x, float b_y)
{
        (void)_jv_ctx;
        return (float)sloth_math_vec2_add_y(a_x, a_y, b_x, b_y);
}

static float shim_sloth_math_vec2_sub_x(void* _jv_ctx, float a_x, float a_y, float b_x, float b_y)
{
        (void)_jv_ctx;
        return (float)sloth_math_vec2_sub_x(a_x, a_y, b_x, b_y);
}

static float shim_sloth_math_vec2_sub_y(void* _jv_ctx, float a_x, float a_y, float b_x, float b_y)
{
        (void)_jv_ctx;
        return (float)sloth_math_vec2_sub_y(a_x, a_y, b_x, b_y);
}

static float shim_sloth_math_vec2_scale_x(void* _jv_ctx, float a_x, float a_y, float s)
{
        (void)_jv_ctx;
        return (float)sloth_math_vec2_scale_x(a_x, a_y, s);
}

static float shim_sloth_math_vec2_scale_y(void* _jv_ctx, float a_x, float a_y, float s)
{
        (void)_jv_ctx;
        return (float)sloth_math_vec2_scale_y(a_x, a_y, s);
}

static float shim_sloth_math_vec2_abs_x(void* _jv_ctx, float a_x, float a_y)
{
        (void)_jv_ctx;
        return (float)sloth_math_vec2_abs_x(a_x, a_y);
}

static float shim_sloth_math_vec2_abs_y(void* _jv_ctx, float a_x, float a_y)
{
        (void)_jv_ctx;
        return (float)sloth_math_vec2_abs_y(a_x, a_y);
}

static float shim_sloth_math_vec2_length_squared(void* _jv_ctx, float a_x, float a_y)
{
        (void)_jv_ctx;
        return (float)sloth_math_vec2_length_squared(a_x, a_y);
}

static float shim_sloth_math_vec2_length(void* _jv_ctx, float a_x, float a_y)
{
        (void)_jv_ctx;
        return (float)sloth_math_vec2_length(a_x, a_y);
}

static float shim_sloth_math_vec2_normalize_x(void* _jv_ctx, float a_x, float a_y)
{
        (void)_jv_ctx;
        return (float)sloth_math_vec2_normalize_x(a_x, a_y);
}

static float shim_sloth_math_vec2_normalize_y(void* _jv_ctx, float a_x, float a_y)
{
        (void)_jv_ctx;
        return (float)sloth_math_vec2_normalize_y(a_x, a_y);
}

static float shim_sloth_math_vec2_normal_x(void* _jv_ctx, float a_x, float a_y)
{
        (void)_jv_ctx;
        return (float)sloth_math_vec2_normal_x(a_x, a_y);
}

static float shim_sloth_math_vec2_normal_y(void* _jv_ctx, float a_x, float a_y)
{
        (void)_jv_ctx;
        return (float)sloth_math_vec2_normal_y(a_x, a_y);
}

static float shim_sloth_math_vec2_rotate_x(void* _jv_ctx, float a_x, float a_y, float angle)
{
        (void)_jv_ctx;
        return (float)sloth_math_vec2_rotate_x(a_x, a_y, angle);
}

static float shim_sloth_math_vec2_rotate_y(void* _jv_ctx, float a_x, float a_y, float angle)
{
        (void)_jv_ctx;
        return (float)sloth_math_vec2_rotate_y(a_x, a_y, angle);
}

static float shim_sloth_math_vec2_lerp_x(void* _jv_ctx, float a_x, float a_y, float b_x, float b_y, float t)
{
        (void)_jv_ctx;
        return (float)sloth_math_vec2_lerp_x(a_x, a_y, b_x, b_y, t);
}

static float shim_sloth_math_vec2_lerp_y(void* _jv_ctx, float a_x, float a_y, float b_x, float b_y, float t)
{
        (void)_jv_ctx;
        return (float)sloth_math_vec2_lerp_y(a_x, a_y, b_x, b_y, t);
}

static float shim_sloth_math_vec2_distance(void* _jv_ctx, float a_x, float a_y, float b_x, float b_y)
{
        (void)_jv_ctx;
        return (float)sloth_math_vec2_distance(a_x, a_y, b_x, b_y);
}

static float shim_sloth_math_vec3_negate_x(void* _jv_ctx, float v_x, float v_y, float v_z)
{
        (void)_jv_ctx;
        return (float)sloth_math_vec3_negate_x(v_x, v_y, v_z);
}

static float shim_sloth_math_vec3_negate_y(void* _jv_ctx, float v_x, float v_y, float v_z)
{
        (void)_jv_ctx;
        return (float)sloth_math_vec3_negate_y(v_x, v_y, v_z);
}

static float shim_sloth_math_vec3_negate_z(void* _jv_ctx, float v_x, float v_y, float v_z)
{
        (void)_jv_ctx;
        return (float)sloth_math_vec3_negate_z(v_x, v_y, v_z);
}

static float shim_sloth_math_vec3_add_x(void* _jv_ctx, float a_x, float a_y, float a_z, float b_x, float b_y, float b_z)
{
        (void)_jv_ctx;
        return (float)sloth_math_vec3_add_x(a_x, a_y, a_z, b_x, b_y, b_z);
}

static float shim_sloth_math_vec3_add_y(void* _jv_ctx, float a_x, float a_y, float a_z, float b_x, float b_y, float b_z)
{
        (void)_jv_ctx;
        return (float)sloth_math_vec3_add_y(a_x, a_y, a_z, b_x, b_y, b_z);
}

static float shim_sloth_math_vec3_add_z(void* _jv_ctx, float a_x, float a_y, float a_z, float b_x, float b_y, float b_z)
{
        (void)_jv_ctx;
        return (float)sloth_math_vec3_add_z(a_x, a_y, a_z, b_x, b_y, b_z);
}

static float shim_sloth_math_vec3_sub_x(void* _jv_ctx, float a_x, float a_y, float a_z, float b_x, float b_y, float b_z)
{
        (void)_jv_ctx;
        return (float)sloth_math_vec3_sub_x(a_x, a_y, a_z, b_x, b_y, b_z);
}

static float shim_sloth_math_vec3_sub_y(void* _jv_ctx, float a_x, float a_y, float a_z, float b_x, float b_y, float b_z)
{
        (void)_jv_ctx;
        return (float)sloth_math_vec3_sub_y(a_x, a_y, a_z, b_x, b_y, b_z);
}

static float shim_sloth_math_vec3_sub_z(void* _jv_ctx, float a_x, float a_y, float a_z, float b_x, float b_y, float b_z)
{
        (void)_jv_ctx;
        return (float)sloth_math_vec3_sub_z(a_x, a_y, a_z, b_x, b_y, b_z);
}

static float shim_sloth_math_vec3_scale_x(void* _jv_ctx, float a_x, float a_y, float a_z, float s)
{
        (void)_jv_ctx;
        return (float)sloth_math_vec3_scale_x(a_x, a_y, a_z, s);
}

static float shim_sloth_math_vec3_scale_y(void* _jv_ctx, float a_x, float a_y, float a_z, float s)
{
        (void)_jv_ctx;
        return (float)sloth_math_vec3_scale_y(a_x, a_y, a_z, s);
}

static float shim_sloth_math_vec3_scale_z(void* _jv_ctx, float a_x, float a_y, float a_z, float s)
{
        (void)_jv_ctx;
        return (float)sloth_math_vec3_scale_z(a_x, a_y, a_z, s);
}

static float shim_sloth_math_vec3_abs_x(void* _jv_ctx, float a_x, float a_y, float a_z)
{
        (void)_jv_ctx;
        return (float)sloth_math_vec3_abs_x(a_x, a_y, a_z);
}

static float shim_sloth_math_vec3_abs_y(void* _jv_ctx, float a_x, float a_y, float a_z)
{
        (void)_jv_ctx;
        return (float)sloth_math_vec3_abs_y(a_x, a_y, a_z);
}

static float shim_sloth_math_vec3_abs_z(void* _jv_ctx, float a_x, float a_y, float a_z)
{
        (void)_jv_ctx;
        return (float)sloth_math_vec3_abs_z(a_x, a_y, a_z);
}

static float shim_sloth_math_vec3_dot(void* _jv_ctx, float a_x, float a_y, float a_z, float b_x, float b_y, float b_z)
{
        (void)_jv_ctx;
        return (float)sloth_math_vec3_dot(a_x, a_y, a_z, b_x, b_y, b_z);
}

static float shim_sloth_math_vec3_cross_x(void* _jv_ctx, float a_x, float a_y, float a_z, float b_x, float b_y, float b_z)
{
        (void)_jv_ctx;
        return (float)sloth_math_vec3_cross_x(a_x, a_y, a_z, b_x, b_y, b_z);
}

static float shim_sloth_math_vec3_cross_y(void* _jv_ctx, float a_x, float a_y, float a_z, float b_x, float b_y, float b_z)
{
        (void)_jv_ctx;
        return (float)sloth_math_vec3_cross_y(a_x, a_y, a_z, b_x, b_y, b_z);
}

static float shim_sloth_math_vec3_cross_z(void* _jv_ctx, float a_x, float a_y, float a_z, float b_x, float b_y, float b_z)
{
        (void)_jv_ctx;
        return (float)sloth_math_vec3_cross_z(a_x, a_y, a_z, b_x, b_y, b_z);
}

static float shim_sloth_math_vec3_square_length(void* _jv_ctx, float a_x, float a_y, float a_z)
{
        (void)_jv_ctx;
        return (float)sloth_math_vec3_square_length(a_x, a_y, a_z);
}

static float shim_sloth_math_vec3_length(void* _jv_ctx, float a_x, float a_y, float a_z)
{
        (void)_jv_ctx;
        return (float)sloth_math_vec3_length(a_x, a_y, a_z);
}

static float shim_sloth_math_vec3_normalize_x(void* _jv_ctx, float a_x, float a_y, float a_z)
{
        (void)_jv_ctx;
        return (float)sloth_math_vec3_normalize_x(a_x, a_y, a_z);
}

static float shim_sloth_math_vec3_normalize_y(void* _jv_ctx, float a_x, float a_y, float a_z)
{
        (void)_jv_ctx;
        return (float)sloth_math_vec3_normalize_y(a_x, a_y, a_z);
}

static float shim_sloth_math_vec3_normalize_z(void* _jv_ctx, float a_x, float a_y, float a_z)
{
        (void)_jv_ctx;
        return (float)sloth_math_vec3_normalize_z(a_x, a_y, a_z);
}

static float shim_sloth_math_vec3_lerp_x(void* _jv_ctx, float a_x, float a_y, float a_z, float b_x, float b_y, float b_z, float t)
{
        (void)_jv_ctx;
        return (float)sloth_math_vec3_lerp_x(a_x, a_y, a_z, b_x, b_y, b_z, t);
}

static float shim_sloth_math_vec3_lerp_y(void* _jv_ctx, float a_x, float a_y, float a_z, float b_x, float b_y, float b_z, float t)
{
        (void)_jv_ctx;
        return (float)sloth_math_vec3_lerp_y(a_x, a_y, a_z, b_x, b_y, b_z, t);
}

static float shim_sloth_math_vec3_lerp_z(void* _jv_ctx, float a_x, float a_y, float a_z, float b_x, float b_y, float b_z, float t)
{
        (void)_jv_ctx;
        return (float)sloth_math_vec3_lerp_z(a_x, a_y, a_z, b_x, b_y, b_z, t);
}

static float shim_sloth_math_vec3_distance(void* _jv_ctx, float a_x, float a_y, float a_z, float b_x, float b_y, float b_z)
{
        (void)_jv_ctx;
        return (float)sloth_math_vec3_distance(a_x, a_y, a_z, b_x, b_y, b_z);
}

static float shim_sloth_math_mat22_mul_vec2_x(void* _jv_ctx, float a_col1_x, float a_col1_y, float a_col2_x, float a_col2_y, float b_x, float b_y)
{
        (void)_jv_ctx;
        return (float)sloth_math_mat22_mul_vec2_x(a_col1_x, a_col1_y, a_col2_x, a_col2_y, b_x, b_y);
}

static float shim_sloth_math_mat22_mul_vec2_y(void* _jv_ctx, float a_col1_x, float a_col1_y, float a_col2_x, float a_col2_y, float b_x, float b_y)
{
        (void)_jv_ctx;
        return (float)sloth_math_mat22_mul_vec2_y(a_col1_x, a_col1_y, a_col2_x, a_col2_y, b_x, b_y);
}

static float shim_sloth_math_mat22_rotate_col1_x(void* _jv_ctx, float angle)
{
        (void)_jv_ctx;
        return (float)sloth_math_mat22_rotate_col1_x(angle);
}

static float shim_sloth_math_mat22_rotate_col1_y(void* _jv_ctx, float angle)
{
        (void)_jv_ctx;
        return (float)sloth_math_mat22_rotate_col1_y(angle);
}

static float shim_sloth_math_mat22_rotate_col2_x(void* _jv_ctx, float angle)
{
        (void)_jv_ctx;
        return (float)sloth_math_mat22_rotate_col2_x(angle);
}

static float shim_sloth_math_mat22_rotate_col2_y(void* _jv_ctx, float angle)
{
        (void)_jv_ctx;
        return (float)sloth_math_mat22_rotate_col2_y(angle);
}

static float shim_sloth_math_mat22_transpose_col1_x(void* _jv_ctx, float m_col1_x, float m_col1_y, float m_col2_x, float m_col2_y)
{
        (void)_jv_ctx;
        return (float)sloth_math_mat22_transpose_col1_x(m_col1_x, m_col1_y, m_col2_x, m_col2_y);
}

static float shim_sloth_math_mat22_transpose_col1_y(void* _jv_ctx, float m_col1_x, float m_col1_y, float m_col2_x, float m_col2_y)
{
        (void)_jv_ctx;
        return (float)sloth_math_mat22_transpose_col1_y(m_col1_x, m_col1_y, m_col2_x, m_col2_y);
}

static float shim_sloth_math_mat22_transpose_col2_x(void* _jv_ctx, float m_col1_x, float m_col1_y, float m_col2_x, float m_col2_y)
{
        (void)_jv_ctx;
        return (float)sloth_math_mat22_transpose_col2_x(m_col1_x, m_col1_y, m_col2_x, m_col2_y);
}

static float shim_sloth_math_mat22_transpose_col2_y(void* _jv_ctx, float m_col1_x, float m_col1_y, float m_col2_x, float m_col2_y)
{
        (void)_jv_ctx;
        return (float)sloth_math_mat22_transpose_col2_y(m_col1_x, m_col1_y, m_col2_x, m_col2_y);
}

static float shim_sloth_math_mat22_invert_col1_x(void* _jv_ctx, float m_col1_x, float m_col1_y, float m_col2_x, float m_col2_y)
{
        (void)_jv_ctx;
        return (float)sloth_math_mat22_invert_col1_x(m_col1_x, m_col1_y, m_col2_x, m_col2_y);
}

static float shim_sloth_math_mat22_invert_col1_y(void* _jv_ctx, float m_col1_x, float m_col1_y, float m_col2_x, float m_col2_y)
{
        (void)_jv_ctx;
        return (float)sloth_math_mat22_invert_col1_y(m_col1_x, m_col1_y, m_col2_x, m_col2_y);
}

static float shim_sloth_math_mat22_invert_col2_x(void* _jv_ctx, float m_col1_x, float m_col1_y, float m_col2_x, float m_col2_y)
{
        (void)_jv_ctx;
        return (float)sloth_math_mat22_invert_col2_x(m_col1_x, m_col1_y, m_col2_x, m_col2_y);
}

static float shim_sloth_math_mat22_invert_col2_y(void* _jv_ctx, float m_col1_x, float m_col1_y, float m_col2_x, float m_col2_y)
{
        (void)_jv_ctx;
        return (float)sloth_math_mat22_invert_col2_y(m_col1_x, m_col1_y, m_col2_x, m_col2_y);
}

static float shim_sloth_math_mat22_add_col1_x(void* _jv_ctx, float a_col1_x, float a_col1_y, float a_col2_x, float a_col2_y, float b_col1_x, float b_col1_y, float b_col2_x, float b_col2_y)
{
        (void)_jv_ctx;
        return (float)sloth_math_mat22_add_col1_x(a_col1_x, a_col1_y, a_col2_x, a_col2_y, b_col1_x, b_col1_y, b_col2_x, b_col2_y);
}

static float shim_sloth_math_mat22_add_col1_y(void* _jv_ctx, float a_col1_x, float a_col1_y, float a_col2_x, float a_col2_y, float b_col1_x, float b_col1_y, float b_col2_x, float b_col2_y)
{
        (void)_jv_ctx;
        return (float)sloth_math_mat22_add_col1_y(a_col1_x, a_col1_y, a_col2_x, a_col2_y, b_col1_x, b_col1_y, b_col2_x, b_col2_y);
}

static float shim_sloth_math_mat22_add_col2_x(void* _jv_ctx, float a_col1_x, float a_col1_y, float a_col2_x, float a_col2_y, float b_col1_x, float b_col1_y, float b_col2_x, float b_col2_y)
{
        (void)_jv_ctx;
        return (float)sloth_math_mat22_add_col2_x(a_col1_x, a_col1_y, a_col2_x, a_col2_y, b_col1_x, b_col1_y, b_col2_x, b_col2_y);
}

static float shim_sloth_math_mat22_add_col2_y(void* _jv_ctx, float a_col1_x, float a_col1_y, float a_col2_x, float a_col2_y, float b_col1_x, float b_col1_y, float b_col2_x, float b_col2_y)
{
        (void)_jv_ctx;
        return (float)sloth_math_mat22_add_col2_y(a_col1_x, a_col1_y, a_col2_x, a_col2_y, b_col1_x, b_col1_y, b_col2_x, b_col2_y);
}

static float shim_sloth_math_mat22_mul_col1_x(void* _jv_ctx, float a_col1_x, float a_col1_y, float a_col2_x, float a_col2_y, float b_col1_x, float b_col1_y, float b_col2_x, float b_col2_y)
{
        (void)_jv_ctx;
        return (float)sloth_math_mat22_mul_col1_x(a_col1_x, a_col1_y, a_col2_x, a_col2_y, b_col1_x, b_col1_y, b_col2_x, b_col2_y);
}

static float shim_sloth_math_mat22_mul_col1_y(void* _jv_ctx, float a_col1_x, float a_col1_y, float a_col2_x, float a_col2_y, float b_col1_x, float b_col1_y, float b_col2_x, float b_col2_y)
{
        (void)_jv_ctx;
        return (float)sloth_math_mat22_mul_col1_y(a_col1_x, a_col1_y, a_col2_x, a_col2_y, b_col1_x, b_col1_y, b_col2_x, b_col2_y);
}

static float shim_sloth_math_mat22_mul_col2_x(void* _jv_ctx, float a_col1_x, float a_col1_y, float a_col2_x, float a_col2_y, float b_col1_x, float b_col1_y, float b_col2_x, float b_col2_y)
{
        (void)_jv_ctx;
        return (float)sloth_math_mat22_mul_col2_x(a_col1_x, a_col1_y, a_col2_x, a_col2_y, b_col1_x, b_col1_y, b_col2_x, b_col2_y);
}

static float shim_sloth_math_mat22_mul_col2_y(void* _jv_ctx, float a_col1_x, float a_col1_y, float a_col2_x, float a_col2_y, float b_col1_x, float b_col1_y, float b_col2_x, float b_col2_y)
{
        (void)_jv_ctx;
        return (float)sloth_math_mat22_mul_col2_y(a_col1_x, a_col1_y, a_col2_x, a_col2_y, b_col1_x, b_col1_y, b_col2_x, b_col2_y);
}

static float shim_sloth_math_mat22_abs_col1_x(void* _jv_ctx, float a_col1_x, float a_col1_y, float a_col2_x, float a_col2_y)
{
        (void)_jv_ctx;
        return (float)sloth_math_mat22_abs_col1_x(a_col1_x, a_col1_y, a_col2_x, a_col2_y);
}

static float shim_sloth_math_mat22_abs_col1_y(void* _jv_ctx, float a_col1_x, float a_col1_y, float a_col2_x, float a_col2_y)
{
        (void)_jv_ctx;
        return (float)sloth_math_mat22_abs_col1_y(a_col1_x, a_col1_y, a_col2_x, a_col2_y);
}

static float shim_sloth_math_mat22_abs_col2_x(void* _jv_ctx, float a_col1_x, float a_col1_y, float a_col2_x, float a_col2_y)
{
        (void)_jv_ctx;
        return (float)sloth_math_mat22_abs_col2_x(a_col1_x, a_col1_y, a_col2_x, a_col2_y);
}

static float shim_sloth_math_mat22_abs_col2_y(void* _jv_ctx, float a_col1_x, float a_col1_y, float a_col2_x, float a_col2_y)
{
        (void)_jv_ctx;
        return (float)sloth_math_mat22_abs_col2_y(a_col1_x, a_col1_y, a_col2_x, a_col2_y);
}

static float shim_sloth_math_vec3_div_x(void* _jv_ctx, float a_x, float a_y, float a_z, float s)
{
        (void)_jv_ctx;
        return (float)sloth_math_vec3_div_x(a_x, a_y, a_z, s);
}

static float shim_sloth_math_vec3_div_y(void* _jv_ctx, float a_x, float a_y, float a_z, float s)
{
        (void)_jv_ctx;
        return (float)sloth_math_vec3_div_y(a_x, a_y, a_z, s);
}

static float shim_sloth_math_vec3_div_z(void* _jv_ctx, float a_x, float a_y, float a_z, float s)
{
        (void)_jv_ctx;
        return (float)sloth_math_vec3_div_z(a_x, a_y, a_z, s);
}

static float shim_sloth_math_ft_radians(void* _jv_ctx, float degrees)
{
        (void)_jv_ctx;
        return (float)sloth_math_ft_radians(degrees);
}

static int64_t shim_sloth_math_fp_mul(void* _jv_ctx, int64_t a, int64_t b)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_fp_mul(a, b);
}

static int64_t shim_sloth_math_fp_div(void* _jv_ctx, int64_t a, int64_t b)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_fp_div(a, b);
}

static int64_t shim_sloth_math_fp_abs(void* _jv_ctx, int64_t x)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_fp_abs(x);
}

static int64_t shim_sloth_math_fp_sqrt(void* _jv_ctx, int64_t x)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_fp_sqrt(x);
}

static int64_t shim_sloth_math_fp_sin(void* _jv_ctx, int64_t x)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_fp_sin(x);
}

static int64_t shim_sloth_math_fp_cos(void* _jv_ctx, int64_t x)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_fp_cos(x);
}

static int64_t shim_sloth_math_fp_round(void* _jv_ctx, int64_t value)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_fp_round(value);
}

static int64_t shim_sloth_math_fp_atan(void* _jv_ctx, int64_t z)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_fp_atan(z);
}

static int64_t shim_sloth_math_fp_atan2(void* _jv_ctx, int64_t y, int64_t x)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_fp_atan2(y, x);
}

static int64_t shim_sloth_math_fp_exp(void* _jv_ctx, int64_t x)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_fp_exp(x);
}

static int64_t shim_sloth_math_fp_ln(void* _jv_ctx, int64_t x)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_fp_ln(x);
}

static int64_t shim_sloth_math_fp_pow(void* _jv_ctx, int64_t b, int64_t exp)
{
        (void)_jv_ctx;
        return (int64_t)sloth_math_fp_pow(b, exp);
}

static SlothLib shim_sloth_core_lib_load(void* _jv_ctx, const char* path)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        SlothLib _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_str(path);
        _jv_r = sloth_api_call("sloth_core_lib_load", _jv_args, 1, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static SlothRaw shim_sloth_core_lib_symbol(void* _jv_ctx, SlothLib lib, const char* name)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        SlothRaw _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(lib.h);
        _jv_args[1] = sloth_v_str(name);
        _jv_r = sloth_api_call("sloth_core_lib_symbol", _jv_args, 2, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_core_lib_unload(void* _jv_ctx, SlothLib lib)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(lib.h);
        _jv_r = sloth_api_call("sloth_core_lib_unload", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static NetMessage shim_sloth_net_netmessage_create(void* _jv_ctx)
{
        sloth_value_t* _jv_args = NULL;
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        NetMessage _jv_out;
        (void)_jv_ctx;
        _jv_r = sloth_api_call("sloth_net_netmessage_create", _jv_args, 0, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_net_netmessage_destroy(void* _jv_ctx, NetMessage msg)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(msg.h);
        _jv_r = sloth_api_call("sloth_net_netmessage_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_sloth_net_netmessage_get_type(void* _jv_ctx, NetMessage msg)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(msg.h);
        _jv_r = sloth_api_call("sloth_net_netmessage_get_type", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_sloth_net_netmessage_get_conv(void* _jv_ctx, NetMessage msg)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(msg.h);
        _jv_r = sloth_api_call("sloth_net_netmessage_get_conv", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_sloth_net_netmessage_get_len(void* _jv_ctx, NetMessage msg)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(msg.h);
        _jv_r = sloth_api_call("sloth_net_netmessage_get_len", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_sloth_r2d_get_size_w(void* _jv_ctx, R2dRenderer r2d)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r2d.h);
        _jv_r = sloth_api_call("sloth_r2d_get_size_w", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_sloth_r2d_get_size_h(void* _jv_ctx, R2dRenderer r2d)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r2d.h);
        _jv_r = sloth_api_call("sloth_r2d_get_size_h", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_sloth_r2d_get_logical_w(void* _jv_ctx, R2dRenderer r2d)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r2d.h);
        _jv_r = sloth_api_call("sloth_r2d_get_logical_w", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_sloth_r2d_get_logical_h(void* _jv_ctx, R2dRenderer r2d)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r2d.h);
        _jv_r = sloth_api_call("sloth_r2d_get_logical_h", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static float shim_sloth_r2d_window_to_logical_x(void* _jv_ctx, R2dRenderer r2d, float x, float y)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r2d.h);
        _jv_args[1] = sloth_v_f64(x);
        _jv_args[2] = sloth_v_f64(y);
        _jv_r = sloth_api_call("sloth_r2d_window_to_logical_x", _jv_args, 3, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_sloth_r2d_window_to_logical_y(void* _jv_ctx, R2dRenderer r2d, float x, float y)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r2d.h);
        _jv_args[1] = sloth_v_f64(x);
        _jv_args[2] = sloth_v_f64(y);
        _jv_r = sloth_api_call("sloth_r2d_window_to_logical_y", _jv_args, 3, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static int shim_sloth_r2d_inputbox_get_text_len(void* _jv_ctx, Inputbox ti)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ti.h);
        _jv_r = sloth_api_call("sloth_r2d_inputbox_get_text_len", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_sloth_r2d_inputbox_get_text_at(void* _jv_ctx, Inputbox ti, int index)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ti.h);
        _jv_args[1] = sloth_v_i32(index);
        _jv_r = sloth_api_call("sloth_r2d_inputbox_get_text_at", _jv_args, 2, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_sloth_r2d_combobox_input_get_text_len(void* _jv_ctx, ComboboxInput ci)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ci.h);
        _jv_r = sloth_api_call("sloth_r2d_combobox_input_get_text_len", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_sloth_r2d_combobox_input_get_text_at(void* _jv_ctx, ComboboxInput ci, int index)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ci.h);
        _jv_args[1] = sloth_v_i32(index);
        _jv_r = sloth_api_call("sloth_r2d_combobox_input_get_text_at", _jv_args, 2, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_sloth_r2d_checkbox_get_state_int(void* _jv_ctx, Checkbox checkbox)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(checkbox.h);
        _jv_r = sloth_api_call("sloth_r2d_checkbox_get_state_int", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static void shim_sloth_r2d_checkbox_set_state_int(void* _jv_ctx, Checkbox checkbox, int state)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(checkbox.h);
        _jv_args[1] = sloth_v_i32(state);
        _jv_r = sloth_api_call("sloth_r2d_checkbox_set_state_int", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_checkbox_draw_font(void* _jv_ctx, Checkbox cb, R2dRenderer r2d, Font font)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(cb.h);
        _jv_args[1] = sloth_v_handle(r2d.h);
        _jv_args[2] = sloth_v_handle(font.h);
        _jv_r = sloth_api_call("sloth_r2d_checkbox_draw_font", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_sloth_r2d_text_measure_w(void* _jv_ctx, R2dRenderer r2d, Font font, const char* str)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r2d.h);
        _jv_args[1] = sloth_v_handle(font.h);
        _jv_args[2] = sloth_v_str(str);
        _jv_r = sloth_api_call("sloth_r2d_text_measure_w", _jv_args, 3, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_sloth_r2d_text_measure_h(void* _jv_ctx, R2dRenderer r2d, Font font, const char* str)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(r2d.h);
        _jv_args[1] = sloth_v_handle(font.h);
        _jv_args[2] = sloth_v_str(str);
        _jv_r = sloth_api_call("sloth_r2d_text_measure_h", _jv_args, 3, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static float shim_sloth_r2d_get_image_size_w(void* _jv_ctx, Image image)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(image.h);
        _jv_r = sloth_api_call("sloth_r2d_get_image_size_w", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_sloth_r2d_get_image_size_h(void* _jv_ctx, Image image)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(image.h);
        _jv_r = sloth_api_call("sloth_r2d_get_image_size_h", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static void shim_sloth_r2d_image_draw_ex_scalar(void* _jv_ctx, Image image, float sx, float sy, float sw, float sh, float px, float py, float rotation, float scale_x, float scale_y, float ox, float oy)
{
        sloth_value_t _jv_args[12];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(image.h);
        _jv_args[1] = sloth_v_f64(sx);
        _jv_args[2] = sloth_v_f64(sy);
        _jv_args[3] = sloth_v_f64(sw);
        _jv_args[4] = sloth_v_f64(sh);
        _jv_args[5] = sloth_v_f64(px);
        _jv_args[6] = sloth_v_f64(py);
        _jv_args[7] = sloth_v_f64(rotation);
        _jv_args[8] = sloth_v_f64(scale_x);
        _jv_args[9] = sloth_v_f64(scale_y);
        _jv_args[10] = sloth_v_f64(ox);
        _jv_args[11] = sloth_v_f64(oy);
        _jv_r = sloth_api_call("sloth_r2d_image_draw_ex_scalar", _jv_args, 12, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static SlothR2dSpineSkeletonData shim_sloth_r2d_spine_asset_data(void* _jv_ctx, SpineAsset asset)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        SlothR2dSpineSkeletonData _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(asset.h);
        _jv_r = sloth_api_call("sloth_r2d_spine_asset_data", _jv_args, 1, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_r3d_release_shader(void* _jv_ctx, GpuDevice device, GpuShader shader)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(device.h);
        _jv_args[1] = sloth_v_handle(shader.h);
        _jv_r = sloth_api_call("sloth_r3d_release_shader", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r3d_release_pipeline(void* _jv_ctx, GpuDevice device, GpuPipeline pipeline)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(device.h);
        _jv_args[1] = sloth_v_handle(pipeline.h);
        _jv_r = sloth_api_call("sloth_r3d_release_pipeline", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r3d_release_texture(void* _jv_ctx, GpuDevice device, GpuTexture texture)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(device.h);
        _jv_args[1] = sloth_v_handle(texture.h);
        _jv_r = sloth_api_call("sloth_r3d_release_texture", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r3d_release_sampler(void* _jv_ctx, GpuDevice device, GpuSampler sampler)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(device.h);
        _jv_args[1] = sloth_v_handle(sampler.h);
        _jv_r = sloth_api_call("sloth_r3d_release_sampler", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r3d_release_buffer(void* _jv_ctx, GpuDevice device, GpuBuffer buffer)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(device.h);
        _jv_args[1] = sloth_v_handle(buffer.h);
        _jv_r = sloth_api_call("sloth_r3d_release_buffer", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static SlothMsgpackPacker shim_sloth_codec_msgpack_packer_create(void* _jv_ctx)
{
        sloth_value_t* _jv_args = NULL;
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        SlothMsgpackPacker _jv_out;
        (void)_jv_ctx;
        _jv_r = sloth_api_call("sloth_codec_msgpack_packer_create", _jv_args, 0, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_codec_msgpack_packer_destroy(void* _jv_ctx, SlothMsgpackPacker pk)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(pk.h);
        _jv_r = sloth_api_call("sloth_codec_msgpack_packer_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static uint64_t shim_sloth_codec_msgpack_packer_size(void* _jv_ctx, SlothMsgpackPacker pk)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(pk.h);
        _jv_r = sloth_api_call("sloth_codec_msgpack_packer_size", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_U64) return (uint64_t)0;
        return (uint64_t) _jv_r.as.u64;
}

static uint8_t shim_sloth_codec_msgpack_packer_byte_at(void* _jv_ctx, SlothMsgpackPacker pk, uint64_t index)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(pk.h);
        _jv_args[1] = sloth_v_u64(index);
        _jv_r = sloth_api_call("sloth_codec_msgpack_packer_byte_at", _jv_args, 2, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_U32) return (uint8_t)0;
        return (uint8_t) _jv_r.as.u32;
}

static int shim_sloth_codec_msgpack_pack_bool(void* _jv_ctx, SlothMsgpackPacker pk, int value)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(pk.h);
        _jv_args[1] = sloth_v_i32(value);
        _jv_r = sloth_api_call("sloth_codec_msgpack_pack_bool", _jv_args, 2, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_sloth_codec_msgpack_pack_bin(void* _jv_ctx, SlothMsgpackPacker pk, uint64_t l)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(pk.h);
        _jv_args[1] = sloth_v_u64(l);
        _jv_r = sloth_api_call("sloth_codec_msgpack_pack_bin", _jv_args, 2, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_sloth_codec_msgpack_pack_bin_body(void* _jv_ctx, SlothMsgpackPacker pk, const char* b, uint64_t l)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(pk.h);
        _jv_args[1] = sloth_v_str(b);
        _jv_args[2] = sloth_v_u64(l);
        _jv_r = sloth_api_call("sloth_codec_msgpack_pack_bin_body", _jv_args, 3, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_sloth_codec_msgpack_pack_f64(void* _jv_ctx, SlothMsgpackPacker pk, double d)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(pk.h);
        _jv_args[1] = sloth_v_f64(d);
        _jv_r = sloth_api_call("sloth_codec_msgpack_pack_f64", _jv_args, 2, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static SlothMsgpackUnpacked shim_sloth_codec_msgpack_unpacked_create(void* _jv_ctx)
{
        sloth_value_t* _jv_args = NULL;
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        SlothMsgpackUnpacked _jv_out;
        (void)_jv_ctx;
        _jv_r = sloth_api_call("sloth_codec_msgpack_unpacked_create", _jv_args, 0, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static int shim_sloth_codec_msgpack_unpacked_parse(void* _jv_ctx, SlothMsgpackUnpacked result, const char* data, uint64_t len)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(result.h);
        _jv_args[1] = sloth_v_str(data);
        _jv_args[2] = sloth_v_u64(len);
        _jv_r = sloth_api_call("sloth_codec_msgpack_unpacked_parse", _jv_args, 3, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static uint32_t shim_sloth_codec_msgpack_object_map_size(void* _jv_ctx, SlothMsgpackConstObject o)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(o.h);
        _jv_r = sloth_api_call("sloth_codec_msgpack_object_map_size", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_U32) return (uint32_t)0;
        return (uint32_t) _jv_r.as.u32;
}

static SlothMsgpackConstObject shim_sloth_codec_msgpack_object_map_key_at(void* _jv_ctx, SlothMsgpackConstObject o, uint32_t i)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        SlothMsgpackConstObject _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(o.h);
        _jv_args[1] = sloth_v_u32(i);
        _jv_r = sloth_api_call("sloth_codec_msgpack_object_map_key_at", _jv_args, 2, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static SlothMsgpackConstObject shim_sloth_codec_msgpack_object_map_value_at(void* _jv_ctx, SlothMsgpackConstObject o, uint32_t i)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        SlothMsgpackConstObject _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(o.h);
        _jv_args[1] = sloth_v_u32(i);
        _jv_r = sloth_api_call("sloth_codec_msgpack_object_map_value_at", _jv_args, 2, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static uint8_t shim_sloth_codec_msgpack_object_str_byte_at(void* _jv_ctx, SlothMsgpackConstObject o, uint32_t i)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(o.h);
        _jv_args[1] = sloth_v_u32(i);
        _jv_r = sloth_api_call("sloth_codec_msgpack_object_str_byte_at", _jv_args, 2, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_U32) return (uint8_t)0;
        return (uint8_t) _jv_r.as.u32;
}

static uint32_t shim_sloth_codec_msgpack_object_bin_size(void* _jv_ctx, SlothMsgpackConstObject o)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(o.h);
        _jv_r = sloth_api_call("sloth_codec_msgpack_object_bin_size", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_U32) return (uint32_t)0;
        return (uint32_t) _jv_r.as.u32;
}

static uint8_t shim_sloth_codec_msgpack_object_bin_byte_at(void* _jv_ctx, SlothMsgpackConstObject o, uint32_t i)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(o.h);
        _jv_args[1] = sloth_v_u32(i);
        _jv_r = sloth_api_call("sloth_codec_msgpack_object_bin_byte_at", _jv_args, 2, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_U32) return (uint8_t)0;
        return (uint8_t) _jv_r.as.u32;
}

static int shim_sloth_core_log_info_text(void* _jv_ctx, const char* msg)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_str(msg);
        _jv_r = sloth_api_call("sloth_core_log_info_text", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_sloth_core_log_debug_text(void* _jv_ctx, const char* msg)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_str(msg);
        _jv_r = sloth_api_call("sloth_core_log_debug_text", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_sloth_core_log_error_text(void* _jv_ctx, const char* msg)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_str(msg);
        _jv_r = sloth_api_call("sloth_core_log_error_text", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static void shim_sloth_collision_gjk2d_collider_destroy(void* _jv_ctx, Gjk2dCollider c)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(c.h);
        _jv_r = sloth_api_call("sloth_collision_gjk2d_collider_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_collision_gjk3df_collider_destroy(void* _jv_ctx, Gjk3dfCollider c)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(c.h);
        _jv_r = sloth_api_call("sloth_collision_gjk3df_collider_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_collision_gjk3d_collider_destroy(void* _jv_ctx, Gjk3dCollider c)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(c.h);
        _jv_r = sloth_api_call("sloth_collision_gjk3d_collider_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_sloth_sys_get_local_ip_count(void* _jv_ctx)
{
        sloth_value_t* _jv_args = NULL;
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_r = sloth_api_call("sloth_sys_get_local_ip_count", _jv_args, 0, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static void shim_sloth_r2d_set_theme_u32(void* _jv_ctx, UiCtx ctx, int field, uint32_t rgba)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ctx.h);
        _jv_args[1] = sloth_v_i32(field);
        _jv_args[2] = sloth_v_u32(rgba);
        _jv_r = sloth_api_call("sloth_r2d_set_theme_u32", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static uint32_t shim_sloth_r2d_get_theme_u32(void* _jv_ctx, UiCtx ctx, int field)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ctx.h);
        _jv_args[1] = sloth_v_i32(field);
        _jv_r = sloth_api_call("sloth_r2d_get_theme_u32", _jv_args, 2, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_U32) return (uint32_t)0;
        return (uint32_t) _jv_r.as.u32;
}

static Particle shim_sloth_r2d_particle_create_default(void* _jv_ctx)
{
        sloth_value_t* _jv_args = NULL;
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        Particle _jv_out;
        (void)_jv_ctx;
        _jv_r = sloth_api_call("sloth_r2d_particle_create_default", _jv_args, 0, &_jv_st);
        _jv_out.h = (_jv_st == SLOTH_OK && _jv_r.kind == SLOTH_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_sloth_r2d_particle_set_field(void* _jv_ctx, Particle p, int field, float value)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(p.h);
        _jv_args[1] = sloth_v_i32(field);
        _jv_args[2] = sloth_v_f64(value);
        _jv_r = sloth_api_call("sloth_r2d_particle_set_field", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_particle_set_color_u32(void* _jv_ctx, Particle p, uint32_t rgba)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(p.h);
        _jv_args[1] = sloth_v_u32(rgba);
        _jv_r = sloth_api_call("sloth_r2d_particle_set_color_u32", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_particle_set_gravity(void* _jv_ctx, Particle p, bool gravity)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(p.h);
        _jv_args[1] = sloth_v_bool(gravity);
        _jv_r = sloth_api_call("sloth_r2d_particle_set_gravity", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_slider_set_color_u32(void* _jv_ctx, Slider s, int slot, uint32_t rgba)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(s.h);
        _jv_args[1] = sloth_v_i32(slot);
        _jv_args[2] = sloth_v_u32(rgba);
        _jv_r = sloth_api_call("sloth_r2d_slider_set_color_u32", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r3d_slider_set_color_u32(void* _jv_ctx, R3dSlider s, int slot, uint32_t rgba)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(s.h);
        _jv_args[1] = sloth_v_i32(slot);
        _jv_args[2] = sloth_v_u32(rgba);
        _jv_r = sloth_api_call("sloth_r3d_slider_set_color_u32", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_sloth_scene_tilemap_object_layer_get_count(void* _jv_ctx, TilemapObjectLayer ol)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ol.h);
        _jv_r = sloth_api_call("sloth_scene_tilemap_object_layer_get_count", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static void shim_sloth_scene_animator_draw_ex(void* _jv_ctx, Animator anim, float x, float y, float scale_x, float scale_y, float origin_x, float origin_y)
{
        sloth_value_t _jv_args[7];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(anim.h);
        _jv_args[1] = sloth_v_f64(x);
        _jv_args[2] = sloth_v_f64(y);
        _jv_args[3] = sloth_v_f64(scale_x);
        _jv_args[4] = sloth_v_f64(scale_y);
        _jv_args[5] = sloth_v_f64(origin_x);
        _jv_args[6] = sloth_v_f64(origin_y);
        _jv_r = sloth_api_call("sloth_scene_animator_draw_ex", _jv_args, 7, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_button_clear_images(void* _jv_ctx, Button btn)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(btn.h);
        _jv_r = sloth_api_call("sloth_r2d_button_clear_images", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_combobox_input_focus(void* _jv_ctx, ComboboxInput ci)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ci.h);
        _jv_r = sloth_api_call("sloth_r2d_combobox_input_focus", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_combobox_input_blur(void* _jv_ctx, ComboboxInput ci)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ci.h);
        _jv_r = sloth_api_call("sloth_r2d_combobox_input_blur", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_sloth_r2d_combobox_input_is_focused(void* _jv_ctx, ComboboxInput ci)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ci.h);
        _jv_r = sloth_api_call("sloth_r2d_combobox_input_is_focused", _jv_args, 1, &_jv_st);
        if (_jv_st != SLOTH_OK || _jv_r.kind != SLOTH_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_sloth_r2d_combobox_input_insert(void* _jv_ctx, ComboboxInput ci, const char* s)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ci.h);
        _jv_args[1] = sloth_v_str(s);
        _jv_r = sloth_api_call("sloth_r2d_combobox_input_insert", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_combobox_input_backspace(void* _jv_ctx, ComboboxInput ci)
{
        sloth_value_t _jv_args[1];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ci.h);
        _jv_r = sloth_api_call("sloth_r2d_combobox_input_backspace", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int32_t shim_sloth_math_fp_floor_to_int(void* _jv_ctx, int64_t value)
{
        (void)_jv_ctx;
        return (int32_t)sloth_math_fp_floor_to_int(value);
}

static void shim_sloth_r2d_image_draw_sliced(void* _jv_ctx, Image image, float sx, float sy, float sw, float sh, float px, float py, float pw, float ph, float left, float top, float right, float bottom)
{
        sloth_value_t _jv_args[13];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(image.h);
        _jv_args[1] = sloth_v_f64(sx);
        _jv_args[2] = sloth_v_f64(sy);
        _jv_args[3] = sloth_v_f64(sw);
        _jv_args[4] = sloth_v_f64(sh);
        _jv_args[5] = sloth_v_f64(px);
        _jv_args[6] = sloth_v_f64(py);
        _jv_args[7] = sloth_v_f64(pw);
        _jv_args[8] = sloth_v_f64(ph);
        _jv_args[9] = sloth_v_f64(left);
        _jv_args[10] = sloth_v_f64(top);
        _jv_args[11] = sloth_v_f64(right);
        _jv_args[12] = sloth_v_f64(bottom);
        _jv_r = sloth_api_call("sloth_r2d_image_draw_sliced", _jv_args, 13, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_button_set_hover_image(void* _jv_ctx, Button btn, Image image)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(btn.h);
        _jv_args[1] = sloth_v_handle(image.h);
        _jv_r = sloth_api_call("sloth_r2d_button_set_hover_image", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_button_set_image_slice(void* _jv_ctx, Button btn, float left, float top, float right, float bottom)
{
        sloth_value_t _jv_args[5];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(btn.h);
        _jv_args[1] = sloth_v_f64(left);
        _jv_args[2] = sloth_v_f64(top);
        _jv_args[3] = sloth_v_f64(right);
        _jv_args[4] = sloth_v_f64(bottom);
        _jv_r = sloth_api_call("sloth_r2d_button_set_image_slice", _jv_args, 5, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_button_set_image_tint(void* _jv_ctx, Button btn, bool enabled)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(btn.h);
        _jv_args[1] = sloth_v_bool(enabled);
        _jv_r = sloth_api_call("sloth_r2d_button_set_image_tint", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_button_set_owns_images(void* _jv_ctx, Button btn, bool owns)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(btn.h);
        _jv_args[1] = sloth_v_bool(owns);
        _jv_r = sloth_api_call("sloth_r2d_button_set_owns_images", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_inputbox_set_color_u32(void* _jv_ctx, Inputbox ti, int slot, uint32_t rgba)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ti.h);
        _jv_args[1] = sloth_v_i32(slot);
        _jv_args[2] = sloth_v_u32(rgba);
        _jv_r = sloth_api_call("sloth_r2d_inputbox_set_color_u32", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_inputbox_set_image(void* _jv_ctx, Inputbox ti, Image image)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ti.h);
        _jv_args[1] = sloth_v_handle(image.h);
        _jv_r = sloth_api_call("sloth_r2d_inputbox_set_image", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_inputbox_set_image_slice(void* _jv_ctx, Inputbox ti, float left, float top, float right, float bottom)
{
        sloth_value_t _jv_args[5];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ti.h);
        _jv_args[1] = sloth_v_f64(left);
        _jv_args[2] = sloth_v_f64(top);
        _jv_args[3] = sloth_v_f64(right);
        _jv_args[4] = sloth_v_f64(bottom);
        _jv_r = sloth_api_call("sloth_r2d_inputbox_set_image_slice", _jv_args, 5, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_inputbox_set_image_tint(void* _jv_ctx, Inputbox ti, bool enabled)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ti.h);
        _jv_args[1] = sloth_v_bool(enabled);
        _jv_r = sloth_api_call("sloth_r2d_inputbox_set_image_tint", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_combobox_input_set_color_u32(void* _jv_ctx, ComboboxInput ci, int slot, uint32_t rgba)
{
        sloth_value_t _jv_args[3];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ci.h);
        _jv_args[1] = sloth_v_i32(slot);
        _jv_args[2] = sloth_v_u32(rgba);
        _jv_r = sloth_api_call("sloth_r2d_combobox_input_set_color_u32", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_combobox_input_set_image(void* _jv_ctx, ComboboxInput ci, Image image)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ci.h);
        _jv_args[1] = sloth_v_handle(image.h);
        _jv_r = sloth_api_call("sloth_r2d_combobox_input_set_image", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_combobox_input_set_image_slice(void* _jv_ctx, ComboboxInput ci, float left, float top, float right, float bottom)
{
        sloth_value_t _jv_args[5];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ci.h);
        _jv_args[1] = sloth_v_f64(left);
        _jv_args[2] = sloth_v_f64(top);
        _jv_args[3] = sloth_v_f64(right);
        _jv_args[4] = sloth_v_f64(bottom);
        _jv_r = sloth_api_call("sloth_r2d_combobox_input_set_image_slice", _jv_args, 5, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_combobox_input_set_image_tint(void* _jv_ctx, ComboboxInput ci, bool enabled)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ci.h);
        _jv_args[1] = sloth_v_bool(enabled);
        _jv_r = sloth_api_call("sloth_r2d_combobox_input_set_image_tint", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_combobox_input_set_dropdown_image(void* _jv_ctx, ComboboxInput ci, Image image)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ci.h);
        _jv_args[1] = sloth_v_handle(image.h);
        _jv_r = sloth_api_call("sloth_r2d_combobox_input_set_dropdown_image", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_combobox_input_set_dropdown_image_slice(void* _jv_ctx, ComboboxInput ci, float left, float top, float right, float bottom)
{
        sloth_value_t _jv_args[5];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ci.h);
        _jv_args[1] = sloth_v_f64(left);
        _jv_args[2] = sloth_v_f64(top);
        _jv_args[3] = sloth_v_f64(right);
        _jv_args[4] = sloth_v_f64(bottom);
        _jv_r = sloth_api_call("sloth_r2d_combobox_input_set_dropdown_image_slice", _jv_args, 5, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_sloth_r2d_combobox_input_set_dropdown_image_tint(void* _jv_ctx, ComboboxInput ci, bool enabled)
{
        sloth_value_t _jv_args[2];
        sloth_value_t _jv_r;
        sloth_status_t _jv_st = SLOTH_OK;
        (void)_jv_ctx;
        _jv_args[0] = sloth_v_handle(ci.h);
        _jv_args[1] = sloth_v_bool(enabled);
        _jv_r = sloth_api_call("sloth_r2d_combobox_input_set_dropdown_image_tint", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

int sloth_api_vtable_init(SlothApi* api, void* ctx)
{
        if (!api) return -1;
        memset(api, 0, sizeof(*api));
        api->abi_version = SLOTH_API_VTABLE_ABI;
        api->size = (uint32_t)sizeof(SlothApi);
        api->ctx = ctx;
        api->UtilsRandomCreate = shim_sloth_core_utils_random_create;
        api->UtilsRandomDestroy = shim_sloth_core_utils_random_destroy;
        api->UtilsRandomNext = shim_sloth_core_utils_random_next;
        api->LcgRandomCreate = shim_sloth_core_lcg_random_create;
        api->LcgRandomDestroy = shim_sloth_core_lcg_random_destroy;
        api->LcgRandomNext = shim_sloth_core_lcg_random_next;
        api->LcgRandomGetState = shim_sloth_core_lcg_random_get_state;
        api->LcgRandomSetState = shim_sloth_core_lcg_random_set_state;
        api->PmConfigDefault = shim_sloth_scene_procmap_config_default;
        api->PmConfigAddSpawn = shim_sloth_scene_procmap_config_add_spawn;
        api->PmWaveSeed = shim_sloth_scene_procmap_wave_seed;
        api->PmGenerateSeed = shim_sloth_scene_procmap_generate_seed;
        api->PmGenerate = shim_sloth_scene_procmap_generate;
        api->UtilsCheckFile = shim_sloth_core_utils_check_file;
        api->UtilsAppendFile = shim_sloth_core_utils_append_file;
        api->UtilsBit2short = shim_sloth_core_utils_bit2short;
        api->UtilsBit2int = shim_sloth_core_utils_bit2int;
        api->SdbmHash = shim_sloth_core_sdbm_hash;
        api->Fnv1aHash = shim_sloth_core_fnv1a_hash;
        api->JenkinsHash = shim_sloth_core_jenkins_hash;
        api->Murmur3Hash = shim_sloth_core_murmur3_hash;
        api->KrHash = shim_sloth_core_kr_hash;
        api->TimerDestroy = shim_sloth_core_timer_destroy;
        api->TimerTrigger = shim_sloth_core_timer_trigger;
        api->TimerSetInterval = shim_sloth_core_timer_set_interval;
        api->TimerSetActive = shim_sloth_core_timer_set_active;
        api->TimerReset = shim_sloth_core_timer_reset;
        api->TimerGetElapsed = shim_sloth_core_timer_get_elapsed;
        api->InitEnv = shim_sloth_core_init_env;
        api->QuitEnv = shim_sloth_core_quit_env;
        api->GetTicks = shim_sloth_core_get_ticks;
        api->GetMouseButton = shim_sloth_core_get_mouse_button;
        api->CreateWindow = shim_sloth_core_create_window;
        api->DestroyWindow = shim_sloth_core_destroy_window;
        api->GetRawWindow = shim_sloth_core_get_raw_window;
        api->WindowSetFullscreen = shim_sloth_core_window_set_fullscreen;
        api->WindowGetFullscreen = shim_sloth_core_window_get_fullscreen;
        api->WindowSetIcon = shim_sloth_core_window_set_icon;
        api->GetEventType = shim_sloth_core_get_event_type;
        api->GetEventCode = shim_sloth_core_get_event_code;
        api->IsUserEvent = shim_sloth_core_is_user_event;
        api->PushUserEvent = shim_sloth_core_push_user_event;
        api->PushQuitEvent = shim_sloth_core_push_quit_event;
        api->ShouldClose = shim_sloth_core_should_close;
        api->LogTitle = shim_sloth_core_log_title;
        api->EnvCreate = shim_sloth_core_env_create;
        api->EnvSet = shim_sloth_core_env_set;
        api->EnvDestroy = shim_sloth_core_env_destroy;
        api->SimpleFpsCreate = shim_sloth_core_simple_fps_create;
        api->SimpleFpsDestory = shim_sloth_core_simple_fps_destory;
        api->SimpleFpsUpdate = shim_sloth_core_simple_fps_update;
        api->SimpleFpsValue = shim_sloth_core_simple_fps_value;
        api->GameTimerInit = shim_sloth_core_game_timer_init;
        api->GameTimerUpdate = shim_sloth_core_game_timer_update;
        api->GameTimerGetDeltaTime = shim_sloth_core_game_timer_get_delta_time;
        api->GameTimerGetUnscaledDeltaTime = shim_sloth_core_game_timer_get_unscaled_delta_time;
        api->GameTimerSetTimeScale = shim_sloth_core_game_timer_set_time_scale;
        api->GameTimerGetTimeScale = shim_sloth_core_game_timer_get_time_scale;
        api->GameTimerSetTargetFps = shim_sloth_core_game_timer_set_target_fps;
        api->GameTimerGetTargetFps = shim_sloth_core_game_timer_get_target_fps;
        api->SetClipboardText = shim_sloth_core_set_clipboard_text;
        api->SysInitNetenv = shim_sloth_sys_init_netenv;
        api->SysReleaseNetenv = shim_sloth_sys_release_netenv;
        api->SysAnyaddr = shim_sloth_sys_anyaddr;
        api->SysClosesocket = shim_sloth_sys_closesocket;
        api->SysSetSockSndtimeo = shim_sloth_sys_set_sock_sndtimeo;
        api->SysSetSockRcvtimeo = shim_sloth_sys_set_sock_rcvtimeo;
        api->SysSetSockAccpettimeo = shim_sloth_sys_set_sock_accpettimeo;
        api->SysSetSockBroadcast = shim_sloth_sys_set_sock_broadcast;
        api->SysSetSockReuseaddr = shim_sloth_sys_set_sock_reuseaddr;
        api->SysTcp = shim_sloth_sys_tcp;
        api->SysUdp = shim_sloth_sys_udp;
        api->SysBind = shim_sloth_sys_bind;
        api->SysConnect = shim_sloth_sys_connect;
        api->SysListen = shim_sloth_sys_listen;
        api->SysSend = shim_sloth_sys_send;
        api->SysSendto = shim_sloth_sys_sendto;
        api->SysCurrentTime = shim_sloth_sys_current_time;
        api->SysSleep = shim_sloth_sys_sleep;
        api->SysInstallCrashHandlers = shim_sloth_sys_install_crash_handlers;
        api->IocpServerCreate = shim_sloth_net_iocp_server_create;
        api->IocpServerDestroy = shim_sloth_net_iocp_server_destroy;
        api->IocpProcessEvents = shim_sloth_net_iocp_process_events;
        api->FontCreate = shim_sloth_r2d_font_create;
        api->FontDestroy = shim_sloth_r2d_font_destroy;
        api->FontGetScale = shim_sloth_r2d_font_get_scale;
        api->FontGetSize = shim_sloth_r2d_font_get_size;
        api->FontGetAscent = shim_sloth_r2d_font_get_ascent;
        api->R2dCreate = shim_sloth_r2d_create;
        api->R2dWrap = shim_sloth_r2d_wrap;
        api->R2dDestroy = shim_sloth_r2d_destroy;
        api->R2dUnwrap = shim_sloth_r2d_unwrap;
        api->R2dSetColor = shim_sloth_r2d_set_color;
        api->R2dBegin = shim_sloth_r2d_begin;
        api->R2dEnd = shim_sloth_r2d_end;
        api->R2dSetLogicalPresentation = shim_sloth_r2d_set_logical_presentation;
        api->R2dSetLogicalPresentationMode = shim_sloth_r2d_set_logical_presentation_mode;
        api->R2dSetVsync = shim_sloth_r2d_set_vsync;
        api->R2dSetScale = shim_sloth_r2d_set_scale;
        api->R2dSetColorf = shim_sloth_r2d_set_colorf;
        api->R2dSetBlendMode = shim_sloth_r2d_set_blend_mode;
        api->R2dDrawPoint = shim_sloth_r2d_draw_point;
        api->R2dSetClipRect = shim_sloth_r2d_set_clip_rect;
        api->R2dClearClip = shim_sloth_r2d_clear_clip;
        api->R2dPushClipRect = shim_sloth_r2d_push_clip_rect;
        api->R2dPopClipRect = shim_sloth_r2d_pop_clip_rect;
        api->R2dResetClipStack = shim_sloth_r2d_reset_clip_stack;
        api->R2dPointInClip = shim_sloth_r2d_point_in_clip;
        api->ShapeDrawLine = shim_sloth_r2d_shape_draw_line;
        api->ShapeDrawRectangle = shim_sloth_r2d_shape_draw_rectangle;
        api->ShapeDrawCircle = shim_sloth_r2d_shape_draw_circle;
        api->ShapeDrawGrid = shim_sloth_r2d_shape_draw_grid;
        api->ShapeDrawGridx = shim_sloth_r2d_shape_draw_gridx;
        api->ImageCreate = shim_sloth_r2d_image_create;
        api->ImageCreateFromData = shim_sloth_r2d_image_create_from_data;
        api->ImageCreateEmpty = shim_sloth_r2d_image_create_empty;
        api->ImageDestroy = shim_sloth_r2d_image_destroy;
        api->ImageDraw = shim_sloth_r2d_image_draw;
        api->ImageSetAlpha = shim_sloth_r2d_image_set_alpha;
        api->ImageSetBlendMode = shim_sloth_r2d_image_set_blend_mode;
        api->ImageSetScaleMode = shim_sloth_r2d_image_set_scale_mode;
        api->TextCreatex = shim_sloth_r2d_text_createx;
        api->TextUpdatex = shim_sloth_r2d_text_updatex;
        api->TextDestroy = shim_sloth_r2d_text_destroy;
        api->TextPrint = shim_sloth_r2d_text_print;
        api->TextPrintx = shim_sloth_r2d_text_printx;
        api->R2dDrawPointF = shim_sloth_r2d_draw_point_f;
        api->ShapeDrawRectangleF = shim_sloth_r2d_shape_draw_rectangle_f;
        api->ShapeDrawLineF = shim_sloth_r2d_shape_draw_line_f;
        api->TextPrintf = shim_sloth_r2d_text_printf;
        api->TextPrintfScaled = shim_sloth_r2d_text_printf_scaled;
        api->TextGetWidth = shim_sloth_r2d_text_get_width;
        api->TextGetHeight = shim_sloth_r2d_text_get_height;
        api->TextCacheClear = shim_sloth_r2d_text_cache_clear;
        api->TextCacheSetLimit = shim_sloth_r2d_text_cache_set_limit;
        api->TextCacheGetCount = shim_sloth_r2d_text_cache_get_count;
        api->TextCacheSweep = shim_sloth_r2d_text_cache_sweep;
        api->AnimationCreate = shim_sloth_r2d_animation_create;
        api->AnimationDestroy = shim_sloth_r2d_animation_destroy;
        api->AnimationReset = shim_sloth_r2d_animation_reset;
        api->AnimationAddClip = shim_sloth_r2d_animation_add_clip;
        api->AnimationIsFinished = shim_sloth_r2d_animation_is_finished;
        api->AnimationSetPosition = shim_sloth_r2d_animation_set_position;
        api->AnimationSetScale = shim_sloth_r2d_animation_set_scale;
        api->AnimationSetRotation = shim_sloth_r2d_animation_set_rotation;
        api->AnimationUpdate = shim_sloth_r2d_animation_update;
        api->AnimationDraw = shim_sloth_r2d_animation_draw;
        api->R3dLoadShader = shim_sloth_r3d_load_shader;
        api->R3dCreatePipeline = shim_sloth_r3d_create_pipeline;
        api->R3dUploadBuffer = shim_sloth_r3d_upload_buffer;
        api->R3dCreateSolidTexture = shim_sloth_r3d_create_solid_texture;
        api->R3dCreateDepthTexture = shim_sloth_r3d_create_depth_texture;
        api->R3dCreateSampler = shim_sloth_r3d_create_sampler;
        api->R3dCreate = shim_sloth_r3d_create;
        api->R3dDestroy = shim_sloth_r3d_destroy;
        api->R3dGetDevice = shim_sloth_r3d_get_device;
        api->R3dBegin = shim_sloth_r3d_begin;
        api->R3dEnd = shim_sloth_r3d_end;
        api->R3dGetDrawCalls = shim_sloth_r3d_get_draw_calls;
        api->R3dSetClearColor = shim_sloth_r3d_set_clear_color;
        api->R3dCameraLookat = shim_sloth_r3d_camera_lookat;
        api->R3dCameraFps = shim_sloth_r3d_camera_fps;
        api->R3dMeshCube = shim_sloth_r3d_mesh_cube;
        api->R3dMeshSphere = shim_sloth_r3d_mesh_sphere;
        api->R3dMeshPlane = shim_sloth_r3d_mesh_plane;
        api->R3dMeshRamp = shim_sloth_r3d_mesh_ramp;
        api->R3dMeshCustom = shim_sloth_r3d_mesh_custom;
        api->R3dMeshQuad = shim_sloth_r3d_mesh_quad;
        api->R3dMeshCubeWire = shim_sloth_r3d_mesh_cube_wire;
        api->R3dMeshSphereWire = shim_sloth_r3d_mesh_sphere_wire;
        api->R3dMeshPlaneWire = shim_sloth_r3d_mesh_plane_wire;
        api->R3dMeshRampWire = shim_sloth_r3d_mesh_ramp_wire;
        api->R3dMeshDestroy = shim_sloth_r3d_mesh_destroy;
        api->R3dCreateTexture = shim_sloth_r3d_create_texture;
        api->R3dGenCheckerboard = shim_sloth_r3d_gen_checkerboard;
        api->R3dFontInit = shim_sloth_r3d_font_init;
        api->R3dFontDraw3d = shim_sloth_r3d_font_draw_3d;
        api->R3dFontSetColor = shim_sloth_r3d_font_set_color;
        api->R3dFontDrawFixed = shim_sloth_r3d_font_draw_fixed;
        api->R3dFontDrawBillboard = shim_sloth_r3d_font_draw_billboard;
        api->R3dFontDraw2d = shim_sloth_r3d_font_draw_2d;
        api->R3dFontDraw2dColor = shim_sloth_r3d_font_draw_2d_color;
        api->R3dFontDraw2dOutline = shim_sloth_r3d_font_draw_2d_outline;
        api->R3dFontCacheSetLimit = shim_sloth_r3d_font_cache_set_limit;
        api->R3dFontCacheGetCount = shim_sloth_r3d_font_cache_get_count;
        api->R3dFontCacheClear = shim_sloth_r3d_font_cache_clear;
        api->R3dFontCacheSweep = shim_sloth_r3d_font_cache_sweep;
        api->R3dSetLogicalPresentation = shim_sloth_r3d_set_logical_presentation;
        api->R3dSetLogicalPresentationMode = shim_sloth_r3d_set_logical_presentation_mode;
        api->R3dButtonCreate = shim_sloth_r3d_button_create;
        api->R3dButtonDraw = shim_sloth_r3d_button_draw;
        api->R3dButtonDrawCircle = shim_sloth_r3d_button_draw_circle;
        api->R3dButtonIsHovered = shim_sloth_r3d_button_is_hovered;
        api->R3dButtonIsPressed = shim_sloth_r3d_button_is_pressed;
        api->R3dButtonRelease = shim_sloth_r3d_button_release;
        api->R3dButtonDestroy = shim_sloth_r3d_button_destroy;
        api->R3dDrawRect2d = shim_sloth_r3d_draw_rect_2d;
        api->R3dDrawMesh2d = shim_sloth_r3d_draw_mesh_2d;
        api->R3dDrawTex2d = shim_sloth_r3d_draw_tex_2d;
        api->R3dRendererDrawUiTexture = shim_sloth_r3d_draw_ui_texture;
        api->R3dLabelCreate = shim_sloth_r3d_label_create;
        api->R3dLabelSetText = shim_sloth_r3d_label_set_text;
        api->R3dLabelDraw = shim_sloth_r3d_label_draw;
        api->R3dLabelDestroy = shim_sloth_r3d_label_destroy;
        api->R3dInputCreate = shim_sloth_r3d_input_create;
        api->R3dInputSetText = shim_sloth_r3d_input_set_text;
        api->R3dInputIsHovered = shim_sloth_r3d_input_is_hovered;
        api->R3dInputFocus = shim_sloth_r3d_input_focus;
        api->R3dInputDefocus = shim_sloth_r3d_input_defocus;
        api->R3dInputIsFocused = shim_sloth_r3d_input_is_focused;
        api->R3dInputStartTextInput = shim_sloth_r3d_input_start_text_input;
        api->R3dInputStopTextInput = shim_sloth_r3d_input_stop_text_input;
        api->R3dInputInsert = shim_sloth_r3d_input_insert;
        api->R3dInputBackspace = shim_sloth_r3d_input_backspace;
        api->R3dInputDelete = shim_sloth_r3d_input_delete;
        api->R3dInputCursorLeft = shim_sloth_r3d_input_cursor_left;
        api->R3dInputCursorRight = shim_sloth_r3d_input_cursor_right;
        api->R3dInputCursorHome = shim_sloth_r3d_input_cursor_home;
        api->R3dInputCursorEnd = shim_sloth_r3d_input_cursor_end;
        api->R3dInputClick = shim_sloth_r3d_input_click;
        api->R3dInputHandleEvent = shim_sloth_r3d_input_handle_event;
        api->R3dInputSubmit = shim_sloth_r3d_input_submit;
        api->R3dInputDraw = shim_sloth_r3d_input_draw;
        api->R3dInputDestroy = shim_sloth_r3d_input_destroy;
        api->R3dComboboxInputCreate = shim_sloth_r3d_combobox_input_create;
        api->R3dComboboxInputDestroy = shim_sloth_r3d_combobox_input_destroy;
        api->R3dComboboxInputAddItem = shim_sloth_r3d_combobox_input_add_item;
        api->R3dComboboxInputClearItems = shim_sloth_r3d_combobox_input_clear_items;
        api->R3dComboboxInputSetText = shim_sloth_r3d_combobox_input_set_text;
        api->R3dComboboxInputHitItem = shim_sloth_r3d_combobox_input_hit_item;
        api->R3dComboboxInputHandleEvent = shim_sloth_r3d_combobox_input_handle_event;
        api->R3dComboboxInputDraw = shim_sloth_r3d_combobox_input_draw;
        api->R3dComboboxInputDrawDropdown = shim_sloth_r3d_combobox_input_draw_dropdown;
        api->R3dSliderCreate = shim_sloth_r3d_slider_create;
        api->R3dSliderDestroy = shim_sloth_r3d_slider_destroy;
        api->R3dSliderSetValue = shim_sloth_r3d_slider_set_value;
        api->R3dSliderGetValue = shim_sloth_r3d_slider_get_value;
        api->R3dSliderSetColors = shim_sloth_r3d_slider_set_colors;
        api->R3dSliderDraw = shim_sloth_r3d_slider_draw;
        api->R3dSliderIsPressed = shim_sloth_r3d_slider_is_pressed;
        api->R3dSliderSetPressed = shim_sloth_r3d_slider_set_pressed;
        api->R3dSliderDragMove = shim_sloth_r3d_slider_drag_move;
        api->R3dSliderIsHovered = shim_sloth_r3d_slider_is_hovered;
        api->R3dSliderSetHovered = shim_sloth_r3d_slider_set_hovered;
        api->R3dCheckboxCreate = shim_sloth_r3d_checkbox_create;
        api->R3dCheckboxDestroy = shim_sloth_r3d_checkbox_destroy;
        api->R3dCheckboxSetState = shim_sloth_r3d_checkbox_set_state;
        api->R3dCheckboxGetState = shim_sloth_r3d_checkbox_get_state;
        api->R3dCheckboxToggle = shim_sloth_r3d_checkbox_toggle;
        api->R3dCheckboxIsPressed = shim_sloth_r3d_checkbox_is_pressed;
        api->R3dCheckboxSetHovered = shim_sloth_r3d_checkbox_set_hovered;
        api->R3dCheckboxIsHovered = shim_sloth_r3d_checkbox_is_hovered;
        api->R3dCheckboxSetColors = shim_sloth_r3d_checkbox_set_colors;
        api->R3dCheckboxDraw = shim_sloth_r3d_checkbox_draw;
        api->R3dDrawMesh = shim_sloth_r3d_draw_mesh;
        api->R3dDrawMeshTex = shim_sloth_r3d_draw_mesh_tex;
        api->R3dDrawMeshTexBasis = shim_sloth_r3d_draw_mesh_tex_basis;
        api->R3dDrawGrid = shim_sloth_r3d_draw_grid;
        api->R3dDrawMeshSolid = shim_sloth_r3d_draw_mesh_solid;
        api->R3dDrawWire = shim_sloth_r3d_draw_wire;
        api->R3dCreateLinePipeline = shim_sloth_r3d_create_line_pipeline;
        api->R3dCreateLightingPipeline = shim_sloth_r3d_create_lighting_pipeline;
        api->R3dMeshCubeLit = shim_sloth_r3d_mesh_cube_lit;
        api->R3dMeshSphereLit = shim_sloth_r3d_mesh_sphere_lit;
        api->R3dMeshPlaneLit = shim_sloth_r3d_mesh_plane_lit;
        api->R3dMeshRampLit = shim_sloth_r3d_mesh_ramp_lit;
        api->R3dMeshCustomLit = shim_sloth_r3d_mesh_custom_lit;
        api->Collision2dCheckPointRectangle = shim_sloth_collision_2d_check_point_rectangle;
        api->Collision2dCheckPointCircle = shim_sloth_collision_2d_check_point_circle;
        api->Collision2dGetSquaredDistancePointCircle = shim_sloth_collision_2d_get_squared_distance_point_circle;
        api->Collision2dCheckPointTriangle = shim_sloth_collision_2d_check_point_triangle;
        api->Collision2dCheckPointLine = shim_sloth_collision_2d_check_point_line;
        api->Collision2dCheckCircles = shim_sloth_collision_2d_check_circles;
        api->Collision2dCheckRectangles = shim_sloth_collision_2d_check_rectangles;
        api->Collision2dCheckCircleRectangle = shim_sloth_collision_2d_check_circle_rectangle;
        api->Collision3dCheckSpheres = shim_sloth_collision_3d_check_spheres;
        api->Collision3dCheckBoxes = shim_sloth_collision_3d_check_boxes;
        api->Collision3dCheckBoxSphere = shim_sloth_collision_3d_check_box_sphere;
        api->Collision2dfCheckPointRectangle = shim_sloth_collision_2df_check_point_rectangle;
        api->Collision2dfCheckPointCircle = shim_sloth_collision_2df_check_point_circle;
        api->Collision2dfGetSquaredDistancePointCircle = shim_sloth_collision_2df_get_squared_distance_point_circle;
        api->Collision2dfCheckPointTriangle = shim_sloth_collision_2df_check_point_triangle;
        api->Collision2dfCheckPointLine = shim_sloth_collision_2df_check_point_line;
        api->Collision2dfCheckCircles = shim_sloth_collision_2df_check_circles;
        api->Collision2dfCheckRectangles = shim_sloth_collision_2df_check_rectangles;
        api->Collision2dfCheckCircleRectangle = shim_sloth_collision_2df_check_circle_rectangle;
        api->Collision3dfCheckSpheres = shim_sloth_collision_3df_check_spheres;
        api->Collision3dfCheckBoxes = shim_sloth_collision_3df_check_boxes;
        api->Collision3dfCheckBoxSphere = shim_sloth_collision_3df_check_box_sphere;
        api->Gjk2dCollide = shim_sloth_collision_gjk2d_collide;
        api->Gjk2dInitCircle = shim_sloth_collision_gjk2d_init_circle;
        api->Gjk2dInitBox = shim_sloth_collision_gjk2d_init_box;
        api->Gjk2dInitCapsule = shim_sloth_collision_gjk2d_init_capsule;
        api->Gjk2dInitPie = shim_sloth_collision_gjk2d_init_pie;
        api->Gjk3dfInitSphere = shim_sloth_collision_gjk3df_init_sphere;
        api->Gjk3dfInitBox = shim_sloth_collision_gjk3df_init_box;
        api->Gjk3dfInitObb = shim_sloth_collision_gjk3df_init_obb;
        api->Gjk3dfInitCapsule = shim_sloth_collision_gjk3df_init_capsule;
        api->Gjk3dfInitCylinder = shim_sloth_collision_gjk3df_init_cylinder;
        api->Gjk3dfInitCone = shim_sloth_collision_gjk3df_init_cone;
        api->Gjk3dCollide = shim_sloth_collision_gjk3d_collide;
        api->Gjk3dInitSphere = shim_sloth_collision_gjk3d_init_sphere;
        api->Gjk3dInitBox = shim_sloth_collision_gjk3d_init_box;
        api->Gjk3dInitCapsule = shim_sloth_collision_gjk3d_init_capsule;
        api->Gjk3dInitCylinder = shim_sloth_collision_gjk3d_init_cylinder;
        api->Gjk3dInitCone = shim_sloth_collision_gjk3d_init_cone;
        api->AnimatorCreate = shim_sloth_scene_animator_create;
        api->AnimatorDestroy = shim_sloth_scene_animator_destroy;
        api->AnimatorSetFloat = shim_sloth_scene_animator_set_float;
        api->AnimatorSetInt = shim_sloth_scene_animator_set_int;
        api->AnimatorSetBool = shim_sloth_scene_animator_set_bool;
        api->AnimatorSetTrigger = shim_sloth_scene_animator_set_trigger;
        api->AnimatorGetFloat = shim_sloth_scene_animator_get_float;
        api->AnimatorGetInt = shim_sloth_scene_animator_get_int;
        api->AnimatorGetBool = shim_sloth_scene_animator_get_bool;
        api->AnimatorAddState = shim_sloth_scene_animator_add_state;
        api->AnimatorSetDefaultState = shim_sloth_scene_animator_set_default_state;
        api->AnimatorStateAddClip = shim_sloth_scene_animator_state_add_clip;
        api->AnimatorStateAddColor = shim_sloth_scene_animator_state_add_color;
        api->AnimatorStateSetLoop = shim_sloth_scene_animator_state_set_loop;
        api->AnimatorStateSetSpeed = shim_sloth_scene_animator_state_set_speed;
        api->AnimatorStateSetBlend = shim_sloth_scene_animator_state_set_blend;
        api->AnimatorStateAddMotion = shim_sloth_scene_animator_state_add_motion;
        api->AnimatorAddTransition = shim_sloth_scene_animator_add_transition;
        api->AnimatorAddAnyTransition = shim_sloth_scene_animator_add_any_transition;
        api->AnimatorTransitionAddCond = shim_sloth_scene_animator_transition_add_cond;
        api->AnimatorTransitionSetExitTime = shim_sloth_scene_animator_transition_set_exit_time;
        api->AnimatorUpdate = shim_sloth_scene_animator_update;
        api->AnimatorDraw = shim_sloth_scene_animator_draw;
        api->AnimatorSetFlipH = shim_sloth_scene_animator_set_flip_h;
        api->SpineAssetLoad = shim_sloth_r2d_spine_asset_load;
        api->SpineAssetFree = shim_sloth_r2d_spine_asset_free;
        api->SpineAssetAnimationCount = shim_sloth_r2d_spine_asset_animation_count;
        api->SpineAssetAnimationDuration = shim_sloth_r2d_spine_asset_animation_duration;
        api->SpineInstanceInit = shim_sloth_r2d_spine_instance_init;
        api->SpineInstanceFree = shim_sloth_r2d_spine_instance_free;
        api->SpineInstanceReset = shim_sloth_r2d_spine_instance_reset;
        api->SpineInstanceSetAnimation = shim_sloth_r2d_spine_instance_set_animation;
        api->SpineInstanceAddAnimation = shim_sloth_r2d_spine_instance_add_animation;
        api->SpineInstanceUpdate = shim_sloth_r2d_spine_instance_update;
        api->SpineInstanceSync = shim_sloth_r2d_spine_instance_sync;
        api->SpineInstanceDraw = shim_sloth_r2d_spine_instance_draw;
        api->SpineInstanceSetPosition = shim_sloth_r2d_spine_instance_set_position;
        api->SpineInstanceSetScale = shim_sloth_r2d_spine_instance_set_scale;
        api->SpineInstanceSetRotation = shim_sloth_r2d_spine_instance_set_rotation;
        api->SpineInstanceSetFlipX = shim_sloth_r2d_spine_instance_set_flip_x;
        api->SpineInstanceSetAlpha = shim_sloth_r2d_spine_instance_set_alpha;
        api->SpineInstanceSetTint = shim_sloth_r2d_spine_instance_set_tint;
        api->LabelDestroy = shim_sloth_r2d_label_destroy;
        api->LabelDraw = shim_sloth_r2d_label_draw;
        api->LabelProcessEvent = shim_sloth_r2d_label_process_event;
        api->ButtonCreate = shim_sloth_r2d_button_create;
        api->ButtonDestroy = shim_sloth_r2d_button_destroy;
        api->ButtonSetPosition = shim_sloth_r2d_button_set_position;
        api->ButtonSetSize = shim_sloth_r2d_button_set_size;
        api->ButtonSetNormalColor = shim_sloth_r2d_button_set_normal_color;
        api->ButtonSetHoverColor = shim_sloth_r2d_button_set_hover_color;
        api->ButtonSetPressedColor = shim_sloth_r2d_button_set_pressed_color;
        api->ButtonSetImage = shim_sloth_r2d_button_set_image;
        api->ButtonSetPressedImage = shim_sloth_r2d_button_set_pressed_image;
        api->ButtonSetTextx = shim_sloth_r2d_button_set_textx;
        api->ButtonIsHovered = shim_sloth_r2d_button_is_hovered;
        api->ButtonIsPressed = shim_sloth_r2d_button_is_pressed;
        api->ButtonSetHovered = shim_sloth_r2d_button_set_hovered;
        api->ButtonSetPressed = shim_sloth_r2d_button_set_pressed;
        api->ButtonGetPressed = shim_sloth_r2d_button_get_pressed;
        api->ButtonSetTextOffset = shim_sloth_r2d_button_set_text_offset;
        api->ButtonDraw = shim_sloth_r2d_button_draw;
        api->ButtonProcessEvent = shim_sloth_r2d_button_process_event;
        api->ScrollviewCreate = shim_sloth_r2d_scrollview_create;
        api->ScrollviewDestroy = shim_sloth_r2d_scrollview_destroy;
        api->ScrollviewSetViewPx = shim_sloth_r2d_scrollview_set_view_px;
        api->ScrollviewSetContent = shim_sloth_r2d_scrollview_set_content;
        api->ScrollviewSetOffset = shim_sloth_r2d_scrollview_set_offset;
        api->ScrollviewClamp = shim_sloth_r2d_scrollview_clamp;
        api->ScrollviewGetOffsetX = shim_sloth_r2d_scrollview_get_offset_x;
        api->ScrollviewGetOffsetY = shim_sloth_r2d_scrollview_get_offset_y;
        api->ScrollviewSetShowBar = shim_sloth_r2d_scrollview_set_show_bar;
        api->ScrollviewDragging = shim_sloth_r2d_scrollview_dragging;
        api->ScrollviewHit = shim_sloth_r2d_scrollview_hit;
        api->ScrollviewBegin = shim_sloth_r2d_scrollview_begin;
        api->ScrollviewEnd = shim_sloth_r2d_scrollview_end;
        api->ScrollviewProcessEvent = shim_sloth_r2d_scrollview_process_event;
        api->ComboboxCreate = shim_sloth_r2d_combobox_create;
        api->ComboboxDestroy = shim_sloth_r2d_combobox_destroy;
        api->ComboboxAddItem = shim_sloth_r2d_combobox_add_item;
        api->ComboboxIsPressed = shim_sloth_r2d_combobox_is_pressed;
        api->ComboboxIsOpen = shim_sloth_r2d_combobox_is_open;
        api->ComboboxSetOpen = shim_sloth_r2d_combobox_set_open;
        api->ComboboxHitItem = shim_sloth_r2d_combobox_hit_item;
        api->ComboboxSetSelected = shim_sloth_r2d_combobox_set_selected;
        api->ComboboxGetSelected = shim_sloth_r2d_combobox_get_selected;
        api->ComboboxDraw = shim_sloth_r2d_combobox_draw;
        api->ComboboxProcessEvent = shim_sloth_r2d_combobox_process_event;
        api->LayoutGridDestroy = shim_sloth_r2d_layout_grid_destroy;
        api->LayoutGridNextRow = shim_sloth_r2d_layout_grid_next_row;
        api->LayoutGridSetRow = shim_sloth_r2d_layout_grid_set_row;
        api->ComboboxInputCreate = shim_sloth_r2d_combobox_input_create;
        api->ComboboxInputDestroy = shim_sloth_r2d_combobox_input_destroy;
        api->ComboboxInputAddItem = shim_sloth_r2d_combobox_input_add_item;
        api->ComboboxInputClearItems = shim_sloth_r2d_combobox_input_clear_items;
        api->ComboboxInputSetText = shim_sloth_r2d_combobox_input_set_text;
        api->ComboboxInputDraw = shim_sloth_r2d_combobox_input_draw;
        api->ComboboxInputDrawDropdown = shim_sloth_r2d_combobox_input_draw_dropdown;
        api->ComboboxInputIsOpen = shim_sloth_r2d_combobox_input_is_open;
        api->ComboboxInputSetPopupNode = shim_sloth_r2d_combobox_input_set_popup_node;
        api->ComboboxInputProcessEvent = shim_sloth_r2d_combobox_input_process_event;
        api->ComboboxInputHitItem = shim_sloth_r2d_combobox_input_hit_item;
        api->ComboboxInputSetOpen = shim_sloth_r2d_combobox_input_set_open;
        api->DatagridCreate = shim_sloth_r2d_datagrid_create;
        api->DatagridSetheaders = shim_sloth_r2d_datagrid_setheaders;
        api->DatagridSetheader = shim_sloth_r2d_datagrid_setheader;
        api->DatagridAddrow = shim_sloth_r2d_datagrid_addrow;
        api->DatagridSetcell = shim_sloth_r2d_datagrid_setcell;
        api->DatagridDestroy = shim_sloth_r2d_datagrid_destroy;
        api->DatagridDraw = shim_sloth_r2d_datagrid_draw;
        api->DatagridHitRow = shim_sloth_r2d_datagrid_hit_row;
        api->DatagridScroll = shim_sloth_r2d_datagrid_scroll;
        api->DatagridSetSelectedRow = shim_sloth_r2d_datagrid_set_selected_row;
        api->DatagridProcessEvent = shim_sloth_r2d_datagrid_process_event;
        api->RadioCreate = shim_sloth_r2d_radio_create;
        api->RadioDestroy = shim_sloth_r2d_radio_destroy;
        api->RadioIsPressed = shim_sloth_r2d_radio_is_pressed;
        api->RadioSetHovered = shim_sloth_r2d_radio_set_hovered;
        api->RadioProcessEvent = shim_sloth_r2d_radio_process_event;
        api->CheckboxCreate = shim_sloth_r2d_checkbox_create;
        api->CheckboxDestroy = shim_sloth_r2d_checkbox_destroy;
        api->CheckboxSetState = shim_sloth_r2d_checkbox_set_state;
        api->CheckboxGetState = shim_sloth_r2d_checkbox_get_state;
        api->CheckboxSetColors = shim_sloth_r2d_checkbox_set_colors;
        api->CheckboxSetR2d = shim_sloth_r2d_checkbox_set_r2d;
        api->CheckboxSetPosition = shim_sloth_r2d_checkbox_set_position;
        api->CheckboxSetTextColor = shim_sloth_r2d_checkbox_set_text_color;
        api->CheckboxToggle = shim_sloth_r2d_checkbox_toggle;
        api->CheckboxIsPressed = shim_sloth_r2d_checkbox_is_pressed;
        api->CheckboxSetHovered = shim_sloth_r2d_checkbox_set_hovered;
        api->CheckboxDraw = shim_sloth_r2d_checkbox_draw;
        api->CheckboxProcessEvent = shim_sloth_r2d_checkbox_process_event;
        api->JoystickCreate = shim_sloth_r2d_joystick_create;
        api->JoystickDestroy = shim_sloth_r2d_joystick_destroy;
        api->JoystickSetTextures = shim_sloth_r2d_joystick_set_textures;
        api->JoystickSetDirMode = shim_sloth_r2d_joystick_set_dir_mode;
        api->JoystickSetVector = shim_sloth_r2d_joystick_set_vector;
        api->JoystickSetTexturesForMode = shim_sloth_r2d_joystick_set_textures_for_mode;
        api->JoystickDraw = shim_sloth_r2d_joystick_draw;
        api->JoystickReset = shim_sloth_r2d_joystick_reset;
        api->JoystickSetPosition = shim_sloth_r2d_joystick_set_position;
        api->JoystickSetRadius = shim_sloth_r2d_joystick_set_radius;
        api->JoystickIsDragging = shim_sloth_r2d_joystick_is_dragging;
        api->JoystickTouchDown = shim_sloth_r2d_joystick_touch_down;
        api->JoystickTouchMove = shim_sloth_r2d_joystick_touch_move;
        api->JoystickTouchUp = shim_sloth_r2d_joystick_touch_up;
        api->JoystickGetMagnitude = shim_sloth_r2d_joystick_get_magnitude;
        api->JoystickProcessEvent = shim_sloth_r2d_joystick_process_event;
        api->InputboxCreate = shim_sloth_r2d_inputbox_create;
        api->InputboxDestroy = shim_sloth_r2d_inputbox_destroy;
        api->InputboxSetText = shim_sloth_r2d_inputbox_set_text;
        api->InputboxDraw = shim_sloth_r2d_inputbox_draw;
        api->InputboxIsPressed = shim_sloth_r2d_inputbox_is_pressed;
        api->InputboxIsHovered = shim_sloth_r2d_inputbox_is_hovered;
        api->InputboxFocus = shim_sloth_r2d_inputbox_focus;
        api->InputboxDefocus = shim_sloth_r2d_inputbox_defocus;
        api->InputboxBlur = shim_sloth_r2d_inputbox_blur;
        api->InputboxInsert = shim_sloth_r2d_inputbox_insert;
        api->InputboxBackspace = shim_sloth_r2d_inputbox_backspace;
        api->InputboxDelete = shim_sloth_r2d_inputbox_delete;
        api->InputboxCursorLeft = shim_sloth_r2d_inputbox_cursor_left;
        api->InputboxCursorRight = shim_sloth_r2d_inputbox_cursor_right;
        api->InputboxCursorHome = shim_sloth_r2d_inputbox_cursor_home;
        api->InputboxCursorEnd = shim_sloth_r2d_inputbox_cursor_end;
        api->InputboxSelectLeft = shim_sloth_r2d_inputbox_select_left;
        api->InputboxSelectRight = shim_sloth_r2d_inputbox_select_right;
        api->InputboxSelectHome = shim_sloth_r2d_inputbox_select_home;
        api->InputboxSelectEnd = shim_sloth_r2d_inputbox_select_end;
        api->InputboxSelectAll = shim_sloth_r2d_inputbox_select_all;
        api->InputboxPaste = shim_sloth_r2d_inputbox_paste;
        api->InputboxCopy = shim_sloth_r2d_inputbox_copy;
        api->InputboxCut = shim_sloth_r2d_inputbox_cut;
        api->InputboxIsFocused = shim_sloth_r2d_inputbox_is_focused;
        api->InputboxProcessEvent = shim_sloth_r2d_inputbox_process_event;
        api->SliderCreate = shim_sloth_r2d_slider_create;
        api->SliderDestroy = shim_sloth_r2d_slider_destroy;
        api->SliderSetValue = shim_sloth_r2d_slider_set_value;
        api->SliderGetValue = shim_sloth_r2d_slider_get_value;
        api->SliderSetColors = shim_sloth_r2d_slider_set_colors;
        api->SliderSetRect = shim_sloth_r2d_slider_set_rect;
        api->SliderSetRange = shim_sloth_r2d_slider_set_range;
        api->SliderDraw = shim_sloth_r2d_slider_draw;
        api->SliderIsPressed = shim_sloth_r2d_slider_is_pressed;
        api->SliderSetPressed = shim_sloth_r2d_slider_set_pressed;
        api->SliderDragMove = shim_sloth_r2d_slider_drag_move;
        api->SliderIsHovered = shim_sloth_r2d_slider_is_hovered;
        api->SliderSetHovered = shim_sloth_r2d_slider_set_hovered;
        api->SliderProcessEvent = shim_sloth_r2d_slider_process_event;
        api->PopupCreate = shim_sloth_r2d_popup_create;
        api->PopupDestroy = shim_sloth_r2d_popup_destroy;
        api->PopupSetTitle = shim_sloth_r2d_popup_set_title;
        api->PopupSetContent = shim_sloth_r2d_popup_set_content;
        api->PopupSetPosition = shim_sloth_r2d_popup_set_position;
        api->PopupSetVisible = shim_sloth_r2d_popup_set_visible;
        api->PopupSetCloseable = shim_sloth_r2d_popup_set_closeable;
        api->PopupDraw = shim_sloth_r2d_popup_draw;
        api->PopupIsCloseClicked = shim_sloth_r2d_popup_is_close_clicked;
        api->PopupIsTitleClicked = shim_sloth_r2d_popup_is_title_clicked;
        api->PopupDragMove = shim_sloth_r2d_popup_drag_move;
        api->PopupIsInside = shim_sloth_r2d_popup_is_inside;
        api->PopupProcessEvent = shim_sloth_r2d_popup_process_event;
        api->TooltipCreate = shim_sloth_r2d_tooltip_create;
        api->TooltipDestroy = shim_sloth_r2d_tooltip_destroy;
        api->TooltipSetText = shim_sloth_r2d_tooltip_set_text;
        api->TooltipSetPosition = shim_sloth_r2d_tooltip_set_position;
        api->TooltipSetVisible = shim_sloth_r2d_tooltip_set_visible;
        api->TooltipDraw = shim_sloth_r2d_tooltip_draw;
        api->TooltipProcessEvent = shim_sloth_r2d_tooltip_process_event;
        api->UiProcessEvent = shim_sloth_r2d_process_widget_event;
        api->UiCtxCreate = shim_sloth_r2d_ctx_create;
        api->UiCtxDestroy = shim_sloth_r2d_ctx_destroy;
        api->UiBegin = shim_sloth_r2d_im_begin;
        api->UiEnd = shim_sloth_r2d_im_end;
        api->UiInputMotion = shim_sloth_r2d_input_motion;
        api->UiInputDown = shim_sloth_r2d_input_down;
        api->UiInputUp = shim_sloth_r2d_input_up;
        api->UiInputWheel = shim_sloth_r2d_input_wheel;
        api->UiInputKey = shim_sloth_r2d_input_key;
        api->UiIsDown = shim_sloth_r2d_is_down;
        api->UiIsPressed = shim_sloth_r2d_is_pressed;
        api->UiIsReleased = shim_sloth_r2d_is_released;
        api->UiTakeWheel = shim_sloth_r2d_take_wheel;
        api->UiIsShift = shim_sloth_r2d_is_shift;
        api->UiIsCtrl = shim_sloth_r2d_is_ctrl;
        api->UiPushClip = shim_sloth_r2d_push_clip;
        api->UiPopClip = shim_sloth_r2d_pop_clip;
        api->UiResetClip = shim_sloth_r2d_reset_clip;
        api->UiHit = shim_sloth_r2d_hit;
        api->UiFillRect = shim_sloth_r2d_fill_rect;
        api->UiStrokeRect = shim_sloth_r2d_stroke_rect;
        api->UiLine = shim_sloth_r2d_line;
        api->UiText = shim_sloth_r2d_text;
        api->UiTextCentered = shim_sloth_r2d_text_centered;
        api->UiPanelBegin = shim_sloth_r2d_panel_begin;
        api->UiPanelEnd = shim_sloth_r2d_panel_end;
        api->UiPanelFrame = shim_sloth_r2d_panel_frame;
        api->UiScrollBegin = shim_sloth_r2d_scroll_begin;
        api->UiScrollEnd = shim_sloth_r2d_scroll_end;
        api->UiScrollbar = shim_sloth_r2d_scrollbar;
        api->UiScrollSetOffset = shim_sloth_r2d_scroll_set_offset;
        api->UiButton = shim_sloth_r2d_button;
        api->TilemapLoadFileJson = shim_sloth_scene_tilemap_load_file_json;
        api->TilemapDestroy = shim_sloth_scene_tilemap_destroy;
        api->TilemapGetWidth = shim_sloth_scene_tilemap_get_width;
        api->TilemapGetHeight = shim_sloth_scene_tilemap_get_height;
        api->TilemapGetTilewidth = shim_sloth_scene_tilemap_get_tilewidth;
        api->TilemapGetTileheight = shim_sloth_scene_tilemap_get_tileheight;
        api->TilemapGetAnimTileid = shim_sloth_scene_tilemap_get_anim_tileid;
        api->TilemapFindTileLayer = shim_sloth_scene_tilemap_find_tile_layer;
        api->TilemapFindObjectLayer = shim_sloth_scene_tilemap_find_object_layer;
        api->TilemapGetTile = shim_sloth_scene_tilemap_get_tile;
        api->TilemapRenderCreate = shim_sloth_scene_tilemap_render_create;
        api->TilemapRenderAll = shim_sloth_scene_tilemap_render_all;
        api->TilemapRenderTiles = shim_sloth_scene_tilemap_render_tiles;
        api->TilemapRenderSetTilePx = shim_sloth_scene_tilemap_render_set_tile_px;
        api->TilemapRenderLayer = shim_sloth_scene_tilemap_render_layer;
        api->TilemapRenderDestroy = shim_sloth_scene_tilemap_render_destroy;
        api->KcpserverCreate = shim_sloth_net_kcpserver_create;
        api->KcpserverDestroy = shim_sloth_net_kcpserver_destroy;
        api->KcpserverSend = shim_sloth_net_kcpserver_send;
        api->KcpserverBroadcast = shim_sloth_net_kcpserver_broadcast;
        api->KcpserverOffline = shim_sloth_net_kcpserver_offline;
        api->KcpserverUpdate = shim_sloth_net_kcpserver_update;
        api->KcpserverConnectionCount = shim_sloth_net_kcpserver_connection_count;
        api->KcpserverPollMessage = shim_sloth_net_kcpserver_poll_message;
        api->KcpclientCreate = shim_sloth_net_kcpclient_create;
        api->KcpclientDestroy = shim_sloth_net_kcpclient_destroy;
        api->KcpclientSend = shim_sloth_net_kcpclient_send;
        api->KcpclientUpdate = shim_sloth_net_kcpclient_update;
        api->KcpclientPollMessage = shim_sloth_net_kcpclient_poll_message;
        api->TcpserverCreate = shim_sloth_net_tcpserver_create;
        api->TcpserverDestroy = shim_sloth_net_tcpserver_destroy;
        api->TcpserverSend = shim_sloth_net_tcpserver_send;
        api->TcpserverBroadcast = shim_sloth_net_tcpserver_broadcast;
        api->TcpserverOffline = shim_sloth_net_tcpserver_offline;
        api->TcpserverUpdate = shim_sloth_net_tcpserver_update;
        api->TcpserverConnectionCount = shim_sloth_net_tcpserver_connection_count;
        api->TcpserverPollMessage = shim_sloth_net_tcpserver_poll_message;
        api->TcpclientCreate = shim_sloth_net_tcpclient_create;
        api->TcpclientDestroy = shim_sloth_net_tcpclient_destroy;
        api->TcpclientSend = shim_sloth_net_tcpclient_send;
        api->TcpclientUpdate = shim_sloth_net_tcpclient_update;
        api->TcpclientPollMessage = shim_sloth_net_tcpclient_poll_message;
        api->WsnetserverCreate = shim_sloth_net_wsnetserver_create;
        api->WsnetserverDestroy = shim_sloth_net_wsnetserver_destroy;
        api->WsnetserverSend = shim_sloth_net_wsnetserver_send;
        api->WsnetserverBroadcast = shim_sloth_net_wsnetserver_broadcast;
        api->WsnetserverOffline = shim_sloth_net_wsnetserver_offline;
        api->WsnetserverUpdate = shim_sloth_net_wsnetserver_update;
        api->WsnetserverConnectionCount = shim_sloth_net_wsnetserver_connection_count;
        api->WsnetserverPollMessage = shim_sloth_net_wsnetserver_poll_message;
        api->WsnetclientCreate = shim_sloth_net_wsnetclient_create;
        api->WsnetclientDestroy = shim_sloth_net_wsnetclient_destroy;
        api->WsnetclientSend = shim_sloth_net_wsnetclient_send;
        api->WsnetclientUpdate = shim_sloth_net_wsnetclient_update;
        api->WsnetclientPollMessage = shim_sloth_net_wsnetclient_poll_message;
        api->NetclientCreate = shim_sloth_net_netclient_create;
        api->NetclientDestroy = shim_sloth_net_netclient_destroy;
        api->NetclientSend = shim_sloth_net_netclient_send;
        api->NetclientUpdate = shim_sloth_net_netclient_update;
        api->NetclientPollMessage = shim_sloth_net_netclient_poll_message;
        api->NetclientGetType = shim_sloth_net_netclient_get_type;
        api->NetserverCreate = shim_sloth_net_netserver_create;
        api->NetserverDestroy = shim_sloth_net_netserver_destroy;
        api->NetserverSend = shim_sloth_net_netserver_send;
        api->NetserverBroadcast = shim_sloth_net_netserver_broadcast;
        api->NetserverOffline = shim_sloth_net_netserver_offline;
        api->NetserverUpdate = shim_sloth_net_netserver_update;
        api->NetserverConnectionCount = shim_sloth_net_netserver_connection_count;
        api->NetserverPollMessage = shim_sloth_net_netserver_poll_message;
        api->NetserverGetType = shim_sloth_net_netserver_get_type;
        api->NetMessageFreeData = shim_sloth_net_netmessage_free_data;
        api->SceneNodeCreate = shim_sloth_scene_node_create;
        api->SceneNodeDestroy = shim_sloth_scene_node_destroy;
        api->SceneNodeAddChild = shim_sloth_scene_node_add_child;
        api->SceneNodeRemoveChild = shim_sloth_scene_node_remove_child;
        api->SceneNodeGetParent = shim_sloth_scene_node_get_parent;
        api->SceneNodeGetFirstChild = shim_sloth_scene_node_get_first_child;
        api->SceneNodeGetNextSibling = shim_sloth_scene_node_get_next_sibling;
        api->SceneNodeGetChildCount = shim_sloth_scene_node_get_child_count;
        api->SceneNodeSetPosition = shim_sloth_scene_node_set_position;
        api->SceneNodeSetWorldPosition = shim_sloth_scene_node_set_world_position;
        api->SceneNodeSetRotation = shim_sloth_scene_node_set_rotation;
        api->SceneNodeGetRotation = shim_sloth_scene_node_get_rotation;
        api->SceneNodeSetScale = shim_sloth_scene_node_set_scale;
        api->SceneNodeSetZorder = shim_sloth_scene_node_set_zorder;
        api->SceneNodeGetZorder = shim_sloth_scene_node_get_zorder;
        api->SceneNodeSetUserdata = shim_sloth_scene_node_set_userdata;
        api->SceneNodeGetUserdata = shim_sloth_scene_node_get_userdata;
        api->SceneNodeSetName = shim_sloth_scene_node_set_name;
        api->SceneNodeSetTag = shim_sloth_scene_node_set_tag;
        api->SceneFindNodeByName = shim_sloth_scene_find_node_by_name;
        api->SceneFindNodeByNameDeep = shim_sloth_scene_find_node_by_name_deep;
        api->SceneNodeHandleEvent = shim_sloth_scene_node_handle_event;
        api->SceneNodeUpdate = shim_sloth_scene_node_update;
        api->SceneNodeRender = shim_sloth_scene_node_render;
        api->SceneCreate = shim_sloth_scene_create;
        api->SceneDestroy = shim_sloth_scene_destroy;
        api->SceneAddRootNode = shim_sloth_scene_add_root_node;
        api->SceneRemoveRootNode = shim_sloth_scene_remove_root_node;
        api->SceneGetRootCount = shim_sloth_scene_get_root_count;
        api->SceneGetRootAt = shim_sloth_scene_get_root_at;
        api->SceneUpdate = shim_sloth_scene_update;
        api->SceneRender = shim_sloth_scene_render;
        api->SceneHandleEvent = shim_sloth_scene_handle_event;
        api->SceneSetPopupNode = shim_sloth_scene_set_popup_node;
        api->SceneGetPopupNode = shim_sloth_scene_get_popup_node;
        api->SceneSetUserdata = shim_sloth_scene_set_userdata;
        api->SceneGetUserdata = shim_sloth_scene_get_userdata;
        api->SceneManagerCreate = shim_sloth_scene_manager_create;
        api->SceneManagerDestroy = shim_sloth_scene_manager_destroy;
        api->SceneManagerPush = shim_sloth_scene_manager_push;
        api->SceneManagerReplace = shim_sloth_scene_manager_replace;
        api->SceneManagerPop = shim_sloth_scene_manager_pop;
        api->SceneManagerUpdate = shim_sloth_scene_manager_update;
        api->SceneManagerRender = shim_sloth_scene_manager_render;
        api->SceneManagerHandleEvent = shim_sloth_scene_manager_handle_event;
        api->SceneManagerGetCurrent = shim_sloth_scene_manager_get_current;
        api->SceneManagerGetCount = shim_sloth_scene_manager_get_count;
        api->ParticleCreate = shim_sloth_r2d_particle_create;
        api->ParticleDestroy = shim_sloth_r2d_particle_destroy;
        api->ParticleSetPosition = shim_sloth_r2d_particle_set_position;
        api->ParticleEmit = shim_sloth_r2d_particle_emit;
        api->ParticleClear = shim_sloth_r2d_particle_clear;
        api->ParticleUpdate = shim_sloth_r2d_particle_update;
        api->ParticleRender = shim_sloth_r2d_particle_render;
        api->ParticleCount = shim_sloth_r2d_particle_count;
        api->ParticleIsActive = shim_sloth_r2d_particle_is_active;
        api->LightSysCreate = shim_sloth_r3d_light_sys_create;
        api->LightSysDestroy = shim_sloth_r3d_light_sys_destroy;
        api->LightSysResize = shim_sloth_r3d_light_sys_resize;
        api->LightAdd = shim_sloth_r3d_light_add;
        api->LightRemove = shim_sloth_r3d_light_remove;
        api->LightSet = shim_sloth_r3d_light_set;
        api->LightClear = shim_sloth_r3d_light_clear;
        api->LightAddOccluder = shim_sloth_r3d_light_add_occluder;
        api->LightClearOccluders = shim_sloth_r3d_light_clear_occluders;
        api->LightSetAmbient = shim_sloth_r3d_light_set_ambient;
        api->LightRender = shim_sloth_r3d_light_render;
        api->AudioOpenDevice = shim_sloth_audio_open_device;
        api->AudioCloseDevice = shim_sloth_audio_close_device;
        api->AudioCreateWav = shim_sloth_audio_create_wav;
        api->AudioCreateMp3 = shim_sloth_audio_create_mp3;
        api->AudioCreateFlac = shim_sloth_audio_create_flac;
        api->AudioCreateOgg = shim_sloth_audio_create_ogg;
        api->AudioShotCreate = shim_sloth_audio_shot_create;
        api->AudioShotCreateMp3 = shim_sloth_audio_shot_create_mp3;
        api->AudioShotCreateFlac = shim_sloth_audio_shot_create_flac;
        api->AudioShotCreateOgg = shim_sloth_audio_shot_create_ogg;
        api->AudioShotPlay = shim_sloth_audio_shot_play;
        api->AudioShotSetGain = shim_sloth_audio_shot_set_gain;
        api->AudioShotDestroy = shim_sloth_audio_shot_destroy;
        api->AudioBgmCreate = shim_sloth_audio_bgm_create;
        api->AudioBgmCreateMp3 = shim_sloth_audio_bgm_create_mp3;
        api->AudioBgmCreateFlac = shim_sloth_audio_bgm_create_flac;
        api->AudioBgmCreateOgg = shim_sloth_audio_bgm_create_ogg;
        api->AudioBgmStop = shim_sloth_audio_bgm_stop;
        api->AudioBgmSetGain = shim_sloth_audio_bgm_set_gain;
        api->AudioBgmDestroy = shim_sloth_audio_bgm_destroy;
        api->Box2dCreateWorld = shim_sloth_collision_box2d_create_world;
        api->Box2dClearWorld = shim_sloth_collision_box2d_clear_world;
        api->Box2dDestroyWorld = shim_sloth_collision_box2d_destroy_world;
        api->Box2dStep = shim_sloth_collision_box2d_step;
        api->Box2dCreateBody = shim_sloth_collision_box2d_create_body;
        api->Box2dDestroyBody = shim_sloth_collision_box2d_destroy_body;
        api->Box2dCreateJoint = shim_sloth_collision_box2d_create_joint;
        api->Box2dDestroyJoint = shim_sloth_collision_box2d_destroy_joint;
        api->MsgpackPackInt = shim_sloth_codec_msgpack_pack_int;
        api->MsgpackPackInt64 = shim_sloth_codec_msgpack_pack_int64;
        api->MsgpackPackUint64 = shim_sloth_codec_msgpack_pack_uint64;
        api->MsgpackPackNil = shim_sloth_codec_msgpack_pack_nil;
        api->MsgpackPackArray = shim_sloth_codec_msgpack_pack_array;
        api->MsgpackPackStr = shim_sloth_codec_msgpack_pack_str;
        api->MsgpackPackStrBody = shim_sloth_codec_msgpack_pack_str_body;
        api->MsgpackUnpackedDestroy = shim_sloth_codec_msgpack_unpacked_destroy;
        api->MsgpackUnpackedData = shim_sloth_codec_msgpack_unpacked_data;
        api->MsgpackObjectType = shim_sloth_codec_msgpack_object_type;
        api->MsgpackObjectArraySize = shim_sloth_codec_msgpack_object_array_size;
        api->MsgpackObjectArrayAt = shim_sloth_codec_msgpack_object_array_at;
        api->MsgpackObjectStrSize = shim_sloth_codec_msgpack_object_str_size;
        api->MsgpackObjectU64 = shim_sloth_codec_msgpack_object_u64;
        api->MsgpackObjectI64 = shim_sloth_codec_msgpack_object_i64;
        api->MsgpackObjectBoolean = shim_sloth_codec_msgpack_object_boolean;
        api->MsgpackObjectF64 = shim_sloth_codec_msgpack_object_f64;
        api->ImageDrawRect = shim_sloth_r2d_image_draw_rect;
        api->R3dRendererMeshDestroyOne = shim_sloth_r3d_mesh_destroy_one;
        api->InputStateFeedKey = shim_sloth_core_input_feed_key;
        api->InputStateFeedMouseMove = shim_sloth_core_input_feed_mouse_move;
        api->InputStateFeedMouseButton = shim_sloth_core_input_feed_mouse_button;
        api->InputStateFeedWheel = shim_sloth_core_input_feed_wheel;
        api->InputStateEndFrame = shim_sloth_core_input_end_frame;
        api->InputStateReset = shim_sloth_core_input_reset;
        api->InputStateIsKeyDown = shim_sloth_core_input_is_key_down;
        api->InputStateIsMouseButtonDown = shim_sloth_core_input_is_mouse_button_down;
        api->InputStateGetMouseX = shim_sloth_core_input_get_mouse_x;
        api->InputStateGetMouseY = shim_sloth_core_input_get_mouse_y;
        api->InputStateGetWheel = shim_sloth_core_input_get_wheel;
        api->InputStateWasKeyPressed = shim_sloth_core_input_was_key_pressed;
        api->InputStateWasKeyReleased = shim_sloth_core_input_was_key_released;
        api->GamepadPoll = shim_sloth_core_gamepad_poll;
        api->GamepadCount = shim_sloth_core_gamepad_count;
        api->GamepadIsConnected = shim_sloth_core_gamepad_is_connected;
        api->GamepadGetAxis = shim_sloth_core_gamepad_get_axis;
        api->GamepadGetButton = shim_sloth_core_gamepad_get_button;
        api->GamepadCloseAll = shim_sloth_core_gamepad_close_all;
        api->MathFpFromFloat = shim_sloth_math_fp_from_float;
        api->MathFpToFloat = shim_sloth_math_fp_to_float;
        api->MathFpFromUint = shim_sloth_math_fp_from_uint;
        api->MathFpFromInt = shim_sloth_math_fp_from_int;
        api->MathFpFromFraction = shim_sloth_math_fp_from_fraction;
        api->MathFpMinValue = shim_sloth_math_fp_min_value;
        api->MathFpMaxValue = shim_sloth_math_fp_max_value;
        api->MathFpAdd = shim_sloth_math_fp_add;
        api->MathFpSub = shim_sloth_math_fp_sub;
        api->MathFpZero = shim_sloth_math_fp_zero;
        api->MathFpHalf = shim_sloth_math_fp_half;
        api->MathFpOne = shim_sloth_math_fp_one;
        api->MathFpPi = shim_sloth_math_fp_pi;
        api->MathFpMax = shim_sloth_math_fp_max;
        api->MathFpMin = shim_sloth_math_fp_min;
        api->MathFpPow2 = shim_sloth_math_fp_pow2;
        api->MathFpSign = shim_sloth_math_fp_sign;
        api->MathFpClamp = shim_sloth_math_fp_clamp;
        api->MathFpLerp = shim_sloth_math_fp_lerp;
        api->MathVec2fNegateX = shim_sloth_math_vec2f_negate_x;
        api->MathVec2fNegateY = shim_sloth_math_vec2f_negate_y;
        api->MathVec2fDot = shim_sloth_math_vec2f_dot;
        api->MathVec2fCross = shim_sloth_math_vec2f_cross;
        api->MathVec2fCross2X = shim_sloth_math_vec2f_cross2_x;
        api->MathVec2fCross2Y = shim_sloth_math_vec2f_cross2_y;
        api->MathVec2fCross3X = shim_sloth_math_vec2f_cross3_x;
        api->MathVec2fCross3Y = shim_sloth_math_vec2f_cross3_y;
        api->MathVec2fAddX = shim_sloth_math_vec2f_add_x;
        api->MathVec2fAddY = shim_sloth_math_vec2f_add_y;
        api->MathVec2fSubX = shim_sloth_math_vec2f_sub_x;
        api->MathVec2fSubY = shim_sloth_math_vec2f_sub_y;
        api->MathVec2fScaleX = shim_sloth_math_vec2f_scale_x;
        api->MathVec2fScaleY = shim_sloth_math_vec2f_scale_y;
        api->MathVec2fAbsX = shim_sloth_math_vec2f_abs_x;
        api->MathVec2fAbsY = shim_sloth_math_vec2f_abs_y;
        api->MathVec2fLengthSquared = shim_sloth_math_vec2f_length_squared;
        api->MathVec2fLength = shim_sloth_math_vec2f_length;
        api->MathVec2fNormalizeX = shim_sloth_math_vec2f_normalize_x;
        api->MathVec2fNormalizeY = shim_sloth_math_vec2f_normalize_y;
        api->MathVec2fNormalX = shim_sloth_math_vec2f_normal_x;
        api->MathVec2fNormalY = shim_sloth_math_vec2f_normal_y;
        api->MathVec2fRotateX = shim_sloth_math_vec2f_rotate_x;
        api->MathVec2fRotateY = shim_sloth_math_vec2f_rotate_y;
        api->MathVec2fLerpX = shim_sloth_math_vec2f_lerp_x;
        api->MathVec2fLerpY = shim_sloth_math_vec2f_lerp_y;
        api->MathVec2fDistance = shim_sloth_math_vec2f_distance;
        api->MathVec3fNegateX = shim_sloth_math_vec3f_negate_x;
        api->MathVec3fNegateY = shim_sloth_math_vec3f_negate_y;
        api->MathVec3fNegateZ = shim_sloth_math_vec3f_negate_z;
        api->MathVec3fAddX = shim_sloth_math_vec3f_add_x;
        api->MathVec3fAddY = shim_sloth_math_vec3f_add_y;
        api->MathVec3fAddZ = shim_sloth_math_vec3f_add_z;
        api->MathVec3fSubX = shim_sloth_math_vec3f_sub_x;
        api->MathVec3fSubY = shim_sloth_math_vec3f_sub_y;
        api->MathVec3fSubZ = shim_sloth_math_vec3f_sub_z;
        api->MathVec3fScaleX = shim_sloth_math_vec3f_scale_x;
        api->MathVec3fScaleY = shim_sloth_math_vec3f_scale_y;
        api->MathVec3fScaleZ = shim_sloth_math_vec3f_scale_z;
        api->MathVec3fAbsX = shim_sloth_math_vec3f_abs_x;
        api->MathVec3fAbsY = shim_sloth_math_vec3f_abs_y;
        api->MathVec3fAbsZ = shim_sloth_math_vec3f_abs_z;
        api->MathVec3fDot = shim_sloth_math_vec3f_dot;
        api->MathVec3fCrossX = shim_sloth_math_vec3f_cross_x;
        api->MathVec3fCrossY = shim_sloth_math_vec3f_cross_y;
        api->MathVec3fCrossZ = shim_sloth_math_vec3f_cross_z;
        api->MathVec3fSquareLength = shim_sloth_math_vec3f_square_length;
        api->MathVec3fLength = shim_sloth_math_vec3f_length;
        api->MathVec3fNormalizeX = shim_sloth_math_vec3f_normalize_x;
        api->MathVec3fNormalizeY = shim_sloth_math_vec3f_normalize_y;
        api->MathVec3fNormalizeZ = shim_sloth_math_vec3f_normalize_z;
        api->MathVec3fLerpX = shim_sloth_math_vec3f_lerp_x;
        api->MathVec3fLerpY = shim_sloth_math_vec3f_lerp_y;
        api->MathVec3fLerpZ = shim_sloth_math_vec3f_lerp_z;
        api->MathVec3fDistance = shim_sloth_math_vec3f_distance;
        api->MathMat22fMulVec2fX = shim_sloth_math_mat22f_mul_vec2f_x;
        api->MathMat22fMulVec2fY = shim_sloth_math_mat22f_mul_vec2f_y;
        api->MathMat22fRotateCol1X = shim_sloth_math_mat22f_rotate_col1_x;
        api->MathMat22fRotateCol1Y = shim_sloth_math_mat22f_rotate_col1_y;
        api->MathMat22fRotateCol2X = shim_sloth_math_mat22f_rotate_col2_x;
        api->MathMat22fRotateCol2Y = shim_sloth_math_mat22f_rotate_col2_y;
        api->MathMat22fTransposeCol1X = shim_sloth_math_mat22f_transpose_col1_x;
        api->MathMat22fTransposeCol1Y = shim_sloth_math_mat22f_transpose_col1_y;
        api->MathMat22fTransposeCol2X = shim_sloth_math_mat22f_transpose_col2_x;
        api->MathMat22fTransposeCol2Y = shim_sloth_math_mat22f_transpose_col2_y;
        api->MathMat22fInvertCol1X = shim_sloth_math_mat22f_invert_col1_x;
        api->MathMat22fInvertCol1Y = shim_sloth_math_mat22f_invert_col1_y;
        api->MathMat22fInvertCol2X = shim_sloth_math_mat22f_invert_col2_x;
        api->MathMat22fInvertCol2Y = shim_sloth_math_mat22f_invert_col2_y;
        api->MathMat22fAddCol1X = shim_sloth_math_mat22f_add_col1_x;
        api->MathMat22fAddCol1Y = shim_sloth_math_mat22f_add_col1_y;
        api->MathMat22fAddCol2X = shim_sloth_math_mat22f_add_col2_x;
        api->MathMat22fAddCol2Y = shim_sloth_math_mat22f_add_col2_y;
        api->MathMat22fMulCol1X = shim_sloth_math_mat22f_mul_col1_x;
        api->MathMat22fMulCol1Y = shim_sloth_math_mat22f_mul_col1_y;
        api->MathMat22fMulCol2X = shim_sloth_math_mat22f_mul_col2_x;
        api->MathMat22fMulCol2Y = shim_sloth_math_mat22f_mul_col2_y;
        api->MathMat22fAbsCol1X = shim_sloth_math_mat22f_abs_col1_x;
        api->MathMat22fAbsCol1Y = shim_sloth_math_mat22f_abs_col1_y;
        api->MathMat22fAbsCol2X = shim_sloth_math_mat22f_abs_col2_x;
        api->MathMat22fAbsCol2Y = shim_sloth_math_mat22f_abs_col2_y;
        api->MathFtFromFloat = shim_sloth_math_ft_from_float;
        api->MathFtToFloat = shim_sloth_math_ft_to_float;
        api->MathFtMinValue = shim_sloth_math_ft_min_value;
        api->MathFtMaxValue = shim_sloth_math_ft_max_value;
        api->MathFtAdd = shim_sloth_math_ft_add;
        api->MathFtSub = shim_sloth_math_ft_sub;
        api->MathFtMul = shim_sloth_math_ft_mul;
        api->MathFtDiv = shim_sloth_math_ft_div;
        api->MathFtAbs = shim_sloth_math_ft_abs;
        api->MathFtSqrt = shim_sloth_math_ft_sqrt;
        api->MathFtSin = shim_sloth_math_ft_sin;
        api->MathFtCos = shim_sloth_math_ft_cos;
        api->MathFtAtan2 = shim_sloth_math_ft_atan2;
        api->MathFtZero = shim_sloth_math_ft_zero;
        api->MathFtHalf = shim_sloth_math_ft_half;
        api->MathFtOne = shim_sloth_math_ft_one;
        api->MathFtPi = shim_sloth_math_ft_pi;
        api->MathFtMax = shim_sloth_math_ft_max;
        api->MathFtMin = shim_sloth_math_ft_min;
        api->MathFtPow2 = shim_sloth_math_ft_pow2;
        api->MathFtSign = shim_sloth_math_ft_sign;
        api->MathFtClamp = shim_sloth_math_ft_clamp;
        api->MathFtLerp = shim_sloth_math_ft_lerp;
        api->MathVec2NegateX = shim_sloth_math_vec2_negate_x;
        api->MathVec2NegateY = shim_sloth_math_vec2_negate_y;
        api->MathVec2Dot = shim_sloth_math_vec2_dot;
        api->MathVec2Cross = shim_sloth_math_vec2_cross;
        api->MathVec2Cross2X = shim_sloth_math_vec2_cross2_x;
        api->MathVec2Cross2Y = shim_sloth_math_vec2_cross2_y;
        api->MathVec2Cross3X = shim_sloth_math_vec2_cross3_x;
        api->MathVec2Cross3Y = shim_sloth_math_vec2_cross3_y;
        api->MathVec2AddX = shim_sloth_math_vec2_add_x;
        api->MathVec2AddY = shim_sloth_math_vec2_add_y;
        api->MathVec2SubX = shim_sloth_math_vec2_sub_x;
        api->MathVec2SubY = shim_sloth_math_vec2_sub_y;
        api->MathVec2ScaleX = shim_sloth_math_vec2_scale_x;
        api->MathVec2ScaleY = shim_sloth_math_vec2_scale_y;
        api->MathVec2AbsX = shim_sloth_math_vec2_abs_x;
        api->MathVec2AbsY = shim_sloth_math_vec2_abs_y;
        api->MathVec2LengthSquared = shim_sloth_math_vec2_length_squared;
        api->MathVec2Length = shim_sloth_math_vec2_length;
        api->MathVec2NormalizeX = shim_sloth_math_vec2_normalize_x;
        api->MathVec2NormalizeY = shim_sloth_math_vec2_normalize_y;
        api->MathVec2NormalX = shim_sloth_math_vec2_normal_x;
        api->MathVec2NormalY = shim_sloth_math_vec2_normal_y;
        api->MathVec2RotateX = shim_sloth_math_vec2_rotate_x;
        api->MathVec2RotateY = shim_sloth_math_vec2_rotate_y;
        api->MathVec2LerpX = shim_sloth_math_vec2_lerp_x;
        api->MathVec2LerpY = shim_sloth_math_vec2_lerp_y;
        api->MathVec2Distance = shim_sloth_math_vec2_distance;
        api->MathVec3NegateX = shim_sloth_math_vec3_negate_x;
        api->MathVec3NegateY = shim_sloth_math_vec3_negate_y;
        api->MathVec3NegateZ = shim_sloth_math_vec3_negate_z;
        api->MathVec3AddX = shim_sloth_math_vec3_add_x;
        api->MathVec3AddY = shim_sloth_math_vec3_add_y;
        api->MathVec3AddZ = shim_sloth_math_vec3_add_z;
        api->MathVec3SubX = shim_sloth_math_vec3_sub_x;
        api->MathVec3SubY = shim_sloth_math_vec3_sub_y;
        api->MathVec3SubZ = shim_sloth_math_vec3_sub_z;
        api->MathVec3ScaleX = shim_sloth_math_vec3_scale_x;
        api->MathVec3ScaleY = shim_sloth_math_vec3_scale_y;
        api->MathVec3ScaleZ = shim_sloth_math_vec3_scale_z;
        api->MathVec3AbsX = shim_sloth_math_vec3_abs_x;
        api->MathVec3AbsY = shim_sloth_math_vec3_abs_y;
        api->MathVec3AbsZ = shim_sloth_math_vec3_abs_z;
        api->MathVec3Dot = shim_sloth_math_vec3_dot;
        api->MathVec3CrossX = shim_sloth_math_vec3_cross_x;
        api->MathVec3CrossY = shim_sloth_math_vec3_cross_y;
        api->MathVec3CrossZ = shim_sloth_math_vec3_cross_z;
        api->MathVec3SquareLength = shim_sloth_math_vec3_square_length;
        api->MathVec3Length = shim_sloth_math_vec3_length;
        api->MathVec3NormalizeX = shim_sloth_math_vec3_normalize_x;
        api->MathVec3NormalizeY = shim_sloth_math_vec3_normalize_y;
        api->MathVec3NormalizeZ = shim_sloth_math_vec3_normalize_z;
        api->MathVec3LerpX = shim_sloth_math_vec3_lerp_x;
        api->MathVec3LerpY = shim_sloth_math_vec3_lerp_y;
        api->MathVec3LerpZ = shim_sloth_math_vec3_lerp_z;
        api->MathVec3Distance = shim_sloth_math_vec3_distance;
        api->MathMat22MulVec2X = shim_sloth_math_mat22_mul_vec2_x;
        api->MathMat22MulVec2Y = shim_sloth_math_mat22_mul_vec2_y;
        api->MathMat22RotateCol1X = shim_sloth_math_mat22_rotate_col1_x;
        api->MathMat22RotateCol1Y = shim_sloth_math_mat22_rotate_col1_y;
        api->MathMat22RotateCol2X = shim_sloth_math_mat22_rotate_col2_x;
        api->MathMat22RotateCol2Y = shim_sloth_math_mat22_rotate_col2_y;
        api->MathMat22TransposeCol1X = shim_sloth_math_mat22_transpose_col1_x;
        api->MathMat22TransposeCol1Y = shim_sloth_math_mat22_transpose_col1_y;
        api->MathMat22TransposeCol2X = shim_sloth_math_mat22_transpose_col2_x;
        api->MathMat22TransposeCol2Y = shim_sloth_math_mat22_transpose_col2_y;
        api->MathMat22InvertCol1X = shim_sloth_math_mat22_invert_col1_x;
        api->MathMat22InvertCol1Y = shim_sloth_math_mat22_invert_col1_y;
        api->MathMat22InvertCol2X = shim_sloth_math_mat22_invert_col2_x;
        api->MathMat22InvertCol2Y = shim_sloth_math_mat22_invert_col2_y;
        api->MathMat22AddCol1X = shim_sloth_math_mat22_add_col1_x;
        api->MathMat22AddCol1Y = shim_sloth_math_mat22_add_col1_y;
        api->MathMat22AddCol2X = shim_sloth_math_mat22_add_col2_x;
        api->MathMat22AddCol2Y = shim_sloth_math_mat22_add_col2_y;
        api->MathMat22MulCol1X = shim_sloth_math_mat22_mul_col1_x;
        api->MathMat22MulCol1Y = shim_sloth_math_mat22_mul_col1_y;
        api->MathMat22MulCol2X = shim_sloth_math_mat22_mul_col2_x;
        api->MathMat22MulCol2Y = shim_sloth_math_mat22_mul_col2_y;
        api->MathMat22AbsCol1X = shim_sloth_math_mat22_abs_col1_x;
        api->MathMat22AbsCol1Y = shim_sloth_math_mat22_abs_col1_y;
        api->MathMat22AbsCol2X = shim_sloth_math_mat22_abs_col2_x;
        api->MathMat22AbsCol2Y = shim_sloth_math_mat22_abs_col2_y;
        api->MathVec3DivX = shim_sloth_math_vec3_div_x;
        api->MathVec3DivY = shim_sloth_math_vec3_div_y;
        api->MathVec3DivZ = shim_sloth_math_vec3_div_z;
        api->MathFtRadians = shim_sloth_math_ft_radians;
        api->FixedMul = shim_sloth_math_fp_mul;
        api->FixedDiv = shim_sloth_math_fp_div;
        api->FixedAbs = shim_sloth_math_fp_abs;
        api->FixedSqrt = shim_sloth_math_fp_sqrt;
        api->FixedSin = shim_sloth_math_fp_sin;
        api->FixedCos = shim_sloth_math_fp_cos;
        api->FixedRound = shim_sloth_math_fp_round;
        api->FixedAtan = shim_sloth_math_fp_atan;
        api->FixedAtan2 = shim_sloth_math_fp_atan2;
        api->FixedExp = shim_sloth_math_fp_exp;
        api->FixedLn = shim_sloth_math_fp_ln;
        api->FixedPow = shim_sloth_math_fp_pow;
        api->LibLoad = shim_sloth_core_lib_load;
        api->LibSymbol = shim_sloth_core_lib_symbol;
        api->LibUnload = shim_sloth_core_lib_unload;
        api->NetMessageCreate = shim_sloth_net_netmessage_create;
        api->NetMessageDestroy = shim_sloth_net_netmessage_destroy;
        api->NetMessageGetType = shim_sloth_net_netmessage_get_type;
        api->NetMessageGetConv = shim_sloth_net_netmessage_get_conv;
        api->NetMessageGetLen = shim_sloth_net_netmessage_get_len;
        api->R2dRendererGetSizeW = shim_sloth_r2d_get_size_w;
        api->R2dRendererGetSizeH = shim_sloth_r2d_get_size_h;
        api->R2dRendererGetLogicalW = shim_sloth_r2d_get_logical_w;
        api->R2dRendererGetLogicalH = shim_sloth_r2d_get_logical_h;
        api->R2dRendererWindowToLogicalX = shim_sloth_r2d_window_to_logical_x;
        api->R2dRendererWindowToLogicalY = shim_sloth_r2d_window_to_logical_y;
        api->R2dRendererInputboxGetTextLen = shim_sloth_r2d_inputbox_get_text_len;
        api->R2dRendererInputboxGetTextAt = shim_sloth_r2d_inputbox_get_text_at;
        api->R2dRendererComboboxInputGetTextLen = shim_sloth_r2d_combobox_input_get_text_len;
        api->R2dRendererComboboxInputGetTextAt = shim_sloth_r2d_combobox_input_get_text_at;
        api->R2dRendererCheckboxGetStateInt = shim_sloth_r2d_checkbox_get_state_int;
        api->R2dRendererCheckboxSetStateInt = shim_sloth_r2d_checkbox_set_state_int;
        api->R2dRendererCheckboxDrawFont = shim_sloth_r2d_checkbox_draw_font;
        api->R2dRendererTextMeasureW = shim_sloth_r2d_text_measure_w;
        api->R2dRendererTextMeasureH = shim_sloth_r2d_text_measure_h;
        api->R2dRendererGetImageSizeW = shim_sloth_r2d_get_image_size_w;
        api->R2dRendererGetImageSizeH = shim_sloth_r2d_get_image_size_h;
        api->R2dRendererImageDrawExScalar = shim_sloth_r2d_image_draw_ex_scalar;
        api->R2dRendererSpineAssetData = shim_sloth_r2d_spine_asset_data;
        api->R3dRendererReleaseShader = shim_sloth_r3d_release_shader;
        api->R3dRendererReleasePipeline = shim_sloth_r3d_release_pipeline;
        api->R3dRendererReleaseTexture = shim_sloth_r3d_release_texture;
        api->R3dRendererReleaseSampler = shim_sloth_r3d_release_sampler;
        api->R3dRendererReleaseBuffer = shim_sloth_r3d_release_buffer;
        api->MsgpackPackerCreate = shim_sloth_codec_msgpack_packer_create;
        api->MsgpackPackerDestroy = shim_sloth_codec_msgpack_packer_destroy;
        api->MsgpackPackerSize = shim_sloth_codec_msgpack_packer_size;
        api->MsgpackPackerByteAt = shim_sloth_codec_msgpack_packer_byte_at;
        api->MsgpackPackBool = shim_sloth_codec_msgpack_pack_bool;
        api->MsgpackPackBin = shim_sloth_codec_msgpack_pack_bin;
        api->MsgpackPackBinBody = shim_sloth_codec_msgpack_pack_bin_body;
        api->MsgpackPackF64 = shim_sloth_codec_msgpack_pack_f64;
        api->MsgpackUnpackedCreate = shim_sloth_codec_msgpack_unpacked_create;
        api->MsgpackUnpackedParse = shim_sloth_codec_msgpack_unpacked_parse;
        api->MsgpackObjectMapSize = shim_sloth_codec_msgpack_object_map_size;
        api->MsgpackObjectMapKeyAt = shim_sloth_codec_msgpack_object_map_key_at;
        api->MsgpackObjectMapValueAt = shim_sloth_codec_msgpack_object_map_value_at;
        api->MsgpackObjectStrByteAt = shim_sloth_codec_msgpack_object_str_byte_at;
        api->MsgpackObjectBinSize = shim_sloth_codec_msgpack_object_bin_size;
        api->MsgpackObjectBinByteAt = shim_sloth_codec_msgpack_object_bin_byte_at;
        api->LogInfoText = shim_sloth_core_log_info_text;
        api->LogDebugText = shim_sloth_core_log_debug_text;
        api->LogErrorText = shim_sloth_core_log_error_text;
        api->Gjk2dColliderDestroy = shim_sloth_collision_gjk2d_collider_destroy;
        api->Gjk3dfColliderDestroy = shim_sloth_collision_gjk3df_collider_destroy;
        api->Gjk3dColliderDestroy = shim_sloth_collision_gjk3d_collider_destroy;
        api->SocketGetLocalIpCount = shim_sloth_sys_get_local_ip_count;
        api->UiSetThemeColor = shim_sloth_r2d_set_theme_u32;
        api->UiGetThemeColor = shim_sloth_r2d_get_theme_u32;
        api->ParticleCreateDefault = shim_sloth_r2d_particle_create_default;
        api->ParticleSetField = shim_sloth_r2d_particle_set_field;
        api->ParticleSetColor = shim_sloth_r2d_particle_set_color_u32;
        api->ParticleSetGravity = shim_sloth_r2d_particle_set_gravity;
        api->SliderSetColorU32 = shim_sloth_r2d_slider_set_color_u32;
        api->R3dSliderSetColorU32 = shim_sloth_r3d_slider_set_color_u32;
        api->TilemapObjectLayerGetCount = shim_sloth_scene_tilemap_object_layer_get_count;
        api->AnimatorDrawEx = shim_sloth_scene_animator_draw_ex;
        api->ButtonClearImages = shim_sloth_r2d_button_clear_images;
        api->ComboboxInputFocus = shim_sloth_r2d_combobox_input_focus;
        api->ComboboxInputBlur = shim_sloth_r2d_combobox_input_blur;
        api->ComboboxInputIsFocused = shim_sloth_r2d_combobox_input_is_focused;
        api->ComboboxInputInsert = shim_sloth_r2d_combobox_input_insert;
        api->ComboboxInputBackspace = shim_sloth_r2d_combobox_input_backspace;
        api->FixedFloorToInt = shim_sloth_math_fp_floor_to_int;
        api->ImageDrawSliced = shim_sloth_r2d_image_draw_sliced;
        api->ButtonSetHoverImage = shim_sloth_r2d_button_set_hover_image;
        api->ButtonSetImageSlice = shim_sloth_r2d_button_set_image_slice;
        api->ButtonSetImageTint = shim_sloth_r2d_button_set_image_tint;
        api->ButtonSetOwnsImages = shim_sloth_r2d_button_set_owns_images;
        api->InputboxSetColorU32 = shim_sloth_r2d_inputbox_set_color_u32;
        api->InputboxSetImage = shim_sloth_r2d_inputbox_set_image;
        api->InputboxSetImageSlice = shim_sloth_r2d_inputbox_set_image_slice;
        api->InputboxSetImageTint = shim_sloth_r2d_inputbox_set_image_tint;
        api->ComboboxInputSetColorU32 = shim_sloth_r2d_combobox_input_set_color_u32;
        api->ComboboxInputSetImage = shim_sloth_r2d_combobox_input_set_image;
        api->ComboboxInputSetImageSlice = shim_sloth_r2d_combobox_input_set_image_slice;
        api->ComboboxInputSetImageTint = shim_sloth_r2d_combobox_input_set_image_tint;
        api->ComboboxInputSetDropdownImage = shim_sloth_r2d_combobox_input_set_dropdown_image;
        api->ComboboxInputSetDropdownImageSlice = shim_sloth_r2d_combobox_input_set_dropdown_image_slice;
        api->ComboboxInputSetDropdownImageTint = shim_sloth_r2d_combobox_input_set_dropdown_image_tint;
        return 0;
}

const char* sloth_api_vtable_selftest(void)
{
        SlothApi api;
        if (sloth_api_vtable_init(&api, NULL) != 0) return "init";
        if (api.abi_version != SLOTH_API_VTABLE_ABI) return "abi_version";
        if (api.size != sizeof(SlothApi)) return "size";
        if (!api.PmWaveSeed) return "missing shim: PmWaveSeed";
        {
                uint32_t direct = sloth_scene_procmap_wave_seed((uint32_t)12345, (int)3);
                uint32_t via = api.PmWaveSeed(api.ctx, (uint32_t)12345, (int)3);
                if (direct != via) return "sloth_scene_procmap_wave_seed mismatch";
        }
        if (!api.SdbmHash) return "missing shim: SdbmHash";
        {
                uint32_t direct = sloth_core_sdbm_hash((const char*)"Sloth-vtable", (int)3);
                uint32_t via = api.SdbmHash(api.ctx, (const char*)"Sloth-vtable", (int)3);
                if (direct != via) return "sloth_core_sdbm_hash mismatch";
        }
        if (!api.Fnv1aHash) return "missing shim: Fnv1aHash";
        {
                uint32_t direct = sloth_core_fnv1a_hash((const char*)"Sloth-vtable", (int)3);
                uint32_t via = api.Fnv1aHash(api.ctx, (const char*)"Sloth-vtable", (int)3);
                if (direct != via) return "sloth_core_fnv1a_hash mismatch";
        }
        if (!api.JenkinsHash) return "missing shim: JenkinsHash";
        {
                uint32_t direct = sloth_core_jenkins_hash((const char*)"Sloth-vtable", (int)3);
                uint32_t via = api.JenkinsHash(api.ctx, (const char*)"Sloth-vtable", (int)3);
                if (direct != via) return "sloth_core_jenkins_hash mismatch";
        }
        if (!api.Murmur3Hash) return "missing shim: Murmur3Hash";
        {
                uint32_t direct = sloth_core_murmur3_hash((const char*)"Sloth-vtable");
                uint32_t via = api.Murmur3Hash(api.ctx, (const char*)"Sloth-vtable");
                if (direct != via) return "sloth_core_murmur3_hash mismatch";
        }
        if (!api.KrHash) return "missing shim: KrHash";
        {
                uint32_t direct = sloth_core_kr_hash((const char*)"Sloth-vtable", (int)3);
                uint32_t via = api.KrHash(api.ctx, (const char*)"Sloth-vtable", (int)3);
                if (direct != via) return "sloth_core_kr_hash mismatch";
        }
        if (!api.MathFpFromFloat) return "missing shim: MathFpFromFloat";
        {
                int64_t direct = sloth_math_fp_from_float((float)1.5f);
                int64_t via = api.MathFpFromFloat(api.ctx, (float)1.5f);
                if (direct != via) return "sloth_math_fp_from_float mismatch";
        }
        /* 强句柄链路：传 h=0，thunk 的 sloth_obj_deref 必须拒绝，
         * shim 应翻译成零值而不是崩溃（不触碰任何真实对象）。 */
        if (!api.WindowGetFullscreen) return "missing shim: WindowGetFullscreen";
        {
                Window _jv_bad = {0};
                if (api.WindowGetFullscreen(api.ctx, _jv_bad)) return "invalid handle accepted";
        }
        return NULL;
}