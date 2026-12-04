#include <types.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_arithmetic.h>
#pragma force_active on

extern "C" {
extern const float lbl_805A17A8;
extern const float lbl_805A17AC;
extern const float lbl_805A17B0;
}
static inline Vec2f negate(const Vec2f& a) {
    Vec2f r;
    r.m_x = -a.m_x;
    r.m_y = -a.m_y;
    return r;
}
static inline float forward(const Vec2f& v, float x, float y) {
    return v.m_x * x + v.m_y * y;
}
static inline void set(Vec2f& v, float x, float y) {
    v.m_x = x;
    v.m_y = y;
}
static inline void edgePerp(Vec2f& v, const Vec2f& start, const Vec2f& end) {
    set(v, -(end - start).m_y, (end - start).m_x);
}
static inline float dot(const Vec2f& a, const Vec2f& b) {
    return a.m_x * b.m_x + a.m_y * b.m_y;
}
extern "C" int fn_800401A4(Vec2f* a, Vec2f* b, float* out) {
    int result = 0;
    float dy = a[1].m_y;
    float dx = a[1].m_x;
    Vec2f normal(-dy, dx);
    Vec2f edgeNormal;
    Vec2f offset0 = b[0] - a[0];
    Vec2f offset1 = b[1] - a[0];
    float side0 = dot(normal, offset0);
    float side1 = dot(normal, offset1);
    if (!(side0 * side1 > lbl_805A17A8)) {
        Vec2f back;
        edgePerp(edgeNormal, b[0], b[1]);
        Vec2f::copy(back, negate(offset0));
        float den = dx * edgeNormal.m_x + dy * edgeNormal.m_y;
        f32 magnitude = (f32)__fabs(den);
        if (magnitude < lbl_805A17AC) {
            if (back.m_x * dx + back.m_y * dy < lbl_805A17A8) goto done;
            if (forward(b[1] - a[0], dx, dy) < lbl_805A17A8) goto done;
        } else {
            float t = -dot(back, edgeNormal) / den;
            *out = t;
            if (t < lbl_805A17A8) goto done;
            if (t > lbl_805A17B0) goto done;
        }
        result = 1;
    }
done:
    return result;
}
