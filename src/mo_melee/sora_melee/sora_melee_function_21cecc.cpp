#include <ai/ai_mgr.h>
#include <types.h>

#pragma force_active on
#pragma pool_data on

// The compiler-generated constant pool still differs from lbl_27_rodata_3290.

struct Dst {
    void* src;
    char pad04[4];
    s8 kind;
    char pad09[0xB];
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    f32 f40;
    s8 b44, b45, b46, b47, b48, b49, b4A, b4B;
    s8 b4C, b4D, b4E, b4F, b50, b51, b52, b53;
    s16 h54;
    s16 h56;
    s8 b58, b59, b5A, b5B, b5C, b5D, b5E, b5F;
    s8 b60, b61, b62;
    char pad63;
    f32 f64;
    f32 f68;
    s16 h6C, h6E, h70, h72;
    s8 b74, b75, b76, b77, b78, b79, b7A, b7B;
    s8 b7C, b7D, b7E;
};

#define LD_F32(p, off) (*(f32*)((u8*)(p) + (off)))
#define LD_U8(p, off) (*(u8*)((u8*)(p) + (off)))
#define LD_U16(p, off) (*(u16*)((u8*)(p) + (off)))

extern "C" void fn_27_21CECC(Dst* self) {
    (void)0.5f;
    (void)0.0f;
    (void)30.0f;
    (void)4503601774854144.0;
    (void)0.01f;
    (void)1.0f;
    (void)70.0f;
    (void)10.0f;
    (void)90.0f;
    (void)4503599627370496.0;

    void* s = self->src;
    u8 kind = self->kind;
    f32 t2 = (1.0f / 100.0f) * (f32)(s8)kind;
    f32 t3 = 1.0f - t2;
    self->f14 = LD_F32(s, 0x10) * t2 + LD_F32(s, 0x70) * t3;
    self->f18 = LD_F32(s, 0x14) * t2 + LD_F32(s, 0x74) * t3;
    self->f28 = LD_F32(s, 0x2C) * t2 + LD_F32(s, 0x8C) * t3;
    self->f2C = LD_F32(s, 0x30) * t2 + LD_F32(s, 0x90) * t3;
    self->f30 = LD_F32(s, 0x38) * t2 + LD_F32(s, 0x98) * t3;
    self->f34 = LD_F32(s, 0x40) * t2 + LD_F32(s, 0xA0) * t3;
    self->f38 = 0.01f * ((f32)LD_U8(s, 0x6E) * t2 + (f32)LD_U8(s, 0xCE) * t3);
    self->f3C = LD_F32(s, 0x44) * t2 + LD_F32(s, 0xA4) * t3;
    self->f40 = LD_F32(s, 0x48) * t2 + LD_F32(s, 0xA8) * t3;
    self->h54 = (s16)((f32)LD_U16(s, 0x34) * t2 + (f32)LD_U16(s, 0x94) * t3);
    self->h56 = (s16)((f32)LD_U16(s, 0x36) * t2 + (f32)LD_U16(s, 0x96) * t3);
    self->b58 = (s8)((f32)LD_U8(s, 0x6B) * t2 + (f32)LD_U8(s, 0xCB) * t3);
    self->b59 = (s8)((f32)LD_U8(s, 0x6C) * t2 + (f32)LD_U8(s, 0xCC) * t3);

    if ((s8)kind < 0x28) {
        self->b5A = LD_U8(s, 0xCD);
        self->f1C = LD_F32(s, 0x80);
        self->f20 = LD_F32(s, 0xAC);
        self->f24 = LD_F32(s, 0x84);
    } else {
        self->b5A = LD_U8(s, 0x6D);
        self->f1C = LD_F32(s, 0x20);
        self->f20 = LD_F32(s, 0x4C);
        self->f24 = LD_F32(s, 0x24);
    }

    switch (*(s32*)((u8*)g_aiMgr + 0x370)) {
    case 8: {
        f32 a = self->f1C;
        if (a < 70.0f) {
            self->f1C += 10.0f;
        }
        f32 b = self->f20;
        if (b < 90.0f) {
            self->f20 += 10.0f;
        }
        break;
    }
    case 5: {
        f32 c = self->f24;
        if (c < 90.0f) {
            self->f24 += 30.0f;
        }
        break;
    }
    }

    void* s2 = self->src;
    f32 t1 = 1.0f - t2;
    self->b44 = (s8)((f32)LD_U8(s2, 0x78) * t1 + (f32)LD_U8(s2, 0x18) * t2);
    self->b45 = (s8)((f32)LD_U8(s2, 0x79) * t1 + (f32)LD_U8(s2, 0x19) * t2);
    self->b46 = (s8)((f32)LD_U8(s2, 0x7A) * t1 + (f32)LD_U8(s2, 0x1A) * t2);
    self->b47 = (s8)((f32)LD_U8(s2, 0x7B) * t1 + (f32)LD_U8(s2, 0x1B) * t2);
    self->b48 = (s8)((f32)LD_U8(s2, 0x7C) * t1 + (f32)LD_U8(s2, 0x1C) * t2);
    self->b49 = (s8)((f32)LD_U8(s2, 0x7D) * t1 + (f32)LD_U8(s2, 0x1D) * t2);
    self->b4A = (s8)((f32)LD_U8(s2, 0x7E) * t1 + (f32)LD_U8(s2, 0x1E) * t2);
    self->b4B = (s8)((f32)LD_U8(s2, 0x7F) * t1 + (f32)LD_U8(s2, 0x1F) * t2);
    self->b4C = (s8)((f32)LD_U8(s2, 0x88) * t1 + (f32)LD_U8(s2, 0x28) * t2);
    self->b4D = (s8)((f32)LD_U8(s2, 0x89) * t1 + (f32)LD_U8(s2, 0x29) * t2);
    self->b4E = (s8)((f32)LD_U8(s2, 0x8A) * t1 + (f32)LD_U8(s2, 0x2A) * t2);
    self->b4F = (s8)((f32)LD_U8(s2, 0x8B) * t1 + (f32)LD_U8(s2, 0x2B) * t2);
    self->b50 = (s8)((f32)LD_U8(s2, 0x9C) * t1 + (f32)LD_U8(s2, 0x3C) * t2);
    self->b51 = (s8)((f32)LD_U8(s2, 0x9D) * t1 + (f32)LD_U8(s2, 0x3D) * t2);
    self->b52 = (s8)((f32)LD_U8(s2, 0x9E) * t1 + (f32)LD_U8(s2, 0x3E) * t2);
    self->b53 = (s8)((f32)LD_U8(s2, 0x9F) * t1 + (f32)LD_U8(s2, 0x3F) * t2);
    self->b5B = (s8)((f32)LD_U8(s2, 0xD0) * t2 + (f32)LD_U8(s2, 0x100) * t3);
    self->b5C = (s8)((f32)LD_U8(s2, 0xD1) * t2 + (f32)LD_U8(s2, 0x101) * t3);
    self->b5D = (s8)((f32)LD_U8(s2, 0xD2) * t2 + (f32)LD_U8(s2, 0x102) * t3);
    self->b5E = (s8)((f32)LD_U8(s2, 0xD3) * t2 + (f32)LD_U8(s2, 0x103) * t3);
    self->b5F = (s8)((f32)LD_U8(s2, 0xD4) * t2 + (f32)LD_U8(s2, 0x104) * t3);
    self->b60 = (s8)((f32)LD_U8(s2, 0xD5) * t2 + (f32)LD_U8(s2, 0x105) * t3);
    self->b61 = (s8)((f32)LD_U8(s2, 0xD6) * t2 + (f32)LD_U8(s2, 0x106) * t3);
    self->b62 = (s8)((f32)LD_U8(s2, 0xD7) * t2 + (f32)LD_U8(s2, 0x107) * t3);
    self->f64 = LD_F32(s2, 0xD8) * t2 + LD_F32(s2, 0x108) * t3;
    self->f68 = LD_F32(s2, 0xDC) * t2 + LD_F32(s2, 0x10C) * t3;
    self->h6C = (s16)((f32)LD_U16(s2, 0xE0) * t2 + (f32)LD_U16(s2, 0x110) * t3);
    self->h6E = (s16)((f32)LD_U16(s2, 0xE2) * t2 + (f32)LD_U16(s2, 0x112) * t3);
    self->h70 = (s16)((f32)LD_U16(s2, 0xE4) * t2 + (f32)LD_U16(s2, 0x114) * t3);
    self->h72 = (s16)((f32)LD_U16(s2, 0xE6) * t2 + (f32)LD_U16(s2, 0x116) * t3);
    self->b74 = (s8)((f32)LD_U8(s2, 0xE8) * t2 + (f32)LD_U8(s2, 0x118) * t3);
    self->b75 = (s8)((f32)LD_U8(s2, 0xE9) * t2 + (f32)LD_U8(s2, 0x119) * t3);
    self->b76 = (s8)((f32)LD_U8(s2, 0xEA) * t2 + (f32)LD_U8(s2, 0x11A) * t3);
    self->b77 = (s8)((f32)LD_U8(s2, 0xEB) * t2 + (f32)LD_U8(s2, 0x11B) * t3);
    self->b78 = (s8)((f32)LD_U8(s2, 0xEC) * t2 + (f32)LD_U8(s2, 0x11C) * t3);
    self->b79 = (s8)((f32)LD_U8(s2, 0xED) * t2 + (f32)LD_U8(s2, 0x11D) * t3);
    self->b7A = (s8)((f32)LD_U8(s2, 0xEE) * t2 + (f32)LD_U8(s2, 0x11E) * t3);
    self->b7B = (s8)((f32)LD_U8(s2, 0xEF) * t2 + (f32)LD_U8(s2, 0x11F) * t3);
    self->b7C = (s8)((f32)LD_U8(s2, 0xF0) * t2 + (f32)LD_U8(s2, 0x120) * t3);
    self->b7D = (s8)((f32)LD_U8(s2, 0xF1) * t2 + (f32)LD_U8(s2, 0x121) * t3);
    self->b7E = (s8)((f32)LD_U8(s2, 0xF2) * t2 + (f32)LD_U8(s2, 0x122) * t3);
}
