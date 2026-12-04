#include <types.h>
#pragma force_active on

extern "C" void fn_8018CC6C(u8* p, u32 arg1, u32 arg2) {
    u32 m = arg1 & arg2;
    p[0] = 0x61;
    u32 v = (u32)p[1] << 24;
    v |= (u32)p[2] << 16;
    arg1 = (u32)p[3] << 8;
    u32 b = arg1;
    v = v | b;
    v = v | p[4];
    u32 result = m | (v & ~arg2);
    p[4] = (u8)result;
    p[1] = (u8)(result >> 24);
    p[2] = (u8)(result >> 16);
    p[3] = (u8)(result >> 8);
}
