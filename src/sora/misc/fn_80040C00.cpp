#include <types.h>
#include <mt/mt_vector.h>
#include <nw4r/ut/ut_algorithm.h>
#include <nw4r/math/math_arithmetic.h>
#include <cmath>
#pragma force_active on

extern const f32 lbl_805A17A8;
extern const f32 lbl_805A17AC;
extern const f32 lbl_805A17B0;

static inline f32 dotDirect(const Vec2f& a, const Vec2f& b) {
    return a.m_x * b.m_x + a.m_y * b.m_y;
}

static inline f32 dotXFirst(const Vec2f& a, const Vec2f& b) {
    f32 xx = a.m_x * b.m_x;
    f32 yy = a.m_y * b.m_y;
    return xx + yy;
}

static inline void setComponents(Vec2f& n, f32 x, f32 y) {
    n.m_x = x;
    n.m_y = y;
}

static inline void normal(Vec2f& n, const Vec2f* line) {
    setComponents(n, -(line[1] - line[0]).m_y, (line[1] - line[0]).m_x);
}

extern "C" int fn_80040C00(const Vec2f* a, const Vec2f* b, f32* out) {
    int result = 0;
    Vec2f n, m, first, second, d, e;
    normal(n, a);
    first = b[0] - a[0];
    second = b[1] - a[0];
    f32 t1 = dotDirect(n, first);
    f32 t2 = dotDirect(n, second);
    Vec2f::copy(d, a[1] - a[0]);
    if (!((f32)t1 * (f32)t2 > lbl_805A17A8)) {
        if ((f32)(t1 = fabs(t1)) < lbl_805A17AC &&
            (f32)(t2 = fabs(t2)) < lbl_805A17AC) {
            result = 1;
            f32 p = dotDirect(d, b[0] - a[0]);
            f32 len2 = dotDirect(d, d);
            if (!(p > lbl_805A17A8 && p < len2)) {
                f32 p2 = dotDirect(d, b[1] - a[0]);
                if (!(p2 > lbl_805A17A8 && p2 < len2)) {
                    result = 0;
                }
            }
        } else {
            Vec2f::copy(e, b[1] - b[0]);
            f32 t = -dotDirect(n, b[0] - a[0]) / dotXFirst(n, e);
            if (!(t < lbl_805A17A8) && !(t > lbl_805A17B0)) {
                normal(m, b);
                f32 u = -dotDirect(m, a[0] - b[0]) / dotDirect(m, d);
                *out = u;
                if (!(u < lbl_805A17A8) && !(u > lbl_805A17B0)) {
                    result = 1;
                }
            }
        }
    }
    return result;
}
