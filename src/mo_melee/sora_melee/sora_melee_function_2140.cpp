#include <mt/mt_matrix.h>
#include <nw4r/math/math_types.h>
#include <nw4r/ut/ut_algorithm.h>
#include <orch_helpers.h>
#pragma force_active off
namespace {
#define PSVECScale LocalScale
#define PSVECNormalize LocalNormalize
#define PSVECAdd LocalAdd
#define PSVECDotProduct LocalDot
#include <../src/revolution/MTX/vec.c>
#undef PSVECDotProduct
#undef PSVECAdd
#undef PSVECNormalize
#undef PSVECScale
}
#pragma force_active on

using namespace nw4r::math;

extern "C" const float lbl_27_rodata_30[];
extern "C" unsigned int fn_27_514(const Vec3f*, const Vec3f*, const Vec3f*, const Vec3f*, const VEC3*);
extern "C" void fn_27_1590(const Vec3f*, const Vec3f*, const Vec3f*, const Vec3f*, const Vec3f*, const Vec3f*, float*, float*);
extern "C" void fn_801EC41C(const Matrix*, Matrix*);
extern "C" void fn_8003E3BC(const Matrix*, const Vec3f*, Vec3f*);

struct Collision {
    Vec3f start;
    float radius;
    Vec3f hit;
    float unknown1c;
    float depth;
    char padding[0x10];
    Vec3f end;
    Matrix matrix;
};

