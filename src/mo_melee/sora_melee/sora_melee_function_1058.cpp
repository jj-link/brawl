#include <types.h>
#include <nw4r/math/math_types.h>
#include <nw4r/math/math_arithmetic.h>
#include <nw4r/ut/ut_algorithm.h>
#include <mt/mt_vector.h>
#include <orch_helpers.h>

#pragma force_active on

using namespace nw4r::math;

struct PairObject {
    VEC3 position;
    float radius;
    Vec3f velocity;
    float pad1C;
    float extent;
    float pad24[4];
    VEC3 edge;
    MTX34 matrix;
};

extern "C" {
extern const f32 lbl_27_rodata_8[];
int fn_27_514(const VEC3*, const VEC3*, const VEC3*, const VEC3*, const VEC3*);
void fn_27_1590(const VEC3*, const VEC3*, Vec3f*, const VEC3*,
                const VEC3*, Vec3f*, float*, float*);
void fn_801EC41C(const MTX34*, MTX34*);
void fn_8003E3BC(const MTX34*, const VEC3*, Vec3f*);
}

static inline void scaleVector(register const VEC3* input, register VEC3* output,
                               register f32 scale) {
    register f32 xy, z, scaledXY, scaledZ;

    asm { psq_l xy, 0(input), 0, 0 }
    asm { psq_l z, 8(input), 1, 0 }
    asm { ps_muls0 scaledXY, xy, scale }
    asm { ps_muls0 scaledZ, z, scale }
    asm { psq_st scaledXY, 0(output), 0, 0 }
    asm { psq_st scaledZ, 8(output), 1, 0 }
}

static inline void addContact(register VEC3* out, register const VEC3* a, register const VEC3* b) {
    register f32 az, ax, bz, bx, z, x;
    asm { psq_l ax, 0(a), 0, 0 }
    asm { psq_l bx, 0(b), 0, 0 }
    asm { psq_l az, 8(a), 1, 0 }
    asm { psq_l bz, 8(b), 1, 0 }
    asm { ps_add x, ax, bx }
    asm { ps_add z, az, bz }
    asm { psq_st x, 0(out), 0, 0 }
    asm { psq_st z, 8(out), 1, 0 }
}

static inline void scaleInterpolation(register const VEC3* in, register VEC3* out, register f32 scale) {
    register f32 sz, sx, z, xy;
    asm { psq_l xy, 0(in), 0, 0 }
    asm { psq_l z, 8(in), 1, 0 }
    asm { ps_muls0 sx, xy, scale }
    asm { ps_muls0 sz, z, scale }
    asm { psq_st sx, 0(out), 0, 0 }
    asm { psq_st sz, 8(out), 1, 0 }
}

