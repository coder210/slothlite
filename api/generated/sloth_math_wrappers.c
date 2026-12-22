/* 自动生成，勿手改：由 api/tools/sloth_math_wrap.js 从 math.h 产出。
 * math.h 的数学函数是 static inline，这里给它们一层外部链接的全标量包装，
 * 让 sloth_math_wrappers.h 里的 SLOTH_API 声明能进 IDL、生成三端 thunk。
 * 改 math.h 后重跑 node api/tools/sloth_math_wrap.js。 */
#include <sloth/sloth.h>
#include <string.h>

sloth_fp_t sloth_math_fp_from_float(float a)
{
        return (sloth_fp_t)fp_from_float(a);
}

float sloth_math_fp_to_float(sloth_fp_t a)
{
        return (float)fp_to_float(a);
}

sloth_fp_t sloth_math_fp_from_uint(uint32_t a)
{
        return (sloth_fp_t)fp_from_uint(a);
}

sloth_fp_t sloth_math_fp_from_int(int32_t a)
{
        return (sloth_fp_t)fp_from_int(a);
}

sloth_fp_t sloth_math_fp_from_fraction(uint32_t a)
{
        return (sloth_fp_t)fp_from_fraction(a);
}

sloth_fp_t sloth_math_fp_min_value(void)
{
        return (sloth_fp_t)fp_min_value();
}

sloth_fp_t sloth_math_fp_max_value(void)
{
        return (sloth_fp_t)fp_max_value();
}

sloth_fp_t sloth_math_fp_add(sloth_fp_t a, sloth_fp_t b)
{
        return (sloth_fp_t)fp_add(a, b);
}

sloth_fp_t sloth_math_fp_sub(sloth_fp_t a, sloth_fp_t b)
{
        return (sloth_fp_t)fp_sub(a, b);
}

sloth_fp_t sloth_math_fp_mul(sloth_fp_t a, sloth_fp_t b)
{
        return (sloth_fp_t)fp_mul(a, b);
}

sloth_fp_t sloth_math_fp_div(sloth_fp_t a, sloth_fp_t b)
{
        return (sloth_fp_t)fp_div(a, b);
}

sloth_fp_t sloth_math_fp_abs(sloth_fp_t x)
{
        return (sloth_fp_t)fp_abs(x);
}

sloth_fp_t sloth_math_fp_sqrt(sloth_fp_t x)
{
        return (sloth_fp_t)fp_sqrt(x);
}

sloth_fp_t sloth_math_fp_sin(sloth_fp_t x)
{
        return (sloth_fp_t)fp_sin(x);
}

sloth_fp_t sloth_math_fp_cos(sloth_fp_t x)
{
        return (sloth_fp_t)fp_cos(x);
}

sloth_fp_t sloth_math_fp_zero(void)
{
        return (sloth_fp_t)fp_zero();
}

sloth_fp_t sloth_math_fp_half(void)
{
        return (sloth_fp_t)fp_half();
}

sloth_fp_t sloth_math_fp_one(void)
{
        return (sloth_fp_t)fp_one();
}

sloth_fp_t sloth_math_fp_pi(void)
{
        return (sloth_fp_t)fp_pi();
}

sloth_fp_t sloth_math_fp_max(sloth_fp_t a, sloth_fp_t b)
{
        return (sloth_fp_t)fp_max(a, b);
}

sloth_fp_t sloth_math_fp_min(sloth_fp_t a, sloth_fp_t b)
{
        return (sloth_fp_t)fp_min(a, b);
}

sloth_fp_t sloth_math_fp_pow2(sloth_fp_t x)
{
        return (sloth_fp_t)fp_pow2(x);
}

int32_t sloth_math_fp_sign(sloth_fp_t x)
{
        return (int32_t)fp_sign(x);
}

sloth_fp_t sloth_math_fp_clamp(sloth_fp_t a, sloth_fp_t low, sloth_fp_t high)
{
        return (sloth_fp_t)fp_clamp(a, low, high);
}

sloth_fp_t sloth_math_fp_lerp(sloth_fp_t a, sloth_fp_t b, sloth_fp_t t)
{
        return (sloth_fp_t)fp_lerp(a, b, t);
}

sloth_fp_t sloth_math_fp_round(sloth_fp_t value)
{
        return (sloth_fp_t)fp_round(value);
}

sloth_fp_t sloth_math_fp_atan(sloth_fp_t z)
{
        return (sloth_fp_t)fp_atan(z);
}

sloth_fp_t sloth_math_fp_atan2(sloth_fp_t y, sloth_fp_t x)
{
        return (sloth_fp_t)fp_atan2(y, x);
}

sloth_fp_t sloth_math_fp_exp(sloth_fp_t x)
{
        return (sloth_fp_t)fp_exp(x);
}

sloth_fp_t sloth_math_fp_ln(sloth_fp_t x)
{
        return (sloth_fp_t)fp_ln(x);
}

sloth_fp_t sloth_math_fp_pow(sloth_fp_t b, sloth_fp_t exp)
{
        return (sloth_fp_t)fp_pow(b, exp);
}

sloth_fp_t sloth_math_vec2f_negate_x(sloth_fp_t a_x, sloth_fp_t a_y)
{
        sloth_vec2f_t a;
        a.x = a_x;
        a.y = a_y;
        sloth_vec2f_t _r;
        _r = vec2f_negate(a);
        return (sloth_fp_t)_r.x;
}

sloth_fp_t sloth_math_vec2f_negate_y(sloth_fp_t a_x, sloth_fp_t a_y)
{
        sloth_vec2f_t a;
        a.x = a_x;
        a.y = a_y;
        sloth_vec2f_t _r;
        _r = vec2f_negate(a);
        return (sloth_fp_t)_r.y;
}

sloth_fp_t sloth_math_vec2f_dot(sloth_fp_t a_x, sloth_fp_t a_y, sloth_fp_t b_x, sloth_fp_t b_y)
{
        sloth_vec2f_t a;
        a.x = a_x;
        a.y = a_y;
        sloth_vec2f_t b;
        b.x = b_x;
        b.y = b_y;
        return (sloth_fp_t)vec2f_dot(a, b);
}

sloth_fp_t sloth_math_vec2f_cross(sloth_fp_t a_x, sloth_fp_t a_y, sloth_fp_t b_x, sloth_fp_t b_y)
{
        sloth_vec2f_t a;
        a.x = a_x;
        a.y = a_y;
        sloth_vec2f_t b;
        b.x = b_x;
        b.y = b_y;
        return (sloth_fp_t)vec2f_cross(a, b);
}

sloth_fp_t sloth_math_vec2f_cross2_x(sloth_fp_t a_x, sloth_fp_t a_y, sloth_fp_t s)
{
        sloth_vec2f_t a;
        a.x = a_x;
        a.y = a_y;
        sloth_vec2f_t _r;
        _r = vec2f_cross2(a, s);
        return (sloth_fp_t)_r.x;
}

sloth_fp_t sloth_math_vec2f_cross2_y(sloth_fp_t a_x, sloth_fp_t a_y, sloth_fp_t s)
{
        sloth_vec2f_t a;
        a.x = a_x;
        a.y = a_y;
        sloth_vec2f_t _r;
        _r = vec2f_cross2(a, s);
        return (sloth_fp_t)_r.y;
}

sloth_fp_t sloth_math_vec2f_cross3_x(sloth_fp_t a_x, sloth_fp_t a_y, sloth_fp_t s)
{
        sloth_vec2f_t a;
        a.x = a_x;
        a.y = a_y;
        sloth_vec2f_t _r;
        _r = vec2f_cross3(a, s);
        return (sloth_fp_t)_r.x;
}

sloth_fp_t sloth_math_vec2f_cross3_y(sloth_fp_t a_x, sloth_fp_t a_y, sloth_fp_t s)
{
        sloth_vec2f_t a;
        a.x = a_x;
        a.y = a_y;
        sloth_vec2f_t _r;
        _r = vec2f_cross3(a, s);
        return (sloth_fp_t)_r.y;
}

sloth_fp_t sloth_math_vec2f_add_x(sloth_fp_t a_x, sloth_fp_t a_y, sloth_fp_t b_x, sloth_fp_t b_y)
{
        sloth_vec2f_t a;
        a.x = a_x;
        a.y = a_y;
        sloth_vec2f_t b;
        b.x = b_x;
        b.y = b_y;
        sloth_vec2f_t _r;
        _r = vec2f_add(a, b);
        return (sloth_fp_t)_r.x;
}

sloth_fp_t sloth_math_vec2f_add_y(sloth_fp_t a_x, sloth_fp_t a_y, sloth_fp_t b_x, sloth_fp_t b_y)
{
        sloth_vec2f_t a;
        a.x = a_x;
        a.y = a_y;
        sloth_vec2f_t b;
        b.x = b_x;
        b.y = b_y;
        sloth_vec2f_t _r;
        _r = vec2f_add(a, b);
        return (sloth_fp_t)_r.y;
}

sloth_fp_t sloth_math_vec2f_sub_x(sloth_fp_t a_x, sloth_fp_t a_y, sloth_fp_t b_x, sloth_fp_t b_y)
{
        sloth_vec2f_t a;
        a.x = a_x;
        a.y = a_y;
        sloth_vec2f_t b;
        b.x = b_x;
        b.y = b_y;
        sloth_vec2f_t _r;
        _r = vec2f_sub(a, b);
        return (sloth_fp_t)_r.x;
}

sloth_fp_t sloth_math_vec2f_sub_y(sloth_fp_t a_x, sloth_fp_t a_y, sloth_fp_t b_x, sloth_fp_t b_y)
{
        sloth_vec2f_t a;
        a.x = a_x;
        a.y = a_y;
        sloth_vec2f_t b;
        b.x = b_x;
        b.y = b_y;
        sloth_vec2f_t _r;
        _r = vec2f_sub(a, b);
        return (sloth_fp_t)_r.y;
}

sloth_fp_t sloth_math_vec2f_scale_x(sloth_fp_t a_x, sloth_fp_t a_y, sloth_fp_t s)
{
        sloth_vec2f_t a;
        a.x = a_x;
        a.y = a_y;
        sloth_vec2f_t _r;
        _r = vec2f_scale(a, s);
        return (sloth_fp_t)_r.x;
}

sloth_fp_t sloth_math_vec2f_scale_y(sloth_fp_t a_x, sloth_fp_t a_y, sloth_fp_t s)
{
        sloth_vec2f_t a;
        a.x = a_x;
        a.y = a_y;
        sloth_vec2f_t _r;
        _r = vec2f_scale(a, s);
        return (sloth_fp_t)_r.y;
}

sloth_fp_t sloth_math_vec2f_abs_x(sloth_fp_t a_x, sloth_fp_t a_y)
{
        sloth_vec2f_t a;
        a.x = a_x;
        a.y = a_y;
        sloth_vec2f_t _r;
        _r = vec2f_abs(a);
        return (sloth_fp_t)_r.x;
}

