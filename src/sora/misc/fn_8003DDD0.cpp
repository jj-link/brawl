#include <mt/mt_vector.h>
#include <nw4r/math/math_arithmetic.h>
#pragma force_active on
extern "C" {
double fn_80400B30(double);
extern const float lbl_805A170C;
extern const float lbl_805A1710;
extern const float lbl_805A1720;
}
static inline float upper(float value, float high) {
    return nw4r::math::FSelect(value - high, high, value);
}

static inline float clamp(const float& low, const float& hi, float v) {
    float lo = low;
    const double h = hi;
    const float high = (float)h;
    const float& t = v - lo;
    float lower = nw4r::math::FSelect(t, v, lo);
    return nw4r::math::FSelect(lower - high, high, lower);
}
extern "C" float fn_8003DDD0(Vec2f* a, Vec2f* b) {
    float bLen = b->m_x * b->m_x + b->m_y * b->m_y;
    float aLen = a->m_x * a->m_x + a->m_y * a->m_y;
    float lenProd = aLen * bLen;
    float result = lbl_805A170C;
    if (result == lenProd) {
        result = lbl_805A170C;
    } else {
        float c, dot;
        dot = a->m_x * b->m_x + a->m_y * b->m_y;
        c = dot * rsqrtf(lenProd);
        const float& low = lbl_805A1720;
        const float& high = lbl_805A1710;
        result = (float)fn_80400B30(clamp(low, high, c));
    }
    return result;
}
