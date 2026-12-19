#include <revolution/DVD/dvd.h>
#include <revolution/OS/OSInterrupt.h>
#include <types.h>

#pragma force_active on

extern DVDCommandBlock* executing_805A0990;
extern s32 lbl_805A0904;
extern char PausingFlag_805A0908;
#define PausingFlag_805A0908 (*(s32 *)&PausingFlag_805A0908)
extern s32 lbl_805A0910;
extern DVDCommandCallback lbl_805A0980;

void fn_801FB6CC(void);
void fn_801F9688(void);
BOOL fn_801FAD94(DVDCommandBlock* block, DVDCommandCallback callback);
DVDCommandBlock* fn_801FB76C(void);

void fn_801FB444(DVDCommandCallback arg0) {
    BOOL temp_r30;
    BOOL temp_r29;
    BOOL temp_r31;
    DVDCommandBlock* blk;

    temp_r29 = OSDisableInterrupts();
    fn_801FB6CC();
    if (lbl_805A0910 != 0) {
        lbl_805A0980 = arg0;
    } else {
        if (executing_805A0990 != NULL) {
            executing_805A0990->callback = NULL;
        }
        temp_r30 = OSDisableInterrupts();
        temp_r31 = OSDisableInterrupts();
        lbl_805A0904 = 1;
        if (executing_805A0990 == NULL) {
            PausingFlag_805A0908 = 1;
        }
        OSRestoreInterrupts(temp_r31);
        while ((blk = fn_801FB76C()) != NULL) {
            fn_801FAD94(blk, NULL);
        }
        if (executing_805A0990 != NULL) {
            fn_801FAD94(executing_805A0990, arg0);
        } else if (arg0 != NULL) {
            arg0(0, 0);
        }
        temp_r31 = OSDisableInterrupts();
        lbl_805A0904 = 0;
        if (PausingFlag_805A0908 != 0) {
            PausingFlag_805A0908 = 0;
            fn_801F9688();
        }
        OSRestoreInterrupts(temp_r31);
        OSRestoreInterrupts(temp_r30);
    }
    OSRestoreInterrupts(temp_r29);
}