sloth_fp_t sloth_math_vec2f_abs_y(sloth_fp_t a_x, sloth_fp_t a_y)
{
        sloth_vec2f_t a;
        a.x = a_x;
        a.y = a_y;
        sloth_vec2f_t _r;
        _r = vec2f_abs(a);
        return (sloth_fp_t)_r.y;
}

sloth_fp_t sloth_math_vec2f_length_squared(sloth_fp_t a_x, sloth_fp_t a_y)
{
        sloth_vec2f_t a;
        a.x = a_x;
        a.y = a_y;
        return (sloth_fp_t)vec2f_length_squared(a);
}

sloth_fp_t sloth_math_vec2f_length(sloth_fp_t a_x, sloth_fp_t a_y)
{
        sloth_vec2f_t a;
        a.x = a_x;
        a.y = a_y;
        return (sloth_fp_t)vec2f_length(a);
}

sloth_fp_t sloth_math_vec2f_normalize_x(sloth_fp_t a_x, sloth_fp_t a_y)
{
        sloth_vec2f_t a;
        a.x = a_x;
        a.y = a_y;
        sloth_vec2f_t _r;
        _r = vec2f_normalize(a);
        return (sloth_fp_t)_r.x;
}

sloth_fp_t sloth_math_vec2f_normalize_y(sloth_fp_t a_x, sloth_fp_t a_y)
{
        sloth_vec2f_t a;
        a.x = a_x;
        a.y = a_y;
        sloth_vec2f_t _r;
        _r = vec2f_normalize(a);
        return (sloth_fp_t)_r.y;
}

sloth_fp_t sloth_math_vec2f_normal_x(sloth_fp_t v_x, sloth_fp_t v_y)
{
        sloth_vec2f_t v;
        v.x = v_x;
        v.y = v_y;
        sloth_vec2f_t _r;
        _r = vec2f_normal(v);
        return (sloth_fp_t)_r.x;
}

sloth_fp_t sloth_math_vec2f_normal_y(sloth_fp_t v_x, sloth_fp_t v_y)
{
        sloth_vec2f_t v;
        v.x = v_x;
        v.y = v_y;
        sloth_vec2f_t _r;
        _r = vec2f_normal(v);
        return (sloth_fp_t)_r.y;
}

sloth_fp_t sloth_math_vec2f_rotate_x(sloth_fp_t v_x, sloth_fp_t v_y, sloth_fp_t angle)
{
        sloth_vec2f_t v;
        v.x = v_x;
        v.y = v_y;
        sloth_vec2f_t _r;
        _r = vec2f_rotate(v, angle);
        return (sloth_fp_t)_r.x;
}

sloth_fp_t sloth_math_vec2f_rotate_y(sloth_fp_t v_x, sloth_fp_t v_y, sloth_fp_t angle)
{
        sloth_vec2f_t v;
        v.x = v_x;
        v.y = v_y;
        sloth_vec2f_t _r;
        _r = vec2f_rotate(v, angle);
        return (sloth_fp_t)_r.y;
}

sloth_fp_t sloth_math_vec2f_lerp_x(sloth_fp_t a_x, sloth_fp_t a_y, sloth_fp_t b_x, sloth_fp_t b_y, sloth_fp_t t)
{
        sloth_vec2f_t a;
        a.x = a_x;
        a.y = a_y;
        sloth_vec2f_t b;
        b.x = b_x;
        b.y = b_y;
        sloth_vec2f_t _r;
        _r = vec2f_lerp(a, b, t);
        return (sloth_fp_t)_r.x;
}

sloth_fp_t sloth_math_vec2f_lerp_y(sloth_fp_t a_x, sloth_fp_t a_y, sloth_fp_t b_x, sloth_fp_t b_y, sloth_fp_t t)
{
        sloth_vec2f_t a;
        a.x = a_x;
        a.y = a_y;
        sloth_vec2f_t b;
        b.x = b_x;
        b.y = b_y;
        sloth_vec2f_t _r;
        _r = vec2f_lerp(a, b, t);
        return (sloth_fp_t)_r.y;
}

sloth_fp_t sloth_math_vec2f_distance(sloth_fp_t a_x, sloth_fp_t a_y, sloth_fp_t b_x, sloth_fp_t b_y)
{
        sloth_vec2f_t a;
        a.x = a_x;
        a.y = a_y;
        sloth_vec2f_t b;
        b.x = b_x;
        b.y = b_y;
        return (sloth_fp_t)vec2f_distance(a, b);
}

sloth_fp_t sloth_math_vec3f_negate_x(sloth_fp_t a_x, sloth_fp_t a_y, sloth_fp_t a_z)
{
        sloth_vec3f_t a;
        a.x = a_x;
        a.y = a_y;
        a.z = a_z;
        sloth_vec3f_t _r;
        _r = vec3f_negate(a);
        return (sloth_fp_t)_r.x;
}

sloth_fp_t sloth_math_vec3f_negate_y(sloth_fp_t a_x, sloth_fp_t a_y, sloth_fp_t a_z)
{
        sloth_vec3f_t a;
        a.x = a_x;
        a.y = a_y;
        a.z = a_z;
        sloth_vec3f_t _r;
        _r = vec3f_negate(a);
        return (sloth_fp_t)_r.y;
}

sloth_fp_t sloth_math_vec3f_negate_z(sloth_fp_t a_x, sloth_fp_t a_y, sloth_fp_t a_z)
{
        sloth_vec3f_t a;
        a.x = a_x;
        a.y = a_y;
        a.z = a_z;
        sloth_vec3f_t _r;
        _r = vec3f_negate(a);
        return (sloth_fp_t)_r.z;
}

sloth_fp_t sloth_math_vec3f_add_x(sloth_fp_t a_x, sloth_fp_t a_y, sloth_fp_t a_z, sloth_fp_t b_x, sloth_fp_t b_y, sloth_fp_t b_z)
{
        sloth_vec3f_t a;
        a.x = a_x;
        a.y = a_y;
        a.z = a_z;
        sloth_vec3f_t b;
        b.x = b_x;
        b.y = b_y;
        b.z = b_z;
        sloth_vec3f_t _r;
        _r = vec3f_add(a, b);
        return (sloth_fp_t)_r.x;
}

sloth_fp_t sloth_math_vec3f_add_y(sloth_fp_t a_x, sloth_fp_t a_y, sloth_fp_t a_z, sloth_fp_t b_x, sloth_fp_t b_y, sloth_fp_t b_z)
{
        sloth_vec3f_t a;
        a.x = a_x;
        a.y = a_y;
        a.z = a_z;
        sloth_vec3f_t b;
        b.x = b_x;
        b.y = b_y;
        b.z = b_z;
        sloth_vec3f_t _r;
        _r = vec3f_add(a, b);
        return (sloth_fp_t)_r.y;
}

sloth_fp_t sloth_math_vec3f_add_z(sloth_fp_t a_x, sloth_fp_t a_y, sloth_fp_t a_z, sloth_fp_t b_x, sloth_fp_t b_y, sloth_fp_t b_z)
{
        sloth_vec3f_t a;
        a.x = a_x;
        a.y = a_y;
        a.z = a_z;
        sloth_vec3f_t b;
        b.x = b_x;
        b.y = b_y;
        b.z = b_z;
        sloth_vec3f_t _r;
        _r = vec3f_add(a, b);
        return (sloth_fp_t)_r.z;
}

sloth_fp_t sloth_math_vec3f_sub_x(sloth_fp_t a_x, sloth_fp_t a_y, sloth_fp_t a_z, sloth_fp_t b_x, sloth_fp_t b_y, sloth_fp_t b_z)
{
        sloth_vec3f_t a;
        a.x = a_x;
        a.y = a_y;
        a.z = a_z;
        sloth_vec3f_t b;
        b.x = b_x;
        b.y = b_y;
        b.z = b_z;
        sloth_vec3f_t _r;
        _r = vec3f_sub(a, b);
        return (sloth_fp_t)_r.x;
}

sloth_fp_t sloth_math_vec3f_sub_y(sloth_fp_t a_x, sloth_fp_t a_y, sloth_fp_t a_z, sloth_fp_t b_x, sloth_fp_t b_y, sloth_fp_t b_z)
{
        sloth_vec3f_t a;
        a.x = a_x;
        a.y = a_y;
        a.z = a_z;
        sloth_vec3f_t b;
        b.x = b_x;
        b.y = b_y;
        b.z = b_z;
        sloth_vec3f_t _r;
        _r = vec3f_sub(a, b);
        return (sloth_fp_t)_r.y;
}

sloth_fp_t sloth_math_vec3f_sub_z(sloth_fp_t a_x, sloth_fp_t a_y, sloth_fp_t a_z, sloth_fp_t b_x, sloth_fp_t b_y, sloth_fp_t b_z)
{
        sloth_vec3f_t a;
        a.x = a_x;
        a.y = a_y;
        a.z = a_z;
        sloth_vec3f_t b;
        b.x = b_x;
        b.y = b_y;
        b.z = b_z;
        sloth_vec3f_t _r;
        _r = vec3f_sub(a, b);
        return (sloth_fp_t)_r.z;
}

sloth_fp_t sloth_math_vec3f_scale_x(sloth_fp_t a_x, sloth_fp_t a_y, sloth_fp_t a_z, sloth_fp_t s)
{
        sloth_vec3f_t a;
        a.x = a_x;
        a.y = a_y;
        a.z = a_z;
        sloth_vec3f_t _r;
        _r = vec3f_scale(a, s);
        return (sloth_fp_t)_r.x;
}

sloth_fp_t sloth_math_vec3f_scale_y(sloth_fp_t a_x, sloth_fp_t a_y, sloth_fp_t a_z, sloth_fp_t s)
{
        sloth_vec3f_t a;
        a.x = a_x;
        a.y = a_y;
        a.z = a_z;
        sloth_vec3f_t _r;
        _r = vec3f_scale(a, s);
        return (sloth_fp_t)_r.y;
}

sloth_fp_t sloth_math_vec3f_scale_z(sloth_fp_t a_x, sloth_fp_t a_y, sloth_fp_t a_z, sloth_fp_t s)
{
        sloth_vec3f_t a;
        a.x = a_x;
        a.y = a_y;
        a.z = a_z;
        sloth_vec3f_t _r;
        _r = vec3f_scale(a, s);
        return (sloth_fp_t)_r.z;
}

sloth_fp_t sloth_math_vec3f_abs_x(sloth_fp_t a_x, sloth_fp_t a_y, sloth_fp_t a_z)
{
        sloth_vec3f_t a;
        a.x = a_x;
        a.y = a_y;
        a.z = a_z;
        sloth_vec3f_t _r;
        _r = vec3f_abs(a);
        return (sloth_fp_t)_r.x;
}

