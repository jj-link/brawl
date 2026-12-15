#include <revolution/MTX/mtx.h>

#pragma force_active on

asm void fn_801EC184(const Mtx src, Mtx dst)
{
    nofralloc
    psq_l f0, 0(r3), 0, 0
    psq_st f0, 0(r4), 0, 0
    psq_l f1, 8(r3), 0, 0
    psq_st f1, 8(r4), 0, 0
    psq_l f2, 16(r3), 0, 0
    psq_st f2, 16(r4), 0, 0
    psq_l f3, 24(r3), 0, 0
    psq_st f3, 24(r4), 0, 0
    psq_l f4, 32(r3), 0, 0
    psq_st f4, 32(r4), 0, 0
    psq_l f5, 40(r3), 0, 0
    psq_st f5, 40(r4), 0, 0
    blr
}
