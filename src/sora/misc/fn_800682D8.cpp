#include <types.h>
#include <revolution/GX/GXVert.h>
#pragma force_active on

extern const f32 lbl_805A1994;
extern f32 lbl_805A19D8;

extern "C" {

void fn_800682D8(u8* arg0, const f32* arg1, const f32* arg2, f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    union {
        u32 w;
        u8 b[4];
    } col;
    f32 v;
    f32 x2;
    f32 y2;
    f32 a8;
    f32 t;
    f32 b8;
    f32 s0;
    f32 s1;
    f32 s2;
    f32 s3;
    f32 scale;

    t = lbl_805A1994 - farg0 / farg1;
    a8 = arg1[2];
    b8 = arg2[2];
    col.w = -1;
    if (arg0[0x0E] & 8) {
        a8 *= lbl_805A19D8;
        b8 *= lbl_805A19D8;
    }
    GXTexCoord1f32(arg1[0]);
    v = lbl_805A1994 - t;
    GXTexCoord1f32(arg1[1]);
    y2 = arg2[1];
    x2 = arg2[0];
    GXTexCoord1f32(a8);
    col.b[0] = (u8)(*(f32*)(arg0 + 0x14) * ((f32)arg0[0x30] * t + (f32)arg0[0x34] * (lbl_805A1994 - t)));
    col.b[1] = (u8)(*(f32*)(arg0 + 0x14) * ((f32)arg0[0x31] * t + (f32)arg0[0x35] * (lbl_805A1994 - t)));
    col.b[2] = (u8)(*(f32*)(arg0 + 0x14) * ((f32)arg0[0x32] * t + (f32)arg0[0x36] * (lbl_805A1994 - t)));
    col.b[3] = (u8)(*(f32*)(arg0 + 0x14) * ((f32)arg0[0x33] * t + (f32)arg0[0x37] * (lbl_805A1994 - t)));
    GXColor1u32(col.w);
    GXTexCoord1f32(t);
    GXTexCoord1f32(farg3);
    GXTexCoord1f32(x2);
    GXTexCoord1f32(y2);
    GXTexCoord1f32(b8);
    scale = *(f32*)(arg0 + 0x14);
    col.b[0] = (u8)(*(f32*)(arg0 + 0x14) * ((f32)arg0[0x38] * t + (f32)arg0[0x3C] * (lbl_805A1994 - t)));
    col.b[1] = (u8)(*(f32*)(arg0 + 0x14) * ((f32)arg0[0x39] * t + (f32)arg0[0x3D] * (lbl_805A1994 - t)));
    col.b[2] = (u8)(*(f32*)(arg0 + 0x14) * ((f32)arg0[0x3A] * t + (f32)arg0[0x3E] * (lbl_805A1994 - t)));
    col.b[3] = (u8)(*(f32*)(arg0 + 0x14) * ((f32)arg0[0x3B] * t + (f32)arg0[0x3F] * (lbl_805A1994 - t)));
    GXColor1u32(col.w);
    GXTexCoord1f32(t);
    GXTexCoord1f32(farg2);
}

}