sloth_fp_t sloth_math_vec3f_abs_y(sloth_fp_t a_x, sloth_fp_t a_y, sloth_fp_t a_z)
{
        sloth_vec3f_t a;
        a.x = a_x;
        a.y = a_y;
        a.z = a_z;
        sloth_vec3f_t _r;
        _r = vec3f_abs(a);
        return (sloth_fp_t)_r.y;
}

sloth_fp_t sloth_math_vec3f_abs_z(sloth_fp_t a_x, sloth_fp_t a_y, sloth_fp_t a_z)
{
        sloth_vec3f_t a;
        a.x = a_x;
        a.y = a_y;
        a.z = a_z;
        sloth_vec3f_t _r;
        _r = vec3f_abs(a);
        return (sloth_fp_t)_r.z;
}

sloth_fp_t sloth_math_vec3f_dot(sloth_fp_t a_x, sloth_fp_t a_y, sloth_fp_t a_z, sloth_fp_t b_x, sloth_fp_t b_y, sloth_fp_t b_z)
{
        sloth_vec3f_t a;
        a.x = a_x;
        a.y = a_y;
        a.z = a_z;
        sloth_vec3f_t b;
        b.x = b_x;
        b.y = b_y;
        b.z = b_z;
        return (sloth_fp_t)vec3f_dot(a, b);
}

sloth_fp_t sloth_math_vec3f_cross_x(sloth_fp_t a_x, sloth_fp_t a_y, sloth_fp_t a_z, sloth_fp_t b_x, sloth_fp_t b_y, sloth_fp_t b_z)
{
        sloth_vec3f_t a;
        a.x = a_x;
        a.y = a_y;
        a.z = a_z;
        sloth_vec3f_t b;
        b.x = b_x;
        b.y = b_y;
        b.z = b_z;
        sloth_vec3f_t _r;
        _r = vec3f_cross(a, b);
        return (sloth_fp_t)_r.x;
}

sloth_fp_t sloth_math_vec3f_cross_y(sloth_fp_t a_x, sloth_fp_t a_y, sloth_fp_t a_z, sloth_fp_t b_x, sloth_fp_t b_y, sloth_fp_t b_z)
{
        sloth_vec3f_t a;
        a.x = a_x;
        a.y = a_y;
        a.z = a_z;
        sloth_vec3f_t b;
        b.x = b_x;
        b.y = b_y;
        b.z = b_z;
        sloth_vec3f_t _r;
        _r = vec3f_cross(a, b);
        return (sloth_fp_t)_r.y;
}

sloth_fp_t sloth_math_vec3f_cross_z(sloth_fp_t a_x, sloth_fp_t a_y, sloth_fp_t a_z, sloth_fp_t b_x, sloth_fp_t b_y, sloth_fp_t b_z)
{
        sloth_vec3f_t a;
        a.x = a_x;
        a.y = a_y;
        a.z = a_z;
        sloth_vec3f_t b;
        b.x = b_x;
        b.y = b_y;
        b.z = b_z;
        sloth_vec3f_t _r;
        _r = vec3f_cross(a, b);
        return (sloth_fp_t)_r.z;
}

sloth_fp_t sloth_math_vec3f_square_length(sloth_fp_t a_x, sloth_fp_t a_y, sloth_fp_t a_z)
{
        sloth_vec3f_t a;
        a.x = a_x;
        a.y = a_y;
        a.z = a_z;
        return (sloth_fp_t)vec3f_square_length(a);
}

sloth_fp_t sloth_math_vec3f_length(sloth_fp_t a_x, sloth_fp_t a_y, sloth_fp_t a_z)
{
        sloth_vec3f_t a;
        a.x = a_x;
        a.y = a_y;
        a.z = a_z;
        return (sloth_fp_t)vec3f_length(a);
}

sloth_fp_t sloth_math_vec3f_normalize_x(sloth_fp_t a_x, sloth_fp_t a_y, sloth_fp_t a_z)
{
        sloth_vec3f_t a;
        a.x = a_x;
        a.y = a_y;
        a.z = a_z;
        sloth_vec3f_t _r;
        _r = vec3f_normalize(a);
        return (sloth_fp_t)_r.x;
}

sloth_fp_t sloth_math_vec3f_normalize_y(sloth_fp_t a_x, sloth_fp_t a_y, sloth_fp_t a_z)
{
        sloth_vec3f_t a;
        a.x = a_x;
        a.y = a_y;
        a.z = a_z;
        sloth_vec3f_t _r;
        _r = vec3f_normalize(a);
        return (sloth_fp_t)_r.y;
}

sloth_fp_t sloth_math_vec3f_normalize_z(sloth_fp_t a_x, sloth_fp_t a_y, sloth_fp_t a_z)
{
        sloth_vec3f_t a;
        a.x = a_x;
        a.y = a_y;
        a.z = a_z;
        sloth_vec3f_t _r;
        _r = vec3f_normalize(a);
        return (sloth_fp_t)_r.z;
}

sloth_fp_t sloth_math_vec3f_lerp_x(sloth_fp_t a_x, sloth_fp_t a_y, sloth_fp_t a_z, sloth_fp_t b_x, sloth_fp_t b_y, sloth_fp_t b_z, sloth_fp_t t)
{
        sloth_vec3f_t a;
        a.x = a_x;
        a.y = a_y;
        a.z = a_z;
        sloth_vec3f_t b;
        b.x = b_x;
        b.y = b_y;
        b.z = b_z;
        sloth_vec3f_t _r;
        _r = vec3f_lerp(a, b, t);
        return (sloth_fp_t)_r.x;
}

sloth_fp_t sloth_math_vec3f_lerp_y(sloth_fp_t a_x, sloth_fp_t a_y, sloth_fp_t a_z, sloth_fp_t b_x, sloth_fp_t b_y, sloth_fp_t b_z, sloth_fp_t t)
{
        sloth_vec3f_t a;
        a.x = a_x;
        a.y = a_y;
        a.z = a_z;
        sloth_vec3f_t b;
        b.x = b_x;
        b.y = b_y;
        b.z = b_z;
        sloth_vec3f_t _r;
        _r = vec3f_lerp(a, b, t);
        return (sloth_fp_t)_r.y;
}

sloth_fp_t sloth_math_vec3f_lerp_z(sloth_fp_t a_x, sloth_fp_t a_y, sloth_fp_t a_z, sloth_fp_t b_x, sloth_fp_t b_y, sloth_fp_t b_z, sloth_fp_t t)
{
        sloth_vec3f_t a;
        a.x = a_x;
        a.y = a_y;
        a.z = a_z;
        sloth_vec3f_t b;
        b.x = b_x;
        b.y = b_y;
        b.z = b_z;
        sloth_vec3f_t _r;
        _r = vec3f_lerp(a, b, t);
        return (sloth_fp_t)_r.z;
}

sloth_fp_t sloth_math_vec3f_distance(sloth_fp_t a_x, sloth_fp_t a_y, sloth_fp_t a_z, sloth_fp_t b_x, sloth_fp_t b_y, sloth_fp_t b_z)
{
        sloth_vec3f_t a;
        a.x = a_x;
        a.y = a_y;
        a.z = a_z;
        sloth_vec3f_t b;
        b.x = b_x;
        b.y = b_y;
        b.z = b_z;
        return (sloth_fp_t)vec3f_distance(a, b);
}

sloth_fp_t sloth_math_mat22f_mul_vec2f_x(sloth_fp_t a_col1_x, sloth_fp_t a_col1_y, sloth_fp_t a_col2_x, sloth_fp_t a_col2_y, sloth_fp_t b_x, sloth_fp_t b_y)
{
        sloth_mat22f_t a;
        a.col1.x = a_col1_x;
        a.col1.y = a_col1_y;
        a.col2.x = a_col2_x;
        a.col2.y = a_col2_y;
        sloth_vec2f_t b;
        b.x = b_x;
        b.y = b_y;
        sloth_vec2f_t _r;
        _r = mat22f_mul_vec2f(a, b);
        return (sloth_fp_t)_r.x;
}

sloth_fp_t sloth_math_mat22f_mul_vec2f_y(sloth_fp_t a_col1_x, sloth_fp_t a_col1_y, sloth_fp_t a_col2_x, sloth_fp_t a_col2_y, sloth_fp_t b_x, sloth_fp_t b_y)
{
        sloth_mat22f_t a;
        a.col1.x = a_col1_x;
        a.col1.y = a_col1_y;
        a.col2.x = a_col2_x;
        a.col2.y = a_col2_y;
        sloth_vec2f_t b;
        b.x = b_x;
        b.y = b_y;
        sloth_vec2f_t _r;
        _r = mat22f_mul_vec2f(a, b);
        return (sloth_fp_t)_r.y;
}

sloth_fp_t sloth_math_mat22f_rotate_col1_x(sloth_fp_t angle)
{
        sloth_mat22f_t _r;
        _r = mat22f_rotate(angle);
        return (sloth_fp_t)_r.col1.x;
}

sloth_fp_t sloth_math_mat22f_rotate_col1_y(sloth_fp_t angle)
{
        sloth_mat22f_t _r;
        _r = mat22f_rotate(angle);
        return (sloth_fp_t)_r.col1.y;
}

sloth_fp_t sloth_math_mat22f_rotate_col2_x(sloth_fp_t angle)
{
        sloth_mat22f_t _r;
        _r = mat22f_rotate(angle);
        return (sloth_fp_t)_r.col2.x;
}

sloth_fp_t sloth_math_mat22f_rotate_col2_y(sloth_fp_t angle)
{
        sloth_mat22f_t _r;
        _r = mat22f_rotate(angle);
        return (sloth_fp_t)_r.col2.y;
}

sloth_fp_t sloth_math_mat22f_transpose_col1_x(sloth_fp_t m_col1_x, sloth_fp_t m_col1_y, sloth_fp_t m_col2_x, sloth_fp_t m_col2_y)
{
        sloth_mat22f_t m;
        m.col1.x = m_col1_x;
        m.col1.y = m_col1_y;
        m.col2.x = m_col2_x;
        m.col2.y = m_col2_y;
        sloth_mat22f_t _r;
        _r = mat22f_transpose(m);
        return (sloth_fp_t)_r.col1.x;
}

sloth_fp_t sloth_math_mat22f_transpose_col1_y(sloth_fp_t m_col1_x, sloth_fp_t m_col1_y, sloth_fp_t m_col2_x, sloth_fp_t m_col2_y)
{
        sloth_mat22f_t m;
        m.col1.x = m_col1_x;
        m.col1.y = m_col1_y;
        m.col2.x = m_col2_x;
        m.col2.y = m_col2_y;
        sloth_mat22f_t _r;
        _r = mat22f_transpose(m);
        return (sloth_fp_t)_r.col1.y;
}

