#include "sloth_thunk.h"

#include <string.h>

/* s_thunks 定义在生成物 thunks_generated.c 里，这里通过注册表间接访问，
 * 这样共享运行层不需要包含任何生成头文件。 */
sloth_value_t sloth_api_call(const char* name, sloth_value_t* args, int argc, sloth_status_t* st)
{
        int count = 0;
        int i;
        const sloth_thunk_entry* table = sloth_thunks_table(&count);
        if (st) *st = SLOTH_OK;
        if (!name || !table) return sloth_v_err(st, SLOTH_ERR_TYPE, name);
        for (i = 0; i < count; i++) {
                if (strcmp(table[i].name, name) == 0) {
                        return table[i].fn(args, argc, st);
                }
        }
        return sloth_v_err(st, SLOTH_ERR_TYPE, name);
}
