#include <types.h>

#pragma force_active on

extern const f32 lbl_805A3310;

extern "C" void fn_8019E150(register char* p, u32 size) {
    u32 count = size >> 4;
    register f32 zero = lbl_805A3310;
    for (u32 i = count; i != 0; --i) {
        asm { psq_st zero, 0(p), 0, 0 }
        asm { psq_st zero, 8(p), 0, 0 }
        p += 16;
    }
}
