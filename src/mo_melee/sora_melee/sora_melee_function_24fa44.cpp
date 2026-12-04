#pragma force_active on
#include <types.h>

extern const u16 lbl_27_data_4F7A8[];
extern const f32 lbl_27_data_4F7B0[];

union PackedWord {
    u32 value;
    struct {
        u32 tile : 8;
        u32 p : 3;
        u32 r : 3;
        u32 pDivisor : 3;
        u32 rDivisor : 3;
        u32 group : 2;
        u32 digit : 4;
        u32 mirror : 1;
        u32 flags : 2;
        u32 type : 3;
    } field;
};

struct FnOut {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u8 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    f32 unk24;
    f32 unk28;
    f32 unk2C;
    f32 unk30;
    f32 unk34;
};

extern "C" void fn_27_24FA44(s32 arg0, u32 arg1, u32 count, const u32* src, FnOut* out) {
    (void)0.001f;
    (void)4503601774854144.0;
    (void)2.0f;
    (void)-2.0f;
    (void)0.0f;
    (void)1.0f;
    (void)4503599627370496.0;

    u32 idx = arg1;
    if (idx >= 3) {
        idx = 0;
    }

    s32 scale = arg0 * 1000;
    f32 xBase = lbl_27_data_4F7B0[idx * 2];
    f32 yBase = lbl_27_data_4F7B0[idx * 2 + 1];

    for (u32 i = 0; i < count; i++) {
        u32 w = *src;
        const PackedWord* packed = (const PackedWord*)src;
        u32 group = packed->field.group;
        u32 offset = lbl_27_data_4F7A8[group] + packed->field.mirror;
        u32 a = packed->field.digit * 10 + offset;
        if (group != 3) {
            a += scale;
        }

        w = *src;
        out->unk0 = a;
        out->unk4 = (w >> 3) & 3;
        out->unk8 = (w >> 5) & 1;
        u8 type = w & 7;
        out->unkC = type;

        u32 r = (w >> 18) & 7;
        u32 p = (w >> 21) & 7;
        u32 byte = w >> 24;
        u32 rem = byte % 18;
        out->unk10 = (f32)(s32)rem;
        u32 q = byte / 18;
        out->unk14 = (f32)(s32)q;
        switch (w & 7) {
        case 1:
            p += 2;
            r += 2;
            break;
        case 2:
            p += 2;
            r += 1;
            break;
        case 3:
            r += 2;
            break;
        case 4:
            p += 2;
            break;
        case 5:
            r += 1;
            break;
        }
        u32 kind = *src & 7;
        out->unk18 = (f32)p;
        out->unk1C = (f32)r;

        if ((kind == 2 || kind == 5) && ((*src >> 18) & 1) == 0) {
            q += 1;
        }

        PackedWord tail;
        tail.value = *src++;
        s32 x = (tail.field.p & 1) + rem * 2;
        s32 y = (tail.field.r & 1) + q * 2;
        u32 w2 = tail.value;
        
        out->unk20 = xBase + 2.0f * (f32)x;
        out->unk24 = yBase + -2.0f * (f32)y;
        out->unk28 = 0.0f;
        out->unk2C = (f32)((w2 >> 21) & 7) / (f32)((w2 >> 15) & 7);
        out->unk30 = (f32)((w2 >> 18) & 7) / (f32)((w2 >> 12) & 7);
        out->unk34 = 1.0f;
        out++;
    }
}