extern "C" int fn_27_1058(PairObject* a, const VEC3* input, PairObject* b) {
    const float* k = lbl_27_rodata_8;
    MTX34 matrix;
    VEC3 scaled;
    scaleVector(input, &scaled, a->radius);
    Vec3f deltaAStorage, deltaBStorage;
    float t, u;
    scaled.x += b->radius;
    scaled.y += b->radius;
    scaled.z += b->radius;

    if (static_cast<u32>(fn_27_514(&a->edge, &a->position, &b->position, &b->edge, &scaled)) == 1U) {
        register Vec3f* deltaA = &deltaAStorage;
        register Vec3f* deltaB = &deltaBStorage;
        Vec3fSub(deltaA, (const Vec3f*)&a->position, (const Vec3f*)&a->edge);
        Vec3fSub(deltaB, (const Vec3f*)&b->edge, (const Vec3f*)&b->position);
        fn_27_1590(&a->edge, &a->position, deltaA, &b->position, &b->edge, deltaB, &t, &u);

        VEC3 pointA, pointB;
        Vec3f diff, outA, outB, transformedDiff;
        VEC3 offsetA, offsetB;
        register f32 pair0, pair1, pair2, pair3, pair4, pair5, pair6, pair7, pair8;
        register const VEC3* edgeA = &a->edge;
        register const VEC3* startB = &b->position;
        register VEC3* pa = &pointA;
        register VEC3* pb = &pointB;
        register VEC3* sa = &offsetA;
        register VEC3* sb = &offsetB;
        register Vec3f* pd = &diff;
        pair0 = t;
        asm { psq_l pair1, 0(deltaA), 0, 0 }
        asm { psq_l pair2, 8(deltaA), 1, 0 }
        asm { ps_muls0 pair1, pair1, pair0 }
        asm { psq_l pair3, 0(edgeA), 0, 0 }
        asm { ps_muls0 pair2, pair2, pair0 }
        asm { psq_l pair0, 8(edgeA), 1, 0 }
        pair5 = u;
        asm { ps_add pair3, pair3, pair1 }
        asm { ps_add pair4, pair0, pair2 }
        asm { psq_l pair0, 0(deltaB), 0, 0 }
        asm { psq_l pair6, 8(deltaB), 1, 0 }
        asm { ps_muls0 pair7, pair0, pair5 }
        asm { psq_st pair3, 0(pa), 0, 0 }
        asm { ps_muls0 pair5, pair6, pair5 }
        asm { psq_st pair4, 8(pa), 1, 0 }
        asm { psq_l pair6, 0(startB), 0, 0 }
        asm { psq_l pair8, 8(startB), 1, 0 }
        asm { ps_add pair6, pair6, pair7 }
        asm { psq_st pair1, 0(sa), 0, 0 }
        asm { ps_add pair8, pair8, pair5 }
        asm { psq_st pair2, 8(sa), 1, 0 }
        asm { ps_sub pair1, pair3, pair6 }
        asm { ps_sub pair3, pair4, pair8 }
        asm { psq_st pair7, 0(sb), 0, 0 }
        asm { psq_st pair1, 0(pd), 0, 0 }
        asm { psq_st pair3, 8(pd), 1, 0 }
        asm { psq_st pair5, 8(sb), 1, 0 }
        asm { psq_st pair6, 0(pb), 0, 0 }
        asm { psq_st pair8, 8(pb), 1, 0 }

        float sq = diff.m_z * diff.m_z + (diff.m_x * diff.m_x + diff.m_y * diff.m_y);
        float len;
        if ((float)(double)nw4r::ut::Abs(sq) <= k[5]) {
            len = k[3];
        } else {
            len = sq * rsqrtf(sq);
        }

        if (len >= k[1]) {
            fn_801EC41C(&a->matrix, &matrix);
            fn_8003E3BC(&matrix, &pointA, &outA);
            fn_8003E3BC(&matrix, &pointB, &outB);
            register Vec3f* transformedA = &outA;
            register Vec3f* transformedB = &outB;
            register Vec3f* transformedDelta = &transformedDiff;
            register f32 lhsXY, rhsPair, lhsZ, diffXY, diffZ;
            asm { psq_l lhsXY, 0(transformedA), 0, 0 }
            asm { psq_l rhsPair, 0(transformedB), 0, 0 }
            asm { psq_l lhsZ, 8(transformedA), 1, 0 }
            asm { ps_sub diffXY, lhsXY, rhsPair }
            asm { psq_l rhsPair, 8(transformedB), 1, 0 }
            asm { ps_sub diffZ, lhsZ, rhsPair }
            asm { psq_st diffXY, 0(transformedDelta), 0, 0 }
            asm { psq_st diffZ, 8(transformedDelta), 1, 0 }

            float sq2 = transformedDiff.m_z * transformedDiff.m_z
                       + (transformedDiff.m_x * transformedDiff.m_x
                          + transformedDiff.m_y * transformedDiff.m_y);
            float len2;
            if ((float)(double)FAbs(sq2) <= k[5]) {
                len2 = k[3];
            } else {
                len2 = sq2 * rsqrtf(sq2);
            }

            if (len2 >= k[1]) {
                float f = a->radius * len / len2;
                const float otherRadius = b->radius;
                if (otherRadius + f >= len) {
                    if (len <= f) {
                        if (len <= otherRadius) {
                            VEC3 p, s;
                            Vec3f d;
                            Vec3fSub_vb75923(&d, (const Vec3f*)&pointB, (const Vec3f*)&pointA);
                            scaleVector((const VEC3*)&d, &s, k[2]);
                            addContact(&p, &pointA, &s);
                            a->velocity = *(Vec3f*)&p;
                        } else {
                            a->velocity = *(const Vec3f*)&pointB;
                        }
                    } else {
                        if (len <= otherRadius) {
                            a->velocity = *(const Vec3f*)&pointA;
                        } else {
                            VEC3 p, s;
                            Vec3f d;
                            Vec3fSub_vb75923(&d, (const Vec3f*)&pointB, (const Vec3f*)&pointA);
                            const float ratio = f / len;
                            scaleInterpolation((const VEC3*)&d, &s, ratio);
                            addContact(&p, &pointA, &s);
                            a->velocity = *(Vec3f*)&p;
                        }
                    }
                    b->velocity = a->velocity;
                    a->extent = b->radius + f - len;
                    b->extent = a->extent;
                    return 1;
                }
                return 0;
            }
        }

        b->velocity = a->velocity = *(const Vec3f*)&pointA;
        float min;
        if (scaled.x < scaled.y) {
            if (scaled.x < scaled.z) {
                min = scaled.x;
            } else {
                min = scaled.z;
            }
        } else {
            if (scaled.y < scaled.z) {
                min = scaled.y;
            } else {
                min = scaled.z;
            }
        }
        float result = b->radius < min ? b->radius : min;
        a->extent = result;
        b->extent = result;
        return 1;
    }

    return 0;
}
