#include <types.h>
#include <revolution/OS/OSCache.h>

#pragma force_active on

asm void ICInvalidateRange(register const void* buf, register u32 len)
{
    nofralloc
    cmplwi len, 0
    blelr
    clrlwi r5, buf, 27
    add len, len, r5
    addi len, len, 31
    srwi len, len, 5
    mtctr len
do_invalidate:
    icbi 0, buf
    addi buf, buf, 32
    bdnz do_invalidate
    sync
    isync
    blr
}

#pragma force_active reset