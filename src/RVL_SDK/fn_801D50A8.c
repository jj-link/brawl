#include <revolution/BASE/PPCArch.h>

#pragma force_active on

__attribute__((weak)) void PPCHalt(void);

asm void PPCHalt(void) {
    nofralloc
    sync
loop:
    nop
    li r3, 0
    nop
    b loop
}
