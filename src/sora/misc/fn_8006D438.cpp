#include <types.h>
#include <ms/ms_char_writer.h>
#include <revolution/GX.h>
#pragma force_active on

struct Pair { u32 a, b; };
struct WriterWords { Pair p24, p2c; };
struct Col { u8 r, g, b, a; Col(); };
struct B2 { u8 a, b; B2(); };
struct F2 { float a, b; F2(); };
struct B1 { u8 a; B1(); };
struct WriterCopy {
    Col k0, k1, k2, k3, k4, k5, k6, k7;
    u32 w20; Pair p24, p2c; u32 w34; Pair p38;
    Col c40;
    float fixedWidth;
    void* font;
    u8 byte4c;
    float scale;
    u8 byte54, byte55;
    float width, edge;
    Col c60;
    u32 word64;
    float f68;
    u8 byte6c;
    u32 word70;
    float f74, f78, f7c, f80, f84, f88, f8c;
    u32 word90, word94, word98, word9c;
    WriterCopy(const WriterCopy& x)
        : k0(x.k0), k1(x.k1), k2(x.k2), k3(x.k3), k4(x.k4), k5(x.k5), k6(x.k6), k7(x.k7), w20(x.w20), p24(x.p24), p2c(x.p2c), w34(x.w34), p38(x.p38), c40(x.c40), fixedWidth(x.fixedWidth), font(x.font), byte4c(x.byte4c), scale(x.scale), byte54(x.byte54), byte55(x.byte55), width(x.width), edge(x.edge), c60(x.c60), word64(x.word64), f68(x.f68), byte6c(x.byte6c), word70(x.word70), f74(x.f74), f78(x.f78), f7c(x.f7c), f80(x.f80), f84(x.f84), f88(x.f88), f8c(x.f8c), word90(x.word90), word94(x.word94), word98(x.word98), word9c(x.word9c) {}
};
struct Stream {
    ms::CharWriter* writer;
    u8* cur;
    u8 pad[8];
    float height;
    u32 flags;
};
struct WordColor { u32 value; };
struct Parent {
    u8 pad[0x110];
    nw4r::ut::Color color;
    float scale;
    float height;
    u32 flags;
    u8 enabled;
};
extern "C" {
void fn_8006EE5C(void*, int);
void SetEdge__Q22ms10CharWriterFfQ34nw4r2ut5Color(void*, float, GXColor);
void MoveCursorX__Q22ms10CharWriterFf(void*, float);
void MoveCursorY__Q22ms10CharWriterFf(void*, float);
void SetupGXWithColorMapping__Q22ms10CharWriterFQ34nw4r2ut5ColorQ34nw4r2ut5Color(void*);
int fn_8006E830(void*, u32, Stream*);
int fn_8006CEEC(u8*, int);
int fn_8006D1C0(void*, Stream*, u8);
int fn_8006D2E8(void*, Stream*);
float fn_80070D5C(void*);
void fn_80070D6C(void*, u32);
u32 fn_80070D74(void*);
void fn_80070D54(void*, float);
void fn_80070D4C(void*, float);
float fn_80070D84(void*, u8*, int);
void fn_800714A0(void*, u8*, int);
void* fn_80070B38(void*, int);
void fn_80070B90(void*, float);
int fn_8006FE30(void*);
float GetFontDescent_Q22ms10CharWriterCFv(void*);
void GetTextColor__Q22ms10CharWriterCFv(GXColor*, void*);
void SetTextColor__Q22ms10CharWriterFQ34nw4r2ut5Color(void*, WordColor);
}
extern float lbl_805A1A38;
extern float lbl_805A1A3C;
extern float lbl_805A1A40;
extern float lbl_805A1A44;
extern float lbl_805A1A48;
extern float lbl_805A1A4C;

static inline float ReadF32(const u8* p) { union { u8 b[4]; float f; } v; v.b[0]=p[0]; v.b[1]=p[1]; v.b[2]=p[2]; v.b[3]=p[3]; return v.f; }

