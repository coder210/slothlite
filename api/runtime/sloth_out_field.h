/* ============================================================
 * 出参 bundle 的字段读取接口。
 *
 * 出参 / 多值返回的 API 在 sloth_value 层只能把整包结果以句柄返回。
 * Lua / JS 适配层用这里的接口按字段名取值，脚本侧就能写
 * `local r = Sloth.<域>.<类>.XxxGetSize(h); print(r.w, r.h)`。
 *
 * 只暴露标量与字节缓冲字段：句柄数组等复合形态仍由宿主代码处理。
 * ============================================================ */
#ifndef SLOTH_API_OUT_FIELD_H
#define SLOTH_API_OUT_FIELD_H

#include <stdint.h>
#include "sloth_value.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef enum sloth_out_field_kind {
        SLOTH_OUT_FIELD_NONE = 0,
        SLOTH_OUT_FIELD_VALUE = 1,   /* 标量 / 字符串：value 有效 */
        SLOTH_OUT_FIELD_BYTES = 2    /* 字节缓冲：bytes/len 有效 */
} sloth_out_field_kind;

typedef struct sloth_out_field {
        const char*         name;
        sloth_out_field_kind  kind;
        sloth_value_t         value;
        const void*         bytes;
        int                 len;
} sloth_out_field_t;

/* 句柄对应的 bundle 可读字段数；非 bundle 句柄返回 0。 */
int sloth_api_out_field_count(uint64_t handle);

/* 取第 index 个字段；越界或句柄不是 bundle 时返回 0。 */
int sloth_api_out_field_get(uint64_t handle, int index, sloth_out_field_t* out);

#ifdef __cplusplus
}
#endif
#endif /* SLOTH_API_OUT_FIELD_H */