sloth_fp_t sloth_math_mat22f_transpose_col2_x(sloth_fp_t m_col1_x, sloth_fp_t m_col1_y, sloth_fp_t m_col2_x, sloth_fp_t m_col2_y)
{
        sloth_mat22f_t m;
        m.col1.x = m_col1_x;
        m.col1.y = m_col1_y;
        m.col2.x = m_col2_x;
        m.col2.y = m_col2_y;
        sloth_mat22f_t _r;
        _r = mat22f_transpose(m);
        return (sloth_fp_t)_r.col2.x;
}

sloth_fp_t sloth_math_mat22f_transpose_col2_y(sloth_fp_t m_col1_x, sloth_fp_t m_col1_y, sloth_fp_t m_col2_x, sloth_fp_t m_col2_y)
{
        sloth_mat22f_t m;
        m.col1.x = m_col1_x;
        m.col1.y = m_col1_y;
        m.col2.x = m_col2_x;
        m.col2.y = m_col2_y;
        sloth_mat22f_t _r;
        _r = mat22f_transpose(m);
        return (sloth_fp_t)_r.col2.y;
}

sloth_fp_t sloth_math_mat22f_invert_col1_x(sloth_fp_t m_col1_x, sloth_fp_t m_col1_y, sloth_fp_t m_col2_x, sloth_fp_t m_col2_y)
{
        sloth_mat22f_t m;
        m.col1.x = m_col1_x;
        m.col1.y = m_col1_y;
        m.col2.x = m_col2_x;
        m.col2.y = m_col2_y;
        sloth_mat22f_t _r;
        _r = mat22f_invert(m);
        return (sloth_fp_t)_r.col1.x;
}

sloth_fp_t sloth_math_mat22f_invert_col1_y(sloth_fp_t m_col1_x, sloth_fp_t m_col1_y, sloth_fp_t m_col2_x, sloth_fp_t m_col2_y)
{
        sloth_mat22f_t m;
        m.col1.x = m_col1_x;
        m.col1.y = m_col1_y;
        m.col2.x = m_col2_x;
        m.col2.y = m_col2_y;
        sloth_mat22f_t _r;
        _r = mat22f_invert(m);
        return (sloth_fp_t)_r.col1.y;
}

sloth_fp_t sloth_math_mat22f_invert_col2_x(sloth_fp_t m_col1_x, sloth_fp_t m_col1_y, sloth_fp_t m_col2_x, sloth_fp_t m_col2_y)
{
        sloth_mat22f_t m;
        m.col1.x = m_col1_x;
        m.col1.y = m_col1_y;
        m.col2.x = m_col2_x;
        m.col2.y = m_col2_y;
        sloth_mat22f_t _r;
        _r = mat22f_invert(m);
        return (sloth_fp_t)_r.col2.x;
}

sloth_fp_t sloth_math_mat22f_invert_col2_y(sloth_fp_t m_col1_x, sloth_fp_t m_col1_y, sloth_fp_t m_col2_x, sloth_fp_t m_col2_y)
{
        sloth_mat22f_t m;
        m.col1.x = m_col1_x;
        m.col1.y = m_col1_y;
        m.col2.x = m_col2_x;
        m.col2.y = m_col2_y;
        sloth_mat22f_t _r;
        _r = mat22f_invert(m);
        return (sloth_fp_t)_r.col2.y;
}

sloth_fp_t sloth_math_mat22f_add_col1_x(sloth_fp_t a_col1_x, sloth_fp_t a_col1_y, sloth_fp_t a_col2_x, sloth_fp_t a_col2_y, sloth_fp_t b_col1_x, sloth_fp_t b_col1_y, sloth_fp_t b_col2_x, sloth_fp_t b_col2_y)
{
        sloth_mat22f_t a;
        a.col1.x = a_col1_x;
        a.col1.y = a_col1_y;
        a.col2.x = a_col2_x;
        a.col2.y = a_col2_y;
        sloth_mat22f_t b;
        b.col1.x = b_col1_x;
        b.col1.y = b_col1_y;
        b.col2.x = b_col2_x;
        b.col2.y = b_col2_y;
        sloth_mat22f_t _r;
        _r = mat22f_add(a, b);
        return (sloth_fp_t)_r.col1.x;
}

sloth_fp_t sloth_math_mat22f_add_col1_y(sloth_fp_t a_col1_x, sloth_fp_t a_col1_y, sloth_fp_t a_col2_x, sloth_fp_t a_col2_y, sloth_fp_t b_col1_x, sloth_fp_t b_col1_y, sloth_fp_t b_col2_x, sloth_fp_t b_col2_y)
{
        sloth_mat22f_t a;
        a.col1.x = a_col1_x;
        a.col1.y = a_col1_y;
        a.col2.x = a_col2_x;
        a.col2.y = a_col2_y;
        sloth_mat22f_t b;
        b.col1.x = b_col1_x;
        b.col1.y = b_col1_y;
        b.col2.x = b_col2_x;
        b.col2.y = b_col2_y;
        sloth_mat22f_t _r;
        _r = mat22f_add(a, b);
        return (sloth_fp_t)_r.col1.y;
}

sloth_fp_t sloth_math_mat22f_add_col2_x(sloth_fp_t a_col1_x, sloth_fp_t a_col1_y, sloth_fp_t a_col2_x, sloth_fp_t a_col2_y, sloth_fp_t b_col1_x, sloth_fp_t b_col1_y, sloth_fp_t b_col2_x, sloth_fp_t b_col2_y)
{
        sloth_mat22f_t a;
        a.col1.x = a_col1_x;
        a.col1.y = a_col1_y;
        a.col2.x = a_col2_x;
        a.col2.y = a_col2_y;
        sloth_mat22f_t b;
        b.col1.x = b_col1_x;
        b.col1.y = b_col1_y;
        b.col2.x = b_col2_x;
        b.col2.y = b_col2_y;
        sloth_mat22f_t _r;
        _r = mat22f_add(a, b);
        return (sloth_fp_t)_r.col2.x;
}

sloth_fp_t sloth_math_mat22f_add_col2_y(sloth_fp_t a_col1_x, sloth_fp_t a_col1_y, sloth_fp_t a_col2_x, sloth_fp_t a_col2_y, sloth_fp_t b_col1_x, sloth_fp_t b_col1_y, sloth_fp_t b_col2_x, sloth_fp_t b_col2_y)
{
        sloth_mat22f_t a;
        a.col1.x = a_col1_x;
        a.col1.y = a_col1_y;
        a.col2.x = a_col2_x;
        a.col2.y = a_col2_y;
        sloth_mat22f_t b;
        b.col1.x = b_col1_x;
        b.col1.y = b_col1_y;
        b.col2.x = b_col2_x;
        b.col2.y = b_col2_y;
        sloth_mat22f_t _r;
        _r = mat22f_add(a, b);
        return (sloth_fp_t)_r.col2.y;
}

sloth_fp_t sloth_math_mat22f_mul_col1_x(sloth_fp_t a_col1_x, sloth_fp_t a_col1_y, sloth_fp_t a_col2_x, sloth_fp_t a_col2_y, sloth_fp_t b_col1_x, sloth_fp_t b_col1_y, sloth_fp_t b_col2_x, sloth_fp_t b_col2_y)
{
        sloth_mat22f_t a;
        a.col1.x = a_col1_x;
        a.col1.y = a_col1_y;
        a.col2.x = a_col2_x;
        a.col2.y = a_col2_y;
        sloth_mat22f_t b;
        b.col1.x = b_col1_x;
        b.col1.y = b_col1_y;
        b.col2.x = b_col2_x;
        b.col2.y = b_col2_y;
        sloth_mat22f_t _r;
        _r = mat22f_mul(a, b);
        return (sloth_fp_t)_r.col1.x;
}

sloth_fp_t sloth_math_mat22f_mul_col1_y(sloth_fp_t a_col1_x, sloth_fp_t a_col1_y, sloth_fp_t a_col2_x, sloth_fp_t a_col2_y, sloth_fp_t b_col1_x, sloth_fp_t b_col1_y, sloth_fp_t b_col2_x, sloth_fp_t b_col2_y)
{
        sloth_mat22f_t a;
        a.col1.x = a_col1_x;
        a.col1.y = a_col1_y;
        a.col2.x = a_col2_x;
        a.col2.y = a_col2_y;
        sloth_mat22f_t b;
        b.col1.x = b_col1_x;
        b.col1.y = b_col1_y;
        b.col2.x = b_col2_x;
        b.col2.y = b_col2_y;
        sloth_mat22f_t _r;
        _r = mat22f_mul(a, b);
        return (sloth_fp_t)_r.col1.y;
}

sloth_fp_t sloth_math_mat22f_mul_col2_x(sloth_fp_t a_col1_x, sloth_fp_t a_col1_y, sloth_fp_t a_col2_x, sloth_fp_t a_col2_y, sloth_fp_t b_col1_x, sloth_fp_t b_col1_y, sloth_fp_t b_col2_x, sloth_fp_t b_col2_y)
{
        sloth_mat22f_t a;
        a.col1.x = a_col1_x;
        a.col1.y = a_col1_y;
        a.col2.x = a_col2_x;
        a.col2.y = a_col2_y;
        sloth_mat22f_t b;
        b.col1.x = b_col1_x;
        b.col1.y = b_col1_y;
        b.col2.x = b_col2_x;
        b.col2.y = b_col2_y;
        sloth_mat22f_t _r;
        _r = mat22f_mul(a, b);
        return (sloth_fp_t)_r.col2.x;
}

sloth_fp_t sloth_math_mat22f_mul_col2_y(sloth_fp_t a_col1_x, sloth_fp_t a_col1_y, sloth_fp_t a_col2_x, sloth_fp_t a_col2_y, sloth_fp_t b_col1_x, sloth_fp_t b_col1_y, sloth_fp_t b_col2_x, sloth_fp_t b_col2_y)
{
        sloth_mat22f_t a;
        a.col1.x = a_col1_x;
        a.col1.y = a_col1_y;
        a.col2.x = a_col2_x;
        a.col2.y = a_col2_y;
        sloth_mat22f_t b;
        b.col1.x = b_col1_x;
        b.col1.y = b_col1_y;
        b.col2.x = b_col2_x;
        b.col2.y = b_col2_y;
        sloth_mat22f_t _r;
        _r = mat22f_mul(a, b);
        return (sloth_fp_t)_r.col2.y;
}

sloth_fp_t sloth_math_mat22f_abs_col1_x(sloth_fp_t a_col1_x, sloth_fp_t a_col1_y, sloth_fp_t a_col2_x, sloth_fp_t a_col2_y)
{
        sloth_mat22f_t a;
        a.col1.x = a_col1_x;
        a.col1.y = a_col1_y;
        a.col2.x = a_col2_x;
        a.col2.y = a_col2_y;
        sloth_mat22f_t _r;
        _r = mat22f_abs(a);
        return (sloth_fp_t)_r.col1.x;
}

