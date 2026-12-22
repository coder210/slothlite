/* ============================================================
 * SlothLite 共享绑定运行层：thunk 签名与注册表
 *
 * 每个开放的 SlothLite API 对应一个纯 C thunk：sloth_value[] 进、sloth_value 出。
 * 三个脚本后端将来只需把本语言的值转成 sloth_value 再查这张表。
 * ============================================================ */
#ifndef SLOTH_API_THUNK_H
#define SLOTH_API_THUNK_H

#include "sloth_value.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef sloth_value_t (*sloth_thunk_fn)(sloth_value_t* args, int argc, sloth_status_t* st);

typedef struct sloth_thunk_entry {
        const char* domain;
        const char* ns;           /* 脚本层次级命名空间（Core / Math / R2d ...） */
        const char* cls;          /* 分组类名（IDL 的 class 字段） */
        const char* method;       /* 公开短方法名（IDL 的 method 字段） */
        const char* name;         /* C API 名（snake_case），供 sloth_api_call 查表 */
        const char* script_name;  /* 历史全局唯一方法名，仅用于错误信息 / vtable */
        sloth_thunk_fn fn;
        int argc;
        /* 三端共用的类型契约：vm.c 按 arg_kinds[j] 把第 j 个脚本值转成 sloth_value，
         * 再交给 fn；ret_kind 决定返回值怎么翻译回脚本。后端不需要各解析一遍 IDL。 */
        const sloth_value_kind* arg_kinds;
        sloth_value_kind ret_kind;
} sloth_thunk_entry;

const sloth_thunk_entry* sloth_thunks_table(int* count);

/* 按 C API 名查注册表并调用。三个后端都只走这个入口，
 * 不必引用生成物里的 static thunk 函数。找不到名字时返回 NULL 值并写 st。 */
sloth_value_t sloth_api_call(const char* name, sloth_value_t* args, int argc, sloth_status_t* st);

#ifdef __cplusplus
}
#endif
#endif /* SLOTH_API_THUNK_H */
