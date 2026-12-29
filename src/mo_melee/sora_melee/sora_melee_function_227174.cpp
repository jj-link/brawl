#include <types.h>
#include <gm/gm_global.h>
#include <nw4r/g3d/g3d_scnmdlsmpl.h>
#include <nw4r/math/math_types.h>
#include <mt/mt_vector.h>
#include <revolution/OS/OSError.h>
#include <st/st_positions.h>
#pragma force_active on

static inline void addPositionOffset(register Vec3f* out, register const Vec3f* point,
                                     register const Vec3f* offset) {
    register f32 offsetZ;
    register f32 offsetXY;
    register f32 z;
    register f32 sumZ;
    register f32 sumXY;
    register f32 xy;
    asm { psq_l xy, 0(point), 0, 0 }
    asm { psq_l offsetXY, 0(offset), 0, 0 }
    asm { psq_l z, 8(point), 1, 0 }
    asm { psq_l offsetZ, 8(offset), 1, 0 }
    asm { ps_add sumXY, xy, offsetXY }
    asm { ps_add sumZ, z, offsetZ }
    asm { psq_st sumXY, 0(out), 0, 0 }
    asm { psq_st sumZ, 8(out), 1, 0 }
}

extern "C" const char lbl_27_data_4A5D4[];
struct RestartDefaults {
    f32 bounds[8];
    nw4r::math::_VEC3 starts[4];
    nw4r::math::_VEC3 restarts[4];
    nw4r::math::_VEC3 trainerStarts[4];
    f32 otherPositions[15];
};

static const RestartDefaults normalPositions = {
    {-100.0f, 100.0f, 100.0f, -20.0f, -150.0f, 150.0f, 150.0f, -70.0f},
    {{-40.0f, 22.0f, 0.0f}, {20.0f, 2.0f, 0.0f}, {-20.0f, 2.0f, 0.0f}, {30.0f, 2.0f, 0.0f}},
    {{-20.0f, 52.0f, -10.0f}, {-10.0f, 52.0f, -10.0f}, {-0.0f, 52.0f, -10.0f}, {10.0f, 52.0f, -10.0f}},
    {{-40.0f, 22.0f, 0.0f}, {20.0f, 2.0f, 0.0f}, {-20.0f, 2.0f, 0.0f}, {30.0f, 2.0f, 0.0f}},
    {},
};

static const RestartDefaults widePositions = {
    {-4096.0f, 4096.0f, 4096.0f, -4096.0f, -4096.0f, 4096.0f, 4096.0f, -4096.0f},
    {{0.0f, 2.0f, 0.0f}, {20.0f, 2.0f, 0.0f}, {-20.0f, 2.0f, 0.0f}, {30.0f, 2.0f, 0.0f}},
    {{-20.0f, 27.0f, 0.0f}, {0.0f, 27.0f, 0.0f}, {10.0f, 27.0f, 0.0f}, {20.0f, 27.0f, 0.0f}},
    {{0.0f, 2.0f, -10.0f}, {20.0f, 2.0f, -10.0f}, {-20.0f, 2.0f, -10.0f}, {30.0f, 2.0f, -10.0f}},
    {},
};

static const f32 restartScalars[] = {0.0f, 20.0f};

#pragma opt_propagation off
extern "C" void fn_27_227174(stPositions* positions, s32 fighterIndex, Vec3f* result) {
    using namespace nw4r::math;

    MTX34 restartMatrix;
    MTX34 startMatrix;
    register Vec3f* out = result;
    register const u8* self = reinterpret_cast<const u8*>(positions);
    const Vec3f* center = reinterpret_cast<const Vec3f*>(&positions->m_centerPos);

    if (fighterIndex < 0 || fighterIndex > 3) {
        const f32 zero = restartScalars[0];
        out->m_z = zero;
        out->m_y = zero;
        out->m_x = zero;
        return;
    }

    const u8* adventure = reinterpret_cast<const u8*>(g_GameGlobal->m_advData);
    s32 adventureMode = 0;
    if ((u8)(adventure[0x604] + 0xff) <= 2) {
        adventureMode = 1;
    }

    if (self[0x61] == 1 && adventureMode == 0) {
        if (self[4] == 1) {
            positions->m_scnMdl->GetScnMtxPos(
                &restartMatrix, nw4r::g3d::ScnObj::MTX_WORLD,
                reinterpret_cast<const u16*>(self + 0x3e)[fighterIndex]);
            register f32 z, y, x, pointXY;
            z = restartMatrix._23;
            y = restartMatrix._13;
            x = restartMatrix._03;
            out->m_z = z;
            out->m_x = x;
            asm { psq_l x, 8(out), 1, 0 }
            out->m_y = y;
            asm { psq_l z, 0x1c(self), 1, 0 }
            asm { psq_l pointXY, 0(out), 0, 0 }
            asm { psq_l y, 0x14(self), 0, 0 }
            asm { ps_add z, x, z }
            asm { ps_add y, pointXY, y }
            asm { psq_st z, 8(out), 1, 0 }
            asm { psq_st y, 0(out), 0, 0 }
        } else {
            *out = reinterpret_cast<const Vec3f&>(widePositions.restarts[fighterIndex]);
            Vec3f tmp;
            addPositionOffset(&tmp, out, center);
            *out = tmp;
        }
    } else {
        if (self[4] == 1) {
            positions->m_scnMdl->GetScnMtxPos(
                &startMatrix, nw4r::g3d::ScnObj::MTX_WORLD,
                reinterpret_cast<const u16*>(self + 0x3e)[fighterIndex]);
            register f32 z, y, x, pointXY;
            z = startMatrix._23;
            y = startMatrix._13;
            x = startMatrix._03;
            out->m_z = z;
            out->m_x = x;
            asm { psq_l x, 8(out), 1, 0 }
            out->m_y = y;
            asm { psq_l z, 0x1c(self), 1, 0 }
            asm { psq_l pointXY, 0(out), 0, 0 }
            asm { psq_l y, 0x14(self), 0, 0 }
            asm { ps_add z, x, z }
            asm { ps_add y, pointXY, y }
            asm { psq_st z, 8(out), 1, 0 }
            asm { psq_st y, 0(out), 0, 0 }
        } else {
            *out = reinterpret_cast<const Vec3f&>(normalPositions.restarts[fighterIndex]);
            OSReport(lbl_27_data_4A5D4);
        }
    }
}