sloth_fp_t sloth_math_mat22f_abs_col1_y(sloth_fp_t a_col1_x, sloth_fp_t a_col1_y, sloth_fp_t a_col2_x, sloth_fp_t a_col2_y)
{
        sloth_mat22f_t a;
        a.col1.x = a_col1_x;
        a.col1.y = a_col1_y;
        a.col2.x = a_col2_x;
        a.col2.y = a_col2_y;
        sloth_mat22f_t _r;
        _r = mat22f_abs(a);
        return (sloth_fp_t)_r.col1.y;
}

sloth_fp_t sloth_math_mat22f_abs_col2_x(sloth_fp_t a_col1_x, sloth_fp_t a_col1_y, sloth_fp_t a_col2_x, sloth_fp_t a_col2_y)
{
        sloth_mat22f_t a;
        a.col1.x = a_col1_x;
        a.col1.y = a_col1_y;
        a.col2.x = a_col2_x;
        a.col2.y = a_col2_y;
        sloth_mat22f_t _r;
        _r = mat22f_abs(a);
        return (sloth_fp_t)_r.col2.x;
}

sloth_fp_t sloth_math_mat22f_abs_col2_y(sloth_fp_t a_col1_x, sloth_fp_t a_col1_y, sloth_fp_t a_col2_x, sloth_fp_t a_col2_y)
{
        sloth_mat22f_t a;
        a.col1.x = a_col1_x;
        a.col1.y = a_col1_y;
        a.col2.x = a_col2_x;
        a.col2.y = a_col2_y;
        sloth_mat22f_t _r;
        _r = mat22f_abs(a);
        return (sloth_fp_t)_r.col2.y;
}

float sloth_math_ft_from_float(float x)
{
        return (float)ft_from_float(x);
}

float sloth_math_ft_to_float(float x)
{
        return (float)ft_to_float(x);
}

float sloth_math_ft_min_value(void)
{
        return (float)ft_min_value();
}

float sloth_math_ft_max_value(void)
{
        return (float)ft_max_value();
}

float sloth_math_ft_add(float a, float b)
{
        return (float)ft_add(a, b);
}

float sloth_math_ft_sub(float a, float b)
{
        return (float)ft_sub(a, b);
}

float sloth_math_ft_mul(float a, float b)
{
        return (float)ft_mul(a, b);
}

float sloth_math_ft_div(float a, float b)
{
        return (float)ft_div(a, b);
}

float sloth_math_ft_abs(float x)
{
        return (float)ft_abs(x);
}

float sloth_math_ft_sqrt(float x)
{
        return (float)ft_sqrt(x);
}

float sloth_math_ft_sin(float x)
{
        return (float)ft_sin(x);
}

float sloth_math_ft_cos(float x)
{
        return (float)ft_cos(x);
}

float sloth_math_ft_atan2(float y, float x)
{
        return (float)ft_atan2(y, x);
}

float sloth_math_ft_zero(void)
{
        return (float)ft_zero();
}

float sloth_math_ft_half(void)
{
        return (float)ft_half();
}

float sloth_math_ft_one(void)
{
        return (float)ft_one();
}

float sloth_math_ft_pi(void)
{
        return (float)ft_pi();
}

float sloth_math_ft_max(float a, float b)
{
        return (float)ft_max(a, b);
}

float sloth_math_ft_min(float a, float b)
{
        return (float)ft_min(a, b);
}

float sloth_math_ft_pow2(float x)
{
        return (float)ft_pow2(x);
}

int32_t sloth_math_ft_sign(float x)
{
        return (int32_t)ft_sign(x);
}

float sloth_math_ft_clamp(float a, float low, float high)
{
        return (float)ft_clamp(a, low, high);
}

float sloth_math_ft_lerp(float a, float b, float t)
{
        return (float)ft_lerp(a, b, t);
}

float sloth_math_vec2_negate_x(float v_x, float v_y)
{
        sloth_vec2_t v;
        v.x = v_x;
        v.y = v_y;
        sloth_vec2_t _r;
        _r = vec2_negate(v);
        return (float)_r.x;
}

float sloth_math_vec2_negate_y(float v_x, float v_y)
{
        sloth_vec2_t v;
        v.x = v_x;
        v.y = v_y;
        sloth_vec2_t _r;
        _r = vec2_negate(v);
        return (float)_r.y;
}

uint64_t sloth_math_vec2_negate(float v_x, float v_y)
{
        sloth_vec2_t v;
        v.x = v_x;
        v.y = v_y;
        sloth_vec2_t _r;
        float _v0, _v1;
        uint32_t _b0, _b1;
        _r = vec2_negate(v);
        _v0 = (float)_r.x;
        _v1 = (float)_r.y;
        memcpy(&_b0, &_v0, sizeof(_b0));
        memcpy(&_b1, &_v1, sizeof(_b1));
        return (uint64_t)_b0 | ((uint64_t)_b1 << 32);
}

float sloth_math_vec2_dot(float a_x, float a_y, float b_x, float b_y)
{
        sloth_vec2_t a;
        a.x = a_x;
        a.y = a_y;
        sloth_vec2_t b;
        b.x = b_x;
        b.y = b_y;
        return (float)vec2_dot(a, b);
}

float sloth_math_vec2_cross(float a_x, float a_y, float b_x, float b_y)
{
        sloth_vec2_t a;
        a.x = a_x;
        a.y = a_y;
        sloth_vec2_t b;
        b.x = b_x;
        b.y = b_y;
        return (float)vec2_cross(a, b);
}

float sloth_math_vec2_cross2_x(float a_x, float a_y, float s)
{
        sloth_vec2_t a;
        a.x = a_x;
        a.y = a_y;
        sloth_vec2_t _r;
        _r = vec2_cross2(a, s);
        return (float)_r.x;
}

float sloth_math_vec2_cross2_y(float a_x, float a_y, float s)
{
        sloth_vec2_t a;
        a.x = a_x;
        a.y = a_y;
        sloth_vec2_t _r;
        _r = vec2_cross2(a, s);
        return (float)_r.y;
}

uint64_t sloth_math_vec2_cross2(float a_x, float a_y, float s)
{
        sloth_vec2_t a;
        a.x = a_x;
        a.y = a_y;
        sloth_vec2_t _r;
        float _v0, _v1;
        uint32_t _b0, _b1;
        _r = vec2_cross2(a, s);
        _v0 = (float)_r.x;
        _v1 = (float)_r.y;
        memcpy(&_b0, &_v0, sizeof(_b0));
        memcpy(&_b1, &_v1, sizeof(_b1));
        return (uint64_t)_b0 | ((uint64_t)_b1 << 32);
}

float sloth_math_vec2_cross3_x(float s, float a_x, float a_y)
{
        sloth_vec2_t a;
        a.x = a_x;
        a.y = a_y;
        sloth_vec2_t _r;
        _r = vec2_cross3(s, a);
        return (float)_r.x;
}

float sloth_math_vec2_cross3_y(float s, float a_x, float a_y)
{
        sloth_vec2_t a;
        a.x = a_x;
        a.y = a_y;
        sloth_vec2_t _r;
        _r = vec2_cross3(s, a);
        return (float)_r.y;
}

uint64_t sloth_math_vec2_cross3(float s, float a_x, float a_y)
{
        sloth_vec2_t a;
        a.x = a_x;
        a.y = a_y;
        sloth_vec2_t _r;
        float _v0, _v1;
        uint32_t _b0, _b1;
        _r = vec2_cross3(s, a);
        _v0 = (float)_r.x;
        _v1 = (float)_r.y;
        memcpy(&_b0, &_v0, sizeof(_b0));
        memcpy(&_b1, &_v1, sizeof(_b1));
        return (uint64_t)_b0 | ((uint64_t)_b1 << 32);
}

float sloth_math_vec2_add_x(float a_x, float a_y, float b_x, float b_y)
{
        sloth_vec2_t a;
        a.x = a_x;
        a.y = a_y;
        sloth_vec2_t b;
        b.x = b_x;
        b.y = b_y;
        sloth_vec2_t _r;
        _r = vec2_add(a, b);
        return (float)_r.x;
}

float sloth_math_vec2_add_y(float a_x, float a_y, float b_x, float b_y)
{
        sloth_vec2_t a;
        a.x = a_x;
        a.y = a_y;
        sloth_vec2_t b;
        b.x = b_x;
        b.y = b_y;
        sloth_vec2_t _r;
        _r = vec2_add(a, b);
        return (float)_r.y;
}

uint64_t sloth_math_vec2_add(float a_x, float a_y, float b_x, float b_y)
{
        sloth_vec2_t a;
        a.x = a_x;
        a.y = a_y;
        sloth_vec2_t b;
        b.x = b_x;
        b.y = b_y;
        sloth_vec2_t _r;
        float _v0, _v1;
        uint32_t _b0, _b1;
        _r = vec2_add(a, b);
        _v0 = (float)_r.x;
        _v1 = (float)_r.y;
        memcpy(&_b0, &_v0, sizeof(_b0));
        memcpy(&_b1, &_v1, sizeof(_b1));
        return (uint64_t)_b0 | ((uint64_t)_b1 << 32);
}

float sloth_math_vec2_sub_x(float a_x, float a_y, float b_x, float b_y)
{
        sloth_vec2_t a;
        a.x = a_x;
        a.y = a_y;
        sloth_vec2_t b;
        b.x = b_x;
        b.y = b_y;
        sloth_vec2_t _r;
        _r = vec2_sub(a, b);
        return (float)_r.x;
}

float sloth_math_vec2_sub_y(float a_x, float a_y, float b_x, float b_y)
{
        sloth_vec2_t a;
        a.x = a_x;
        a.y = a_y;
        sloth_vec2_t b;
        b.x = b_x;
        b.y = b_y;
        sloth_vec2_t _r;
        _r = vec2_sub(a, b);
        return (float)_r.y;
}

uint64_t sloth_math_vec2_sub(float a_x, float a_y, float b_x, float b_y)
{
        sloth_vec2_t a;
        a.x = a_x;
        a.y = a_y;
        sloth_vec2_t b;
        b.x = b_x;
        b.y = b_y;
        sloth_vec2_t _r;
        float _v0, _v1;
        uint32_t _b0, _b1;
        _r = vec2_sub(a, b);
        _v0 = (float)_r.x;
        _v1 = (float)_r.y;
        memcpy(&_b0, &_v0, sizeof(_b0));
        memcpy(&_b1, &_v1, sizeof(_b1));
        return (uint64_t)_b0 | ((uint64_t)_b1 << 32);
}

