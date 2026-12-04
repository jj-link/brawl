#include <types.h>
#pragma force_active on

extern s32 lbl_805A0FA8;

static inline void update_count(void)
{
    s32 mask;
    s32 cnt;
    s32 i;

    mask = *(s32 *)(lbl_805A0FA8 + 0x308);
    cnt = -1;
    for (i = 0; i < 32; i++) {
        if ((1 << i) & mask) {
            cnt++;
        }
    }
    if (cnt == -1) {
        *(s8 *)(lbl_805A0FA8 + 0xe) = 0;
    } else {
        *(s8 *)(lbl_805A0FA8 + 0xe) = cnt;
    }
}

static inline void shift_entries(s32 *o1, s32 arg0, s32 arg1, s32 a4)
{
    s32 count;
    s32 a2;
    s32 o2;
    s32 o4;

    if (arg0 < arg1 - 1) {
        count = arg1 - arg0 - 1;
        a2 = arg0 * 2;
        o4 = 0;
        (*o1) = 0;
        o2 = 0;
        for (; (*o1) < count; (*o1)++) {
            *(s32 *)(lbl_805A0FA8 + a4 + o4 + 0x38) =
                *(s32 *)(lbl_805A0FA8 + a4 + o4 + 0x3c);
            *(u16 *)(lbl_805A0FA8 + a2 + o2 + 0xb8) =
                *(u16 *)(lbl_805A0FA8 + a2 + o2 + 0xba);
            *(s32 *)(lbl_805A0FA8 + a4 + o4 + 0x108) =
                *(s32 *)(lbl_805A0FA8 + a4 + o4 + 0x10c);
            *(s32 *)(lbl_805A0FA8 + a4 + o4 + 0x228) =
                *(s32 *)(lbl_805A0FA8 + a4 + o4 + 0x22c);
            *(u16 *)(lbl_805A0FA8 + a2 + o2 + 0x2a8) =
                *(u16 *)(lbl_805A0FA8 + a2 + o2 + 0x2aa);
            *(u8 *)(lbl_805A0FA8 + arg0 + (*o1) + 0x2e8) =
                *(u8 *)(lbl_805A0FA8 + arg0 + (*o1) + 0x2e9);
            o4 += 4;
            o2 += 2;
        }
    }
}

s32 fn_80341E20(s32 arg0, s32 arg1)
{
    s32 a4;
    s32 ret;
    s32 o1;

    if (lbl_805A0FA8 == 0) {
        return 0;
    }
    a4 = arg0 * 4;
    ret = *(s32 *)(lbl_805A0FA8 + a4 + 0x108);
    *(u32 *)(lbl_805A0FA8 + 0x308) &= ~(1 << *(u8 *)(lbl_805A0FA8 + arg0 + 0x2e8));

    update_count();

    shift_entries(&o1, arg0, arg1, a4);
    if (arg1 > 0) {
        s32 last = arg1 - 1;
        s32 f4 = last * 4;
        s32 f2 = last * 2;
        *(s32 *)(lbl_805A0FA8 + (f4 + 0x38)) = 0;
        *(u16 *)(lbl_805A0FA8 + (f2 + 0xb8)) = 0;
        *(s32 *)(lbl_805A0FA8 + (f4 + 0x108)) = 0;
        *(s32 *)(lbl_805A0FA8 + (f4 + 0x228)) = 0;
        *(u16 *)(lbl_805A0FA8 + (f2 + 0x2a8)) = 0;
        *(u8 *)(lbl_805A0FA8 + arg1 + 0x2e7) = 0;
    }
    return ret;
}
