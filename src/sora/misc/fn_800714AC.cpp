#include <ms/ms_char_writer.h>
#include <types.h>
#pragma force_active on

extern "C" {
extern f32 lbl_805A1AA0;
void SetCursor__Q22ms10CharWriterFff(ms::CharWriter*, f32, f32);
void __dt__Q22ms10CharWriterFv(ms::CharWriter*, int);
void fn_800717D4(u8*, f32*, s32, s32);
}

class FontContext {
public:
    virtual void fn0();
    virtual void fn1();
    virtual void fn2();
    virtual void fn3(void**, s32);
    virtual void fn4(void**);
};

struct WriterData {
    GXColor color0, color1, color2, color3, color4, color5, color6, color7;
    u32 w20;
    union WordPair { u32 words[2]; u8 bytes[8]; } w24_28, w2c_30;
    u32 w34;
    WordPair w38_3c;
    u8 b40, b41, b42, b43;
    f32 f44;
    u32 w48;
    u8 b4C;
    u8 pad4D[3];
    f32 f50;
    u8 b54, b55;
    u8 pad56[2];
    f32 f58, f5C;
    u8 b60, b61, b62, b63;
    u32 w64;
    f32 f68;
    u8 b6C;
    u8 pad6D[3];
    u32 w70;
    f32 f74, f78, f7C, f80, f84, f88, f8C;
    u32 w90, w94;
    FontContext* context;
    u32 w9C;

    WriterData(const WriterData& other)
        : color0(other.color0),
          color1(other.color1),
          color2(other.color2),
          color3(other.color3),
          color4(other.color4),
          color5(other.color5),
          color6(other.color6),
          color7(other.color7),
          w20(other.w20),
          w24_28(other.w24_28),
          w2c_30(other.w2c_30),
          w34(other.w34),
          w38_3c(other.w38_3c),
          b40(other.b40),
          b41(other.b41),
          b42(other.b42),
          b43(other.b43),
          f44(other.f44),
          w48(other.w48),
          b4C(other.b4C),
          f50(other.f50),
          b54(other.b54),
          b55(other.b55),
          f58(other.f58),
          f5C(other.f5C),
          b60(other.b60),
          b61(other.b61),
          b62(other.b62),
          b63(other.b63),
          w64(other.w64),
          f68(other.f68),
          b6C(other.b6C),
          w70(other.w70),
          f74(other.f74),
          f78(other.f78),
          f7C(other.f7C),
          f80(other.f80),
          f84(other.f84),
          f88(other.f88),
          f8C(other.f8C),
          w90(other.w90),
          w94(other.w94),
          context(other.context),
          w9C(other.w9C) {}
};

struct CallbackArgs {
    WriterData* writer;
    s32 arg1;
    u32 zero[4];
};

extern "C" f32 fn_800714AC(WriterData* arg0, s32 arg1, s32 arg2) {
    f32 values[4];
    values[0] = lbl_805A1AA0;
    values[1] = lbl_805A1AA0;
    values[2] = lbl_805A1AA0;
    values[3] = lbl_805A1AA0;

    WriterData data(*arg0);
    CallbackArgs args;
    u32 zero = 0;
    args.arg1 = arg1;
    args.zero[0] = zero;
    args.zero[1] = zero;
    args.zero[2] = zero;
    args.zero[3] = zero;
    args.writer = arg0;

    arg0->context->fn3(reinterpret_cast<void**>(&args), data.w9C);

    SetCursor__Q22ms10CharWriterFff(
        reinterpret_cast<ms::CharWriter*>(&data), lbl_805A1AA0,
        lbl_805A1AA0);
    fn_800717D4(reinterpret_cast<u8*>(&data), values, arg1, arg2);
    arg0->context->fn4(reinterpret_cast<void**>(&args));

    f32 result = values[2] - values[0];
    __dt__Q22ms10CharWriterFv(
        reinterpret_cast<ms::CharWriter*>(&data), 0);
    return result;
}
