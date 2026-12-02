#include <types.h>
#pragma force_active on

inline u8 bitCount(u8 b) {
    u8 n = 0;
    for (int bit = 0; bit < 4; bit++) {
        if (b & (1 << bit))
            n++;
    }
    return n;
}

extern "C" int fn_8004B608(void* obj, s32 idx) {
    u8* self = (u8*)obj;
    u32 entry;
    u32 base = *(u32*)(self + 0x24);
    entry = base + idx * 12;

    if (*(u16*)(entry + 0x348) == 0)
        return 0;

    *(s16*)(self + 0x38) = idx;
    u32 off = *(u32*)(entry + 0x340);
    u32 ptr = base + off;
    *(u16*)(self + 0x30) = 0;
    *(u32*)(self + 0x28) = ptr;
    s32 i = 0;
    s32 count = *(u16*)(entry + 0x348);

    while (i < 0) {
        u32 p = *(u32*)(self + 0x28);
        u8 b = *(s8*)p;
        u32 size = bitCount(b) * 4 + 1; size += (b >> 2) & 0x1C;
        u32 end = *(u32*)(self + 0x2C);
        s32 ok;

        if (p + size > end) {
            ok = 0;
        } else {
            ok = 1;
            *(u32*)(self + 0x28) = *(u32*)(self + 0x28) + size;
        }

        if (ok == 0)
            break;
        if (count <= i)
            break;

        i++;
        *(u16*)(self + 0x30) = *(u16*)(self + 0x30) + 1;
    }

    *(u32*)(self + 0) = 1;
    *(u32*)(self + 0x3C) = 0;
    *(u32*)(self + 0x40) = 0;
    *(u8*)(self + 0x48) = 0x80;
    return 1;
}
