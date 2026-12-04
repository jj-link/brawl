#include <types.h>
#include <revolution/DVD/dvd.h>
#include <revolution/OS/OSAlarm.h>
#include <revolution/OS/OSTime.h>
#pragma force_active on

extern int fn_801FB80C(void);
extern DVDCommandBlock* fn_801FB76C(void);
extern void fn_801F8B8C(void);
extern void fn_801F99B0(DVDCommandBlock*);
extern void fn_801F6FF4(void);
extern void fn_801FC1C0(int, void (*)(void));
extern void fn_801F9664(OSAlarm*, OSContext*);

extern DVDCommandBlock DummyCommandBlock_804E4260;
extern DVDCommandBlock* executing_805A0990;
extern OSAlarm lbl_804E42C0;
extern int lbl_805A0904;
extern int PausingFlag_805A0908;
extern int FatalErrorFlag_805A090C;
typedef __typeof__(__DVDLayoutFormat) u32v;

extern u32v lbl_805A0914;
extern int lbl_805A0928;
extern int lbl_805A092C;
extern int lbl_805A0930;
extern int lbl_805A0970;
extern int lbl_805A097C;
extern u32v lbl_805A0984;

void fn_801F9688(void) {
    DVDCommandBlock* block;

    if (!fn_801FB80C()) {
        executing_805A0990 = 0;
        return;
    }

    if (lbl_805A0904) {
        PausingFlag_805A0908 = 1;
        executing_805A0990 = 0;
        return;
    }

    executing_805A0990 = fn_801FB76C();

    if (FatalErrorFlag_805A090C) {
        executing_805A0990->state = -1;
        block = executing_805A0990;
        executing_805A0990 = &DummyCommandBlock_804E4260;

        if (block->callback) {
            block->callback(-1, block);
        }

        fn_801F9688();
        return;
    }

    lbl_805A0984 = executing_805A0990->command;
    if (lbl_805A0984 == 0x20 || lbl_805A0984 == 0xE || lbl_805A0984 == 0x23) {
        lbl_805A0914 = 0;
    }

    if (lbl_805A0914) {
        switch (lbl_805A0914) {
        case 2:
            executing_805A0990->state = 11;
            lbl_805A0970 = 1;
            if (!lbl_805A0928 && !lbl_805A092C) {
                lbl_805A0928 = 1;
                OSCreateAlarm(&lbl_804E42C0);
                OSSetPeriodicAlarm(&lbl_804E42C0, OSGetTick(),
                                   OS_MSEC_TO_TICKS(100), fn_801F9664);
            }
            break;

        case 3:
            executing_805A0990->state = 4;
            lbl_805A0970 = 1;
            if (!lbl_805A0928 && !lbl_805A092C) {
                lbl_805A0928 = 1;
                OSCreateAlarm(&lbl_804E42C0);
                OSSetPeriodicAlarm(&lbl_804E42C0, OSGetTick(),
                                   OS_MSEC_TO_TICKS(100), fn_801F9664);
            }
            break;

        case 4:
            executing_805A0990->state = 5;
            lbl_805A0970 = 1;
            if (!lbl_805A0928 && !lbl_805A092C) {
                lbl_805A0928 = 1;
                OSCreateAlarm(&lbl_804E42C0);
                OSSetPeriodicAlarm(&lbl_804E42C0, OSGetTick(),
                                   OS_MSEC_TO_TICKS(100), fn_801F9664);
            }
            break;

        case 1:
        case 6:
        case 7:
            executing_805A0990->state = 3;
            fn_801F8B8C();
            break;

        case 5:
            fn_801FC1C0(lbl_805A097C, fn_801F6FF4);
            break;
        }

        lbl_805A0914 = 0;
        return;
    }

    switch (lbl_805A0970) {
    case 2:
        if (lbl_805A0930) {
            executing_805A0990->state = 12;
        } else {
            executing_805A0990->state = 3;
            fn_801F8B8C();
        }
        break;

    case 0:
        executing_805A0990->state = 1;
        fn_801F99B0(executing_805A0990);
        break;

    case 1:
    default:
        fn_801F8B8C();
        break;
    }
}
