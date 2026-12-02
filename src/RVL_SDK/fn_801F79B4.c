#include <types.h>
#include <revolution/DVD/dvd.h>
#include <revolution/DVD/dvderror.h>
#include <revolution/OS/OSAlarm.h>
#include <revolution/OS/OSInterrupt.h>

typedef __typeof__(__DVDLayoutFormat) u32v;
extern DVDErrorInfo lbl_804E4580;
extern u32v lbl_805A0900;
extern u32v lbl_805A0910;
extern u32v lbl_805A0914;
extern u32v lbl_805A0918;
extern BOOL lbl_805A0928, lbl_805A092C;
extern u32 lbl_805A0970, lbl_805A0974;
extern DVDCommandCallback lbl_805A0980;
extern u32v lbl_805A0984;
extern DVDCommandBlock *executing_805A0990;
extern DVDCommandBlock DummyCommandBlock_804E4260;
extern OSAlarm lbl_804E42C0;
extern void fn_801F7008(void);
extern void fn_801F6FF4(void);
extern void fn_801FC1C0(u32, void (*)(void));
extern void fn_801F9664(OSAlarm *, OSContext *);
extern void fn_801F9688(void);
#include <revolution/OS/OSTime.h>
#pragma force_active on

static inline BOOL CheckCancel(void) {
    DVDCommandBlock *block;
    if (lbl_805A0910) {
        block = executing_805A0990;
        lbl_805A0914 = 2;
        lbl_805A0910 = FALSE;
        executing_805A0990 = &DummyCommandBlock_804E4260;
        block->state = 10;
        if (block->callback != NULL)
            block->callback(-3, block);
        if (lbl_805A0980 != NULL)
            lbl_805A0980(0, block);
        fn_801F9688();
        return TRUE;
    }
    return FALSE;
}

static inline void stateMotorStopped(void) {
    lbl_805A0970 = 1;
    if (lbl_805A0928 || lbl_805A092C)
        return;
    lbl_805A0928 = TRUE;
    OSCreateAlarm(&lbl_804E42C0);
    OSSetPeriodicAlarm(&lbl_804E42C0, OSGetTick(),
        OS_MSEC_TO_TICKS(100), fn_801F9664);
}

void fn_801F79B4(u32 arg0) {
    BOOL enabled = OSDisableInterrupts();
    if (lbl_805A0900 == 0)
        lbl_804E4580.info[5 - 1].intType = arg0;
    else
        lbl_804E4580.info[lbl_805A0900 - 1].intType = arg0;
    OSRestoreInterrupts(enabled);

    if (arg0 == 0x10) {
        fn_801FC1C0(0x01234568, fn_801F7008);
        return;
    }
    if (arg0 == 0x20) {
        fn_801FC1C0(0x01234569, fn_801F7008);
        return;
    }
    if (arg0 & 2) {
        fn_801FC1C0(0x01234567, fn_801F6FF4);
        return;
    }
    lbl_805A0918 = FALSE;
    if (lbl_805A0984 == 4 || lbl_805A0984 == 5 || lbl_805A0984 == 13 ||
        lbl_805A0984 == 33 || lbl_805A0984 == 34 || lbl_805A0984 == 41 ||
        lbl_805A0984 == 42 || lbl_805A0984 == 15 || lbl_805A0984 == 37)
        lbl_805A0974 = 1;
    if (CheckCancel())
        return;
    executing_805A0990->state = 11;
    stateMotorStopped();
}
