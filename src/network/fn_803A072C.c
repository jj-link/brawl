#pragma force_active on
#include <types.h>
#include <revolution/OS/OSMutex.h>
#include <revolution/OS/OSInterrupt.h>

#include <string.h>
s32 fn_803A0F90(void);

struct Fn072Globals {
    OSMutex mutex0;
    OSMutex mutex1;
    u8 pad30[0x10];
    u8 buf0[0x20];
    u8 buf1[0x20];
};

extern struct Fn072Globals lbl_805373C0;
extern s32 lbl_805A1198;
extern s32 lbl_805A119C;
extern s32 lbl_805A11A0;

#pragma push
#pragma opt_propagation off
#pragma opt_common_subs off
s32 fn_803A072C(void) {
    struct Fn072Globals* const base = &lbl_805373C0;
    s32 temp_r30;
    s32 temp_r3;
    s32 var_r30;
    int offset = 1;

    if (!(lbl_805A1198 & 1)) {
        temp_r30 = OSDisableInterrupts();
        if (!(lbl_805A1198 & 1)) {
            OSInitMutex((OSMutex *)((u8 *)base + offset - 1));
            OSInitMutex(&base->mutex1);
            memset(base->buf0, 0, 0x20);
            memset(base->buf1, 0, 0x20);
            lbl_805A1198 |= 1;
        }
        OSRestoreInterrupts(temp_r30);
    }
    OSLockMutex(&base->mutex1);
    temp_r3 = fn_803A0F90();
    var_r30 = temp_r3;
    if (temp_r3 >= 0) {
        lbl_805A119C += 1;
        var_r30 = temp_r3 - lbl_805A11A0;
    }
    OSUnlockMutex(&base->mutex1);
    return var_r30;
}
#pragma pop
