#include <types.h>
#include <revolution/MTX/mtx.h>

#pragma force_active on

asm void fn_801EC8DC(const Mtx src, Mtx dst, f32 xScale, f32 yScale, f32 zScale)
{
    nofralloc
    frsp f1, f1
    psq_l f4, 0(r3), 0, 0
    frsp f2, f2
    psq_l f5, 8(r3), 0, 0
    frsp f3, f3
    ps_muls0 f4, f4, f1
    psq_l f6, 16(r3), 0, 0
    ps_muls0 f5, f5, f1
    psq_l f7, 24(r3), 0, 0
    ps_muls0 f6, f6, f2
    psq_l f8, 32(r3), 0, 0
    psq_st f4, 0(r4), 0, 0
    ps_muls0 f7, f7, f2
    psq_l f2, 40(r3), 0, 0
    psq_st f5, 8(r4), 0, 0
    ps_muls0 f8, f8, f3
    psq_st f6, 16(r4), 0, 0
    ps_muls0 f2, f2, f3
    psq_st f7, 24(r4), 0, 0
    psq_st f8, 32(r4), 0, 0
    psq_st f2, 40(r4), 0, 0
    blr
}
