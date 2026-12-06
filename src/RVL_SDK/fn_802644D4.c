#include <types.h>
#pragma force_active on

extern int fn_8026481C(void *, u16, u8 *);
extern int fn_80264F68(void *, u16, u8 *);

static inline u16 read16(u8 *p, u16 bo)
{
    u16 raw = p[0] | (p[1] << 8);
    u16 swapped = (((u32)raw >> 8) & 0xff) |
                  (((u32)raw << 8) & 0xff00);

    if (bo == 0x4949)
        swapped = (u16)raw;

    return swapped;
}

static inline u32 read32(u8 *p, u16 bo)
{
    u32 raw = p[0] | (p[1] << 8) | (p[2] << 16) |
              ((u32)p[3] << 24);
    u32 result;

    if (bo == 0x4949) {
        result = raw;
    } else {
        result = (raw >> 24) | ((raw >> 8) & 0xff00);
        result = (result & ~0xff0000) | ((raw << 8) & 0xff0000);
        result = (result & ~0xff000000) | (raw << 24);
    }

    return result;
}

s32 fn_802644D4(u8 *data, u32 size, u8 *obj)
{
    u8 *last;
    u8 *cursor;
    u16 j;
    u16 bo;
    u16 n;
    u16 rem;
    u16 k;
    u32 off;
    u8 *base = data;

    *(u8 **)(obj + 0x674) = data;
    *(u8 **)(obj + 0x678) = data + size;
    *(u32 *)(obj + 0x638) = 0;

    if (size < 8)
        return -0xA1;

    bo = base[0] | (base[1] << 8);
    if (bo != 0x4D4D && bo != 0x4949)
        return -0xA1;
    if (read16(base + 2, bo) != 0x2A)
        return -0xA1;

    off = read32(base + 4, bo);
    if (size < off)
        return -0xA1;

    data = base + off;
    rem = (u16)(size - (u16)off);
    if (rem < 2)
        return -0xA1;

    off = read16(data, bo);
    rem -= 2;
    data += 2;
    if ((s32)rem < (s32)((u16)off * 12))
        return -0xA1;

    for (j = 0; j < (u16)off; j++) {
        fn_8026481C(obj, bo, data);
        data += 12;
    }

    if (rem < 4)
        return -0xA1;

    off = read32(data, bo);
    if (off == 0)
        return 0;
    if (size < off)
        return -0xA1;

    data = base + off;
    rem = (u16)(size - (u16)off);
    if (rem < 2)
        return -0xA1;

    n = read16(data, bo);
    rem -= 2;
    data += 2;
    if ((s32)rem < (s32)(n * 12))
        return -0xA1;

    for (k = 0; k < n; k++) {
        fn_80264F68(obj, bo, data);
        data += 12;
    }

    off = *(u32 *)(obj + 0x638);
    if (size < off)
        return -0xA1;

    last = base + off;
    rem = (u16)(size - (u16)off);
    if (rem < 2)
        return -0xA1;

    size = read16(last, bo);
    rem -= 2;
    last += 2;
    if ((s32)rem < (s32)((u16)size * 12))
        return -0xA1;

    for (k = 0; k < (u16)size; k++) {
        fn_8026481C(obj, bo, last);
        last += 12;
    }

    return 0;
}
