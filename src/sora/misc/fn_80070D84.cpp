#include <ms/ms_char_writer.h>
#pragma force_active on

extern "C" {
extern const float lbl_805A1AA0;
void __dt__Q22ms10CharWriterFv(void*, int);
void fn_80071C38(ms::CharWriter*, float*, int, int);
}

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3(void*);
    virtual void slot4(void*);
};

struct WriterData {
    GXColor color0, color1, color2, color3, color4, color5, color6;
    struct ColorComponents {
        unsigned char red, green;
    } color7RG;
    unsigned char b7, a7;
    unsigned int w20;
    union WordPair {
        unsigned int words[2];
        unsigned char bytes[8];
    } w24_28, w2c_30;
    unsigned int w34;
    WordPair w38_3c;
    struct ByteQuad { unsigned char b[4]; } c40;
    float value44;
    unsigned int word48;
    unsigned char byte4c, pad4d[3];
    float value50;
    unsigned char b54, b55, pad56[2];
    float value58, value5c;
    unsigned char b60, b61, b62, b63;
    unsigned int word64;
    float value68;
    unsigned char byte6c, pad6d[3];
    unsigned int word70;
    float value74, value78, value7c, value80;
    float value84, value88, value8c;
    unsigned int word90, mode94;
    Object_vptr_0* object98;
    unsigned int word9c;

    WriterData(const WriterData& other)
        : color0(other.color0),
          color1(other.color1),
          color2(other.color2),
          color3(other.color3),
          color4(other.color4),
          color5(other.color5),
          color6(other.color6),
          color7RG(other.color7RG),
          b7(other.b7),
          a7(other.a7),
          w20(other.w20),
          w24_28(other.w24_28),
          w2c_30(other.w2c_30),
          w34(other.w34),
          w38_3c(other.w38_3c),
          c40(other.c40),
          value44(other.value44),
          word48(other.word48),
          byte4c(other.byte4c),
          value50(other.value50),
          b54(other.b54),
          b55(other.b55),
          value58(other.value58),
          value5c(other.value5c),
          b60(other.b60),
          b61(other.b61),
          b62(other.b62),
          b63(other.b63),
          word64(other.word64),
          value68(other.value68),
          byte6c(other.byte6c),
          word70(other.word70),
          value74(other.value74),
          value78(other.value78),
          value7c(other.value7c),
          value80(other.value80),
          value84(other.value84),
          value88(other.value88),
          value8c(other.value8c),
          word90(other.word90),
          mode94(other.mode94),
          object98(other.object98),
          word9c(other.word9c)
    {}
};

struct LocalArgs {
    WriterData* writer;
    int arg;
    int zero[4];
};

extern "C" float fn_80070D84(const WriterData* src, int arg1, int arg2) {
    float bounds[4];
    bounds[0] = lbl_805A1AA0;
    bounds[1] = lbl_805A1AA0;
    bounds[2] = lbl_805A1AA0;
    bounds[3] = lbl_805A1AA0;
    WriterData local(*src);
    LocalArgs args;
    args.arg = arg1;
    args.zero[0] = 0;
    args.zero[1] = 0;
    args.zero[2] = 0;
    args.zero[3] = 0;
    args.writer = &local;
    (*reinterpret_cast<Object_vptr_0**>(reinterpret_cast<char*>(const_cast<WriterData*>(src)) + 0x98))->slot3(&args);
    fn_80071C38(reinterpret_cast<ms::CharWriter*>(&local), bounds, arg1, arg2);
    src->object98->slot4(&args);
    __dt__Q22ms10CharWriterFv(&local, 0);
    return bounds[2] - bounds[0];
}