float sloth_math_vec2_scale_x(float a_x, float a_y, float s)
{
        sloth_vec2_t a;
        a.x = a_x;
        a.y = a_y;
        sloth_vec2_t _r;
        _r = vec2_scale(a, s);
        return (float)_r.x;
}

float sloth_math_vec2_scale_y(float a_x, float a_y, float s)
{
        sloth_vec2_t a;
        a.x = a_x;
        a.y = a_y;
        sloth_vec2_t _r;
        _r = vec2_scale(a, s);
        return (float)_r.y;
}

uint64_t sloth_math_vec2_scale(float a_x, float a_y, float s)
{
        sloth_vec2_t a;
        a.x = a_x;
        a.y = a_y;
        sloth_vec2_t _r;
        float _v0, _v1;
        uint32_t _b0, _b1;
        _r = vec2_scale(a, s);
        _v0 = (float)_r.x;
        _v1 = (float)_r.y;
        memcpy(&_b0, &_v0, sizeof(_b0));
        memcpy(&_b1, &_v1, sizeof(_b1));
        return (uint64_t)_b0 | ((uint64_t)_b1 << 32);
}

float sloth_math_vec2_abs_x(float a_x, float a_y)
{
        sloth_vec2_t a;
        a.x = a_x;
        a.y = a_y;
        sloth_vec2_t _r;
        _r = vec2_abs(a);
        return (float)_r.x;
}

float sloth_math_vec2_abs_y(float a_x, float a_y)
{
        sloth_vec2_t a;
        a.x = a_x;
        a.y = a_y;
        sloth_vec2_t _r;
        _r = vec2_abs(a);
        return (float)_r.y;
}

uint64_t sloth_math_vec2_abs(float a_x, float a_y)
{
        sloth_vec2_t a;
        a.x = a_x;
        a.y = a_y;
        sloth_vec2_t _r;
        float _v0, _v1;
        uint32_t _b0, _b1;
        _r = vec2_abs(a);
        _v0 = (float)_r.x;
        _v1 = (float)_r.y;
        memcpy(&_b0, &_v0, sizeof(_b0));
        memcpy(&_b1, &_v1, sizeof(_b1));
        return (uint64_t)_b0 | ((uint64_t)_b1 << 32);
}

float sloth_math_vec2_length_squared(float a_x, float a_y)
{
        sloth_vec2_t a;
        a.x = a_x;
        a.y = a_y;
        return (float)vec2_length_squared(a);
}

float sloth_math_vec2_length(float a_x, float a_y)
{
        sloth_vec2_t a;
        a.x = a_x;
        a.y = a_y;
        return (float)vec2_length(a);
}

float sloth_math_vec2_normalize_x(float a_x, float a_y)
{
        sloth_vec2_t a;
        a.x = a_x;
        a.y = a_y;
        sloth_vec2_t _r;
        _r = vec2_normalize(a);
        return (float)_r.x;
}

float sloth_math_vec2_normalize_y(float a_x, float a_y)
{
        sloth_vec2_t a;
        a.x = a_x;
        a.y = a_y;
        sloth_vec2_t _r;
        _r = vec2_normalize(a);
        return (float)_r.y;
}

uint64_t sloth_math_vec2_normalize(float a_x, float a_y)
{
        sloth_vec2_t a;
        a.x = a_x;
        a.y = a_y;
        sloth_vec2_t _r;
        float _v0, _v1;
        uint32_t _b0, _b1;
        _r = vec2_normalize(a);
        _v0 = (float)_r.x;
        _v1 = (float)_r.y;
        memcpy(&_b0, &_v0, sizeof(_b0));
        memcpy(&_b1, &_v1, sizeof(_b1));
        return (uint64_t)_b0 | ((uint64_t)_b1 << 32);
}

float sloth_math_vec2_normal_x(float a_x, float a_y)
{
        sloth_vec2_t a;
        a.x = a_x;
        a.y = a_y;
        sloth_vec2_t _r;
        _r = vec2_normal(a);
        return (float)_r.x;
}

float sloth_math_vec2_normal_y(float a_x, float a_y)
{
        sloth_vec2_t a;
        a.x = a_x;
        a.y = a_y;
        sloth_vec2_t _r;
        _r = vec2_normal(a);
        return (float)_r.y;
}

uint64_t sloth_math_vec2_normal(float a_x, float a_y)
{
        sloth_vec2_t a;
        a.x = a_x;
        a.y = a_y;
        sloth_vec2_t _r;
        float _v0, _v1;
        uint32_t _b0, _b1;
        _r = vec2_normal(a);
        _v0 = (float)_r.x;
        _v1 = (float)_r.y;
        memcpy(&_b0, &_v0, sizeof(_b0));
        memcpy(&_b1, &_v1, sizeof(_b1));
        return (uint64_t)_b0 | ((uint64_t)_b1 << 32);
}

float sloth_math_vec2_rotate_x(float a_x, float a_y, float angle)
{
        sloth_vec2_t a;
        a.x = a_x;
        a.y = a_y;
        sloth_vec2_t _r;
        _r = vec2_rotate(a, angle);
        return (float)_r.x;
}

float sloth_math_vec2_rotate_y(float a_x, float a_y, float angle)
{
        sloth_vec2_t a;
        a.x = a_x;
        a.y = a_y;
        sloth_vec2_t _r;
        _r = vec2_rotate(a, angle);
        return (float)_r.y;
}

uint64_t sloth_math_vec2_rotate(float a_x, float a_y, float angle)
{
        sloth_vec2_t a;
        a.x = a_x;
        a.y = a_y;
        sloth_vec2_t _r;
        float _v0, _v1;
        uint32_t _b0, _b1;
        _r = vec2_rotate(a, angle);
        _v0 = (float)_r.x;
        _v1 = (float)_r.y;
        memcpy(&_b0, &_v0, sizeof(_b0));
        memcpy(&_b1, &_v1, sizeof(_b1));
        return (uint64_t)_b0 | ((uint64_t)_b1 << 32);
}

float sloth_math_vec2_lerp_x(float a_x, float a_y, float b_x, float b_y, float t)
{
        sloth_vec2_t a;
        a.x = a_x;
        a.y = a_y;
        sloth_vec2_t b;
        b.x = b_x;
        b.y = b_y;
        sloth_vec2_t _r;
        _r = vec2_lerp(a, b, t);
        return (float)_r.x;
}

float sloth_math_vec2_lerp_y(float a_x, float a_y, float b_x, float b_y, float t)
{
        sloth_vec2_t a;
        a.x = a_x;
        a.y = a_y;
        sloth_vec2_t b;
        b.x = b_x;
        b.y = b_y;
        sloth_vec2_t _r;
        _r = vec2_lerp(a, b, t);
        return (float)_r.y;
}

uint64_t sloth_math_vec2_lerp(float a_x, float a_y, float b_x, float b_y, float t)
{
        sloth_vec2_t a;
        a.x = a_x;
        a.y = a_y;
        sloth_vec2_t b;
        b.x = b_x;
        b.y = b_y;
        sloth_vec2_t _r;
        float _v0, _v1;
        uint32_t _b0, _b1;
        _r = vec2_lerp(a, b, t);
        _v0 = (float)_r.x;
        _v1 = (float)_r.y;
        memcpy(&_b0, &_v0, sizeof(_b0));
        memcpy(&_b1, &_v1, sizeof(_b1));
        return (uint64_t)_b0 | ((uint64_t)_b1 << 32);
}

float sloth_math_vec2_distance(float a_x, float a_y, float b_x, float b_y)
{
        sloth_vec2_t a;
        a.x = a_x;
        a.y = a_y;
        sloth_vec2_t b;
        b.x = b_x;
        b.y = b_y;
        return (float)vec2_distance(a, b);
}

float sloth_math_vec3_negate_x(float v_x, float v_y, float v_z)
{
        sloth_vec3_t v;
        v.x = v_x;
        v.y = v_y;
        v.z = v_z;
        sloth_vec3_t _r;
        _r = vec3_negate(v);
        return (float)_r.x;
}

float sloth_math_vec3_negate_y(float v_x, float v_y, float v_z)
{
        sloth_vec3_t v;
        v.x = v_x;
        v.y = v_y;
        v.z = v_z;
        sloth_vec3_t _r;
        _r = vec3_negate(v);
        return (float)_r.y;
}

float sloth_math_vec3_negate_z(float v_x, float v_y, float v_z)
{
        sloth_vec3_t v;
        v.x = v_x;
        v.y = v_y;
        v.z = v_z;
        sloth_vec3_t _r;
        _r = vec3_negate(v);
        return (float)_r.z;
}

float sloth_math_vec3_add_x(float a_x, float a_y, float a_z, float b_x, float b_y, float b_z)
{
        sloth_vec3_t a;
        a.x = a_x;
        a.y = a_y;
        a.z = a_z;
        sloth_vec3_t b;
        b.x = b_x;
        b.y = b_y;
        b.z = b_z;
        sloth_vec3_t _r;
        _r = vec3_add(a, b);
        return (float)_r.x;
}

float sloth_math_vec3_add_y(float a_x, float a_y, float a_z, float b_x, float b_y, float b_z)
{
        sloth_vec3_t a;
        a.x = a_x;
        a.y = a_y;
        a.z = a_z;
        sloth_vec3_t b;
        b.x = b_x;
        b.y = b_y;
        b.z = b_z;
        sloth_vec3_t _r;
        _r = vec3_add(a, b);
        return (float)_r.y;
}

float sloth_math_vec3_add_z(float a_x, float a_y, float a_z, float b_x, float b_y, float b_z)
{
        sloth_vec3_t a;
        a.x = a_x;
        a.y = a_y;
        a.z = a_z;
        sloth_vec3_t b;
        b.x = b_x;
        b.y = b_y;
        b.z = b_z;
        sloth_vec3_t _r;
        _r = vec3_add(a, b);
        return (float)_r.z;
}

float sloth_math_vec3_sub_x(float a_x, float a_y, float a_z, float b_x, float b_y, float b_z)
{
        sloth_vec3_t a;
        a.x = a_x;
        a.y = a_y;
        a.z = a_z;
        sloth_vec3_t b;
        b.x = b_x;
        b.y = b_y;
        b.z = b_z;
        sloth_vec3_t _r;
        _r = vec3_sub(a, b);
        return (float)_r.x;
}

float sloth_math_vec3_sub_y(float a_x, float a_y, float a_z, float b_x, float b_y, float b_z)
{
        sloth_vec3_t a;
        a.x = a_x;
        a.y = a_y;
        a.z = a_z;
        sloth_vec3_t b;
        b.x = b_x;
        b.y = b_y;
        b.z = b_z;
        sloth_vec3_t _r;
        _r = vec3_sub(a, b);
        return (float)_r.y;
}