static inline float GetMod(const ms::CharWriter* w) { return w->m_unknownFontWidthModifier; }

extern "C" int fn_8006D438(Parent* parent, u32 cmd, Stream* s) {
    switch (cmd) {
    case 16:
        s->cur += 2;
        return 0;
    case 2: {
        ms::CharWriter* w = s->writer;
        fn_8006EE5C(w, s->cur[0]);
        s->cur++;
        SetupGXWithColorMapping__Q22ms10CharWriterFQ34nw4r2ut5ColorQ34nw4r2ut5Color(w);
        return 0;
    }
    case 11: {
        u8 len2;
        u8* first;
        ms::CharWriter* w;
        u8 len1;
        u8* second;
        if (!parent->enabled) {
            u8* p = s->cur;
            s->cur = (p + 2) + p[0] + p[1];
            return 2;
        }
        w = s->writer;
        if (!(s->flags & 1))
            MoveCursorX__Q22ms10CharWriterFf(w, fn_80070D5C(w));
        float oldY = w->GetCursorY();
        WriterCopy* view = (WriterCopy*)w;
        if ((view->word94 & 0x300) == 0x100) {
            float delta = view->f80 - view->f78 - s->height;
            delta *= lbl_805A1A3C;
            MoveCursorY__Q22ms10CharWriterFf(w, delta);
        }
        if ((view->word94 & 0x300) == 0x200)
            MoveCursorY__Q22ms10CharWriterFf(w, view->f80 - view->f78 - s->height);
        u8* p = s->cur;
        len1 = p[0];
        first = p + 2;
        len2 = p[1];
        second = first + len1;
        WordColor oldColor;
        GetTextColor__Q22ms10CharWriterCFv((GXColor*)&oldColor, w);
        u32 oldMode = fn_80070D74(w);
        float x = w->GetCursorX();
        float y = w->GetCursorY();
        WriterCopy copy = *view;
        fn_80070D6C(&copy, 0x300);
        fn_80070D54(&copy, lbl_805A1A40);
        fn_80070D4C(&copy, lbl_805A1A40);
        float sy = parent->scale * ((ms::CharWriter*)&copy)->GetScaleV();
        ((ms::CharWriter*)&copy)->SetScale(parent->scale * ((ms::CharWriter*)&copy)->GetScaleH(), sy);
        ((ms::CharWriter*)&copy)->EnableFixedWidth(false);
        float mainWidth = fn_80070D84(w, second, len2);
        float diff = mainWidth - fn_80070D84(&copy, first, len1);
        if (diff > lbl_805A1A40) {
            int n = fn_8006CEEC(first, len1);
            float spacing = diff / n;
            spacing *= GetMod(w);
            x += spacing * lbl_805A1A3C;
            fn_80070D54(&copy, spacing);
        }
        float descent = GetFontDescent_Q22ms10CharWriterCFv(&copy);
        float ascent = w->GetFontAscent();
        ascent += descent;
        float cy = y - parent->height * ascent;
        WordColor rubyColor = *(WordColor*)&parent->color;
        SetTextColor__Q22ms10CharWriterFQ34nw4r2ut5Color(&copy, rubyColor);
        ((ms::CharWriter*)&copy)->SetCursor(x, cy);
        *(u8*)((char*)&copy + 0x54) = (parent->flags >> 1) & 1;
        fn_800714A0(&copy, first, len1);
        if (diff < lbl_805A1A40)
            MoveCursorX__Q22ms10CharWriterFf(w, -diff * lbl_805A1A3C * GetMod(w));
        fn_80070D6C(w, 0x300 + 0);
        fn_800714A0(w, second, len2);
        fn_80070D6C(w, oldMode);
        SetTextColor__Q22ms10CharWriterFQ34nw4r2ut5Color(w, oldColor);
        if (diff < lbl_805A1A40)
            MoveCursorX__Q22ms10CharWriterFf(w, -diff * lbl_805A1A3C * GetMod(w));
        s->cur = second + len2;
        w->SetCursorY(oldY);
        fn_80070B38(&copy, -1);
        return 2;
    }
    case 29:
        parent->scale = s->cur[0] * lbl_805A1A44;
        s->cur++;
        return 0;
    case 28:
    {
        float h = s->cur[1] + (s->cur[0] << 8);
        parent->height = h * lbl_805A1A48;
        s->cur += 2;
        return 0;
    }
    case 18:
        fn_8006D1C0(parent, s, s->cur[0]);
        s->cur++;
        return 0;
    case 19:
        fn_8006D2E8(parent, s);
        return 0;
    case 17: {
        u8* p = s->cur;
        float e = p[0];
        GXColor color;
        *(u32*)&color = (p[1] << 24) + (p[2] << 16) + (p[3] << 8) + 255;
        SetEdge__Q22ms10CharWriterFfQ34nw4r2ut5Color(s->writer, e * lbl_805A1A4C, color);
        s->cur += 4;
        return 0;
    }
    case 7:
        parent->flags = s->cur[0];
        s->writer->_84 = parent->flags & 1;
        s->cur++;
        return 0;
    case 8:
        GXSetCullMode((GXCullMode)(s->cur[0] & 3));
        s->cur++;
        return 0;
    case 3: {
        float h = (u16)(s->cur[1] + (s->cur[0] << 8));
        fn_80070D54(s->writer, h * lbl_805A1A48);
        s->cur += 2;
        return 0;
    }
    case 12: {
        u8* p = s->cur;
        GXColor c = {p[0], p[1], p[2], p[3]};
        SetTextColor__Q22ms10CharWriterFQ34nw4r2ut5Color(s->writer, *(WordColor*)&c);
        s->cur += 4;
        return 0;
    }
    case 4: {
        u8* p = s->cur;
        GXColor c = {p[0], p[1], p[2], p[3]};
        *(GXColor*)&parent->color = *(GXColor*)&c;
        s->cur += 4;
        return 0;
    }
    case 27:
        s->writer->SetAlpha(s->cur[0]);
        s->cur++;
        return 0;
    case 13: {
        float x = s->cur[0] * lbl_805A1A44;
        float y = s->cur[1] * lbl_805A1A44;
        s->writer->SetScale(x, y);
        if (fn_8006FE30(s->writer))
            s->writer->SetFixedWidth(lbl_805A1A38 * x);
        s->cur += 2;
        return 0;
    }
    case 14:
        fn_80070B90(s->writer, (float)s->cur[0]);
        s->cur++;
        return 0;
    case 15: {
        s16 width = (s16)(s->cur[0] << 8);
        width += s->cur[1];
        s->writer->EnableFixedWidth(width >= 0);
        s->writer->SetFixedWidth(width * lbl_805A1A48);
        s->cur += 2;
        return 0;
    }
    case 20: {
        u8 bits;
        ms::CharWriter* w;
        u8* p;
        p = s->cur;
        w = s->writer;
        bits = *p++;
        if (bits & 1) { s16 v = (s16)(p[1] + (p[0] << 8)); p += 2; w->SetCursorX((float)v); }
        if (bits & 2) { s16 v = (s16)(p[1] + (p[0] << 8)); p += 2; w->SetCursorY((float)v); }
        if (bits & 4) { s16 v = (s16)(p[1] + (p[0] << 8)); p += 2; w->SetCursorZ((float)v); }
        s->cur = p;
        return 0;
    }
    case 22: {
        u8 bits;
        u8* p;
        p = s->cur;
        bits = *p++;
        if (bits & 1) { float f = ReadF32(p); p+=4; s->writer->SetCursorX(f); }
        if (bits & 2) { float f = ReadF32(p); p+=4; s->writer->SetCursorY(f); }
        if (bits & 4) { float f = ReadF32(p); p+=4; s->writer->SetCursorZ(f); }
        s->cur = p;
        return 0;
    }
    default:
        return fn_8006E830(parent, cmd, s);
    }
}
