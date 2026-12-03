#include <revolution/GX/GXInit.h>
#include <revolution/GX/GXTypes.h>
#include <revolution/GX/GXHardware.h>
#include <types.h>

#pragma force_active on

void fn_801F3F5C(int idx, u32 lo0, u32 hi0, u32 lo1, u32 hi1) {
    u32* p0;
    u32* p1;
    u32 v;
    u32 c;
    u32 o1;
    u32 o2;

    o1 = idx * 8;
    o2 = idx * 2 + 1;
    c = 0x61;
    p0 = (u32*)&__GXData->UNK_0x180[0x80];
    v = p0[idx * 2];
    v = __rlwimi(v, lo0, 0, 30, 31);
    v = __rlwimi(v, hi0, 2, 28, 29);
    p0[idx * 2] = v;
    WGPIPE.c = (u8)c;
    WGPIPE.i = p0[idx * 2];

    p1 = (u32*)&__GXData->UNK_0x180[0x80];
    p1 = p1 + o2;
    v = *p1;
    v = __rlwimi(v, lo1, 0, 30, 31);
    v = __rlwimi(v, hi1, 2, 28, 29);
    *p1 = v;
    WGPIPE.c = (u8)c;
    WGPIPE.i = *p1;

    __GXData->lastWriteWasXF = 0;
}
