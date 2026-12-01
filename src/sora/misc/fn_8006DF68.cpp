#include <ms/ms_char_writer.h>
#pragma force_active on

extern "C" {
int fn_8006E98C(void* a, void* b, unsigned int code, void* c);
void fn_8006EE5C(void* writer, unsigned char c);
void fn_8006D1C0(void* a, void* b, unsigned char c);
void fn_8006D2E8(void* a, void* b);
void fn_80070D54(void* w, float f);
void fn_80070D4C(void* w, float f);
float fn_80070D5C(void* w);
float fn_80070D84(void* w, const unsigned char* s, unsigned char n);
unsigned int fn_80070D74(void* w, const unsigned char* s);
void fn_80070D6C(void* w, unsigned int v);
void fn_80070B38(void* w, int v);
void fn_80070B90(void* w, float f);
int fn_8006FE30(void* w);
float GetFontDescent_Q22ms10CharWriterCFv(const ms::CharWriter* w);
void MoveCursorX__Q22ms10CharWriterFf(void* w, float f);
void MoveCursorY__Q22ms10CharWriterFf(void* w, float f);
}

extern float lbl_805A1A38;
extern float lbl_805A1A3C;
extern float lbl_805A1A40;
extern float lbl_805A1A44;
extern float lbl_805A1A48;
extern float lbl_805A1A60;

struct CharWriterCopy {
    unsigned char b0;
    unsigned char b1;
    unsigned char b2;
    unsigned char b3;
    unsigned char b4;
    unsigned char b5;
    unsigned char b6;
    unsigned char b7;
    unsigned char b8;
    unsigned char b9;
    unsigned char b10;
    unsigned char b11;
    unsigned char b12;
    unsigned char b13;
    unsigned char b14;
    unsigned char b15;
    unsigned char b16;
    unsigned char b17;
    unsigned char b18;
    unsigned char b19;
    unsigned char b20;
    unsigned char b21;
    unsigned char b22;
    unsigned char b23;
    unsigned char b24;
    unsigned char b25;
    unsigned char b26;
    unsigned char b27;
    unsigned char b28;
    unsigned char b29;
    unsigned char b30;
    unsigned char b31;
    int a20;
    struct WordPair { int words[2]; } a24, a2c;
    int a34;
    WordPair a38;
    unsigned char b40, b41, b42, b43;
    float a44;
    int a48;
    unsigned char b4c;
    float a50;
    unsigned char b54, b55;
    float a58, a5c;
    unsigned char b60, b61, b62, b63;
    int a64;
    float a68;
    unsigned char b6c;
    int a70;
    float a74, a78, a7c, a80, a84, a88, a8c;
    int a90, a94, a98, a9c;
};

#define WR(s) (*(ms::CharWriter**)(s))
#define CUR(s) (*(unsigned char**)((char*)(s) + 4))
#define F10(s) (*(float*)((char*)(s) + 0x10))
#define FLG(s) (*(unsigned int*)((char*)(s) + 0x14))
#define LF(p, off) (*(float*)((char*)(p) + (off)))
#define LU(p, off) (*(unsigned int*)((char*)(p) + (off)))
#define LB(p, off) (*(unsigned char*)((char*)(p) + (off)))

