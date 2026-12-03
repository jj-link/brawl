#include <types.h>
#pragma force_active on

struct Blk { u32 a[6]; };

extern "C" void fn_27_196748(void* r3, s32 r4, s32 r5, s32 r6, void* r7) {
    u8* base = (u8*)r3;
    u8* item = base + r4 * 2;
    u8* src = (u8*)r7;

    if (r5 == (s8)item[0x64]) {
        return;
    }
    item[0x64] = (u8)r5;
    item[0x65] = (u8)r6;

    switch (r4) {
    case 0:
        *(f32*)(base + 0x10) = *(f32*)(src + 0x0);
        *(f32*)(base + 0x14) = *(f32*)(src + 0x4);
        *(f32*)(base + 0x18) = *(f32*)(src + 0x8);
        *(f32*)(base + 0x1C) = *(f32*)(src + 0xC);
        *(f32*)(base + 0x20) = *(f32*)(src + 0x10);
        break;
    case 1: {
        f32 tmp;
        *(u32*)(base + 0x24) = *(u32*)(src + 0x0);
        *(u32*)(base + 0x28) = *(u32*)(src + 0x4);
        tmp = *(f32*)(src + 0x8);
        *(f32*)(base + 0x2C) = tmp;
        *(f32*)(base + 0x30) = *(f32*)(src + 0xC);
        *(u32*)(base + 0x34) = *(u32*)(src + 0x10);
        *(f32*)(base + 0x38) = *(f32*)(src + 0x14);
        *(u32*)(base + 0x3C) = *(u32*)(src + 0x18);
        *(u32*)(base + 0x40) = *(u32*)(src + 0x1C);
        *(Blk*)(base + 0x44) = *(Blk*)(src + 0x20);
        *(u32*)(base + 0x5C) = 1;
        *(f32*)(base + 0x60) = tmp;
        break;
    }
    }
}
