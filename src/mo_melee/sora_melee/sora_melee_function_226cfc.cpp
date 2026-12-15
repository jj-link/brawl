#include <types.h>
#include <nw4r/g3d/g3d_scnmdlsmpl.h>
#include <nw4r/math/math_types.h>
#pragma force_active on

extern const f32 lbl_27_rodata_3698;

extern "C" void fn_27_226CFC(register u8* self, u32 index, register nw4r::math::VEC3* a,
                             register nw4r::math::VEC3* b) {
    using namespace nw4r;

    const f32 zero = lbl_27_rodata_3698;
    a->z = zero;
    a->y = zero;
    a->x = zero;
    b->z = zero;
    b->y = zero;
    b->x = zero;

    if (index < self[0x54] && self[4] == 1) {
        math::MTX34 mtx1;
        math::MTX34 mtx2;

        (*(g3d::ScnMdlSimple**)(self + 0xC))->GetScnMtxPos(
            &mtx1, g3d::ScnObj::MTX_WORLD, (*(u16**)(self + 0x50))[(u8)index * 2]);
        {
            f32 z = mtx1._23;
            f32 y = mtx1._13;
            f32 x = mtx1._03;
            a->z = z;
            a->x = x;
            a->y = y;
            register f32 offsetZ, offsetXY, positionZ, positionXY;
            asm { psq_l positionZ, 8(a), 1, 0 }
            asm { psq_l offsetZ, 28(self), 1, 0 }
            asm { psq_l positionXY, 0(a), 0, 0 }
            asm { psq_l offsetXY, 20(self), 0, 0 }
            asm { ps_add offsetZ, positionZ, offsetZ }
            asm { ps_add offsetXY, positionXY, offsetXY }
            asm { psq_st offsetZ, 8(a), 1, 0 }
            asm { psq_st offsetXY, 0(a), 0, 0 }
        }

        (*(g3d::ScnMdlSimple**)(self + 0xC))->GetScnMtxPos(
            &mtx2, g3d::ScnObj::MTX_WORLD, (*(u16**)(self + 0x50))[(u8)index * 2 + 1]);
        {
            f32 z = mtx2._23;
            f32 y = mtx2._13;
            f32 x = mtx2._03;
            b->z = z;
            b->x = x;
            b->y = y;
            register f32 offsetZ, offsetXY, positionZ, positionXY;
            asm { psq_l positionZ, 8(b), 1, 0 }
            asm { psq_l offsetZ, 28(self), 1, 0 }
            asm { psq_l positionXY, 0(b), 0, 0 }
            asm { psq_l offsetXY, 20(self), 0, 0 }
            asm { ps_add offsetZ, positionZ, offsetZ }
            asm { ps_add offsetXY, positionXY, offsetXY }
            asm { psq_st offsetZ, 8(b), 1, 0 }
            asm { psq_st offsetXY, 0(b), 0, 0 }
        }
    }
}