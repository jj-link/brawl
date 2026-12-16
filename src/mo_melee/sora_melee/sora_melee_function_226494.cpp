#include <types.h>
#include <st/st_positions.h>
#include <nw4r/math/math_types.h>
#pragma force_active on

extern float lbl_27_rodata_3698;
extern float lbl_27_rodata_369C;

void stPositions::getCameraCenter(register Vec3f* pos) {
    register stPositions* self = this;
    bool result = false;

    if ((u8)_0x8[4] == 1) {
        nw4r::math::MTX34 mtx;
        result = m_scnMdl->GetScnMtxPos(
            &mtx, nw4r::g3d::ScnObj::MTX_WORLD, (u16)m_0x2c);

        f32 z = mtx._23;
        f32 y = mtx._13;
        f32 x = mtx._03;
        pos->m_z = z;
        pos->m_x = x;
        pos->m_y = y;

        register f32 centerZ, centerXY, positionZ, positionXY;
        asm { psq_l positionZ, 8(pos), 1, 0 }
        asm { psq_l centerZ, 28(self), 1, 0 }
        asm { psq_l positionXY, 0(pos), 0, 0 }
        asm { psq_l centerXY, 20(self), 0, 0 }
        asm { ps_add centerZ, positionZ, centerZ }
        asm { ps_add centerXY, positionXY, centerXY }
        asm { psq_st centerZ, 8(pos), 1, 0 }
        asm { psq_st centerXY, 0(pos), 0, 0 }

        if (result == 1) {
            Vec3f tmp;
            register Vec3f* sum = &tmp;
            asm { psq_l positionZ, 32(self), 0, 0 }
            asm { psq_l positionXY, 40(self), 1, 0 }
            asm { ps_add centerXY, centerXY, positionZ }
            asm { ps_add centerZ, centerZ, positionXY }
            asm { psq_st centerXY, 0(sum), 0, 0 }
            asm { psq_st centerZ, 8(sum), 1, 0 }
            *pos = tmp;
        }
    }

    if (!result) {
        float b;
        float a = lbl_27_rodata_3698;
        b = lbl_27_rodata_369C;
        pos->m_x = a;
        pos->m_y = b;
        pos->m_z = a;
    }
}
