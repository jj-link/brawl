#include <nw4r/math/math_types.h>
#include <nw4r/ut/ut_algorithm.h>
#include <nw4r/math/math_arithmetic.h>
#include <mt/mt_vector_old.h>
#include <math.h>
#pragma force_active on

extern "C" double __fabs(double);
extern "C" double atan2(double y, double x);
extern "C" double fn_80400AB8(double);

extern float lbl_805A1E80;
extern float lbl_805A1EAC;
extern float lbl_805A1EEC;
extern float lbl_805A1F00;
extern float lbl_805A1F04;
extern float lbl_805A1F08;

inline float lengthSq(const nw4r::math::VEC3& v) { return v.z * v.z + (v.x * v.x + v.y * v.y); }

static inline float angleMagnitude0(float x) { return (float)__fabs(x); }
static inline bool angleTooLarge0(float limit, float x) { return (float)__fabs(x) > limit; }
static inline bool anglesTooLarge0(float limit, float x, float y) { return (float)__fabs(x) > limit || (float)__fabs(y) > limit; }
static inline float angleMagnitude1(float x) { return (float)(double)nw4r::math::FAbs(x); }
static inline bool angleTooLarge1(float limit, float x) { return (float)(double)nw4r::math::FAbs(x) > limit; }
static inline bool anglesTooLarge1(float limit, float x, float y) { return (float)(double)nw4r::math::FAbs(x) > limit || (float)(double)nw4r::math::FAbs(y) > limit; }
static inline float angleMagnitude2(float x) { return (float)(double)nw4r::ut::Abs(x); }
static inline bool angleTooLarge2(float limit, float x) { return (float)(double)nw4r::ut::Abs(x) > limit; }
static inline bool anglesTooLarge2(float limit, float x, float y) { return (float)(double)nw4r::ut::Abs(x) > limit || (float)(double)nw4r::ut::Abs(y) > limit; }
static inline double angleMagnitude(double angle) { return __fabs(angle); }
static inline float roundAngle(double angle) { return (float)angle; }
static inline bool overLimit(float limit, float angle) { return angle > limit; }

