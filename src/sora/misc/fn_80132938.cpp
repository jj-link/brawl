// The checker reported a 98.1% match with nine differing instruction lines.
#include <mt/mt_common.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_arithmetic.h>
#pragma force_active on

extern "C" {
extern const float lbl_805A2A00;
extern const float lbl_805A2A08;
extern const float lbl_805A2A0C;
extern const float lbl_805A2A14;
extern const float lbl_805A2A18;
}

static inline Vec2f toVec2f(const Vec3f* v) {
    Vec2f res(v->m_x, v->m_y);
    return res;
}

static inline Vec2f toEndVec2f(const Vec3f* v) {
    Vec2f res;
    float x, y;
    y = v->m_y;
    x = v->m_x;
    res.m_x = x;
    res.m_y = y;
    return res;
}

static inline float dot(const Vec2f& a, const Vec2f& b) {
    return a.m_x * b.m_x + a.m_y * b.m_y;
}

extern "C" int fn_80132938(void*, const Vec3f* a, const Vec3f* b, const Vec2f* c, float* out) {
    Vec2f p;
    Vec2f::copy(p, toVec2f(a));
    const float& r = a->m_z;
    const float delta = b->m_z - r;
    Vec2f d;
    Vec2f::copy(d, toEndVec2f(b) - p);

    float A = dot(d, d) - delta * delta;
    float absA = (float)(double)nw4r::math::FAbs(A);
    float B = dot(d, p - *c) - delta * r;
    float C = (p - *c).lengthSq() - r * r;

    int result = 0;
    if (absA < lbl_805A2A14) {
        if ((float)(double)nw4r::math::FAbs(B) > lbl_805A2A00) {
            float t = -C / (lbl_805A2A18 * B);
            if (lbl_805A2A08 <= *out && *out <= lbl_805A2A0C) {
                *out = t;
                result = 1;
            }
        }
    } else {
        float discriminant = B * B - A * C;
        if (discriminant >= lbl_805A2A08) {
            float t = (-B - mtSqrtf(discriminant)) / A;
            if (!(t < lbl_805A2A08) && !(t > lbl_805A2A0C)) {
                result = 1;
                *out = t;
            }
        }
    }
    return result;
}
