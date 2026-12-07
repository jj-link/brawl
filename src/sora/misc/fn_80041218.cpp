#include <mt/mt_vector.h>
#include <nw4r/ut/ut_algorithm.h>
#include <nw4r/math/math_arithmetic.h>
#pragma force_active on

extern "C" void fn_8003DBA8(Vec2f*);
extern "C" float mtSqrtf__Ff(float);

extern "C" {
extern float lbl_805A17A8;
extern float lbl_805A17B0;
extern float lbl_805A17BC;
extern float lbl_805A17C0;
extern float lbl_805A17C4;
}

static inline void setComponents(Vec2f& n, f32 x, f32 y) {
    n.m_x = x;
    n.m_y = y;
}

static inline void normal(Vec2f& n, const Vec2f* line) {
    setComponents(n, -(line[1] - line[0]).m_y, (line[1] - line[0]).m_x);
}

static inline void dirOf(Vec2f& d, const Vec2f* line) { d = line[1] - line[0]; }
static inline Vec2f dirRet(const Vec2f* line) { return line[1] - line[0]; }

static inline float dot(const Vec2f& a, const Vec2f& b) { return a.m_x * b.m_x + a.m_y * b.m_y; }

static inline float discr(const float& a, const float& b, const float& c) { float ac = lbl_805A17C0 * a; return b * b - ac * c; }

extern "C" int fn_80041218(const float* circle, const Vec2f* segment) {
    int result = 0;
    Vec2f hi;
    Vec2f lo;
    Vec2f pos;
    float radius = circle[2];
    float x = circle[0];
    float y = circle[1];
    pos.m_x = x;
    pos.m_y = y;

    register const Vec2f* sp = segment;
    register Vec2f* lop = &lo;
    register Vec2f* hip = &hi;
    register f32 p0, p1, pd, plo, phi;

    asm {
        psq_l p0, 0(sp), 0, 0
        psq_l p1, 8(sp), 0, 0
        ps_sub pd, p0, p1
        ps_sel plo, pd, p1, p0
        ps_sel phi, pd, p0, p1
        psq_st plo, 0(lop), 0, 0
        psq_st phi, 0(hip), 0, 0
    }

    int overlap = 0;
    if (!(pos.m_x + radius < lo.m_x) &&
        !(pos.m_x - radius > hi.m_x) &&
        !(pos.m_y + radius < lo.m_y) &&
        !(pos.m_y - radius > hi.m_y)) {
        overlap = 1;
    }

    if (overlap) {
        Vec2f d;
        Vec2f n;
        normal(n, segment);
        dirOf(d, segment);
        fn_8003DBA8(&n);

        pos = pos - segment[0];
        if (!((float)(double)nw4r::math::FAbs(n.m_x * pos.m_x + n.m_y * pos.m_y) > circle[2])) {
            float a = dot(d, d);
            float b = lbl_805A17BC * dot(pos, d);
            float c = dot(pos, pos) - circle[2] * circle[2];
            float disc = discr(a, b, c);

            if (!(disc < lbl_805A17A8)) {
                float t0 = (-b - mtSqrtf__Ff(disc)) / (lbl_805A17C4 * a);
                float t1 = (-b + mtSqrtf__Ff(disc)) / (lbl_805A17C4 * a);
                if (!(t0 > lbl_805A17B0) && !(t1 < lbl_805A17A8)) {
                    result = 1;
                }
            }
        }
    }
    return result;
}
