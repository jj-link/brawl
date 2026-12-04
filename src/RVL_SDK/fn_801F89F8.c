#include <types.h>
#include <revolution/DVD/dvd.h>
#include <revolution/DVD/dvderror.h>
#include <revolution/OS/OSInterrupt.h>
#pragma force_active on

typedef __typeof__(__DVDLayoutFormat) u32v;
extern u32v lbl_805A0900;
extern u32 lbl_805A0918;
extern u32v lbl_805A093C;
extern void *lbl_805A0988;
extern void (*lbl_805A0994)(void);
extern DVDErrorInfo lbl_804E4580;
extern u32 lbl_804E4240[];
extern char lbl_804767F0[];
extern char lbl_8059EAE4;
extern void fn_801F7008(void);
extern void fn_801F6BE4(void);
extern void fn_801F6D5C(void);
extern void fn_801F71FC(void);
extern void fn_801FC1C0(u32, void (*)(void));
extern void fn_801D8690(const char *, int, const char *, ...);
extern void fn_801FEA54(int);
extern void fn_801F69D8(u32, u32, u32);
extern void fn_801FE420(u32, u32, u32, void (*)(void));
extern void fn_801FDC88(void (*)(void));

void fn_801F89F8(u32 arg0) {
    BOOL enabled = OSDisableInterrupts();
    if (lbl_805A0900 == 0) {
        lbl_804E4580.info[4].intType = arg0;
    } else {
        *(u32 *)(((u8 *)&lbl_804E4580 + 0x28) +
                 (lbl_805A0900 - 1) * 0x14) = arg0;
    }
    OSRestoreInterrupts(enabled);
    if (arg0 == 0x10) {
        fn_801FC1C0(0x01234568, fn_801F7008);
        return;
    }
    if (arg0 == 0x20) {
        fn_801FC1C0(0x01234569, fn_801F7008);
        return;
    }
    if (arg0 & 1) {
        lbl_805A0918 = 0;
        lbl_805A0994 = fn_801F6BE4;
        if (*(u32 *)((u8 *)lbl_805A0988 + 0x3c) < lbl_804E4240[2]) {
            fn_801D8690(&lbl_8059EAE4, 0x43b, lbl_804767F0);
        }
        fn_801FEA54(0);
        fn_801F69D8(1, lbl_804E4240[1] >> lbl_805A093C,
                    ((lbl_804E4240[2] << (~lbl_805A093C & 2)) + 0x1f) & ~0x1f);
        fn_801FE420(*(u32 *)((u8 *)lbl_805A0988 + 0x38),
                    ((lbl_804E4240[2] << (~lbl_805A093C & 2)) + 0x1f) & ~0x1f,
                    lbl_804E4240[1] >> lbl_805A093C,
                    fn_801F6D5C);
        return;
    }
    fn_801F69D8(0x27, 0, 0);
    fn_801FDC88(fn_801F71FC);
}