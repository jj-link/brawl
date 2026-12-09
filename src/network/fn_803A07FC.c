#include <types.h>
#include <string.h>
#include <revolution/OS/OSInterrupt.h>
#include <revolution/OS/OSMutex.h>
#pragma force_active on

s32 fn_803A112C(void);

typedef struct LblBss {
    OSMutex mutex[2];
    u8 padding[0x10];
    u8 buffers[2][0x20];
    u8 rest[0x100];
} LblBss;

extern LblBss lbl_805373C0;
extern s32 lbl_805A1198;
extern s32 lbl_805A119C;
extern s32 lbl_805A11A0;

#pragma push
#pragma opt_propagation off
s32 fn_803A07FC(void) {
    LblBss *const base = &lbl_805373C0;
    s32 result;
    s32 value;
    BOOL enabled;
    int offset = 1;

    if (!(lbl_805A1198 & 1)) {
        enabled = OSDisableInterrupts();
        if (!(lbl_805A1198 & 1)) {
            OSInitMutex((OSMutex *)((u8 *)base + offset - 1));
            OSInitMutex(&base->mutex[1]);
            memset(base->buffers[0], 0, sizeof(base->buffers[0]));
            memset(base->buffers[1], 0, sizeof(base->buffers[1]));
            lbl_805A1198 |= 1;
        }
        OSRestoreInterrupts(enabled);
    }

    OSLockMutex(&base->mutex[1]);
    if (lbl_805A11A0 > 0 && lbl_805A119C == 0) {
        result = 0;
    } else {
        value = fn_803A112C();
        result = value;
        if (lbl_805A119C > 0) {
            lbl_805A119C--;
            result = value - lbl_805A11A0;
        }
    }
    OSUnlockMutex(&base->mutex[1]);
    return result;
}
