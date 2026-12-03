#include <types.h>
#pragma force_active on
extern "C" void fn_8018CC6C(void*, u32, u32);
extern "C" void fn_80190798(void* a, int b, int c, u32 d, u32 e, u32 f, u32 g) {
    int p = *(int*)a;
    int off = (b / 2) * 0x30;
    char* addr = (char*)(p + off) + 0x8F + (b % 2) * 5;
    if (c <= 1) {
        u32 ab = ((f & 0xFF) << 19) | (d << 16);
        u32 st = (u32)(2 * b + 0xc0) << 24;
        u32 abc = ab | ((u32)(c & 1) << 18);
        u32 de = (g << 22) | (e << 20);
        u32 w = de | abc;
        w |= st;
        fn_8018CC6C(addr, w, 0xffff0000);
    } else {
        u32 w = ((f & 0xFF) << 19) | 0x30000 | ((u32)(c & 1) << 18) | ((u32)((c >> 1) & 3) << 20) | (g << 22) | ((u32)(2 * b + 0xc0) << 24);
        fn_8018CC6C(addr, w, 0xffff0000);
    }
}