float sloth_math_vec3_sub_z(float a_x, float a_y, float a_z, float b_x, float b_y, float b_z)
{
        sloth_vec3_t a;
        a.x = a_x;
        a.y = a_y;
        a.z = a_z;
        sloth_vec3_t b;
        b.x = b_x;
        b.y = b_y;
        b.z = b_z;
        sloth_vec3_t _r;
        _r = vec3_sub(a, b);
        return (float)_r.z;
}

float sloth_math_vec3_scale_x(float a_x, float a_y, float a_z, float s)
{
        sloth_vec3_t a;
        a.x = a_x;
        a.y = a_y;
        a.z = a_z;
        sloth_vec3_t _r;
        _r = vec3_scale(a, s);
        return (float)_r.x;
}

float sloth_math_vec3_scale_y(float a_x, float a_y, float a_z, float s)
{
        sloth_vec3_t a;
        a.x = a_x;
        a.y = a_y;
        a.z = a_z;
        sloth_vec3_t _r;
        _r = vec3_scale(a, s);
        return (float)_r.y;
}

float sloth_math_vec3_scale_z(float a_x, float a_y, float a_z, float s)
{
        sloth_vec3_t a;
        a.x = a_x;
        a.y = a_y;
        a.z = a_z;
        sloth_vec3_t _r;
        _r = vec3_scale(a, s);
        return (float)_r.z;
}

float sloth_math_vec3_abs_x(float a_x, float a_y, float a_z)
{
        sloth_vec3_t a;
        a.x = a_x;
        a.y = a_y;
        a.z = a_z;
        sloth_vec3_t _r;
        _r = vec3_abs(a);
        return (float)_r.x;
}

float sloth_math_vec3_abs_y(float a_x, float a_y, float a_z)
{
        sloth_vec3_t a;
        a.x = a_x;
        a.y = a_y;
        a.z = a_z;
        sloth_vec3_t _r;
        _r = vec3_abs(a);
        return (float)_r.y;
}

float sloth_math_vec3_abs_z(float a_x, float a_y, float a_z)
{
        sloth_vec3_t a;
        a.x = a_x;
        a.y = a_y;
        a.z = a_z;
        sloth_vec3_t _r;
        _r = vec3_abs(a);
        return (float)_r.z;
}

float sloth_math_vec3_dot(float a_x, float a_y, float a_z, float b_x, float b_y, float b_z)
{
        sloth_vec3_t a;
        a.x = a_x;
        a.y = a_y;
        a.z = a_z;
        sloth_vec3_t b;
        b.x = b_x;
        b.y = b_y;
        b.z = b_z;
        return (float)vec3_dot(a, b);
}

float sloth_math_vec3_cross_x(float a_x, float a_y, float a_z, float b_x, float b_y, float b_z)
{
        sloth_vec3_t a;
        a.x = a_x;
        a.y = a_y;
        a.z = a_z;
        sloth_vec3_t b;
        b.x = b_x;
        b.y = b_y;
        b.z = b_z;
        sloth_vec3_t _r;
        _r = vec3_cross(a, b);
        return (float)_r.x;
}

float sloth_math_vec3_cross_y(float a_x, float a_y, float a_z, float b_x, float b_y, float b_z)
{
        sloth_vec3_t a;
        a.x = a_x;
        a.y = a_y;
        a.z = a_z;
        sloth_vec3_t b;
        b.x = b_x;
        b.y = b_y;
        b.z = b_z;
        sloth_vec3_t _r;
        _r = vec3_cross(a, b);
        return (float)_r.y;
}

float sloth_math_vec3_cross_z(float a_x, float a_y, float a_z, float b_x, float b_y, float b_z)
{
        sloth_vec3_t a;
        a.x = a_x;
        a.y = a_y;
        a.z = a_z;
        sloth_vec3_t b;
        b.x = b_x;
        b.y = b_y;
        b.z = b_z;
        sloth_vec3_t _r;
        _r = vec3_cross(a, b);
        return (float)_r.z;
}

float sloth_math_vec3_square_length(float a_x, float a_y, float a_z)
{
        sloth_vec3_t a;
        a.x = a_x;
        a.y = a_y;
        a.z = a_z;
        return (float)vec3_square_length(a);
}

float sloth_math_vec3_length(float a_x, float a_y, float a_z)
{
        sloth_vec3_t a;
        a.x = a_x;
        a.y = a_y;
        a.z = a_z;
        return (float)vec3_length(a);
}

float sloth_math_vec3_normalize_x(float a_x, float a_y, float a_z)
{
        sloth_vec3_t a;
        a.x = a_x;
        a.y = a_y;
        a.z = a_z;
        sloth_vec3_t _r;
        _r = vec3_normalize(a);
        return (float)_r.x;
}

float sloth_math_vec3_normalize_y(float a_x, float a_y, float a_z)
{
        sloth_vec3_t a;
        a.x = a_x;
        a.y = a_y;
        a.z = a_z;
        sloth_vec3_t _r;
        _r = vec3_normalize(a);
        return (float)_r.y;
}

float sloth_math_vec3_normalize_z(float a_x, float a_y, float a_z)
{
        sloth_vec3_t a;
        a.x = a_x;
        a.y = a_y;
        a.z = a_z;
        sloth_vec3_t _r;
        _r = vec3_normalize(a);
        return (float)_r.z;
}

float sloth_math_vec3_lerp_x(float a_x, float a_y, float a_z, float b_x, float b_y, float b_z, float t)
{
        sloth_vec3_t a;
        a.x = a_x;
        a.y = a_y;
        a.z = a_z;
        sloth_vec3_t b;
        b.x = b_x;
        b.y = b_y;
        b.z = b_z;
        sloth_vec3_t _r;
        _r = vec3_lerp(a, b, t);
        return (float)_r.x;
}

float sloth_math_vec3_lerp_y(float a_x, float a_y, float a_z, float b_x, float b_y, float b_z, float t)
{
        sloth_vec3_t a;
        a.x = a_x;
        a.y = a_y;
        a.z = a_z;
        sloth_vec3_t b;
        b.x = b_x;
        b.y = b_y;
        b.z = b_z;
        sloth_vec3_t _r;
        _r = vec3_lerp(a, b, t);
        return (float)_r.y;
}

float sloth_math_vec3_lerp_z(float a_x, float a_y, float a_z, float b_x, float b_y, float b_z, float t)
{
        sloth_vec3_t a;
        a.x = a_x;
        a.y = a_y;
        a.z = a_z;
        sloth_vec3_t b;
        b.x = b_x;
        b.y = b_y;
        b.z = b_z;
        sloth_vec3_t _r;
        _r = vec3_lerp(a, b, t);
        return (float)_r.z;
}

float sloth_math_vec3_distance(float a_x, float a_y, float a_z, float b_x, float b_y, float b_z)
{
        sloth_vec3_t a;
        a.x = a_x;
        a.y = a_y;
        a.z = a_z;
        sloth_vec3_t b;
        b.x = b_x;
        b.y = b_y;
        b.z = b_z;
        return (float)vec3_distance(a, b);
}

float sloth_math_mat22_mul_vec2_x(float a_col1_x, float a_col1_y, float a_col2_x, float a_col2_y, float b_x, float b_y)
{
        sloth_mat22_t a;
        a.col1.x = a_col1_x;
        a.col1.y = a_col1_y;
        a.col2.x = a_col2_x;
        a.col2.y = a_col2_y;
        sloth_vec2_t b;
        b.x = b_x;
        b.y = b_y;
        sloth_vec2_t _r;
        _r = mat22_mul_vec2(a, b);
        return (float)_r.x;
}

float sloth_math_mat22_mul_vec2_y(float a_col1_x, float a_col1_y, float a_col2_x, float a_col2_y, float b_x, float b_y)
{
        sloth_mat22_t a;
        a.col1.x = a_col1_x;
        a.col1.y = a_col1_y;
        a.col2.x = a_col2_x;
        a.col2.y = a_col2_y;
        sloth_vec2_t b;
        b.x = b_x;
        b.y = b_y;
        sloth_vec2_t _r;
        _r = mat22_mul_vec2(a, b);
        return (float)_r.y;
}

uint64_t sloth_math_mat22_mul_vec2(float a_col1_x, float a_col1_y, float a_col2_x, float a_col2_y, float b_x, float b_y)
{
        sloth_mat22_t a;
        a.col1.x = a_col1_x;
        a.col1.y = a_col1_y;
        a.col2.x = a_col2_x;
        a.col2.y = a_col2_y;
        sloth_vec2_t b;
        b.x = b_x;
        b.y = b_y;
        sloth_vec2_t _r;
        float _v0, _v1;
        uint32_t _b0, _b1;
        _r = mat22_mul_vec2(a, b);
        _v0 = (float)_r.x;
        _v1 = (float)_r.y;
        memcpy(&_b0, &_v0, sizeof(_b0));
        memcpy(&_b1, &_v1, sizeof(_b1));
        return (uint64_t)_b0 | ((uint64_t)_b1 << 32);
}

float sloth_math_mat22_rotate_col1_x(float angle)
{
        sloth_mat22_t _r;
        _r = mat22_rotate(angle);
        return (float)_r.col1.x;
}

float sloth_math_mat22_rotate_col1_y(float angle)
{
        sloth_mat22_t _r;
        _r = mat22_rotate(angle);
        return (float)_r.col1.y;
}

float sloth_math_mat22_rotate_col2_x(float angle)
{
        sloth_mat22_t _r;
        _r = mat22_rotate(angle);
        return (float)_r.col2.x;
}

float sloth_math_mat22_rotate_col2_y(float angle)
{
        sloth_mat22_t _r;
        _r = mat22_rotate(angle);
        return (float)_r.col2.y;
}

float sloth_math_mat22_transpose_col1_x(float m_col1_x, float m_col1_y, float m_col2_x, float m_col2_y)
{
        sloth_mat22_t m;
        m.col1.x = m_col1_x;
        m.col1.y = m_col1_y;
        m.col2.x = m_col2_x;
        m.col2.y = m_col2_y;
        sloth_mat22_t _r;
        _r = mat22_transpose(m);
        return (float)_r.col1.x;
}

float sloth_math_mat22_transpose_col1_y(float m_col1_x, float m_col1_y, float m_col2_x, float m_col2_y)
{
        sloth_mat22_t m;
        m.col1.x = m_col1_x;
        m.col1.y = m_col1_y;
        m.col2.x = m_col2_x;
        m.col2.y = m_col2_y;
        sloth_mat22_t _r;
        _r = mat22_transpose(m);
        return (float)_r.col1.y;
}

float sloth_math_mat22_transpose_col2_x(float m_col1_x, float m_col1_y, float m_col2_x, float m_col2_y)
{
        sloth_mat22_t m;
        m.col1.x = m_col1_x;
        m.col1.y = m_col1_y;
        m.col2.x = m_col2_x;
        m.col2.y = m_col2_y;
        sloth_mat22_t _r;
        _r = mat22_transpose(m);
        return (float)_r.col2.x;
}

