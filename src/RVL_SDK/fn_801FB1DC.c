#include <revolution/DVD/dvd.h>
#include <revolution/OS/OSInterrupt.h>
#include <revolution/OS/OSThread.h>
#include <types.h>
#pragma force_active on
#pragma scheduling 7450

extern int lbl_805A091C;
extern int lbl_805A0904;
extern char PausingFlag_805A0908;
#define PausingFlag_805A0908 (*(s32*)&PausingFlag_805A0908)
extern DVDCommandBlock *executing_805A0990;
extern OSThreadQueue lbl_805A08D8;

extern void fn_801E1790(OSThreadQueue *);
extern void fn_801E187C(OSThreadQueue *);
extern void fn_801F9688(void);
extern BOOL fn_801FAD94(DVDCommandBlock *, DVDCommandCallback);
extern DVDCommandBlock *fn_801FB76C(void);
extern void fn_801FB318(s32, DVDCommandBlock *);

static inline void DVDPause(void) {
    BOOL enabled = OSDisableInterrupts();
    lbl_805A0904 = 1;
    if (executing_805A0990 == NULL) {
        PausingFlag_805A0908 = 1;
    }
    OSRestoreInterrupts(enabled);
}

static inline void DVDResume(void) {
    BOOL enabled = OSDisableInterrupts();
    lbl_805A0904 = 0;
    if (PausingFlag_805A0908 != 0) {
        PausingFlag_805A0908 = 0;
        fn_801F9688();
    }
    OSRestoreInterrupts(enabled);
}

static inline BOOL DVDCancelAllAsync(DVDCommandCallback callback) {
    BOOL enabled;
    DVDCommandBlock *p;
    BOOL retVal;

    enabled = OSDisableInterrupts();
    DVDPause();
    while ((p = fn_801FB76C()) != 0) {
        fn_801FAD94(p, NULL);
    }
    if (executing_805A0990) {
        retVal = fn_801FAD94(executing_805A0990, callback);
    } else {
        retVal = TRUE;
        if (callback) {
            lbl_805A091C = 1;
            fn_801E187C(&lbl_805A08D8);
        }
    }
    DVDResume();
    OSRestoreInterrupts(enabled);
    return retVal;
}

int fn_801FB1DC(void) {
    BOOL result;
    BOOL enabled;

    enabled = OSDisableInterrupts();
    lbl_805A091C = 0;
    result = DVDCancelAllAsync(fn_801FB318);
    if (result == FALSE) {
        OSRestoreInterrupts(enabled);
        return -1;
    }
    for (;;) {
        if (lbl_805A091C) {
            break;
        }
        fn_801E1790(&lbl_805A08D8);
    }
    OSRestoreInterrupts(enabled);
    return 0;
}
