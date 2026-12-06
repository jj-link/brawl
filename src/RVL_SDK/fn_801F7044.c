#include <types.h>
#include <revolution/DVD/dvd.h>
#pragma force_active on


typedef __typeof__(__DVDLayoutFormat) u32v;
extern u32v lbl_805A0918;
static void incr(s32* p) { (*p)++; }
extern u32 lbl_805A0978;
extern u32 lbl_805A0994;
extern DVDCommandBlock* executing_805A0990;
extern void fn_801F8F84(void);

s32 fn_801F7044(u32 arg0)
{
    u32 temp_r3;
    u32 temp_r4;

    if (arg0 == 0x20400U) {
        lbl_805A0978 = arg0;
        return 1;
    }

    temp_r4 = arg0 & 0xFFFFFFU;
    if (temp_r4 == 0x62800U ||
        temp_r4 == 0x23A00U ||
        (temp_r3 = temp_r4 - 0x50000U, temp_r3 == 0x3000U) ||
        temp_r4 == 0xB5A01U) {
        return 0;
    }

    if (temp_r3 == 0x2000U &&
        (executing_805A0990->command == 0x25U ||
         lbl_805A0994 == (u32)fn_801F8F84)) {
        return 0;
    }

    lbl_805A0918++;
    if ((s32)lbl_805A0918 == 2) {
        if (temp_r4 == lbl_805A0978) {
            lbl_805A0978 = temp_r4;
            return 1;
        }
        lbl_805A0978 = temp_r4;
        return 2;
    }

    lbl_805A0978 = temp_r4;
    if (temp_r4 == 0x31100U || executing_805A0990->command == 5U) {
        return 2;
    }
    return 3;
}
