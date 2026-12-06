#include <revolution/OS/OSInterrupt.h>
#include <revolution/OS/OSMutex.h>
#include <types.h>

#include <string.h>
#pragma force_active on

extern s32 fn_803A112C(void);
extern s32 lbl_805A1198;
extern s32 lbl_805A11A0;

typedef struct NetGlobals {
    OSMutex mutex;
    OSMutex mutex2;
    u8 pad2[0x10];
    u8 area1[0x20];
    u8 area2[0x20];
} NetGlobals;

extern NetGlobals lbl_805373C0[1];

#pragma opt_propagation off
s32 fn_803A0EC4(void) {
    NetGlobals* base;
    s32 enabled;
    s32 result;
    int offset = 1;

    base = &lbl_805373C0[0];
    if (!(lbl_805A1198 & 1)) {
        enabled = OSDisableInterrupts();
        if (!(lbl_805A1198 & 1)) {
            OSInitMutex((OSMutex *)((u8 *)base + offset - 1));
            OSInitMutex(&base->mutex2);
            memset(base->area1, 0, 0x20);
            memset(base->area2, 0, 0x20);
            lbl_805A1198 |= 1;
        }
        OSRestoreInterrupts(enabled);
    }
    OSLockMutex(&base->mutex2);
    result = fn_803A112C();
    if (result >= 0) {
        result = 0;
        lbl_805A11A0 -= 1;
    }
    OSUnlockMutex(&base->mutex2);
    return result;
}
