#include <revolution/MTX/mtx.h>

#pragma force_active on

extern const float lbl_805A375C;

asm void fn_801EC8B4(Mtx m, float x, float y, float z)
{
    nofralloc
    lfs f0, lbl_805A375C(r0)
    stfs f1, 0(r3)
    psq_st f0, 4(r3), 0, 0
    psq_st f0, 12(r3), 0, 0
    stfs f2, 20(r3)
    psq_st f0, 24(r3), 0, 0
    psq_st f0, 32(r3), 0, 0
    stfs f3, 40(r3)
    stfs f0, 44(r3)
    blr
}
