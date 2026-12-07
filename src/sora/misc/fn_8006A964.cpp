#include <ms/ms_char_writer.h>
#include <nw4r/ut/ut_Rect.h>
#include <revolution/GX.h>
#pragma force_active on
extern int lbl_805A0174;
extern int lbl_805A0178;
extern const float lbl_805A19E8, lbl_805A19EC, lbl_805A1A10;
extern const float lbl_805A1A1C, lbl_805A1A20, lbl_805A1A24, lbl_805A1A28;
extern const unsigned char lbl_805A1A18, lbl_805A1A19;
extern const unsigned char lbl_805A1A1A, lbl_805A1A1B;
extern "C" void SetEdge__Q22ms10CharWriterFfQ34nw4r2ut5Color(ms::CharWriter*, float, const GXColor*);
struct ColorWord { unsigned int value; };
extern "C" void SetTextColor__Q22ms10CharWriterFQ34nw4r2ut5Color(ms::CharWriter*, ColorWord);
extern "C" void fn_8006EE5C(void*, int);
extern "C" void fn_80070D6C(void*, unsigned int);
extern "C" void fn_80070D4C(void*, float);
extern "C" void SetupGXWithColorMapping__Q22ms10CharWriterFQ34nw4r2ut5ColorQ34nw4r2ut5Color(ms::CharWriter*);
struct Context {
    char pad[0x44];
    unsigned char field44;
    char pad45[7];
    int index;
    unsigned char* flags;
};
struct Writer : ms::CharWriter {
    char pad70[4];
    nw4r::ut::Rect bounds;
    char pad84[0x24];
    unsigned char flag;
    char padA9[3];
    int fieldAC;
    char padB0[0x104];
    GXColor color;
    float field1B8, field1BC;
    int field1C0;
    unsigned char field1C4;
    char pad1C5[11];
    Context* context;
};
inline void ApplyBounds(Writer* self, float t, float l, float b, float r) {
    self->bounds.left = l;
    self->bounds.top = t;
    self->bounds.right = r;
    self->bounds.bottom = b;
}

inline void SetBoundsVariant(Writer* self, float a, float r, float b) {
    float outL = nw4r::math::FSelect(r - a, a, r);
    float outT = nw4r::math::FSelect(b - a, a, b);
    float outR = nw4r::math::FSelect(r - a, r, a);
    float outB = nw4r::math::FSelect(b - a, b, a);
    ApplyBounds(self, outT, outL, outB, outR);
}

inline void SetBounds(Writer* self, float z, float r, float b) {
    SetBoundsVariant(self, z, r, b);
}
extern "C" void fn_8006A964(Writer* self, int arg1, int arg2) {
    GXColor color;
    if (arg2 == 9) {
        if (lbl_805A0178) fn_8006EE5C(self, 8);
        else if (lbl_805A0174) fn_8006EE5C(self, 1);
        else fn_8006EE5C(self, 2);
    } else fn_8006EE5C(self, arg2);
    fn_80070D6C(self, 0);
    unsigned int edge = 255;
    SetEdge__Q22ms10CharWriterFfQ34nw4r2ut5Color(self, lbl_805A1A10, (const GXColor*)&edge);
    const float z = lbl_805A1A10;
    self->field1C0 = 0;
    self->_84 = 0;
    SetBounds(self, z, lbl_805A1A20, lbl_805A1A1C);
    self->SetCursor(z, z, z);
    self->SetFixedWidth(lbl_805A19E8);
    self->SetScale(lbl_805A19EC);
    fn_80070D4C(self, lbl_805A1A10);
    self->SetAlpha(0xff);
    self->field1C4 = self->context->field44;
    self->field1B8 = lbl_805A1A24;
    self->field1BC = lbl_805A1A28;
    if (!arg1) {
        color.r = lbl_805A1A18;
        color.g = lbl_805A1A19;
        color.b = lbl_805A1A1A;
        color.a = lbl_805A1A1B;
        self->color = color;
        SetTextColor__Q22ms10CharWriterFQ34nw4r2ut5Color(self, *(ColorWord*)&color);
        SetupGXWithColorMapping__Q22ms10CharWriterFQ34nw4r2ut5ColorQ34nw4r2ut5Color(self);
    }
    self->fieldAC = 0;
    self->flag = 0;
    self->context->flags[self->context->index] = 1;
    GXSetCullMode(GX_CULL_BACK);
}
