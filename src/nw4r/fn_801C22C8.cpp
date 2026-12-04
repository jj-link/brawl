#include <types.h>
#include <revolution/OS/OSInterrupt.h>
#include <revolution/OS/OSAlarm.h>

#pragma force_active on

typedef void (*Callback)(void*, s32);
enum ZeroValue { ZERO_VALUE = 0 };

struct Obj {
    u8 unk0, unk1, unk2, unk3, unk4;
    u8 pad5, unk6;
    u8 unk7, unk8;
    u8 pad9[7];
    s32 unk10;
    u8 pad14[0x24];
    void* unk38;
    Callback unk3C;
    OSAlarm alarm1;
    OSAlarm alarm2;
};

static inline void Reset(Obj* o) {
    o->unk6 = 0;
    o->unk7 = 0;
    o->unk1 = 0;
    o->unk2 = 1;
    o->unk8 = 0;
}

extern "C" s32 fn_801C22C8(Obj* arg0, Callback arg1) {
    BOOL level;
    ZeroValue zero;
    level = OSDisableInterrupts();
    zero = ZERO_VALUE;
    arg0->unk1 = zero;
    arg0->unk2 = zero;
    OSCancelAlarm(&arg0->alarm1);
    arg0->unk7 = zero;
    OSCancelAlarm(&arg0->alarm2);
    Callback cb = arg0->unk3C;
    arg0->unk8 = zero;
    arg0->unk6 = zero; arg0->unk7 = zero; arg0->unk1 = zero; arg0->unk2 = 1; if (arg0->unk2) arg0->unk8 = zero;
    if (cb != 0) {
        cb(arg0->unk38, 0);
        arg0->unk4 = zero;
    }
    arg0->unk3C = arg1;
    arg0->unk10 = 1;
    arg0->unk0 = 1;
    OSRestoreInterrupts(level);
    return 1;
}
