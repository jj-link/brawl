/* Compiler check reported a 98.6% match with six differing lines. */
#include <types.h>
#include <revolution/OS/OSInterrupt.h>
#pragma force_active on

extern u8* lbl_804F6810[];
extern u8 lbl_805A0C80[4];
extern u8 lbl_805A0C84[4];
extern const f32 lbl_805A39D8;

#define CONV(v) (((s8)(v) == -1) ? 0 : (v))

void fn_80223324(s32 arg0, u8* arg1)
{
    u8* state = lbl_804F6810[(u8)arg0];
    u8* out = state + 0xA0 + state[0x8C8] * 0x60;
    u32 mode;
    s32 i;
    u32 lo;
    s16 v19;
    s32 v16, v17, v18;
    s16 v10;
    s32 v9;
    s32 size2;
    s16 size1;
    u32 hi;
    s8 rad;
    s32 rad2;
    BOOL enabled;
    f32 area;

    if (lbl_805A0C80[arg0] == 0 && lbl_805A0C84[arg0] == 0) {
        for (i = 0; i < 0x60; i++) {
            out[i] = 0;
        }
    }

    *(u16*)(out + 0x00) = (u16)((arg1[1] | (arg1[2] << 8)) & 0x9F1F);
    mode = *(u32*)(state + 0x8B8);
    if (mode == 0 || mode == 1 || mode == 9) {
        out[0x29] = 0;
    } else {
        *(s8*)(out + 0x29) = -4;
    }
    out[0x28] = state[0x8C1];
    *(s32*)(state + 0x848) = 0;

    *(s16*)(out + 0x04) = (s16)((s16)((s16)(arg1[3] << 2) & ~3) | (s16)((s16)(arg1[1] >> 6) & 2)) - *(s16*)(state + 0x876);
    *(s16*)(out + 0x06) = *(s16*)(out + 0x06) | (s16)((s16)((s16)(arg1[2] >> 1) & 0x30) | (s16)((s16)(arg1[1] >> 3) & 0xC));

    lo = (s16)arg1[4];
    hi = (arg1[6] << 4) & 0x300;
    *(s16*)(out + 0x18) = (s16)(lo | hi);
    lo = (s16)arg1[5];
    hi = (arg1[6] << 2) & 0x300;
    lo = (s16)(lo | hi);
    *(s16*)(out + 0x1A) = 0x2FF - lo;

    *(s16*)(out + 0x4A) = (s16)((((s16)((arg1[11] << 8) & 0xFF00)) | arg1[12]) << 6 & 0xFFC0);
    out[0x4C] = arg1[6] & 0xF;

    *(s16*)(out + 0x42) = (s16)CONV(arg1[7]);
    *(s16*)(out + 0x44) = (s16)CONV(arg1[8]);
    {
        u8 input = arg1[9];
        s16 value;
        area = lbl_805A39D8 * ((f32)*(s8*)(out + 0x4C) * (f32)*(s8*)(out + 0x4C));
        value = CONV(input);
        *(s16*)(out + 0x46) = value;
        v9 = value;
    }
    v10 = CONV(arg1[10]);
    *(s16*)(out + 0x42) = *(s16*)(out + 0x42) * 8;
    *(s16*)(out + 0x44) = 0x2FF - (s16)(*(s16*)(out + 0x44) * 8);
    *(s16*)(out + 0x46) = (s16)v9 * 8;
    *(s16*)(out + 0x48) = 0x2FF - (s16)((s16)v10 * 8);

    rad = *(s8*)(out + 0x4C);
    size1 = (s16)(((f32)rad * (f32)rad) * lbl_805A39D8);
    *(s16*)(out + 0x1C) = size1;
    if ((u16)size1 == 0 || *(s16*)(out + 0x18) == 0x3FF || *(s16*)(out + 0x1A) == 0x2FF || (s32)out[0x4C] == 0xF) {
        *(s16*)(out + 0x18) = 0;
        *(s16*)(out + 0x1A) = 0x2FF;
        *(s16*)(out + 0x1C) = 0;
        *(s16*)(out + 0x4A) = 0;
        out[0x4C] = 0;
    }
    out[0x1E] = 2;

    lo = (s16)arg1[13];
    hi = (arg1[15] << 4) & 0x300;
    *(s16*)(out + 0x20) = (s16)(lo | hi);
    lo = (s16)arg1[14];
    hi = (arg1[15] << 2) & 0x300;
    lo = (s16)(lo | hi);
    *(s16*)(out + 0x22) = 0x2FF - lo;

    *(s16*)(out + 0x56) = (s16)((((s16)((arg1[20] << 8) & 0xFF00)) | arg1[21]) << 6 & 0xFFC0);
    rad2 = arg1[15] & 0xF;
    out[0x58] = rad2;
    area = lbl_805A39D8 * ((f32)rad2 * (f32)rad2);
    v16 = (s16)CONV(arg1[16]);
    *(s16*)(out + 0x4E) = v16;
    v16 = v16 * 8;
    v17 = (s16)CONV(arg1[17]);
    *(s16*)(out + 0x50) = v17;
    v18 = (s16)CONV(arg1[18]);
    *(s16*)(out + 0x52) = v18;
    v19 = (s16)CONV(arg1[19]);
    v18 = v18 * 8;
    *(s16*)(out + 0x4E) = v16;
    *(s16*)(out + 0x50) = 0x2FF - (s16)(v17 * 8);
    *(s16*)(out + 0x52) = v18;
    size2 = (s16)area;
    *(s16*)(out + 0x54) = 0x2FF - (s16)(v19 * 8);
    *(s16*)(out + 0x24) = size2;

    if (!((u16)size2) || *(s16*)(out + 0x20) == 0x3FF || *(s16*)(out + 0x22) == 0x2FF || (s32)out[0x58] == 0xF) {
        *(s16*)(out + 0x20) = 0;
        *(s16*)(out + 0x22) = 0x2FF;
        *(s16*)(out + 0x24) = 0;
        *(s16*)(out + 0x56) = 0;
        out[0x58] = 0;
    }
    out[0x26] = 3;

    enabled = OSDisableInterrupts();
    lbl_805A0C84[arg0] = 1;
    if (lbl_805A0C80[arg0] != 0 && lbl_805A0C84[arg0] != 0) {
        *(s16*)(out + 0x06) = *(s16*)(out + 0x06) - *(s16*)(state + 0x878);
        state[0x8C8] = (state[0x8C8] == 0);
        lbl_805A0C84[arg0] = 0;
        lbl_805A0C80[arg0] = 0;
    }
    OSRestoreInterrupts(enabled);
}
