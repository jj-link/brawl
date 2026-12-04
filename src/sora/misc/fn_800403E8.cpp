#include <types.h>
#include <mt/mt_vector.h>
#pragma force_active on

extern "C" {
int fn_800401A4(Vec2f* a, Vec2f* b, float* t);
void fn_8003DBA8(Vec2f* v);
}

extern const float lbl_805A17A8;

static inline Vec2f leftNormal(const Vec2f* seg) {
    return Vec2f(-(seg[1] - seg[0]).m_y, (seg[1] - seg[0]).m_x);
}

static inline Vec2f negate(float x, float y) {
    return Vec2f(-x, -y);
}

extern "C" int fn_800403E8(Vec2f* a, Vec2f* seg, float* t, Vec2f* out) {
    int r = fn_800401A4(a, seg, t);
    if (r != 0) {
        const Vec2f* normal = &leftNormal(seg);
        const Vec2f& n = *normal;
        float y = n.m_y;
        float x = n.m_x;
        float dot = x * a[1].m_x + y * a[1].m_y;
        out->m_x = x;
        out->m_y = y;
        if (dot > lbl_805A17A8) {
            *out = negate(n.m_x, n.m_y);
        }
        fn_8003DBA8(out);
    }
    return r;
}
