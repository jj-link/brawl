#pragma force_active on

#include <types.h>
#include <st/st_positions.h>
#include <nw4r/math/math_types.h>

struct PaddedRect {
    Rect2D r;
    float pad[55];
};

static const PaddedRect defaultRange = {
    {-100.0f, 100.0f, 100.0f, -20.0f},
    {-150.0f, 150.0f, 150.0f, -70.0f, -40.0f, 22.0f, 0.0f, 20.0f,
     2.0f, 0.0f, -20.0f, 2.0f, 0.0f, 30.0f, 2.0f, 0.0f,
     -20.0f, 52.0f, -10.0f, -10.0f, 52.0f, -10.0f, -0.0f, 52.0f,
     -10.0f, 10.0f, 52.0f, -10.0f, -40.0f, 22.0f, 0.0f, 20.0f,
     2.0f, 0.0f, -20.0f, 2.0f, 0.0f, 30.0f, 2.0f, 0.0f,
     0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f,
     0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f}};
static const PaddedRect specialRange = {
    {-4096.0f, 4096.0f, 4096.0f, -4096.0f},
    {-4096.0f, 4096.0f, 4096.0f, -4096.0f, 0.0f, 2.0f, 0.0f, 20.0f,
     2.0f, 0.0f, -20.0f, 2.0f, 0.0f, 30.0f, 2.0f, 0.0f,
     -20.0f, 27.0f, 0.0f, 0.0f, 27.0f, 0.0f, 10.0f, 27.0f,
     0.0f, 20.0f, 27.0f, 0.0f, 0.0f, 2.0f, -10.0f, 20.0f,
     2.0f, -10.0f, -20.0f, 2.0f, -10.0f, 30.0f, 2.0f, -10.0f,
     0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f,
     0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f}};

static inline void addCenter(register nw4r::math::VEC3* point,
                             register const nw4r::math::VEC3* center) {
    register f32 pointXY, pointZ, centerXY, centerZ;

    asm { psq_l centerXY, 0(center), 0, 0 }
    asm { psq_l pointZ, 8(point), 1, 0 }
    asm { psq_l centerZ, 8(center), 1, 0 }
    asm { psq_l pointXY, 0(point), 0, 0 }
    asm { ps_add centerZ, pointZ, centerZ }
    asm { ps_add centerXY, pointXY, centerXY }
    asm { psq_st centerZ, 8(point), 1, 0 }
    asm { psq_st centerXY, 0(point), 0, 0 }
}

extern "C" void getCameraRange__11stPositionsFP6Rect2D(stPositions* self,
                                                     Rect2D* range) {
    if (*((u8*)self + 0x61) == 1) {
        const Rect2D* src = &specialRange.r;
        float a, b, c, d;
        a = src->m_left;
        d = src->m_down;
        c = src->m_up;
        b = src->m_right;
        range->m_left = a;
        range->m_right = b;
        range->m_up = c;
        range->m_down = d;
    } else if (*((u8*)self + 4) == 1) {
        nw4r::math::MTX34 mtxA, mtxB, mtxC;
        nw4r::math::VEC3 pointA, pointB, minimum, maximum, camera;
        camera.z = 0.0f;
        camera.y = 0.0f;
        camera.x = 0.0f;

        self->m_scnMdl->GetScnMtxPos(
            &mtxA, (nw4r::g3d::ScnObj::ScnObjMtxType)1, *(u16*)((char*)self + 0x2e));
        float zA = mtxA._23;
        float yA = mtxA._13;
        float xA = mtxA._03;
        pointA.x = xA;
        pointA.y = yA;
        pointA.z = zA;
        addCenter(&pointA, (const nw4r::math::VEC3*)&self->m_centerPos);

        self->m_scnMdl->GetScnMtxPos(
            &mtxB, (nw4r::g3d::ScnObj::ScnObjMtxType)1, *(u16*)((char*)self + 0x30));
        float zB = mtxB._23;
        float yB = mtxB._13;
        float xB = mtxB._03;
        pointB.x = xB;
        pointB.y = yB;
        pointB.z = zB;
        addCenter(&pointB, (const nw4r::math::VEC3*)&self->m_centerPos);

        self->m_scnMdl->GetScnMtxPos(
            &mtxC, (nw4r::g3d::ScnObj::ScnObjMtxType)1, *(u16*)((char*)self + 0x2c));

        register f32 offsetZ, cameraZ, center, origin, zDiff, lowXY, lowZ,
            bZ, aZ, aXY, highDiff, translatedZ;
        register nw4r::math::VEC3* pa = &pointA;
        register nw4r::math::VEC3* pb = &pointB;
        register nw4r::math::VEC3* pmin = &minimum;
        register nw4r::math::VEC3* pmax = &maximum;
        register nw4r::math::VEC3* pc = &camera;
        register const nw4r::math::VEC3* offset =
            (const nw4r::math::VEC3*)&self->m_centerPos;

        origin = mtxC._13;
        center = mtxC._03;
        asm { psq_l aXY, 0(pa), 0, 0 }
        asm { psq_l lowZ, 0(pb), 0, 0 }
        camera.x = center;
        asm { ps_sub lowXY, aXY, lowZ }
        zDiff = mtxC._23;
        camera.y = origin;
        asm { ps_sub highDiff, aXY, lowZ }
        asm { psq_l center, 0(offset), 0, 0 }
        asm { ps_sel lowXY, lowXY, lowZ, aXY }
        asm { psq_l origin, 0(pc), 0, 0 }
        asm { ps_sel aXY, highDiff, aXY, lowZ }
        asm { psq_l aZ, 8(pa), 1, 0 }
        asm { ps_add center, origin, center }
        asm { psq_l bZ, 8(pb), 1, 0 }
        camera.z = zDiff;
        asm { ps_sub zDiff, aZ, bZ }
        asm { psq_st center, 0(pc), 0, 0 }
        asm { ps_sub highDiff, aZ, bZ }
        asm { psq_l cameraZ, 8(pc), 1, 0 }
        asm { ps_sel lowZ, zDiff, bZ, aZ }
        asm { psq_st lowXY, 0(pmin), 0, 0 }
        asm { psq_l offsetZ, 8(offset), 1, 0 }
        asm { ps_sel bZ, highDiff, aZ, bZ }
        asm { psq_st aXY, 0(pmax), 0, 0 }
        asm { ps_add translatedZ, cameraZ, offsetZ }

        aXY = (zDiff = minimum.y) - (origin = camera.y);
        float up = maximum.y;
        zDiff = maximum.x;
        aZ = up - origin;
        origin = camera.x;
        zDiff -= origin;
        float left = minimum.x - origin;
        asm { psq_st translatedZ, 8(pc), 1, 0 }
        asm { psq_st lowZ, 8(pmin), 1, 0 }
        asm { psq_st bZ, 8(pmax), 1, 0 }

        range->m_left = left;
        range->m_right = zDiff;
        range->m_up = aZ;
        range->m_down = aXY;
    } else {
        const Rect2D* src = &defaultRange.r;
        float a, b, c, d;
        a = src->m_left;
        d = src->m_down;
        c = src->m_up;
        b = src->m_right;
        range->m_left = a;
        range->m_right = b;
        range->m_up = c;
        range->m_down = d;
    }
}
