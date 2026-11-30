#include <types.h>
#include <mt/mt_prng.h>
#include <so/controller/so_controller_impl.h>
#include <nw4r/math/math_arithmetic.h>
#pragma force_active on
#pragma pool_data on
#pragma pool_fp_consts on

struct LVec2 {
    f32 x;
    f32 y;
};

struct LEnv {
    char pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
};

struct LFighter {
    char pad0[0x50];
    s32 unk50;
    char pad54[0x08];
    LVec2 vec5C;
    char pad64[0x14];
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    char pad84[0x1C];
    f32 unkA0;
    char padA4[0x4];
    s16 unkA8;
    char padAA[0x2];
    s32 unkAC;
    char padB0[0xC];
    LEnv* unkBC;
};

struct LInput {
    char pad0[0x48];
    s32 mode;
    char pad4C[0x4C];
    u8 level;
    char pad99[0x77];
    s8 targetId;
};

struct LScript {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    char pad10[0x60];
    LInput* input;
    LFighter* fighter;
    u16 unk78;
    char pad7A[0x2];
    u16 unk7C;
    char pad7E[0x16];
    s32 unk94;
    char pad98[0x10];
    s32 unkA8;
    s32 unkAC;
};

extern "C" {
void fn_27_1FAC54(LInput* input, s32 arg);
void fn_27_210AE4(LScript* self, f32* a, f32* b);
LFighter* fn_27_1F1F58(s8* id);
s32 fn_27_20B568(LFighter* f);
s32 fn_27_20B6AC(LFighter* f, u32 kind, s32 arg);
s32 fn_27_20B6DC(LFighter* f);
f32 fn_27_20B758(LFighter* f, s8* id, f32 x);
f32 fn_27_20B898(LFighter* f, s8* id);
f32 fn_27_20BCBC(LFighter* f, LVec2* v, f32 x);

void fn_27_214BB8(LScript* self, LVec2* out, u32* buttons) {
    f32 k000 = 0.0f, k004 = -1.0f, k008 = 1.0f, k00c = 0.5f;
    f32 k010 = 1.1754943508222875e-38f, k014 = 9.999999747378752e-05f, k018 = 0.20000000298023224f, k01c = 0.4000000059604645f;
    f32 k020 = 0.009999999776482582f;
    f64 d028 = 4503601774854144.0;
    f32 k030 = 0.699999988079071f, k034 = 0.800000011920929f, k038 = 0.8999999761581421f, k03c = 40.0f;
    f32 k040 = 20.0f, k044 = -40.0f, k048 = -20.0f, k04c = 0.75f;
    f32 k050 = 8.0f, k054 = 5.0f, k058 = 30.0f, k05c = 10.0f;
    f32 k060 = 1.2000000476837158f, k064 = 0.6000000238418579f, k068 = 70.0f, k06c = 80.0f;
    f32 k070 = 90.0f, k074 = 0.019999999552965164f, k078 = 50.0f, k07c = 150.0f;
    f32 k080 = 0.004999999888241291f, k084 = 0.10000000149011612f, k088 = 0.006000000052154064f, k08c = 100.0f;
    f32 k090 = 120.0f, k094 = 15.0f, k098 = 24.0f, k09c = -0.10000000149011612f;
    f32 k0a0 = -24.0f, k0a4 = 60.0f, k0a8 = 110.0f, k0ac = 0.30000001192092896f;
    f32 k0b0 = 0.05000000074505806f, k0b4 = 0.15000000596046448f;
    f64 d0b8 = 4503599627370496.0;
    f32 k0c0 = 0.9800000190734863f, k0c4 = 0.8500000238418579f, k0c8 = -0.8999999761581421f, k0cc = -0.949999988079071f;
    f32 k0d0 = 4.0f, k0d4 = 0.0625f, k0d8 = -0.5f, k0dc = -0.800000011920929f;
    f32 k0e0 = -0.20000000298023224f, k0e4 = 0.008333333767950535f, k0e8 = 0.00800000037997961f, k0ec = -0.4000000059604645f;
    f32 k0f0 = -0.30000001192092896f, k0f4 = -0.699999988079071f, k0f8 = 1.7999999523162842f, k0fc = 1.399999976158142f;
    f32 k100 = 1.034999966621399f, k104 = 89128.9609375f, k108 = -0.6000000238418579f, k10c = -10.0f;
    f32 k110 = -12.0f, k114 = -30.0f, k118 = 2.0f, k11c = -2.0f;
    f32 k120 = -0.9900000095367432f, k124 = 180.0f, k128 = 0.0033333334140479565f, k12c = -0.03125f;
    f32 k130 = 1.5f, k134 = 35.0f, k138 = -0.0625f, k13c = 0.25f;
    f32 k140 = 9999.900390625f, k144 = 0.009499999694526196f, k148 = 0.3499999940395355f, k14c = 0.3799999952316284f;
    f32 k150 = 14.0f, k154 = 25.0f, k158 = -50.0f, k15c = -300.0f;
    f32 k160 = -60.0f, k164 = 0.2142857164144516f, k168 = 0.22857142984867096f, k16c = 0.009800000116229057f;
    LFighter* fighter = self->fighter;
    s32 act;
    LFighter* target;
    f32 buf[4];
    f32 f31;
    f32 f3;

    if (!(fighter->unk50 & 0x20)) {
        u16 t = self->unk78;
        if (t != 0) {
            self->unk7C = t;
        }
        self->unk78 = 0;
        fn_27_1FAC54(self->input, 0);
        return;
    }

    act = fighter->unkAC;
    if (act == 5) {
        if (fn_27_20B6AC(fighter, 2, -1) != 0) {
            act = 0x16;
        } else if (fn_27_20B6AC(self->fighter, 4, -1) != 0) {
            act = 0x25;
        }
    }

    if (self->unkA8 == 0) {
        self->unk94 = 0;
        self->unkC = -1.0f;
        if (act == 0x15 && fn_27_20B568(self->fighter) == 0) {
            self->unkA8 = 2;
            self->unkAC = 0x3C;
        } else {
            switch (act) {
            case 0x16:
                self->unk0 = 25.0f;
                self->unk8 = 1.0f;
                break;
            default:
                self->unk0 = 15.0f;
                break;
            }
            {
                u8 lv = self->input->level;
                if ((s8)lv < 0x32) {
                    f32 r = randf();
                    if ((f32)(s8)lv * r < 20.0f) {
                        self->unk0 = 0.0f;
                    }
                }
            }
            self->unk4 = 0.0f;
            switch (act) {
            case 5:
                self->unkAC = (s32)(-50.0f * randf()) - 10;
                break;
            default:
                if (self->input->mode != 2) {
                    self->unkAC = (s32)(-300.0f * randf()) - 60;
                } else {
                    self->unkAC = (s32)(-60.0f * randf()) - 30;
                }
                break;
            }
            self->unkA8 = self->unkA8 + 1;
        }
    }

    if (self->unkA8 == 1) {
        target = fn_27_1F1F58(&self->input->targetId);
        f32 state = self->unkC;
        f32 zero = 0.0f;
        if (state < zero) {
            if (self->unkAC >= 0 && act != 5 && fn_27_20B898(self->fighter, &self->input->targetId) < 30.0f) {
                self->unkC = 1.0f;
                self->unkAC = (s32)(-50.0f - 50.0f * randf());
            }
        } else if (state > 0.0f) {
            if (fn_27_20B898(self->fighter, &self->input->targetId) > 35.0f) {
                self->unkAC = 0;
            }
        }

        switch (act) {
        case 1:
        case 8:
        case 0xb:
        case 0x30:
            break;
        default: {
            s32 r = fn_27_20B568(self->fighter);
            if (r == 0 || (target->unk50 & 0x8000) || fn_27_20B6DC(self->fighter) != 0 || fn_27_20B6DC(target) != 0 || self->unkAC >= 0) {
                self->unkA8 = 2;
                {
                    s32 lv = (s8)self->input->level;
                    self->unkAC = lv / 2 + 0x14;
                }
                if (self->unkAC > 0x34) {
                    self->unkAC = 0x34;
                }
                self->unkAC = self->unkAC + (s32)(8.0f * randf());
                if (fn_27_20B568(self->fighter) == 0 && act == 0x15) {
                    if (self->unkAC < 0x28) {
                        self->unkAC = -0x12C;
                    } else {
                        self->unkAC = self->unkAC - 0x1E;
                    }
                }
            }
            break;
        }
        }

        if (self->input->mode == 2 || self->unkC > 0.0f) {
            fn_27_210AE4(self, &buf[2], &buf[3]);
        } else {
            f32 tx;
            f32 ty;
            ty = target->vec5C.y;
            tx = target->vec5C.x;
            buf[1] = ty;
            buf[0] = tx;
            buf[2] = tx;
            buf[3] = ty;
        }

        if (self->fighter->unk80 > 0.0f) {
            buf[2] += 15.0f;
        } else if (self->fighter->unk80 < 0.0f) {
            buf[2] -= 15.0f;
        }

        if (act == 0x2f) {
            if (fn_27_20B758(self->fighter, &self->input->targetId, 0.0f) < 5.0f) {
                self->unkA8 = 3;
                self->unkAC = -3;
                goto dispatch;
            }
        }

        if (act == 8 || act == 0xb) {
            f31 = (self->fighter->unk80 > 0.0f) ? 1.0f : -1.0f;
        } else {
            f31 = self->fighter->unkA0;
        }

        if (fn_27_20B568(self->fighter) == 0) {
            LEnv* env = self->fighter->unkBC;
            f3 = (self->fighter->vec5C.x < 0.5f * (env->unk18 + env->unk20)) ? 1.0f : -1.0f;
        } else {
            f32 v = fn_27_20BCBC(self->fighter, &self->fighter->vec5C, f31);
            if (v < self->unk0) {
                f3 = -f31;
            } else if (self->fighter->vec5C.x > buf[2]) {
                f3 = -1.0f;
            } else {
                f3 = 1.0f;
            }
        }

        {
            f32 p = f3 * self->fighter->unkA0;
            if (p < 0.0f) {
                if (self->unk4 > 0.0f) {
                    self->unk4 = self->unk4 - 1.0f;
                    out->x = -f3;
                    goto L219C;
                }
                out->x = f3;
                if (act == 0x1e) {
                    self->unkA8 = 2;
                    self->unkAC = 0x3C;
                    goto dispatch;
                }
            } else {
                self->unk4 = 0.2142857164144516f * (f32)(0x46 - (s8)self->input->level);
                out->x = f3;
            }
        }

    L219C:
        if (self->input->mode != 2) {
            switch (act) {
            case 0xf:
            case 0x10:
            case 0x16:
                if (nw4r::math::FAbs(self->fighter->vec5C.x - target->vec5C.x) < 10.0f && self->fighter->vec5C.y < target->unk78) {
                    self->unk8 = self->unk8 - 1.0f;
                    if (self->unk8 <= 0.0f) {
                        *buttons = soController::getButtonMask((soController::PadButton)1);
                        f32 v = 0.22857142984867096f * (f32)(0x46 - (s8)self->input->level);
                        self->unk8 = v;
                        if (v < 0.0f) {
                            self->unk8 = 0.0f;
                        }
                        self->unk8 += 2.0f;
                    }
                }
                break;
            default:
                break;
            }
        }
    }

dispatch:
    switch (self->unkA8) {
    case 2:
        if (self->unkAC >= 0x3C) {
            switch (act) {
            case 1:
            case 8:
            case 0xb:
            case 0xf:
            case 0x10:
            case 0x16:
            case 0x30:
                break;
            default:
                if (!(self->unkAC & 1)) {
                    if (act == 0x2f) {
                        if (self->fighter->unkA8 > 0 && randf() < 0.30000001192092896f) {
                            *buttons = soController::getButtonMask((soController::PadButton)2);
                        } else {
                            *buttons = soController::getButtonMask((soController::PadButton)3);
                        }
                    } else if (act == 0x15) {
                        *buttons = soController::getButtonMask((soController::PadButton)0);
                    } else {
                        *buttons = soController::getButtonMask((soController::PadButton)1);
                    }
                }
                break;
            }
            if (self->fighter->unkAC == 0x2f && fn_27_20B6DC(self->fighter) != 0) {
                out->x = (self->fighter->vec5C.x < 0.0f) ? 1.0f : -1.0f;
            } else if (fn_27_20B568(self->fighter) == 0) {
                switch (act) {
                case 0xf:
                case 0x10:
                case 0x16:
                    out->x = (self->fighter->vec5C.x < self->fighter->unkBC->unk18) ? 1.0f : -1.0f;
                    break;
                default:
                    break;
                }
            }
        }
        break;
    case 3:
        if (self->unkAC >= 0 && !(self->unkAC & 1)) {
            out->y = 1.0f;
        }
        break;
    }
}
}
