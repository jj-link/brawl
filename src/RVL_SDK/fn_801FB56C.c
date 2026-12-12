#include <revolution/DVD/dvd.h>
#include <revolution/OS/OSInterrupt.h>
#include <types.h>
#pragma force_active on

#pragma optimization_level 2
#pragma scheduling 7450

extern s32 lbl_805A0948;
extern s32 lbl_805A0910;
extern s32 lbl_805A0904;
extern char PausingFlag_805A0908;
#define PausingFlag_805A0908 (*(s32 *)&PausingFlag_805A0908)
extern DVDCommandBlock *executing_805A0990;
extern DVDCommandCallback lbl_805A0980;

extern void fn_801FB560(s32, DVDCommandBlock *);
extern void fn_801FB6CC(void);
extern void fn_801DCF24(void);
extern void fn_801F9688(void);
extern BOOL fn_801FAD94(DVDCommandBlock *, DVDCommandCallback);
extern DVDCommandBlock *fn_801FB76C(void);

void fn_801FB56C(void)
{
    BOOL b, d, c, a;
    DVDCommandBlock *block;
    s32 clear;

    OSDisableInterrupts();
    lbl_805A0948 = 0;
    a = OSDisableInterrupts();
    fn_801FB6CC();

    if (lbl_805A0910 != 0) {
        lbl_805A0980 = fn_801FB560;
    } else {
        if (executing_805A0990 != 0) {
            executing_805A0990->callback = 0;
        }

        b = OSDisableInterrupts();
        c = OSDisableInterrupts();
        lbl_805A0904 = 1;
        if (executing_805A0990 == 0) {
            PausingFlag_805A0908 = 1;
        }
        OSRestoreInterrupts(c);

        while ((block = fn_801FB76C()) != 0) {
            fn_801FAD94(block, 0);
        }

        if (executing_805A0990 != 0) {
            fn_801FAD94(executing_805A0990, fn_801FB560);
        } else if (fn_801FB560 != 0) {
            lbl_805A0948 = 1;
        }

        d = OSDisableInterrupts();
        lbl_805A0904 = 0;
        if (PausingFlag_805A0908 != 0) {
            PausingFlag_805A0908 = 0;
            fn_801F9688();
        }
        OSRestoreInterrupts(d);
        OSRestoreInterrupts(b);
    }

    OSRestoreInterrupts(a);
    fn_801DCF24();

    do {
    } while (lbl_805A0948 != 1);
}
