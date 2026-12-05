#include <revolution/GX/GXInit.h>
#include <revolution/GX/GXHardware.h>
#pragma force_active on

void __GXInitRevisionBits(void)
{
    GXData *p;
    u32 i;
    u32 reg, a, b;

    int n;
    p = __GXData;
    i = 0;
    for (n = 0; n < GX_MAX_VTXFMT; ++n, p = (GXData *)((char *)p + 4)) {
        p->vatA[0] |= 0x40000000;
        p->vatB[0] |= 0x80000000;
        WGPIPE.c = 8;
        WGPIPE.c = i++ | 0x80;
        WGPIPE.i = p->vatB[0];
    }

    WGPIPE.c = 0x10;
    reg = 0;
    b = GX_BITSET(reg, 31, 1, 1);
    a = GX_BITSET(reg, 26, 6, 0x3f);
    reg = GX_BITSET(reg, 28, 4, 0xf);
    WGPIPE.i = 0x1000;
    WGPIPE.i = a;
    WGPIPE.c = 0x10;
    WGPIPE.i = 0x1012;
    WGPIPE.i = b;
    GX_BP_SET_OPCODE(reg, 0x58);
    GX_BP_LOAD_REG(reg);
}
