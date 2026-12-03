#include <types.h>
#include <revolution/DVD/dvd.h>
#include <revolution/OS/OSAlarm.h>
#pragma force_active on

typedef __typeof__(__DVDLayoutFormat) u32v;

extern unsigned int lbl_805A0970;
extern u32v lbl_805A0984;
extern int lbl_805A0914, lbl_805A0934;
extern u32v lbl_805A0928, lbl_805A092C;
extern OSAlarm lbl_804E42C0;
extern DVDCommandBlock* executing_805A0990;
extern u32v lbl_805A0938;
extern unsigned int fn_801FE74C(void);
extern void fn_801FEA4C(void);
extern void fn_801FEA54(int);
extern void fn_801F8B8C(void);

static inline void helper(void) {
    lbl_805A092C = 0;
    if (lbl_805A0984 == 3) {
        lbl_805A0934 = 1;
    }
    if (lbl_805A0970 == 2) {
        if (executing_805A0990 != 0) {
            executing_805A0990->state = 12;
        }
    } else {
        fn_801FEA4C();
        if (executing_805A0990 != 0) {
            executing_805A0990->state = 3;
            fn_801F8B8C();
            return;
        }
        lbl_805A0914 = 7;
    }
}

void fn_801F94DC(void) {
    lbl_805A0938 = 0;
    if (lbl_805A092C != 0) {
        if (!(fn_801FE74C() & 1)) {
            OSCancelAlarm(&lbl_804E42C0);
            lbl_805A092C = 0;
            helper();
        }
    } else if (fn_801FE74C() & 1) {
        lbl_805A0928 = 0;
        lbl_805A092C = 1;
        if (lbl_805A0970 == 2) {
            executing_805A0990->state = 12;
        } else {
            executing_805A0990->state = 5;
        }
    } else if (fn_801FE74C() & 4) {
        OSCancelAlarm(&lbl_804E42C0);
        lbl_805A0928 = 0;
        fn_801FEA54(0);
        helper();
    }
}
