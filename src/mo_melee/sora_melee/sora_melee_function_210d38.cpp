#pragma force_active on
#pragma fp_contract off
#pragma pool_data on
#pragma pool_fp_consts on

#include <types.h>
#include <mt/mt_prng.h>

struct Obj {
    u8 pad0[0x50];
    s32 unk50;
    u8 pad1[0x44];
    u8 unk98;
    u8 pad2[0x13];
    s32 unkAC;
};

struct Self {
    u8 pad0[0x70];
    Obj* unk70;
    Obj* unk74;
    u8 pad1[0x0A];
    u16 unk82;
    u8 pad2[0x18];
    u16 unk9C;
    u8 pad3[0x02];
    f32 unkA0;
};

struct Ctx {
    u8 pad0[8];
    u16 unk8;
    u8 pad1[0x42];
    f32 unk4C;
};

extern "C" {
s32 fn_27_20B6AC(Obj* a, u32 b, s32 c);

s32 fn_27_210D38(Self* self, Ctx* ctx) {
    f32 k00 = 0.0f, k04 = -1.0f, k08 = 1.0f, k0C = 0.5f;
    f32 k10 = 1.17549435e-38f, k14 = 0.0001f, k18 = 0.2f, k1C = 0.4f;
    f32 k20 = 0.01f;
    f64 k28 = 4503601774854144.0;
    f32 k30 = 0.7f, k34 = 0.8f, k38 = 0.9f, k3C = 40.0f;
    f32 k40 = 20.0f, k44 = -40.0f, k48 = -20.0f, k4C = 0.75f;
    f32 k50 = 8.0f, k54 = 5.0f, k58 = 30.0f, k5C = 10.0f;
    f32 k60 = 1.2f, k64 = 0.6f, k68 = 70.0f, k6C = 80.0f;
    f32 k70 = 90.0f, k74 = 0.02f, k78 = 50.0f, k7C = 150.0f;
    f32 k80 = 0.005f, k84 = 0.1f, k88 = 0.006f, k8C = 100.0f;
    f32 k90 = 120.0f, k94 = 15.0f, k98 = 24.0f, k9C = -0.1f;
    f32 kA0 = -24.0f, kA4 = 60.0f, kA8 = 110.0f, kAC = 0.3f;
    f32 kB0 = 0.05f, kB4 = 0.15f;
    f64 kB8 = 4503599627370496.0;
    f32 kC0 = 0.98f, kC4 = 0.85f;
    f32 f1;
    f32 f31;
    Obj* p;

    if (self->unk82 == 0) {
        p = self->unk74;
        if (p->unk50 & 1) {
            f1 = 0.005f;
        } else {
            f1 = 0.01f;
        }
        f31 = self->unkA0 * f1;
        switch (p->unkAC) {
        case 0xC:
            u8 b = self->unk70->unk98;
            f32 random = randf();
            f32 probability = 0.3f * f31;
            if (random < probability * (f32)(s8)b) {
                self->unk82 |= 0x40;
            }
            break;
        default:
            if ((ctx->unk8 & 0x20) && ctx->unk4C > 0.05f) {
                u8 b = self->unk70->unk98;
                f32 random = randf();
                f32 probability = 0.98f * f31;
                if (random < probability * (f32)(s8)b) {
                    switch (self->unk74->unkAC) {
                    case 23:
                        self->unk82 |= 0x60;
                        break;
                    case 10:
                    case 26:
                        if (!(self->unk74->unk50 & 1)) {
                    case 0:
                    case 6:
                    case 13:
                    case 19:
                    case 44:
                            self->unk82 |= 0x20;
                        }
                        break;
                    }
                }
            }
            if (ctx->unk8 & 0x40) {
                u8 b = self->unk70->unk98;
                f32 random = randf();
                f32 probability = 0.98f * f31;
                if (random < probability * (f32)(s8)b) {
                    switch (self->unk74->unkAC) {
                    case 10:
                    case 26:
                        self->unk82 |= 0x40;
                        break;
                    case 18:
                        if (fn_27_20B6AC(self->unk74, 1, -1) == 0) {
                            self->unk82 |= 0x40;
                        }
                        break;
                    }
                }
            }
        }
        if (self->unk82 == 0) {
            self->unk9C = 0xB4;
            self->unkA0 *= 0.85f;
        }
        self->unk82 |= 1;
    }
    return self->unk82 & 0x60;
}
}
