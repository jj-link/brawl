#include <revolution/MTX/mtx.h>

#pragma force_active on

extern const float lbl_805A375C;
extern const float lbl_805A3758;

asm void fn_801EC158(Mtx m)
{
    nofralloc
    lfs f0, lbl_805A375C(r0)
    lfs f1, lbl_805A3758(r0)
    psq_st f0, 8(r3), 0, 0
    ps_merge10 f2, f1, f0
    ps_merge01 f1, f0, f1
    psq_st f0, 24(r3), 0, 0
    psq_st f0, 32(r3), 0, 0
    psq_st f1, 16(r3), 0, 0
    psq_st f2, 0(r3), 0, 0
    psq_st f2, 40(r3), 0, 0
    blr
}