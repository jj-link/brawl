#pragma force_active on
#include <types.h>

extern void *fn_8022EFF8(u32);
extern void fn_80242908(void *);

s32 fn_802449C4(s32 arg0, u32 arg1, const u8 *arg2, u8 arg3, u8 arg4)
{
    u8 *p = fn_8022EFF8(2);
    if (p == 0) {
        return 0;
    }

    *(u16 *)(p + 2) = 12;
    *(u16 *)(p + 4) = 0;
    p[8] = 3;
    p[9] = 4;
    p[10] = 9;
    p[11] = arg0;
    p[12] = arg0 >> 8;
    p[13] = arg1;
    p[14] = (u8)(arg1 >> 8);
    p[15] = arg2[2];
    p[16] = arg2[1];
    p[17] = arg2[0];
    p[18] = arg3;
    p[19] = arg4;
    fn_80242908(p);
    return 1;
}