extern "C" int fn_8006DF68(void* arg0, float* arg1, unsigned int arg2, void* arg3) {
    unsigned char f;
    void* s3 = arg3;
    unsigned char b;
    unsigned char* r30;
    ms::CharWriter* w;
    unsigned char a;
    unsigned char* r27;
    unsigned int r26;

    switch (arg2) {
    case 16:
        CUR(s3) += 2;
        return 0;
    case 2: {
        fn_8006EE5C(WR(s3), CUR(s3)[0]);
        CUR(s3) += 1;
        return 0;
    }
    case 11: {
        if (LB(arg0, 0x120) == 0) {
            unsigned char* p = CUR(s3);
            CUR(s3) = (p + 2) + p[0] + p[1];
            return 2;
        }
        w = WR(s3);
        if (!(FLG(s3) & 1)) {
            MoveCursorX__Q22ms10CharWriterFf(w, fn_80070D5C(w));
        }
        float cy = w->GetCursorY();
        if ((LU(w, 0x94) & 0x300) == 0x100) {
            float delta = LF(w, 0x80) - LF(w, 0x78) - F10(s3);
            delta *= lbl_805A1A3C;
            MoveCursorY__Q22ms10CharWriterFf(w, delta);
        }
        if ((LU(w, 0x94) & 0x300) == 0x200) {
            MoveCursorY__Q22ms10CharWriterFf(
                w, (LF(w, 0x80) - LF(w, 0x78)) - F10(s3));
        }
        unsigned char* p = CUR(s3);
        a = p[0];
        r30 = p + 2;
        b = p[1];
        r27 = r30 + a;
        r26 = fn_80070D74(w, p);
        CharWriterCopy tmpBuf;
        CharWriterCopy* source = (CharWriterCopy*)w;
        tmpBuf.b0 = source->b0;
        tmpBuf.b1 = source->b1;
        tmpBuf.b2 = source->b2;
        tmpBuf.b3 = source->b3;
        tmpBuf.b4 = source->b4;
        tmpBuf.b5 = source->b5;
        tmpBuf.b6 = source->b6;
        tmpBuf.b7 = source->b7;
        tmpBuf.b8 = source->b8;
        tmpBuf.b9 = source->b9;
        tmpBuf.b10 = source->b10;
        tmpBuf.b11 = source->b11;
        tmpBuf.b12 = source->b12;
        tmpBuf.b13 = source->b13;
        tmpBuf.b14 = source->b14;
        tmpBuf.b15 = source->b15;
        tmpBuf.b16 = source->b16;
        tmpBuf.b17 = source->b17;
        tmpBuf.b18 = source->b18;
        tmpBuf.b19 = source->b19;
        tmpBuf.b20 = source->b20;
        tmpBuf.b21 = source->b21;
        tmpBuf.b22 = source->b22;
        tmpBuf.b23 = source->b23;
        tmpBuf.b24 = source->b24;
        tmpBuf.b25 = source->b25;
        tmpBuf.b26 = source->b26;
        tmpBuf.b27 = source->b27;
        tmpBuf.b28 = source->b28;
        tmpBuf.b29 = source->b29;
        tmpBuf.b30 = source->b30;
        tmpBuf.b31 = source->b31;
        tmpBuf.a20 = source->a20;
        tmpBuf.a24 = source->a24;
        tmpBuf.a2c = source->a2c;
        tmpBuf.a34 = source->a34;
        tmpBuf.a38 = source->a38;
        tmpBuf.b40 = source->b40;
        tmpBuf.b41 = source->b41;
        tmpBuf.b42 = source->b42;
        tmpBuf.b43 = source->b43;
        tmpBuf.a44 = source->a44;
        tmpBuf.a48 = source->a48;
        tmpBuf.b4c = source->b4c;
        tmpBuf.a50 = source->a50;
        tmpBuf.b54 = source->b54;
        tmpBuf.b55 = source->b55;
        tmpBuf.a58 = source->a58;
        tmpBuf.a5c = source->a5c;
        tmpBuf.b60 = source->b60;
        tmpBuf.b61 = source->b61;
        tmpBuf.b62 = source->b62;
        tmpBuf.b63 = source->b63;
        tmpBuf.a64 = source->a64;
        tmpBuf.a68 = source->a68;
        tmpBuf.b6c = source->b6c;
        tmpBuf.a70 = source->a70;
        tmpBuf.a74 = source->a74;
        tmpBuf.a78 = source->a78;
        tmpBuf.a7c = source->a7c;
        tmpBuf.a80 = source->a80;
        tmpBuf.a84 = source->a84;
        tmpBuf.a88 = source->a88;
        tmpBuf.a8c = source->a8c;
        tmpBuf.a90 = source->a90;
        tmpBuf.a94 = source->a94;
        tmpBuf.a98 = source->a98;
        tmpBuf.a9c = source->a9c;
        fn_80070D6C((ms::CharWriter*)&tmpBuf, 0x300);
        fn_80070D54((ms::CharWriter*)&tmpBuf, lbl_805A1A40);
        fn_80070D4C((ms::CharWriter*)&tmpBuf, lbl_805A1A40);
        float f30 = LF(arg0, 0x114) * ((ms::CharWriter*)&tmpBuf)->GetScaleV();
        float fh = LF(arg0, 0x114) * ((ms::CharWriter*)&tmpBuf)->GetScaleH();
        ((ms::CharWriter*)&tmpBuf)->SetScale(fh, f30);
        ((ms::CharWriter*)&tmpBuf)->EnableFixedWidth(false);
        float t30 = fn_80070D84(w, r27, b);
        float t29 = fn_80070D84((ms::CharWriter*)&tmpBuf, r30, a);
        fn_80070D6C(w, 0x300);
        fn_80070D6C(w, r26);
        w->SetCursorY(cy);
        unsigned int addSpacing = (FLG(s3) & 1) ^ 1;
        t29 = t30 < t29 ? t29 : t30;
        float width = t29 + (addSpacing ? fn_80070D5C(w) : lbl_805A1A40);
        MoveCursorX__Q22ms10CharWriterFf(w, width);
        arg1[2] = arg1[0] + width;
        arg1[1] = -(lbl_805A1A60 * ((ms::CharWriter*)&tmpBuf)->GetFontAscent() + (LF(arg0, 0x118) * (w->GetFontAscent() + GetFontDescent_Q22ms10CharWriterCFv((ms::CharWriter*)&tmpBuf)) - w->GetFontHeight()));
        arg1[3] = w->GetFontHeight();
        CUR(s3) = r27 + b;
        fn_80070B38((ms::CharWriter*)&tmpBuf, -1);
        return 2;
    }
    case 29: {
        unsigned char* p = CUR(s3);
        LF(arg0, 0x114) = (float)p[0] * lbl_805A1A44;
        CUR(s3) += 1;
        return 0;
    }
    case 28: {
        unsigned char* p = CUR(s3);
        int v = p[1] + (p[0] << 8);
        LF(arg0, 0x118) = (float)v * lbl_805A1A48;
        CUR(s3) += 2;
        return 0;
    }
    case 18: {
        fn_8006D1C0(arg0, s3, CUR(s3)[0]);
        CUR(s3) += 1;
        return 0;
    }
    case 19:
        fn_8006D2E8(arg0, s3);
        return 0;
    case 17:
        CUR(s3) += 4;
        return 0;
    case 7:
        CUR(s3) += 1;
        return 0;
    case 8:
        CUR(s3) += 1;
        return 0;
    case 4:
    case 12:
        CUR(s3) += 4;
        return 0;
    case 3: {
        unsigned char* p = CUR(s3);
        unsigned short v = (unsigned short)(p[1] + (p[0] << 8));
        fn_80070D54(WR(s3), (float)v * lbl_805A1A48);
        CUR(s3) += 2;
        return 0;
    }
    case 27:
        CUR(s3) += 1;
        return 0;
    case 13: {
        unsigned char* p = CUR(s3);
        float x = (float)p[0] * lbl_805A1A44;
        float y = (float)p[1] * lbl_805A1A44;
        WR(s3)->SetScale(x, y);
        if (fn_8006FE30(WR(s3)) != 0) {
            WR(s3)->SetFixedWidth(lbl_805A1A38 * x);
        }
        CUR(s3) += 2;
        return 0;
    }
    case 14: {
        unsigned char* p = CUR(s3);
        fn_80070B90(WR(s3), (float)p[0]);
        CUR(s3) += 1;
        return 0;
    }
    case 15: {
        unsigned char* p = CUR(s3);
        short v = (short)(p[0] << 8);
        v += p[1];
        WR(s3)->EnableFixedWidth(v >= 0);
        WR(s3)->SetFixedWidth((float)v * lbl_805A1A48);
        CUR(s3) += 2;
        return 0;
    }
    case 20: {
        unsigned char* p = CUR(s3);
        f = p[0];
        unsigned char* q = p + 1;
        if (f & 1) {
            q += 2;
        }
        if (f & 2) {
            q += 2;
        }
        if (f & 4) {
            q += 2;
        }
        CUR(s3) = q;
        return 0;
    }
    case 22: {
        unsigned char f;
        unsigned char* p = CUR(s3);
        f = p[0];
        unsigned char* q = p + 1;
        if (f & 1) {
            q += 4;
        }
        if (f & 2) {
            q += 4;
        }
        if (f & 4) {
            q += 4;
        }
        CUR(s3) = q;
        return 0;
    }
    default:
        return fn_8006E98C(arg0, arg1, arg2, s3);
    }
}
