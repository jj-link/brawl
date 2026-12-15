#include <types.h>
#include <revolution/MTX/mtx.h>

#pragma force_active on

asm void fn_801EC868(const Mtx in, Mtx out, f32 x, f32 y, f32 z)
{
    nofralloc
    psq_l f4, 0(r3), 0, 0
    frsp f1, f1
    psq_l f5, 8(r3), 0, 0
    frsp f2, f2
    psq_l f7, 24(r3), 0, 0
    frsp f3, f3
    psq_l f8, 40(r3), 0, 0
    psq_st f4, 0(r4), 0, 0
    ps_sum1 f5, f1, f5, f5
    psq_l f6, 16(r3), 0, 0
    psq_st f5, 8(r4), 0, 0
    ps_sum1 f7, f2, f7, f7
    psq_l f9, 32(r3), 0, 0
    psq_st f6, 16(r4), 0, 0
    ps_sum1 f8, f3, f8, f8
    psq_st f7, 24(r4), 0, 0
    psq_st f9, 32(r4), 0, 0
    psq_st f8, 40(r4), 0, 0
    blr
}
