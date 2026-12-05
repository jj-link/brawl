#include <types.h>
#pragma force_active on

struct Input {
    u32 a, b;
    char pad8[4];
    u8 kind;
    char padD[3];
    f32 x, y, width, height;
    char pad20[12];
    f32 scaleX, scaleY;
    char pad34[4];
};

struct Output {
    unsigned int pos : 8;
    unsigned int width : 3;
    unsigned int height : 3;
    unsigned int ratioX : 3;
    unsigned int ratioY : 3;
    unsigned int group : 2;
    unsigned int digit : 4;
    unsigned int odd : 1;
    unsigned int mode : 2;
    unsigned int kind : 3;
};

extern "C" unsigned short lbl_27_data_4F790[12];
extern "C" unsigned short lbl_27_data_4F7A8[4];
extern "C" const float lbl_27_rodata_4090;

inline u32 getGroup(u32 v) { return lbl_27_data_4F790[v / 100]; }
inline u32 getDigit(u32 v) { return (v - lbl_27_data_4F7A8[getGroup(v)]) / 10; }

inline void encodePart0(const Input* in, Output* out, s32& width, s32& height, u8& kind) {
    u32 y;
    u32 x;
    u32 a;
    u32 value;
    *(u32*)out = 0U;
    y = (u32)in->y;
    x = (u32)in->x;
    width = (s32)in->width;
    height = (s32)in->height;
    kind = in->kind;
    a = in->a;
    out->pos = x + y * 18;
    value = a % 1000;
    out->group = lbl_27_data_4F790[value / 100];
    out->digit = (value - lbl_27_data_4F7A8[lbl_27_data_4F790[value / 100]]) / 10;
    out->odd = a;
    out->kind = kind;
}

extern "C" void fn_27_24F820(u32 count, const Input* in, Output* out) {
    for (u32 i = 0; i < count; ++i, ++in, ++out) {
        s32 width;
        s32 height;
        u8 kind;
        encodePart0(in, out, width, height, kind);
        switch (kind) {
        case 1:
            width -= 2;
            height -= 2;
            break;
        case 2:
            width -= 2;
            height -= 1;
            break;
        case 3:
            height -= 2;
            break;
        case 4:
            width -= 2;
            break;
        case 5:
            height -= 1;
            break;
        }
        out->width = width;
        out->height = height;
        out->ratioX = (u32)(lbl_27_rodata_4090 + (f32)width / in->scaleX);
        out->ratioY = (u32)(lbl_27_rodata_4090 + (f32)height / in->scaleY);
        out->mode = in->b;
    }
}
