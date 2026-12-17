#include <types.h>
#include <revolution/MTX/mtx.h>

#pragma force_active on

extern const f32 lbl_805A3758;
extern const f32 lbl_805A375C;

asm void fn_801EC834(Mtx m, f32 x, f32 y, f32 z)
{
    nofralloc
    lfs f0, lbl_805A375C(r0)
    lfs f4, lbl_805A3758(r0)
    stfs f1, 0x0C(r3)
    stfs f2, 0x1C(r3)
    psq_st f0, 0x04(r3), 0, 0
    psq_st f0, 0x20(r3), 0, 0
    stfs f0, 0x10(r3)
    stfs f4, 0x14(r3)
    stfs f0, 0x18(r3)
    stfs f4, 0x28(r3)
    stfs f3, 0x2C(r3)
    stfs f4, 0x00(r3)
    blr
}