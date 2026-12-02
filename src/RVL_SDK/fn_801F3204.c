#include <types.h>
#include <revolution/GX/GXInit.h>
#include <revolution/GX/GXHardware.h>
#pragma force_active on

void fn_801F3204(u32 arg0, u32 arg1) {
    u32 v;
    u32 n108;
    u32 n128;
    u32 v2;
    u32 low;
    u32 high;
    u8 *b;
    u8 *a;
    u8 *gx;
    u32 o0;
    u32 o1;

    gx = (u8 *)__GXData;
    o1 = __rlwinm(arg1, 2, 0, 29);
    o0 = arg0 << 2;
    a = gx + o0;
    b = gx + o1;

    v = *(u32 *)(a + 0x564);
    n108 = *(u32 *)(b + 0x108);
    low = v & 0x3FF;
    high = (v >> 10) & 0x3FF;
    n108 = __rlwimi(n108, low, 0, 16, 31);
    *(u32 *)(b + 0x108) = n108;
    n128 = *(u32 *)(b + 0x128);
    n128 = __rlwimi(n128, high, 0, 16, 31);
    *(u32 *)(b + 0x128) = n128;

    v2 = *(u32 *)(a + 0x584);
    n108 = __rlwimi(n108, __cntlzw((v2 & 3) - 1), 11, 15, 15);
    n128 = __rlwimi(n128, __cntlzw(((v2 >> 2) & 3) - 1), 11, 15, 15);
    *(u32 *)(b + 0x108) = n108;
    *(u32 *)(b + 0x128) = n128;

    WGPIPE.c = 0x61;
    WGPIPE.i = *(u32 *)(b + 0x108);
    WGPIPE.c = 0x61;
    WGPIPE.i = *(u32 *)(b + 0x128);
    *(u16 *)(gx + 2) = 0;
}