extern "C" void fn_800A1E94(void* arg1, nw4r::math::VEC3* p0, nw4r::math::VEC3* p1, float* box,
                            float farg0, float farg1, float farg2, float farg3)
{
    using namespace nw4r::math;

    float boxWidth;
    float boxHeight;
    float spanX;
    float dx0;
    float dx1;
    float dy1;
    float spanY;
    float dy0;
    float len2;
    VEC3* pc;
    int mask;
    float a1;
    float a2;
    float negz;
    float s;
    float hy;
    float hx;
    VEC3 corners[4];
    VEC3 d;
    VEC3 adj;

    {
        register VEC3* sa = p1;
        register VEC3* sb = p0;
        register VEC3* sd = &d;
        register float saxy, sbxy, saz, sbz, sdxy, sdz;
        asm { psq_l saxy, 0(sa), 0, 0 }
        asm { psq_l sbxy, 0(sb), 0, 0 }
        asm { psq_l saz, 8(sa), 1, 0 }
        asm { ps_sub sdxy, saxy, sbxy }
        asm { psq_l sbz, 8(sb), 1, 0 }
        asm { psq_st sdxy, 0(sd), 0, 0 }
        asm { ps_sub sdz, saz, sbz }
        asm { psq_st sdz, 8(sd), 1, 0 }
    }
    len2 = lengthSq(d);
    if (len2 <= lbl_805A1F00) {
        return;
    }
    mask = 0;
    a1 = (float)atan2(d.y, -d.z);
    a2 = atan2f(-d.x, -d.z);
    negz = -p0->z;
    if (angleMagnitude1(a1) > lbl_805A1F04 || angleMagnitude1(a2) > lbl_805A1F04) return;

    s = (float)fn_80400AB8(lbl_805A1EEC * farg0);
    hy = s * farg3;
    hx = s * farg1;
    hx *= farg2;

    corners[0].x = -hx; corners[0].y = hy; corners[0].z = lbl_805A1EAC;
    corners[1].x = hx; corners[1].y = hy; corners[1].z = lbl_805A1EAC;
    corners[2].x = -hx; corners[2].y = -hy; corners[2].z = lbl_805A1EAC;
    corners[3].x = hx; corners[3].y = -hy; corners[3].z = lbl_805A1EAC;

    farg0 = lbl_805A1F08;
    pc = corners;
    for (int i = 0; i < 4; i++) {
        vlRotateFix((Vec3f*)pc, vlRotateAxis::X, a1);
        vlRotateFix((Vec3f*)pc, vlRotateAxis::Y, a2);
        if (pc->z > farg0) {
            mask |= 1 << i;
        } else {
            VEC3 moved;
            VEC3 scaled;
            register float k = negz / pc->z;
            register VEC3* pv = pc;
            register VEC3* pp = p0;
            register VEC3* ps = &scaled;
            register VEC3* pm = &moved;
            register float axy, az, bxy, bz, sxy, sz, rxy, rz;
            asm { psq_l axy, 0(pv), 0, 0 }
            asm { psq_l az, 8(pv), 1, 0 }
            asm { psq_l bxy, 0(pp), 0, 0 }
            asm { psq_l bz, 8(pp), 1, 0 }
            asm { ps_muls0 sxy, axy, k }
            asm { ps_muls0 sz, az, k }
            asm { ps_add rxy, sxy, bxy }
            asm { psq_st sxy, 0(ps), 0, 0 }
            asm { ps_add rz, sz, bz }
            asm { psq_st sz, 8(ps), 1, 0 }
            asm { psq_st rxy, 0(pm), 0, 0 }
            asm { psq_st rz, 8(pm), 1, 0 }
            *pc = moved;
        }
        pc++;
    }
    if (mask != 0) return;

    VEC2 mn, mx, cur;
    int cnt = 0;
    for (int i = 0; i < 4; i++) {
        if (!(mask & (1 << i))) {
            cur.x = corners[i].x;
            cur.y = corners[i].y;
            if (cnt == 0) {
                mx.x = cur.x; mx.y = cur.y;
                mn.x = cur.x; mn.y = cur.y;
            } else {
                register VEC2* pmin = &mn;
                register VEC2* pcur = &cur;
                register VEC2* pmax = &mx;
                register float vmin, vcur, dmin, vmax, dmax;
                asm { psq_l vmin, 0(pmin), 0, 0 }
                asm { psq_l vcur, 0(pcur), 0, 0 }
                asm { psq_l vmax, 0(pmax), 0, 0 }
                asm { ps_sub dmin, vmin, vcur }
                asm { ps_sub dmax, vmax, vcur }
                asm { ps_sel vmin, dmin, vcur, vmin }
                asm { ps_sel vcur, dmax, vmax, vcur }
                asm { psq_st vmin, 0(pmin), 0, 0 }
                asm { psq_st vcur, 0(pmax), 0, 0 }
            }
            cnt++;
        }
    }

    adj.x = lbl_805A1E80;
    adj.y = lbl_805A1E80;
    adj.z = lbl_805A1E80;
    boxWidth = box[1] - box[0];
    dx1 = box[1] - mx.x;
    spanX = mx.x - mn.x;
    dx0 = box[0] - mn.x;
    boxHeight = box[2] - box[3];
    dy1 = box[2] - mx.y;
    spanY = mx.y - mn.y;
    dy0 = box[3] - mn.y;
    if (spanX >= boxWidth) {
        adj.x = lbl_805A1EEC * (dx0 + dx1);
    } else if (dx0 > lbl_805A1E80) {
        adj.x = dx0;
    } else if (dx1 < lbl_805A1E80) {
        adj.x = dx1;
    }
    if (spanY >= boxHeight) {
        adj.y = lbl_805A1EEC * (dy0 + dy1);
    } else if (dy0 > lbl_805A1E80) {
        adj.y = dy0;
    } else if (dy1 < lbl_805A1E80) {
        adj.y = dy1;
    }
    register VEC3* q0 = p0;
    register VEC3* q1 = p1;
    register VEC3* qa = &adj;
    register float p0xy, p0z, adjxy, adjz, p1xy, p1z;
    asm { psq_l p0xy, 0(q0), 0, 0 }
    asm { psq_l adjxy, 0(qa), 0, 0 }
    asm { psq_l p0z, 8(q0), 1, 0 }
    asm { psq_l adjz, 8(qa), 1, 0 }
    asm { ps_add p0xy, p0xy, adjxy }
    asm { ps_add p0z, p0z, adjz }
    asm { psq_st p0xy, 0(q0), 0, 0 }
    asm { psq_st p0z, 8(q0), 1, 0 }
    asm { psq_l p1xy, 0(q1), 0, 0 }
    asm { psq_l p1z, 8(q1), 1, 0 }
    asm { ps_add p1xy, p1xy, adjxy }
    asm { ps_add p1z, p1z, adjz }
    asm { psq_st p1xy, 0(q1), 0, 0 }
    asm { psq_st p1z, 8(q1), 1, 0 }
}