extern "C" int fn_27_2140(register Collision* a, const VEC3* scaleA, register Collision* b, const Vec3f* scaleB) {
    Matrix inverse(true);
    const float* constants = &lbl_27_rodata_30[0];
    VEC3 bounds;
    VEC3 boundsB;
    Vec3f dirA, dirB;
    VEC3 pointA, pointB;
    Vec3f delta;
    Vec3f localA, localB;
    Vec3f normal;
    VEC3 scaledA, scaledB;
    float s, t;
    LocalScale((const Vec*)scaleA, (Vec*)&bounds, a->radius);
    LocalScale((const Vec*)scaleB, (Vec*)&boundsB, b->radius);
    {
        register VEC3* outA = &bounds;
        register VEC3* outB = &boundsB;
        register f32 ax, az, bx, bz;
        asm {
            psq_l ax, 0(outA), 0, 0
            psq_l bx, 0(outB), 0, 0
            psq_l az, 8(outA), 1, 0
            psq_l bz, 8(outB), 1, 0
            ps_add ax, ax, bx
            ps_add az, az, bz
            psq_st ax, 0(outA), 0, 0
            psq_st az, 8(outA), 1, 0
        }
    }
    if (fn_27_514(&a->end, &a->start, &b->end, &b->start, &bounds) == 1) {
        register Vec3f* dirAPtr = &dirA;
        register Vec3f* dirBPtr = &dirB;
        Vec3fSub(dirAPtr, &a->start, &a->end);
        Vec3fSub(dirBPtr, &b->start, &b->end);
        fn_27_1590(&a->end, &a->start, dirAPtr, &b->end, &b->start, dirBPtr, &s, &t);
        {
            register VEC3* scaledAPtr = &scaledA;
            register VEC3* scaledBPtr = &scaledB;
            register VEC3* pointAPtr = &pointA;
            register VEC3* pointBPtr = &pointB;
            register Vec3f* deltaPtr = &delta;
            register f32 factorA = s;
            register f32 dirAXY, dirAZ;
            register f32 scaledAXY, scaledAZ;
            register f32 endAXY, endAZ, pointAXY, pointAZ;
            register f32 factorB = t;
            register f32 dirBXY, dirBZ;
            register f32 scaledBXY, scaledBZ;
            register f32 endBXY, endBZ, pointBXY, pointBZ;
            register f32 deltaXY, deltaZ;
            asm {
                psq_l dirAXY, 0(dirAPtr), 0, 0
                psq_l dirAZ, 8(dirAPtr), 1, 0
                ps_muls0 scaledAXY, dirAXY, factorA
                ps_muls0 scaledAZ, dirAZ, factorA
                psq_st scaledAXY, 0(scaledAPtr), 0, 0
                psq_st scaledAZ, 8(scaledAPtr), 1, 0

                psq_l endAXY, 0x34(a), 0, 0
                psq_l endAZ, 0x3C(a), 1, 0
                ps_add pointAXY, endAXY, scaledAXY
                ps_add pointAZ, endAZ, scaledAZ
                psq_st pointAXY, 0(pointAPtr), 0, 0
                psq_st pointAZ, 8(pointAPtr), 1, 0

                psq_l dirBXY, 0(dirBPtr), 0, 0
                psq_l dirBZ, 8(dirBPtr), 1, 0
                ps_muls0 scaledBXY, dirBXY, factorB
                ps_muls0 scaledBZ, dirBZ, factorB
                psq_st scaledBXY, 0(scaledBPtr), 0, 0
                psq_st scaledBZ, 8(scaledBPtr), 1, 0

                psq_l endBXY, 0x34(b), 0, 0
                psq_l endBZ, 0x3C(b), 1, 0
                ps_add pointBXY, endBXY, scaledBXY
                ps_add pointBZ, endBZ, scaledBZ
                psq_st pointBXY, 0(pointBPtr), 0, 0
                psq_st pointBZ, 8(pointBPtr), 1, 0

                ps_sub deltaXY, pointAXY, pointBXY
                ps_sub deltaZ, pointAZ, pointBZ
                psq_st deltaXY, 0(deltaPtr), 0, 0
                psq_st deltaZ, 8(deltaPtr), 1, 0
            }
        }
        float distSq = delta.m_x * delta.m_x + delta.m_y * delta.m_y + delta.m_z * delta.m_z;
        float dist;
        if ((float)(double)nw4r::ut::Abs(distSq) <= constants[2])
            dist = constants[1];
        else
            dist = distSq * rsqrtf(distSq);
        if (dist >= constants[4]) {
            fn_801EC41C(&a->matrix, &inverse);
            fn_8003E3BC(&inverse, (Vec3f*)&pointA, &localA);
            fn_8003E3BC(&inverse, (Vec3f*)&pointB, &localB);
            {
                register Vec3f* out = &normal;
                register const Vec3f* lhs = &localA;
                register const Vec3f* rhs = &localB;
                register f32 ax, bx, az, bz, dx, dz;
                asm {
                    psq_l ax, 0(lhs), 0, 0
                    psq_l bx, 0(rhs), 0, 0
                    psq_l az, 8(lhs), 1, 0
                    ps_sub dx, ax, bx
                    psq_l bz, 8(rhs), 1, 0
                    ps_sub dz, az, bz
                    psq_st dx, 0(out), 0, 0
                    psq_st dz, 8(out), 1, 0
                }
            }
            float localSq = normal.m_x * normal.m_x + normal.m_y * normal.m_y + normal.m_z * normal.m_z;
            float localDist;
            if ((float)(double)nw4r::ut::Abs(localSq) <= constants[2])
                localDist = constants[1];
            else
                localDist = localSq * rsqrtf(localSq);
            if (localDist >= constants[4]) {
                float radiusA = a->radius * dist / localDist;
                {
                    register Vec3f* out = &normal;
                    register f32 factor = constants[0] / localDist;
                    register f32 xy, z, scaledXY, scaledZ;
                    asm {
                        psq_l xy, 0(out), 0, 0
                        psq_l z, 8(out), 1, 0
                        ps_muls0 scaledXY, xy, factor
                        ps_muls0 scaledZ, z, factor
                        psq_st scaledXY, 0(out), 0, 0
                        psq_st scaledZ, 8(out), 1, 0
                    }
                }
                float radiusB = b->radius;
                radiusB *= (float)(double)nw4r::ut::Abs(normal.m_x * scaleB->m_x + normal.m_y * scaleB->m_y + normal.m_z * scaleB->m_z);
                if (radiusB + radiusA >= dist) {
                    if (dist <= radiusA) {
                        if (dist <= radiusB) {
                            VEC3 point;
                            VEC3 scaled;
                            Vec3f diff;
                            Vec3fSub_vb75923(&diff, (Vec3f*)&pointB, (Vec3f*)&pointA);
                            LocalScale((const Vec*)&diff, (Vec*)&scaled, constants[3]);
                            {
                                register VEC3* out = &point;
                                register const VEC3* start = &pointA;
                                register const VEC3* offset = &scaled;
                                register f32 ax, az, bx, bz, x, z;
                                asm {
                                    psq_l ax, 0(start), 0, 0
                                    psq_l bx, 0(offset), 0, 0
                                    psq_l az, 8(start), 1, 0
                                    psq_l bz, 8(offset), 1, 0
                                    ps_add x, ax, bx
                                    ps_add z, az, bz
                                    psq_st x, 0(out), 0, 0
                                    psq_st z, 8(out), 1, 0
                                }
                            }
                            a->hit = *(Vec3f*)&point;
                        } else {
                            a->hit = *(Vec3f*)&pointB;
                        }
                    } else {
                        if (dist <= radiusB) {
                            a->hit = *(Vec3f*)&pointA;
                        } else {
                            VEC3 point;
                            VEC3 scaled;
                            Vec3f diff;
                            Vec3fSub_vb75923(&diff, (Vec3f*)&pointB, (Vec3f*)&pointA);
                            {
                                register const Vec3f* in = &diff;
                                register VEC3* out = &scaled;
                                register f32 xy, z, scaledXY, scaledZ;
                                register f32 factor = radiusA / dist;
                                asm {
                                    psq_l xy, 0(in), 0, 0
                                    psq_l z, 8(in), 1, 0
                                    ps_muls0 scaledXY, xy, factor
                                    ps_muls0 scaledZ, z, factor
                                    psq_st scaledXY, 0(out), 0, 0
                                    psq_st scaledZ, 8(out), 1, 0
                                }
                            }
                            {
                                register VEC3* out = &point;
                                register const VEC3* start = &pointA;
                                register const VEC3* offset = &scaled;
                                register f32 ax, az, bx, bz, x, z;
                                asm {
                                    psq_l ax, 0(start), 0, 0
                                    psq_l bx, 0(offset), 0, 0
                                    psq_l az, 8(start), 1, 0
                                    psq_l bz, 8(offset), 1, 0
                                    ps_add x, ax, bx
                                    ps_add z, az, bz
                                    psq_st x, 0(out), 0, 0
                                    psq_st z, 8(out), 1, 0
                                }
                            }
                            a->hit = *(Vec3f*)&point;
                        }
                    }
                    b->hit = a->hit;
                    b->depth = a->depth = (radiusB + radiusA) - dist;
                    return 1;
                }
                return 0;
            }
        }
        a->hit = *(Vec3f*)&pointA;
        b->hit = a->hit;
        float minB;
        float minA = bounds.x;
        if (minA < bounds.y) {
            minA = minA < bounds.z ? minA : bounds.z;
        } else {
            minA = bounds.z;
            if (bounds.y < minA) minA = bounds.y;
        }
        minB = boundsB.x;
        if (minB < boundsB.y) {
            minB = minB < boundsB.z ? minB : boundsB.z;
        } else {
            minB = boundsB.z;
            if (boundsB.y < minB) minB = boundsB.y;
        }
        float depth = minA < minB ? minA : minB;
        a->depth = depth;
        b->depth = depth;
        return 1;
    }
    return 0;
}
