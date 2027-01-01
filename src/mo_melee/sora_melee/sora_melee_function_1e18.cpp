#include <types.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_types.h>
#include <nw4r/math/math_arithmetic.h>
#include <nw4r/ut/ut_algorithm.h>
#include <math.h>
#include <orch_helpers.h>

#pragma force_active on
using namespace nw4r::math;
struct Shape {
    Vec3f end;
    float radius;
    Vec3f contact;
    float pad1c;
    float depth;
    char pad24[0x10];
    Vec3f start;
    char pad40[0x30];
    float scale;
};
extern "C" {
extern const float lbl_27_rodata_30[];
bool fn_27_314(const Vec3f*, const Vec3f*, const Vec3f*, const Vec3f*, float);
void fn_27_1590(const Vec3f*, const Vec3f*, const Vec3f*, const Vec3f*, const Vec3f*, const Vec3f*, float*, float*);
}
static inline void scaleWithSeparateResult(register VEC3* out, register const VEC3* in,
                                           register f32 factor) {
    register f32 xy, z, scaledXY, scaledZ;
    asm { psq_l xy, 0(in), 0, 0 }
    asm { psq_l z, 8(in), 1, 0 }
    asm { ps_muls0 scaledXY, xy, factor }
    asm { ps_muls0 scaledZ, z, factor }
    asm { psq_st scaledXY, 0(out), 0, 0 }
    asm { psq_st scaledZ, 8(out), 1, 0 }
}

static inline void scaleInterpolation(register VEC3* out, register const VEC3* in, register f32 factor) {
    register f32 xy, z, scaledXY;
    asm { psq_l xy, 0(in), 0, 0 }
    asm { psq_l z, 8(in), 1, 0 }
    asm { ps_muls0 scaledXY, xy, factor }
    asm { ps_muls0 z, z, factor }
    asm { psq_st scaledXY, 0(out), 0, 0 }
    asm { psq_st z, 8(out), 1, 0 }
}

static inline void addVectors(register VEC3* out, register const VEC3* first,
                              register const VEC3* second) {
    register f32 xy, z, otherXY, otherZ, sumXY;
    asm { psq_l xy, 0(first), 0, 0 }
    asm { psq_l otherXY, 0(second), 0, 0 }
    asm { psq_l z, 8(first), 1, 0 }
    asm { psq_l otherZ, 8(second), 1, 0 }
    asm { ps_add sumXY, xy, otherXY }
    asm { ps_add xy, z, otherZ }
    asm { psq_st sumXY, 0(out), 0, 0 }
    asm { psq_st xy, 8(out), 1, 0 }
}

extern "C" int fn_27_1E18(register Shape* a, register Shape* b, float radius) {
    Vec3f da, db;
    const float* constants = lbl_27_rodata_30;
    float r = b->radius * b->scale;
    float sum = radius + r;
    if (fn_27_314(&a->start, &a->end, &b->start, &b->end, sum) == 1) {
        float t, u;
        Vec3f* daPtr = &da;
        Vec3f* dbPtr = &db;
        Vec3fSub(daPtr, &a->end, &a->start);
        Vec3fSub(dbPtr, &b->end, &b->start);
        fn_27_1590(&a->start, &a->end, daPtr, &b->start, &b->end, dbPtr, &t, &u);
        VEC3 pa, pb, diff;
        VEC3 va, vb;
        register VEC3* paOut = &pa;
        register VEC3* pbOut = &pb;
        register VEC3* vaOut = &va;
        register VEC3* vbOut = &vb;
        register VEC3* diffOut = &diff;
        register const Vec3f* aDir = daPtr;
        register const Vec3f* bDir = dbPtr;
        register f32 scaleA;
        register f32 directionA;
        register f32 scaledA;
        register f32 axis;
        register f32 firstXY;
        register f32 scaleB;
        register f32 directionB;
        register f32 scaledB;
        register f32 secondXY;
        register f32 secondZ;
        register f32 deltaXY;
        register f32 startAZ;
        scaleA = t;
        asm { psq_l directionA, 0(aDir), 0, 0 }
        scaleB = u;
        asm { ps_muls0 scaledA, directionA, scaleA }
        asm { psq_l axis, 0(bDir), 0, 0 }
        asm { psq_l directionA, 8(aDir), 1, 0 }
        asm { ps_muls0 scaledB, axis, scaleB }
        asm { psq_l axis, 0x34(a), 0, 0 }
        asm { ps_muls0 directionA, directionA, scaleA }
        asm { ps_add firstXY, axis, scaledA }
        asm { psq_st scaledA, 0(vaOut), 0, 0 }
        asm { psq_l directionB, 8(bDir), 1, 0 }
        asm { psq_l scaleA, 0x34(b), 0, 0 }
        asm { ps_muls0 directionB, directionB, scaleB }
        asm { psq_l axis, 0x3c(b), 1, 0 }
        asm { ps_add secondXY, scaleA, scaledB }
        asm { psq_l startAZ, 0x3c(a), 1, 0 }
        asm { ps_add secondZ, axis, directionB }
        asm { ps_add scaleB, startAZ, directionA }
        asm { ps_sub deltaXY, firstXY, secondXY }
        asm { psq_st directionA, 8(vaOut), 1, 0 }
        asm { ps_sub axis, scaleB, secondZ }
        asm { psq_st firstXY, 0(paOut), 0, 0 }
        asm { psq_st deltaXY, 0(diffOut), 0, 0 }
        asm { psq_st axis, 8(diffOut), 1, 0 }
        asm { psq_st scaleB, 8(paOut), 1, 0 }
        asm { psq_st scaledB, 0(vbOut), 0, 0 }
        asm { psq_st directionB, 8(vbOut), 1, 0 }
        asm { psq_st secondXY, 0(pbOut), 0, 0 }
        asm { psq_st secondZ, 8(pbOut), 1, 0 }
        float dist;
        scaledA = diff.x;
        float sq = diff.z * diff.z + (scaledA * scaledA + diff.y * diff.y);
        if ((float)(double)FAbs(sq) <= constants[2])
            dist = constants[1];
        else
            dist = sq * rsqrtf(sq);
        if (sum + r >= dist) {
            if (dist <= sum) {
                if (dist <= r) {
                    VEC3 res, s;
                    Vec3f d;
                    Vec3fSub_vb75923(&d, (Vec3f*)&pb, (Vec3f*)&pa);
                    scaleWithSeparateResult(&s, reinterpret_cast<const VEC3*>(&d), constants[3]);
                    addVectors(&res, &pa, &s);
                    a->contact = *(Vec3f*)&res;
                } else {
                    a->contact.m_x = pb.x;
                    a->contact.m_y = pb.y;
                    a->contact.m_z = pb.z;
                }
            } else if (dist <= r) {
                a->contact = *(Vec3f*)&pa;
            } else {
                VEC3 res, s;
                Vec3f d;
                Vec3fSub_vb75923(&d, (Vec3f*)&pb, (Vec3f*)&pa);
                float k = sum / dist;
                scaleInterpolation(&s, reinterpret_cast<const VEC3*>(&d), k);
                addVectors(&res, &pa, &s);
                a->contact = *(Vec3f*)&res;
            }
            b->contact = a->contact;
            b->depth = a->depth = (r + sum) - dist;
            return 1;
        }
    }
    return 0;
}
