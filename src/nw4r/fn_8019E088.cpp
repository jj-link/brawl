#include <types.h>

#pragma force_active on

extern const f32 lbl_805A3310;

extern "C" void fn_8019E088(register char* p, u32 size) {
    u32 count = size >> 5;
    register f32 zero = lbl_805A3310;
    for (u32 i = count; i != 0; --i) {
        asm { psq_st zero, 0(p), 0, 0 }
        asm { psq_st zero, 8(p), 0, 0 }
        asm { psq_st zero, 16(p), 0, 0 }
        asm { psq_st zero, 24(p), 0, 0 }
        p += 32;
    }
}
