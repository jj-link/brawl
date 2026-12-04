#include <types.h>
#include <revolution/DVD/dvderror.h>
#include <revolution/OS/OSInterrupt.h>
#pragma force_active on

extern DVDErrorInfo lbl_804E4580;
extern int lbl_805A0900;
extern int lbl_805A0918;

extern void fn_801F69D8(int, int, int);
extern void fn_801F7BF4(void);
extern void fn_801FC1C0(u32, void (*)(void));
extern void fn_801FDC88(void (*)(void));
extern void fn_801F7008(void);
extern void fn_801F71FC(void);

#pragma optimization_level 1
void fn_801F9404(u32 arg0) {
    int en = OSDisableInterrupts();

    if (lbl_805A0900 == 0) {
        lbl_804E4580.info[DVD_ERROR_CMD_MAX - 1].intType = arg0;
    } else {
        int idx = lbl_805A0900;
        *(u32 *)((char *)&lbl_804E4580 + idx * 0x14 + 0x14) = arg0;
    }

    OSRestoreInterrupts(en);

    if (arg0 == 0x10) {
        fn_801FC1C0(0x01234568, fn_801F7008);
    } else if (arg0 == 0x20) {
        fn_801FC1C0(0x01234569, fn_801F7008);
    } else if (arg0 & 1) {
        lbl_805A0918 = 0;
        fn_801F7BF4();
    } else {
        fn_801F69D8(0x27, 0, 0);
        fn_801FDC88(fn_801F71FC);
    }
}
