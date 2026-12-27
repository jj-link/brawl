#include <nw4r/math/math_arithmetic.h>
#include <mt/mt_vector.h>
#pragma force_active on
#pragma fp_relaxed on

extern const float lbl_805A170C;
extern const float lbl_805A1710;
extern const float lbl_805A1720;
extern "C" double fn_80400B30(double);

static inline float clampCosine(const float& low, const float& hi, float v) {
    float lo = low;
    const double h = hi;
    const float high = (float)h;
    const float& t = v - lo;
    float lower = nw4r::math::FSelect(t, v, lo);
    return nw4r::math::FSelect(lower - high, high, lower);
}

extern "C" float fn_8003DF9C(const Vec3f* a, const Vec3f* b) {
    const float lenB = b->m_z * b->m_z + (b->m_x * b->m_x + b->m_y * b->m_y);
    const float lenA = a->m_z * a->m_z + (a->m_x * a->m_x + a->m_y * a->m_y);
    const float product = lenA * lenB;
    float result = lbl_805A170C;

    if (result == product) {
        result = result;
    } else {
        float dot = a->m_x * b->m_x + a->m_y * b->m_y + a->m_z * b->m_z;
        const float cosine = dot * rsqrtf(product);
        result = (float)fn_80400B30(clampCosine(lbl_805A1720, lbl_805A1710, cosine));
    }
    return result;
}
