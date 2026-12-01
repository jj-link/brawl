#include <types.h>
#include <revolution/OS/OSMutex.h>
#include <string.h>
#pragma force_active on
#pragma opt_propagation off
#pragma opt_lifetimes off

extern void fn_8038EB7C(void);
extern s32 fn_8038E9E8(char *, s32, s32);
extern char lbl_80491298[];
extern OSMutex lbl_80536580;
extern struct {
    s32 unk0;
    s32 index;
    u8 rest[0x38];
} lbl_805365A0;
extern u8 *lbl_805A113C;

s32 fn_8038E3F0(u8 *arg0)
{
    union {
        s32 value;
        u8 *pointer;
    } status;
    u8 *base;
    u8 *entry;
    s32 index;

    status.value = 0;
    if (arg0 == (u8 *)status.value) {
        return -3;
    }

    fn_8038EB7C();
    status.value = fn_8038E9E8(lbl_80491298, 0, 3);

    if (status.value == 0) {
        base = lbl_805A113C;
        index = lbl_805365A0.index;
        if (index < 0 || index >= 3) {
            status.value = -7;
        } else {
            entry = base + index * 0x91C;
            if (entry[8] & 1) {
                arg0[0] = 2;
                memcpy(arg0 + 2, entry + 0x7C8, 4);
            } else {
                arg0[0] = 1;
                memcpy(arg0 + 2, entry + 0x7C8, 0x15C);
            }
            arg0[1] = base[6];
        }
    }

    OSUnlockMutex(&lbl_80536580);
    return status.value;
}
