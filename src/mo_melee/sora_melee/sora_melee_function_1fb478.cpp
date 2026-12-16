#include <types.h>
#include <mt/mt_vector.h>
#include <mt/mt_prng.h>
#include <so/controller/so_controller_impl.h>
#include <nw4r/math/math_arithmetic.h>
#include "orch_helpers.h"

#pragma force_active on
#pragma pool_data on
#pragma pool_fp_consts on

struct FState {
    u8 pad0[0x50];
    s32 f50;
    u8 pad54[8];
    f32 f5c;
    f32 f60;
    u8 pad64[0x10];
    Vec3f v74;
    u8 pad80[0x28];
    s16 faA8;
    u8 padAA[2];
    s32 fAC;
    u8 padB0[4];
    s32 fB4;
    u8 padB8[0x10];
    s32 fC8;
    s32 fCC;
};

struct AiInput {
    u8 pad0[0x3C];
    u16 f3c;
    u8 pad3E[4];
    s8 fighterId;
    u8 pad43[5];
    s32 mode;
    u8 pad4C[0x10];
    s16 f5c;
    u8 pad5E[7];
    s8 f65;
    u8 pad66[0x0A];
    s32 f70;
    u8 pad74[0x24];
    u8 f98;
    u8 pad99[0x77];
    s8 f110;
    u8 f111;
    u8 pad112[1];
    u8 f113;
};

struct AiOut {
    s32 pad0;
    f32 f4;
};

