#include <types.h>
#include <orch_helpers.h>

#pragma force_active on

extern "C" int fn_800409D4(const Vec2f*, const Vec2f*);
extern const f32 lbl_805A17A8;

static inline void setPoint(Vec2f& v, f32 x, f32 y) {
    v.m_x = x;
    v.m_y = y;
}

static inline void edgePerp(Vec2f& v, const Vec2f& start, const Vec2f& end) {
    setPoint(v, -(end - start).m_y, (end - start).m_x);
}

static inline Vec2f negate(const Vec2f& v) {
    Vec2f r;
    r.m_x = -v.m_x;
    r.m_y = -v.m_y;
    return r;
}

static inline f32 dot(const Vec2f& a, const Vec2f& b) {
    return a.m_x * b.m_x + a.m_y * b.m_y;
}

static inline int insideRect(const f32* a, const Vec2f& p) {
    int inside = 0;
    if (!(a[2] < p.m_x) && !(a[0] > p.m_x) &&
        !(a[3] < p.m_y) && !(a[1] > p.m_y)) {
        inside = 1;
    }
    return inside;
}

static inline int overlaps(const f32* a, register const Vec2f* in) {
    register f32 d, q, e, p;
    Vec2f low, high;
    register Vec2f* out = &low;
    register Vec2f* outHigh = &high;
    int overlap = 0;

    asm { psq_l p, 0(in), 0, 0 }
    asm { psq_l q, 8(in), 0, 0 }
    asm { ps_sub d, p, q }
    asm { ps_sub e, p, q }
    asm { ps_sel d, d, q, p }
    asm { ps_sel p, e, p, q }
    asm { psq_st d, 0(out), 0, 0 }
    asm { psq_st p, 0(outHigh), 0, 0 }

    if (!(a[2] < low.m_x) && !(a[0] > high.m_x) &&
        !(a[3] < low.m_y) && !(a[1] > high.m_y)) {
        overlap = 1;
    }
    return overlap;
}

extern "C" int fn_80041978(const f32* a, const Vec2f* segment) {
    register f32 e, p, q, d;
    register const Vec2f* in = segment;
    Vec2f pts[2];
    Vec2f normal;
    Vec2f c0, c1, c2, c3;
    int result = 0;
    int overlap = overlaps(a, segment);

    if (overlap) {
        if (insideRect(a, segment[0]) || insideRect(a, segment[1])) {
            result = 1;
        } else {
            const Vec2f& start = segment[0];
            const Vec2f& end = segment[1];
            setPoint(c0, a[0], a[1]);
            setPoint(c1, a[0], a[3]);
            setPoint(c2, a[2], a[1]);
            setPoint(c3, a[2], a[3]);
            edgePerp(normal, start, end);
            f32 side = dot(normal, c0 - start);

            if (side < lbl_805A17A8) {
                normal = negate(normal);
                side = -side;
            }

            f32 s1 = dot(normal, c1 - start);
            f32 s2 = dot(normal, c2 - start);
            f32 s3 = dot(normal, c3 - start);

            if (!(side > lbl_805A17A8 && s1 > lbl_805A17A8 &&
                  s2 > lbl_805A17A8 && s3 > lbl_805A17A8)) {
                pts[0] = c0;
                pts[1] = c1;
                result = 1;

                if (fn_800409D4(segment, pts)) goto done;
                pts[1] = c2;
                if (fn_800409D4(segment, pts)) goto done;
                pts[0] = c3;
                if (fn_800409D4(segment, pts)) goto done;
                pts[1] = c1;
                if (fn_800409D4(segment, pts)) goto done;
                result = 0;
            }
        }
    }

done:
    return result;
}
