#include <mt/mt_vector.h>
#include <mt/mt_trig.h>
#include <nw4r/math/math_arithmetic.h>
#include <nw4r/ut/ut_algorithm.h>
#include <math.h>

#pragma force_active on
#pragma fp_contract off

extern "C" float fn_80162540(float, float);
extern "C" const float lbl_67_rodata_168[20];

struct Obj {
    char pad[0x15c];
    char* m_pts;
};

static inline bool lt(const float* k, float p) {
    unsigned int r = 0;
    double a = nw4r::math::FAbs(p);
    if ((float)a < k[18])
        r = 1;
    return r;
}

static inline bool nearFirst(const float* k, float p) {
    unsigned int r = 0;
    float a = (float)(double)nw4r::ut::Abs(p);
    if (a < k[18])
        r = 1;
    return r;
}

extern "C" void fn_67_BD20(Obj* o, int a, int b, float, float dist) {
    const float* k = lbl_67_rodata_168;
    int ia = a * 12;
    int ib = b * 12;
    Vec3f t;
    Vec3f d;

    Vec3fSub(&d, (Vec3f*)(o->m_pts + ib), (Vec3f*)(o->m_pts + ia));
    bool zero = false;
    t.m_x = d.m_x;
    t.m_y = d.m_y;
    t.m_z = d.m_z;

    if (nearFirst(k, d.m_x) && lt(k, t.m_y) && lt(k, t.m_z))
        zero = true;
    if (zero == true)
        return;

    float sq = t.m_x * t.m_x + t.m_y * t.m_y + t.m_z * t.m_z;
    float len;
    if ((float)(double)nw4r::math::FAbs(sq) <= k[1])
        len = k[0];
    else
        len = sq * rsqrtf(sq);

    if (len > dist) {
        float x = t.m_x;
        float y = t.m_y;
        float ang = k[3] * fn_80162540(y, x);
        float s, c;
        mtSinCosf(ang, &s, &c);
        *(float*)(o->m_pts + ib) = *(float*)(o->m_pts + ia) + dist * c;
        *(float*)(o->m_pts + 4 + ib) = *(float*)(o->m_pts + 4 + ia) + dist * s;
        *(float*)(o->m_pts + 8 + ib) = *(float*)(o->m_pts + 8 + ia);
    }
}