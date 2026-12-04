#pragma force_active on
#include <types.h>
#include <mt/mt_vector.h>

extern const float lbl_805A17A8;

static inline float dot2(const Vec2f& a, const Vec2f& b) {
    return a.m_x * b.m_x + a.m_y * b.m_y;
}

static inline void set(Vec2f& v, float x, float y) {
    v.m_x = x;
    v.m_y = y;
}

static inline void edgePerp(Vec2f& v, const Vec2f& start, const Vec2f& end) {
    set(v, -(end - start).m_y, (end - start).m_x);
}

static inline Vec2f negate(const Vec2f& v) {
    Vec2f r;
    r.m_x = -v.m_x;
    r.m_y = -v.m_y;
    return r;
}

extern "C" int fn_800409D4(const Vec2f* a, const Vec2f* b) {
    int ret = 0;
    Vec2f n;
    Vec2f n2;
    edgePerp(n, a[0], a[1]);
    Vec2f p = b[0] - a[0];
    Vec2f q = b[1] - a[0];

    float c1 = dot2(n, p);
    float c2 = dot2(n, q);
    if (!(c1 * c2 > lbl_805A17A8)) {
        edgePerp(n2, b[0], b[1]);
        p = negate(p);
        q = a[1] - b[0];

        float c3 = dot2(n2, p);
        float c4 = dot2(n2, q);
        bool sameSide = c3 * c4 > lbl_805A17A8;
        if (!sameSide) {
            ret = 1;
        }
    }
done:
    return ret;
}