float sloth_math_mat22_transpose_col2_y(float m_col1_x, float m_col1_y, float m_col2_x, float m_col2_y)
{
        sloth_mat22_t m;
        m.col1.x = m_col1_x;
        m.col1.y = m_col1_y;
        m.col2.x = m_col2_x;
        m.col2.y = m_col2_y;
        sloth_mat22_t _r;
        _r = mat22_transpose(m);
        return (float)_r.col2.y;
}

float sloth_math_mat22_invert_col1_x(float m_col1_x, float m_col1_y, float m_col2_x, float m_col2_y)
{
        sloth_mat22_t m;
        m.col1.x = m_col1_x;
        m.col1.y = m_col1_y;
        m.col2.x = m_col2_x;
        m.col2.y = m_col2_y;
        sloth_mat22_t _r;
        _r = mat22_invert(m);
        return (float)_r.col1.x;
}

float sloth_math_mat22_invert_col1_y(float m_col1_x, float m_col1_y, float m_col2_x, float m_col2_y)
{
        sloth_mat22_t m;
        m.col1.x = m_col1_x;
        m.col1.y = m_col1_y;
        m.col2.x = m_col2_x;
        m.col2.y = m_col2_y;
        sloth_mat22_t _r;
        _r = mat22_invert(m);
        return (float)_r.col1.y;
}

float sloth_math_mat22_invert_col2_x(float m_col1_x, float m_col1_y, float m_col2_x, float m_col2_y)
{
        sloth_mat22_t m;
        m.col1.x = m_col1_x;
        m.col1.y = m_col1_y;
        m.col2.x = m_col2_x;
        m.col2.y = m_col2_y;
        sloth_mat22_t _r;
        _r = mat22_invert(m);
        return (float)_r.col2.x;
}

float sloth_math_mat22_invert_col2_y(float m_col1_x, float m_col1_y, float m_col2_x, float m_col2_y)
{
        sloth_mat22_t m;
        m.col1.x = m_col1_x;
        m.col1.y = m_col1_y;
        m.col2.x = m_col2_x;
        m.col2.y = m_col2_y;
        sloth_mat22_t _r;
        _r = mat22_invert(m);
        return (float)_r.col2.y;
}

float sloth_math_mat22_add_col1_x(float a_col1_x, float a_col1_y, float a_col2_x, float a_col2_y, float b_col1_x, float b_col1_y, float b_col2_x, float b_col2_y)
{
        sloth_mat22_t a;
        a.col1.x = a_col1_x;
        a.col1.y = a_col1_y;
        a.col2.x = a_col2_x;
        a.col2.y = a_col2_y;
        sloth_mat22_t b;
        b.col1.x = b_col1_x;
        b.col1.y = b_col1_y;
        b.col2.x = b_col2_x;
        b.col2.y = b_col2_y;
        sloth_mat22_t _r;
        _r = mat22_add(a, b);
        return (float)_r.col1.x;
}

float sloth_math_mat22_add_col1_y(float a_col1_x, float a_col1_y, float a_col2_x, float a_col2_y, float b_col1_x, float b_col1_y, float b_col2_x, float b_col2_y)
{
        sloth_mat22_t a;
        a.col1.x = a_col1_x;
        a.col1.y = a_col1_y;
        a.col2.x = a_col2_x;
        a.col2.y = a_col2_y;
        sloth_mat22_t b;
        b.col1.x = b_col1_x;
        b.col1.y = b_col1_y;
        b.col2.x = b_col2_x;
        b.col2.y = b_col2_y;
        sloth_mat22_t _r;
        _r = mat22_add(a, b);
        return (float)_r.col1.y;
}

float sloth_math_mat22_add_col2_x(float a_col1_x, float a_col1_y, float a_col2_x, float a_col2_y, float b_col1_x, float b_col1_y, float b_col2_x, float b_col2_y)
{
        sloth_mat22_t a;
        a.col1.x = a_col1_x;
        a.col1.y = a_col1_y;
        a.col2.x = a_col2_x;
        a.col2.y = a_col2_y;
        sloth_mat22_t b;
        b.col1.x = b_col1_x;
        b.col1.y = b_col1_y;
        b.col2.x = b_col2_x;
        b.col2.y = b_col2_y;
        sloth_mat22_t _r;
        _r = mat22_add(a, b);
        return (float)_r.col2.x;
}

float sloth_math_mat22_add_col2_y(float a_col1_x, float a_col1_y, float a_col2_x, float a_col2_y, float b_col1_x, float b_col1_y, float b_col2_x, float b_col2_y)
{
        sloth_mat22_t a;
        a.col1.x = a_col1_x;
        a.col1.y = a_col1_y;
        a.col2.x = a_col2_x;
        a.col2.y = a_col2_y;
        sloth_mat22_t b;
        b.col1.x = b_col1_x;
        b.col1.y = b_col1_y;
        b.col2.x = b_col2_x;
        b.col2.y = b_col2_y;
        sloth_mat22_t _r;
        _r = mat22_add(a, b);
        return (float)_r.col2.y;
}

float sloth_math_mat22_mul_col1_x(float a_col1_x, float a_col1_y, float a_col2_x, float a_col2_y, float b_col1_x, float b_col1_y, float b_col2_x, float b_col2_y)
{
        sloth_mat22_t a;
        a.col1.x = a_col1_x;
        a.col1.y = a_col1_y;
        a.col2.x = a_col2_x;
        a.col2.y = a_col2_y;
        sloth_mat22_t b;
        b.col1.x = b_col1_x;
        b.col1.y = b_col1_y;
        b.col2.x = b_col2_x;
        b.col2.y = b_col2_y;
        sloth_mat22_t _r;
        _r = mat22_mul(a, b);
        return (float)_r.col1.x;
}

float sloth_math_mat22_mul_col1_y(float a_col1_x, float a_col1_y, float a_col2_x, float a_col2_y, float b_col1_x, float b_col1_y, float b_col2_x, float b_col2_y)
{
        sloth_mat22_t a;
        a.col1.x = a_col1_x;
        a.col1.y = a_col1_y;
        a.col2.x = a_col2_x;
        a.col2.y = a_col2_y;
        sloth_mat22_t b;
        b.col1.x = b_col1_x;
        b.col1.y = b_col1_y;
        b.col2.x = b_col2_x;
        b.col2.y = b_col2_y;
        sloth_mat22_t _r;
        _r = mat22_mul(a, b);
        return (float)_r.col1.y;
}

float sloth_math_mat22_mul_col2_x(float a_col1_x, float a_col1_y, float a_col2_x, float a_col2_y, float b_col1_x, float b_col1_y, float b_col2_x, float b_col2_y)
{
        sloth_mat22_t a;
        a.col1.x = a_col1_x;
        a.col1.y = a_col1_y;
        a.col2.x = a_col2_x;
        a.col2.y = a_col2_y;
        sloth_mat22_t b;
        b.col1.x = b_col1_x;
        b.col1.y = b_col1_y;
        b.col2.x = b_col2_x;
        b.col2.y = b_col2_y;
        sloth_mat22_t _r;
        _r = mat22_mul(a, b);
        return (float)_r.col2.x;
}

float sloth_math_mat22_mul_col2_y(float a_col1_x, float a_col1_y, float a_col2_x, float a_col2_y, float b_col1_x, float b_col1_y, float b_col2_x, float b_col2_y)
{
        sloth_mat22_t a;
        a.col1.x = a_col1_x;
        a.col1.y = a_col1_y;
        a.col2.x = a_col2_x;
        a.col2.y = a_col2_y;
        sloth_mat22_t b;
        b.col1.x = b_col1_x;
        b.col1.y = b_col1_y;
        b.col2.x = b_col2_x;
        b.col2.y = b_col2_y;
        sloth_mat22_t _r;
        _r = mat22_mul(a, b);
        return (float)_r.col2.y;
}

float sloth_math_mat22_abs_col1_x(float a_col1_x, float a_col1_y, float a_col2_x, float a_col2_y)
{
        sloth_mat22_t a;
        a.col1.x = a_col1_x;
        a.col1.y = a_col1_y;
        a.col2.x = a_col2_x;
        a.col2.y = a_col2_y;
        sloth_mat22_t _r;
        _r = mat22_abs(a);
        return (float)_r.col1.x;
}

float sloth_math_mat22_abs_col1_y(float a_col1_x, float a_col1_y, float a_col2_x, float a_col2_y)
{
        sloth_mat22_t a;
        a.col1.x = a_col1_x;
        a.col1.y = a_col1_y;
        a.col2.x = a_col2_x;
        a.col2.y = a_col2_y;
        sloth_mat22_t _r;
        _r = mat22_abs(a);
        return (float)_r.col1.y;
}

float sloth_math_mat22_abs_col2_x(float a_col1_x, float a_col1_y, float a_col2_x, float a_col2_y)
{
        sloth_mat22_t a;
        a.col1.x = a_col1_x;
        a.col1.y = a_col1_y;
        a.col2.x = a_col2_x;
        a.col2.y = a_col2_y;
        sloth_mat22_t _r;
        _r = mat22_abs(a);
        return (float)_r.col2.x;
}

float sloth_math_mat22_abs_col2_y(float a_col1_x, float a_col1_y, float a_col2_x, float a_col2_y)
{
        sloth_mat22_t a;
        a.col1.x = a_col1_x;
        a.col1.y = a_col1_y;
        a.col2.x = a_col2_x;
        a.col2.y = a_col2_y;
        sloth_mat22_t _r;
        _r = mat22_abs(a);
        return (float)_r.col2.y;
}

float sloth_math_vec3_div_x(float a_x, float a_y, float a_z, float s)
{
        sloth_vec3_t a;
        a.x = a_x;
        a.y = a_y;
        a.z = a_z;
        sloth_vec3_t _r;
        _r = vec3_div(a, s);
        return (float)_r.x;
}

float sloth_math_vec3_div_y(float a_x, float a_y, float a_z, float s)
{
        sloth_vec3_t a;
        a.x = a_x;
        a.y = a_y;
        a.z = a_z;
        sloth_vec3_t _r;
        _r = vec3_div(a, s);
        return (float)_r.y;
}

float sloth_math_vec3_div_z(float a_x, float a_y, float a_z, float s)
{
        sloth_vec3_t a;
        a.x = a_x;
        a.y = a_y;
        a.z = a_z;
        sloth_vec3_t _r;
        _r = vec3_div(a, s);
        return (float)_r.z;
}

float sloth_math_ft_radians(float degrees)
{
        return (float)ft_radians(degrees);
}

int32_t sloth_math_fp_floor_to_int(sloth_fp_t value)
{
        return (int32_t)fp_floor_to_int(value);
}
