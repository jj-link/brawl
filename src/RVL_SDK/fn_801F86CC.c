#include <types.h>
#include <revolution/DVD/dvd.h>
#include <revolution/DVD/dvderror.h>
#include <revolution/OS/OSInterrupt.h>
#pragma force_active on

typedef __typeof__(__DVDLayoutFormat) u32v;
extern u32v lbl_805A0900;
extern u32v lbl_805A0910;
extern int lbl_805A0914;
extern u32v lbl_805A0918;
extern DVDErrorInfo lbl_804E4580;
extern DVDCommandBlock* executing_805A0990;
extern DVDCommandBlock DummyCommandBlock_804E4260;
extern DVDCommandCallback lbl_805A0980;
extern void fn_801F9688(void);
extern void fn_801F7008(s32, s32);
extern void fn_801F71FC(void);
extern void fn_801FC1C0(u32, DVDErrorCallback);
extern void fn_801F99B0(DVDCommandBlock*);
extern void fn_801F69D8(u32, u32, u32);
extern void fn_801FDC88(void (*)(void));

static inline void StampIntType(u32 intType) {
    BOOL enabled = OSDisableInterrupts();

    if (lbl_805A0900 == 0) {
        lbl_804E4580.info[DVD_ERROR_CMD_MAX - 1].intType = intType;
    } else {
        lbl_804E4580.info[lbl_805A0900 - 1].intType = intType;
    }

    OSRestoreInterrupts(enabled);
}

static inline BOOL CheckCancel(void) {
    DVDCommandBlock* block;

    lbl_805A0918 = 0;
    if (lbl_805A0910 != 0) {
        block = executing_805A0990;
        lbl_805A0914 = 0;
        lbl_805A0910 = 0;
        executing_805A0990 = &DummyCommandBlock_804E4260;
        block->state = DVD_STATE_CANCELED;
        if (block->callback != NULL) {
            block->callback(-3, block);
        }
        if (lbl_805A0980 != NULL) {
            lbl_805A0980(0, block);
        }
        fn_801F9688();
        return 1;
    }
    return 0;
}

void fn_801F86CC(u32 arg0) {
    StampIntType(arg0);

    if (arg0 == 0x10) {
        fn_801FC1C0(0x01234568, fn_801F7008);
        return;
    }
    if (arg0 == 0x20) {
        fn_801FC1C0(0x01234569, fn_801F7008);
        return;
    }
    if (arg0 & 1) {
        if (CheckCancel() == 0) {
            executing_805A0990->state = 1;
            fn_801F99B0(executing_805A0990);
        }
        return;
    }
    fn_801F69D8(0x27, 0, 0);
    fn_801FDC88(fn_801F71FC);
}
