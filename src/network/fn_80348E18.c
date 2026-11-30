#include <types.h>
#pragma force_active on

extern int lbl_805A0FA8;

extern s32 fn_80342BA8(int);
extern s32 fn_80346B10(int, int);
extern void fn_80348ACC(int);
extern s32 fn_80349C88(void);
extern s32 fn_80349F28(int);

s32 fn_80348E18(void) {
    s32 temp;
    s32 r;
    u8* p;

    *(u8*)(lbl_805A0FA8 + 0x1A) = 0;
    *(s32*)(lbl_805A0FA8 + 0x34) = 0;
    p = (u8*)lbl_805A0FA8;
    ((u8*)lbl_805A0FA8)[0x1BC] = 0;
    if (*(s32*)(lbl_805A0FA8 + 0x220) != 0) {
        if (*(u8*)(lbl_805A0FA8 + 0x16) == 0) {
            *(s32*)(lbl_805A0FA8 + 0x1B4) = 2;
            temp = fn_80342BA8(0);
            if (fn_80349F28(temp) != 0) {
                return temp;
            }
        } else if (*(const u8*)(lbl_805A0FA8 + 0x16) == 1) {
            *(s32*)(lbl_805A0FA8 + 0x1B4) = 3;
            temp = fn_80346B10(*(s32*)(lbl_805A0FA8 + 0x220), 0);
            if (*(u8*)(lbl_805A0FA8 + 0x16) == 0) {
                r = fn_80349F28(temp);
            } else {
                r = fn_80349C88();
            }
            if (r != 0) {
                return temp;
            }
        }
    } else {
        fn_80348ACC(1);
    }
    return 0;
}