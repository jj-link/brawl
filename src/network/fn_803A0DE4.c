#include <types.h>
#include <string.h>
#include <revolution/OS/OSInterrupt.h>
#include <revolution/OS/OSMutex.h>
#pragma force_active on

typedef struct MutexGlobals {
    OSMutex mutexA;
    OSMutex mutexB;
    u8 pad[0x10];
    u8 bufA[0x20];
    u8 bufB[0x20];
    u8 unused[0x100];
} MutexGlobals;

extern MutexGlobals lbl_805373C0;
extern s32 lbl_805A1198;
extern s32 lbl_805A11A0;
extern s32 fn_801DEDC4(OSMutex *);
extern s32 fn_803A0FA0(s32);

#pragma opt_propagation off
s32 fn_803A0DE4(void) {
    MutexGlobals *g = &lbl_805373C0;
    s32 temp_r30;
    s32 var_r30;
    int offset = 1;

    if (!(lbl_805A1198 & 1)) {
        temp_r30 = OSDisableInterrupts();
        if (!(lbl_805A1198 & 1)) {
            OSInitMutex((OSMutex *)((u8 *)g + offset - 1));
            OSInitMutex(&g->mutexB);
            memset(g->bufA, 0, 0x20);
            memset(g->bufB, 0, 0x20);
            lbl_805A1198 |= 1;
        }
        OSRestoreInterrupts(temp_r30);
    }
    if (fn_801DEDC4(&g->mutexB) == 0) {
        return -0x16;
    }
    var_r30 = fn_803A0FA0(0);
    if (var_r30 >= 0) {
        var_r30 = 0;
        lbl_805A11A0 += 1;
    }
    OSUnlockMutex(&g->mutexB);
    return var_r30;
}
