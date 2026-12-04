#include <types.h>
#include <string.h>
#include <revolution/OS/OSMutex.h>
#pragma force_active on
#pragma opt_propagation off
#pragma opt_lifetimes off

extern void fn_8038EB7C(void);
extern s32 fn_8038E9E8(void*, s32, s32);
extern u8 lbl_804912B0[];
extern OSMutex lbl_80536580;
extern s32 lbl_805365A0[];
extern s32 lbl_805A113C;

s32 fn_8038E4E8(s32 arg0) {
    s32 result;
    s32 base;
    s32 count;

    result = 0;
    if ((u32)arg0 == (u32)result) {
        return -3;
    }
    fn_8038EB7C();
    result = fn_8038E9E8(lbl_804912B0, 0, 3);
    if (result == 0) {
        base = lbl_805A113C;
        count = lbl_805365A0[1];
        if (count < 0 || count >= 3) {
            result = -7;
        } else {
            memcpy((void*)(arg0 + 0x1C), (void*)(base + count * 0x91C + 0x20), 0xC);
            if (((u8*)(base + (u32)count * 0x91C))[8] & 6) {
                *(s32*)arg0 = 1;
                memcpy((void*)(arg0 + 8), (void*)(base + (u32)count * 0x91C + 0xC), 0x14);
            } else {
                *(s32*)arg0 = 0;
                memcpy((void*)(arg0 + 8), (void*)(base + (u32)count * 0x91C + 0xC), 0x14);
            }
            if (((u8*)(base + (int)count * 0x91C))[8] & 0x10) {
                *(s32*)(arg0 + 4) = 1;
                memcpy((void*)(arg0 + 0x28), (void*)(base + (int)count * 0x91C + 0x2C), 0x79C);
            } else {
                *(s32*)(arg0 + 4) = 0;
                memset((void*)(arg0 + 0x28), 0, 0x79C);
            }
        }
    }
    OSUnlockMutex(&lbl_80536580);
    return result;
}
