#include <types.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_arithmetic.h>
#include <nw4r/ut/ut_algorithm.h>
#pragma force_active on
struct Seg4 { Vec2f a, b; int flags; };
extern "C" {
extern const float lbl_805A2A40, lbl_805A2A4C, lbl_805A2A50;
extern const Vec2f lbl_8045DB58[];
int fn_80134344(void*, u32);
void fn_80111968(void*, Seg4*, void*, int);
void fn_8003DBA8(Vec2f*);
}
#define ACCUM(i) if (fn_80135BAC(self, i, &tmp[1]) == 1) { out->m_x = out->m_x + tmp[1].m_x; out->m_y = out->m_y + tmp[1].m_y; }
static inline float len2(Vec2f v, Vec2f& t) {
    float f31 = v.m_x * v.m_x + v.m_y * v.m_y;
    if ((float)(double)nw4r::math::FAbs(f31) <= lbl_805A2A4C) return lbl_805A2A40;
    return f31 * rsqrtf(f31);
}
static inline void setv(Vec2f* o, float y, float x) {
    o->m_x = x;
    o->m_y = y;
}
static inline Vec2f delta(const Seg4& seg) {
    return seg.b - seg.a;
}
static inline void perpendicular(Vec2f* out, Vec2f a, Vec2f b) {
    out->m_x = -a.m_y;
    out->m_y = b.m_x;
}
static inline float lengthOf(const Vec2f& d) {
    float squared = d.m_x * d.m_x + d.m_y * d.m_y;
    if ((float)(double)nw4r::math::FAbs(squared) <= lbl_805A2A4C) return lbl_805A2A40;
    return squared * rsqrtf(squared);
}
extern "C" u32 fn_80135BAC(void* self, int idx, Vec2f* out) {
    struct VectorWork {
        Vec2f xComponent;
        Vec2f yComponent;
        Vec2f xDelta;
        Vec2f yDelta;
        Vec2f measured;
        Vec2f difference;
    };
    struct SegmentWork {
        Vec2f accum[2];
        Seg4 segment;
    };
    SegmentWork input;
    VectorWork work;
    if (idx == 0xFF) {
        Vec2f (&tmp)[2] = input.accum;
        tmp[1].m_x = lbl_805A2A40; tmp[1].m_y = lbl_805A2A40;
        tmp[0].m_x = lbl_805A2A40; tmp[0].m_y = lbl_805A2A40;
        out->m_x = lbl_805A2A40; out->m_y = lbl_805A2A40;
        ACCUM(0) ACCUM(1) ACCUM(2) ACCUM(3) ACCUM(4) ACCUM(6) ACCUM(5) ACCUM(7)
        float fx = out->m_x, fy = out->m_y;
        float f31 = fx * fx + fy * fy;
        float var;
        if ((float)(double)nw4r::math::FAbs(f31) <= lbl_805A2A4C) var = lbl_805A2A40;
        else var = f31 * rsqrtf(f31);
        if (lbl_805A2A40 == var) return 0;
        fn_8003DBA8(out);
        return 1;
    }
    if (fn_80134344(self, idx) != 0) {
    if (idx < 4) {
        char* node = (char*)self + idx * 16;
        fn_80111968(*(void**)(node + 0xDC), &input.segment, *(void**)(node + 0xD4), 0);
        work.difference.m_x = input.segment.b.m_x - input.segment.a.m_x;
        work.difference.m_y = input.segment.b.m_y - input.segment.a.m_y;
        Vec2f::copy(work.measured, work.difference);
        float var = lengthOf(work.measured);
        if (var > lbl_805A2A50) {
            float x = input.segment.b.m_x - input.segment.a.m_x;
            float y = input.segment.b.m_y - input.segment.a.m_y;
            work.yDelta.m_x = x;
            work.yDelta.m_y = y;
            Vec2f::copy(work.yComponent, work.yDelta);
            work.xDelta.m_x = x;
            work.xDelta.m_y = y;
            Vec2f::copy(work.xComponent, work.xDelta);
            setv(out, work.yComponent.m_x, -work.xComponent.m_y);
            fn_8003DBA8(out);
        } else {
            out->m_x = lbl_8045DB58[idx].m_x;
            out->m_y = lbl_8045DB58[idx].m_y;
        }
    } else {
        char* node = (char*)self + (idx - 4) * 8;
        setv(out, *(float*)(node + 0xB8), *(float*)(node + 0xB4));
    }
    return 1;
    }
    return 0;
}
