#include "sloth_value.h"

#include <string.h>

static char s_err_where[128];

static sloth_value_t make(sloth_value_kind k)
{
        sloth_value_t v;
        v.kind = k;
        v.as.u64 = 0;
        return v;
}

sloth_value_t sloth_v_null(void)    { return make(SLOTH_V_NULL); }
sloth_value_t sloth_v_bool(int v)   { sloth_value_t r = make(SLOTH_V_BOOL);  r.as.b = v ? 1 : 0; return r; }
sloth_value_t sloth_v_i32(int32_t v){ sloth_value_t r = make(SLOTH_V_I32);   r.as.i32 = v; return r; }
sloth_value_t sloth_v_u32(uint32_t v){ sloth_value_t r = make(SLOTH_V_U32);  r.as.u32 = v; return r; }
sloth_value_t sloth_v_i64(int64_t v){ sloth_value_t r = make(SLOTH_V_I64);   r.as.i64 = v; return r; }
sloth_value_t sloth_v_u64(uint64_t v){ sloth_value_t r = make(SLOTH_V_U64);  r.as.u64 = v; return r; }
sloth_value_t sloth_v_f64(double v) { sloth_value_t r = make(SLOTH_V_F64);   r.as.f64 = v; return r; }
sloth_value_t sloth_v_str(const char* v){ sloth_value_t r = make(SLOTH_V_STR); r.as.str = v; return r; }
sloth_value_t sloth_v_handle(uint64_t v){ sloth_value_t r = make(SLOTH_V_HANDLE); r.as.handle = v; return r; }

sloth_value_t sloth_v_err(sloth_status_t* st, sloth_status_t code, const char* where)
{
        if (st) *st = code;
        if (where) {
                strncpy(s_err_where, where, sizeof(s_err_where) - 1);
                s_err_where[sizeof(s_err_where) - 1] = '\0';
        } else {
                s_err_where[0] = '\0';
        }
        return make(SLOTH_V_NULL);
}

const char* sloth_last_error_where(void) { return s_err_where; }

const char* sloth_status_name(sloth_status_t s)
{
        switch (s) {
        case SLOTH_OK:           return "OK";
        case SLOTH_ERR_ARGC:     return "ARGC";
        case SLOTH_ERR_TYPE:     return "TYPE";
        case SLOTH_ERR_HANDLE:   return "HANDLE";
        case SLOTH_ERR_CREATE:   return "CREATE";
        case SLOTH_ERR_CAPACITY: return "CAPACITY";
        default:               return "UNKNOWN";
        }
}
