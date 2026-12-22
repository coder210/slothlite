/* ============================================================
 * slothlite 共享绑定运行层：统一值容器
 *
 * 三后端（lua / js / cs）的 VM 值先转成 sloth_value_t，thunk 只看这个值，
 * 不知道背后是哪个脚本引擎。P1 首步只覆盖 L0/L1 需要的标量 / 字符串 / 句柄。
 * ============================================================ */
#ifndef SLOTH_API_VALUE_H
#define SLOTH_API_VALUE_H

#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef enum {
        SLOTH_V_NULL = 0,
        SLOTH_V_BOOL,
        SLOTH_V_I32,
        SLOTH_V_U32,
        SLOTH_V_I64,
        SLOTH_V_U64,
        SLOTH_V_F64,
        SLOTH_V_STR,
        SLOTH_V_HANDLE
} sloth_value_kind;

typedef struct sloth_value {
        sloth_value_kind kind;
        union {
                int         b;
                int32_t     i32;
                uint32_t    u32;
                int64_t     i64;
                uint64_t    u64;
                double      f64;
                const char* str;
                uint64_t    handle;
        } as;
} sloth_value_t;

typedef enum {
        SLOTH_OK = 0,
        SLOTH_ERR_ARGC,
        SLOTH_ERR_TYPE,
        SLOTH_ERR_HANDLE,
        SLOTH_ERR_CREATE,
        SLOTH_ERR_CAPACITY
} sloth_status_t;

sloth_value_t sloth_v_null(void);
sloth_value_t sloth_v_bool(int v);
sloth_value_t sloth_v_i32(int32_t v);
sloth_value_t sloth_v_u32(uint32_t v);
sloth_value_t sloth_v_i64(int64_t v);
sloth_value_t sloth_v_u64(uint64_t v);
sloth_value_t sloth_v_f64(double v);
sloth_value_t sloth_v_str(const char* v);
sloth_value_t sloth_v_handle(uint64_t v);

/* 统一错误：返回 NULL 值，同时把 code / 出错位置写进状态。 */
sloth_value_t sloth_v_err(sloth_status_t* st, sloth_status_t code, const char* where);
const char* sloth_status_name(sloth_status_t s);
const char* sloth_last_error_where(void);

#ifdef __cplusplus
}
#endif
#endif /* SLOTH_API_VALUE_H */
