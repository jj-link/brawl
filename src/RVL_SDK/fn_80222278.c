#include <types.h>
#include <revolution/OS/OSInterrupt.h>
#include <string.h>
#pragma force_active on
typedef struct ControllerSample {
    u16 buttons;
    u8 data02[0x26];
    u8 extensionType;
    s8 error;
    u8 data2A[0x36];
} ControllerSample;

typedef struct ControllerState {
    u8 data000[0xA0];
    ControllerSample samples[2];
    u8 data160[0x6E0];
    s32 extensionEnabled;
    u8 data844[4];
    s32 flag848;
    u8 data84C[0x75];
    u8 extensionType;
    u8 data8C2[6];
    u8 currentSample;
    u8 data8C9[2];
    u8 extensionFormat;
} ControllerState;

extern void fn_8022053C(s32, ControllerSample **, u8, const void *, s32);
extern void fn_80224704(s32, void *, s32, s32);
extern s32 fn_803F6150(const void *, const void *, unsigned long);
extern ControllerState *lbl_804F6810[];
extern u8 lbl_8047C9A0[];
extern u8 lbl_804F9F58[];
typedef struct ControllerInput {
    u8 report;
    u8 buttons[2];
    u8 infrared[10];
    u8 extension[9];
} ControllerInput;

void fn_80222278(s32 arg0, ControllerInput *arg1) {
    ControllerState *obj;
    s32 en;
    u8 *base;
    ControllerSample *sp8;
    s32 i;
    u16 val;
    u8 low;
    u8 high;
    u8 *ir;
    u8 format;
    s8 error;
    u8 extensionType;
    s32 flag;
    ControllerSample *sample;
    en = OSDisableInterrupts();
    obj = lbl_804F6810[(u8)arg0];
    sp8 = &obj->samples[obj->currentSample];
    base = (u8 *)sp8;
    for (i = 0; i < 0x60; i++)
        base[i] = 0;
    {
        s16 hi = arg1->buttons[1] << 8;
        s16 bt = arg1->buttons[0];
        bt |= (u16)hi;
        sp8->buttons = (u16)bt & 0x9F1F;
    }
    sp8->error = -4;
    sp8->extensionType = obj->extensionType;
    obj->flag848 = (arg1->buttons[0] >> 7) & 1;
    fn_8022053C(arg0, &sp8, obj->extensionFormat, arg1->infrared, 10);
    memcpy(lbl_804F9F58, arg1->extension, 9);
    fn_80224704(arg0, arg1->extension, 9, 0);
    if (obj->extensionEnabled != 0 &&
        fn_803F6150(lbl_804F9F58, lbl_8047C9A0, 9) == 0 &&
        sp8->error == 0) {
        sp8->error = -7;
    }
    obj->currentSample = (obj->currentSample == 0);
    OSRestoreInterrupts(en);
}
