#include <types.h>
#include <revolution/OS/OSInterrupt.h>
#include <revolution/OS/OSMutex.h>
#include <string.h>
#pragma force_active on

typedef struct { OSMutex m[2]; u8 pad[0x10]; u8 a[0x20]; u8 b[0x20]; } ScdBase;
extern OSThread *fn_801E0714(void);
extern int fn_8039A33C(int);
extern s32 fn_803A279C(void *, void *, s32 *, s32);
extern s32 fn_803A2814(void *, s32);
extern s32 fn_803A2848(void *, s32, s32, void *, s32, void *, u32);
extern u8 lbl_804922F0[];
extern u8 lbl_80492308[];
extern u8 lbl_805373C0[];
extern u32 lbl_805A1198;
#pragma push
#pragma opt_propagation off
#pragma opt_common_subs off
s32 fn_803A08EC(void *arg0, u32 arg1) {
    ScdBase *base = (ScdBase *)lbl_805373C0;
    s32 fd;
    BOOL enabled;
    s32 result;
    s32 ioctlResult;
    s32 closeResult;
    s32 ret;
    int offset = 1;
    if (arg1 > 0x100) return -8;
    if (fn_801E0714() == 0) return -1;
    if (!(lbl_805A1198 & 1)) {
        enabled = OSDisableInterrupts();
        if (!(lbl_805A1198 & 1)) {
            OSInitMutex((OSMutex *)((u8 *)base + offset - 1));
            OSInitMutex(base->m + 1);
            memset(base->a, 0, 0x20);
            memset(base->b, 0, 0x20);
            lbl_805A1198 |= 1;
        }
        OSRestoreInterrupts(enabled);
    }
    OSLockMutex((OSMutex *)((u8 *)base + offset - 1));
    result = fn_803A279C(lbl_804922F0, lbl_80492308, &fd, 0);
    ret = result;
    if (result >= 0) {
        ioctlResult = fn_803A2848(lbl_804922F0, fd, 0x1E, 0, 0, arg0, arg1);
        ret = ioctlResult;
        if (ioctlResult >= 0) ret = *(s32 *)arg0;
        closeResult = fn_803A2814(lbl_804922F0, fd);
        if (ret >= 0) ret = closeResult;
    }
    if (arg1 > 0x10) fn_8039A33C(*(int *)((u8 *)arg0 + 0xC));
    OSUnlockMutex((OSMutex *)((u8 *)base + offset - 1));
    return ret;
}
#pragma pop