extern "C" {
extern void* g_aiMgr;

FState* fn_27_1F1F58(s8* id);
void fn_27_1F9FBC(AiInput* self, s32 mode, s8* id, u32 script, s32 argument);
s8 fn_27_1FE1C0(AiInput* self, f32* outValue, s32 argument);
s32 fn_27_20B63C(FState* s);
s32 fn_27_20B668(FState* s);
s32 fn_27_20B6AC(FState* s, u32 a, s32 b);
f32 fn_27_20B758(FState* s, s8* id, f32 f);
s32 fn_27_1ED3D8(void* mgr, f32* a, f32* b, s32, s32, s32);

s32 fn_27_1FB478(AiInput* self, AiOut* out, u32* buttons) {
    f32 k0x0 = 0.0f;
    f32 k0x4 = 5e+1f;
    f32 k0x8 = 0.6f;
    f32 k0xC = -0.6f;
    f32 k0x10 = 1e+1f;
    f32 k0x14 = 1.5f;
    f32 k0x18 = 0.1f;
    f32 k0x1C = 3e+1f;
    f32 k0x20 = 1.0f;
    f32 k0x24 = 5.0f;
    f32 k0x28 = 0.01f;
    f32 k0x2C = 9e+1f;
    f32 k0x30 = 0.25f;
    f32 k0x34 = 0.7f;
    f32 k0x38 = 7e+1f;
    f32 k0x3C = 0.375f;
    f32 k0x40 = 1e+2f;
    f32 k0x44 = 2e+1f;
    f32 k0x48 = 15.0f;
    f32 k0x4C = 0.5f;
    f32 k0x50 = 0.05f;
    f32 k0x54 = 4.0f;
    f32 k0x58 = 998001.0f;
    f32 k0x5C = 5e+2f;
    f32 k0x60 = 12.0f;
    f32 k0x64 = 0.9f;
    f32 k0x68 = 0.2f;
    f32 k0x6C = 4e+2f;
    f32 k0x70 = 0.11875f;
    f32 k0x74 = 8e+1f;
    f32 k0x78 = 1.2e+2f;
    f32 k0x7C = 0.015625f;
    f32 k0x80 = 0.3f;
    f64 k0x88 = 5.0;
    f64 k0x90 = 0.01;
    f32 k0x98 = -1e+1f;
    f32 k0x9C = 0.4f;
    f32 k0xA0 = 0.99f;
    f32 k0xA4 = 0.75f;
    f32 k0xA8 = 0.8f;
    f32 k0xAC = 0.35f;
    f32 k0xB0 = 0.95f;
    f32 k0xB4 = 0.007f;
    f32 k0xB8 = 2.0f;
    f32 k0xBC = 4e+1f;
    f32 k0xC0 = 0.32f;
    f32 k0xC4 = 3.0f;
    f32 k0xC8 = 0.15f;
    f32 k0xCC = 0.55f;
    f32 k0xD0 = 6.0f;
    f32 k0xD4 = 8.0f;
    f32 k0xD8 = -2e+1f;
    f32 k0xDC = 2e+2f;
    f32 k0xE0 = 25.0f;
    f32 k0xE4 = 96.0f;
    f32 k0xE8 = 0.004166667f;
    f32 k0xEC = -0.5f;
    f32 k0xF0 = 1.3f;
    f32 k0xF4 = -5e+1f;
    f32 k0xF8 = 0.04f;
    f32 k0xFC = -1.0f;
    f32 k0x100 = -0.1f;
    f32 k0x104 = 0.125f;
    f32 k0x108 = 0.028571429f;
    f32 k0x10C = 0.0375f;
    f32 k0x110 = 0.015000001f;
    f32 k0x114 = 2.5e+3f;
    f32 k0x118 = 6e+1f;
    f32 k0x11C = 0.022f;
    f32 k0x120 = 0.008f;
    f32 k0x124 = -5.0f;
    f32 k0x128 = 0.015f;
    f32 k0x12C = -4e+1f;
    f32 k0x130 = 35.0f;
    f32 k0x134 = -4.0f;
    f32 k0x138 = 0.0069999998f;
    f32 k0x13C = 32.0f;
    f32 k0x140 = 256.0f;
    f32 k0x144 = 128.0f;
    f32 k0x148 = 28.0f;
    f32 k0x14C = 0.00390625f;
    f32 k0x150 = 0.0009765625f;
    f64 k0x158 = 4503601774854144.0;
    f64 k0x160 = 4503599627370496.0;
    f32 k0x168 = 7.0f;
    f32 k0x16C = 1.1754944e-38f;
    f32 k0x170 = -0.00001f;
    f32 k0x174 = 0.0625f;
    f32 k0x178 = 1.5e+2f;
    f32 k0x17C = 0.0078125f;
    f64 k0x180 = 2.0;
    f64 k0x188 = 2.5;
    f32 k0x190 = 1.1f;
    f32 k0x194 = 1.2f;
    f32 k0x198 = -9999.9f;
    f32 k0x19C = 0.083333336f;
    f32 k0x1A0 = -0.3f;
    f32 k0x1A4 = 26.0f;
    f32 k0x1A8 = 9.99998e+9f;
    f32 k0x1AC = 9e+2f;
    f32 k0x1B0 = 1e+4f;
    f64 k0x1B8 = 1.0;
    f64 k0x1C0 = 1.5;
    f32 k0x1C8 = 1.6e+3f;
    f32 k0x1CC = 0.005f;
    struct Frame {
        s8 sp8;
        char pad8[3];
        s8 spC;
        char padC[3];
        s8 sp10;
        char pad10[3];
        f32 sp14, sp18, sp1C, sp20, sp24;
        Vec3f d;
    } frame;
#define sp8 frame.sp8
#define spC frame.spC
#define sp10 frame.sp10
#define sp14 frame.sp14
#define sp18 frame.sp18
#define sp1C frame.sp1C
#define sp20 frame.sp20
#define sp24 frame.sp24
#define d frame.d
#define RO(off) L##off
#define RO8(off) L##off
#define L0x1A8 9.99998e+9f
#define L0x80 0.3f
#define L0x1AC 9e+2f
#define L0x1B0 1e+4f
#define L0x128 0.015f
#define L0x1C 3e+1f
#define L0x34 0.7f
#define L0x0 0.0f
#define L0x1C0 1.5
#define L0x1B8 1.0
#define L0x1C8 1.6e+3f
#define L0x1CC 0.005f
#define L0x40 1e+2f
#define L0x20 1.0f
#define L0x24 5.0f

    FState* fs;
    FState* other;
    FState* fs2;
    s32 mode;
    s32 var_r29;
    s32 var_r28;
    s32 idx;

    fs = fn_27_1F1F58(&self->fighterId);
    if ((fs->f50 & 0x20000) || (fs->f50 & 0x100)) {
        return 0;
    }

    switch (self->mode) {
    case 1:
    case 2:
    case 6:
    case 11:
    case 12:
        break;
    default:
        goto fail;
    }

    if (fn_27_20B63C(fs) == 0) {
        if (fn_27_20B668(fs) == 0) {
            goto fail;
        }
    }

    var_r29 = -1;
    var_r28 = 0;
    idx = 0;
    sp14 = RO(0x1A8);
    do {
        sp10 = (s8)idx;
        other = fn_27_1F1F58(&sp10);
        if (idx != self->fighterId) {
            if (!(other->f50 & 0x8000)) {
                if ((other->fC8 != fs->fC8 && (other->f50 & 0x100)) ||
                    (other->f50 & 0x80) ||
                    (other->fC8 != fs->fC8 &&
                     fn_27_20B6AC(other, 1, 7) != 0)) {
                    register const Vec3f* lhs = &fs->v74;
                    register const Vec3f* rhs = &other->v74;
                    register Vec3f* out = &d;
                    register f32 lhsXY, rhsXY, lhsZ, deltaXY, deltaZ;
                    asm { psq_l lhsXY, Vec3f.m_x(lhs), 0, 0 }
                    asm { psq_l rhsXY, Vec3f.m_x(rhs), 0, 0 }
                    asm { psq_l lhsZ, Vec3f.m_z(lhs), 1, 0 }
                    asm { ps_sub deltaXY, lhsXY, rhsXY }
                    asm { psq_l rhsXY, Vec3f.m_z(rhs), 1, 0 }
                    asm { ps_sub deltaZ, lhsZ, rhsXY }
                    asm { psq_st deltaXY, Vec3f.m_x(out), 0, 0 }
                    asm { psq_st deltaZ, Vec3f.m_z(out), 1, 0 }
                    f32 sq = d.m_z * d.m_z + (d.m_x * d.m_x + d.m_y * d.m_y);
                    if (sp14 > sq) {
                        sp14 = sq;
                        var_r29 = idx;
                    }
                } else if (other->fCC != fs->fCC) {
                    var_r28 = 1;
                }
            }
        }
        idx++;
    } while (idx < 7);

    if (var_r29 < 0 &&
        ((fs->f50 & 0x200000) ||
         (self->f113 == 4 && randf() < RO(0x80)))) {
        var_r29 = fn_27_1FE1C0(self, &sp14, 0);
        sp14 *= sp14;
        var_r28 = ((s32)self->f113 - 4) == 0;
    }

    if (var_r29 < 0) {
        goto fail;
    }
    {
        f32 thr = var_r28 ? RO(0x1AC) : RO(0x1B0);
        if (!(sp14 < thr)) {
            goto fail;
        }
    }
    {
        idx = self->f98;
        if (!(randf() <= RO(0x128) * (f32)(s8)idx)) {
            goto fail;
        }
    }

    self->f110 = (s8)var_r29;
    fs2 = fn_27_1F1F58(&self->f110);
    if (fs2->fC8 != fs->fC8 && fn_27_20B6AC(fs2, 1, 7) != 0) {
        if (nw4r::math::FAbs(fs->v74.m_x - fs2->v74.m_x) < RO(0x1C)) {
            if (fs->f50 & 1) {
                fn_27_1F9FBC(self, 0x65, &self->f110,
                             fs->faA8 > 0 ? 0x55 : 0x3060, 0);
            } else {
                s32 r6b;
                if (randf() < RO(0x34)) {
                    r6b = 0x72;
                } else {
                    r6b = 0x21;
                }
                fn_27_1F9FBC(self, 0x65, &self->f110, r6b, 0);
            }
            self->f111 = 0;
        }
        goto fail;
    }

    if (fs2->fB4 == 0xBE &&
        fn_27_20B758(fs, &self->f110, RO(0x0)) > RO(0x1C)) {
        if (self->mode != 2) {
            fn_27_1F9FBC(self, 0x66, &self->f110, 0x3010, 0);
        }
        goto fail;
    }

    spC = -1;
    fn_27_1F9FBC(self, 5, &spC, 0, 0);
    self->f3c = (u16)(self->f3c | 2);
    {
        f64 t = RO8(0x1C0) * randf();
        self->f5c = 0x46;
        self->f65 = (s8)(RO8(0x1B8) + t);
    }

    if (fs->fAC == 0x2E && sp14 < RO(0x1C8)) {
        sp8 = (s8)var_r29;
        if (fn_27_1F1F58(&sp8)->f50 & 0x80) {
            idx = self->f98;
            if (randf() <= RO(0x1CC) * (f32)(s8)idx) {
                f32 posX = fs->f5c;
                sp1C = RO(0x40) + fs->f60;
                sp18 = posX;
                f32 posY = fs->f60;
                sp20 = fs->f5c;
                sp24 = posY;
                if (fn_27_1ED3D8(g_aiMgr, (f32*)&sp20, (f32*)&sp18, 0xFF, 0, 0) == 0) {
                    out->f4 = RO(0x20);
                    *buttons |= soController::getButtonMask(
                        (soController::PadButton)1);
                    self->f70 = (s32)(RO(0x24) * randf());
                    return 1;
                }
            }
        }
    }

fail:
    return 0;
}
}
