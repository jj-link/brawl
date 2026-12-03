#include <types.h>
#include <revolution/OS/OSInterrupt.h>
#include <revolution/OS/OSHardware.h>
#pragma force_active on

extern void fn_801D8690(const char *, int, const char *, ...);
extern void fn_801E2980(void);
extern void fn_801E2984(void);
extern void fn_801EA064(void);
extern int fn_80212C08(int, int, void *, int, void *, int, int (*)(int), int);

extern char lbl_80474B30[];
extern char lbl_80474BAC[];
extern char lbl_804DDF60[];
extern unsigned int lbl_804DDF80[8];
extern int lbl_805A0708;
extern int lbl_805A0714;
extern int lbl_805A0718;
extern void (*lbl_805A0720)(int);
extern void (*lbl_805A0724)(int);

static int fn_ResetSwitch(void)
{
    int r;
    if ((PI_HW_REGS[PI_INTSR] & PI_INTSR_RSWST) == 0)
        r = 1;
    else
        *(u8 *)&r = 0, r = 0;
    return r;
}

int fn_801E2988(int arg)
{
    BOOL enabled;
    void (*callback)(int);

    if (arg != 0)
        fn_801D8690(lbl_80474B30, 0x2f1, lbl_80474BAC);

    lbl_805A0718 = 0;

    if (lbl_804DDF80[0] == 0x20000) {
        if (fn_ResetSwitch()) {
            enabled = OSDisableInterrupts();
            callback = lbl_805A0724;
            lbl_805A0708 = 1;
            lbl_805A0724 = (void (*)(int))fn_801E2980;
            callback(enabled);
            OSRestoreInterrupts(enabled);
            fn_801EA064();
        }

        enabled = OSDisableInterrupts();
        if (fn_80212C08(lbl_805A0714, 0x1000, lbl_804DDF60, 0x20,
                        lbl_804DDF80, 0x20, fn_801E2988, 0) == 0)
            lbl_805A0718 = 1;
        else
            *(unsigned int *)&lbl_805A0718 = 0;
        OSRestoreInterrupts(enabled);
    }

    if (lbl_804DDF80[0] == 0x800) {
        enabled = OSDisableInterrupts();
        callback = lbl_805A0720;
        lbl_805A0720 = (void (*)(int))fn_801E2984;
        callback(enabled);
        OSRestoreInterrupts(enabled);
    }

    return 0;
}
