#include <types.h>
#include <ai/ai_mgr.h>
#include <ip/ip_human.h>
#include <mt/mt_prng.h>
#include <so/controller/so_controller_impl.h>
#include <st/stage.h>
#include <nw4r/ut/ut_algorithm.h>
#include <nw4r/math/math_arithmetic.h>
#include <cstddef>
#pragma force_active on
#pragma pool_data on
#pragma pool_fp_consts on

struct AiInput;
struct AiFighterState;
struct AiEnvironmentView;

struct AiScript {
    char pad0[0x78];
    u16 action;
};

struct AiParameters {
    char pad0[8];
    u8 level;
    char pad9[7];
    f32 unk10;
    f32 unk14;
    char pad18[0x68];
};

struct AiFighterState {
    char pad0[0x50];
    s32 unk50;
    char pad54[8];
    Vec2f vector5C;
    char pad64[0x10];
    f32 unk74;
    f32 unk78;
    char pad7C[0x24];
    f32 unkA0;
    char padA4[0x18];
    AiEnvironmentView* unkBC;
    char padC0[0x1AC - 0xC0];
    s32 unk1AC;
    s32 unk1B0;
    s32 unk1B4;
};

struct AiInput {
    char pad0[0x42];
    s8 fighterId;
    char pad43[1];
    AiScript* script;
    char pad48[8];
    s32 unk50;
    s32 unk54;
    char pad58[0x38];
    AiParameters parameters;
    s8 targetId;
    char pad111[5];
    u16 flags116;
    f32 value118;
};

extern "C" {
AiFighterState* fn_27_1F1F58(s8* fighterId);
void fn_27_1F9FBC(AiInput* self, s32 mode, s8* fighterId, u32 script, s32 argument);
void fn_27_1FD190(AiInput*);
s32 fn_27_20B568(AiFighterState*);
s32 fn_27_20B63C(AiFighterState*);
s32 fn_27_20B668(AiFighterState*);
s32 fn_27_20B694(AiFighterState*, u32);
f32 fn_27_20B758(AiFighterState*, s8*, f32);
f32 fn_27_20BC28(AiFighterState*, s8*);
f32 fn_27_20BCBC(AiFighterState*, Vec2f*, f32);
float randf__Fv();

s32 fn_27_204148(AiInput* self, Vec2f* stick, u32* buttons) {
    f32 k000 = 0.0f, k004 = 50.0f, k008 = 0.6000000238418579f, k00c = -0.6000000238418579f;
    f32 k010 = 10.0f, k014 = 1.5f, k018 = 0.10000000149011612f, k01c = 30.0f;
    f32 k020 = 1.0f, k024 = 5.0f, k028 = 0.009999999776482582f, k02c = 90.0f;
    f32 k030 = 0.25f, k034 = 0.699999988079071f, k038 = 70.0f, k03c = 0.375f;
    f32 k040 = 100.0f, k044 = 20.0f, k048 = 15.0f, k04c = 0.5f;
    f32 k050 = 0.05000000074505806f, k054 = 4.0f, k058 = 998001.0f, k05c = 500.0f;
    f32 k060 = 12.0f, k064 = 0.8999999761581421f, k068 = 0.20000000298023224f, k06c = 400.0f;
    f32 k070 = 0.11874999850988388f, k074 = 80.0f, k078 = 120.0f, k07c = 0.015625f;
    f32 k080 = 0.30000001192092896f;
    f64 d088 = 5.0, d090 = 0.01;
    f32 k098 = -10.0f, k09c = 0.4000000059604645f, k0a0 = 0.9900000095367432f, k0a4 = 0.75f;
    f32 k0a8 = 0.800000011920929f, k0ac = 0.3499999940395355f, k0b0 = 0.949999988079071f, k0b4 = 0.007000000216066837f;
    f32 k0b8 = 2.0f, k0bc = 40.0f, k0c0 = 0.3199999928474426f, k0c4 = 3.0f;
    f32 k0c8 = 0.15000000596046448f, k0cc = 0.550000011920929f, k0d0 = 6.0f, k0d4 = 8.0f;
    f32 k0d8 = -20.0f, k0dc = 200.0f, k0e0 = 25.0f, k0e4 = 96.0f;
    f32 k0e8 = 0.004166666883975267f, k0ec = -0.5f, k0f0 = 1.2999999523162842f, k0f4 = -50.0f;
    f32 k0f8 = 0.03999999910593033f, k0fc = -1.0f, k100 = -0.10000000149011612f, k104 = 0.125f;
    f32 k108 = 0.02857142873108387f, k10c = 0.03750000149011612f, k110 = 0.015000000596046448f, k114 = 2500.0f;
    f32 k118 = 60.0f, k11c = 0.02199999988079071f, k120 = 0.00800000037997961f, k124 = -5.0f;
    f32 k128 = 0.014999999664723873f, k12c = -40.0f, k130 = 35.0f, k134 = -4.0f;
    f32 k138 = 0.00699999975040555f, k13c = 32.0f, k140 = 256.0f, k144 = 128.0f;
    f32 k148 = 28.0f, k14c = 0.00390625f, k150 = 0.0009765625f;
    f64 d158 = 4503601774854144.0, d160 = 4503599627370496.0;
    f32 k168 = 7.0f, k16c = 1.1754943508222875e-38f, k170 = -9.999999747378752e-06f, k174 = 0.0625f;
    f32 k178 = 150.0f, k17c = 0.0078125f;
    f64 d180 = 2.0, d188 = 2.5;
    f32 k190 = 1.100000023841858f, k194 = 1.2000000476837158f, k198 = -9999.900390625f, k19c = 0.0833333358168602f;
    f32 k1a0 = -0.30000001192092896f, k1a4 = 26.0f, k1a8 = 9999979520.0f, k1ac = 900.0f;
    f32 k1b0 = 10000.0f;
    f64 d1b8 = 1.0, d1c0 = 1.5;
    f32 k1c8 = 1600.0f, k1cc = 0.004999999888241291f, k1d0 = 0.019999999552965164f, k1d4 = 0.001500000013038516f;
    f32 k1d8 = 0.008999999612569809f, k1dc = 55.0f, k1e0 = 0.0010000000474974513f, k1e4 = 0.012000000104308128f;
    f32 k1e8 = -5000.0f, k1ec = -2000.0f, k1f0 = 0.03125f, k1f4 = 99999.8984375f;
    f32 k1f8 = 1000.0f, k1fc = -80.0f, k200 = -90.0f, k204 = 0.003000000026077032f;
    f32 k208 = 0.8500000238418579f, k20c = 0.002199999988079071f, k210 = 0.44999998807907104f, k214 = 0.7250000238418579f;
    f32 k218 = -1.2999999523162842f, k21c = 0.009499999694526196f, k220 = 9.999999747378752e-05f, k224 = 11.0f;
    f32 k228 = -0.4000000059604645f, k22c = 0.05999999865889549f, k230 = 0.10999999940395355f, k234 = 1.7999999523162842f;
    f32 k238 = -30.0f, k23c = -0.699999988079071f, k240 = 0.4712389409542084f, k244 = 1.4137167930603027f;
    f32 k248 = 1.0610328912734985f, k24c = 22.0f, k250 = -8.0f, k254 = 3.1415927410125732f;
    f32 k258 = 0.029999999329447746f, k25c = -6.0f, k260 = -0.800000011920929f, k264 = 58.0f;
    f32 k268 = 2.5f, k26c = -180.0f, k270 = -60.0f, k274 = -0.15000000596046448f;
    AiFighterState* fighter = fn_27_1F1F58(&self->fighterId);
    AiFighterState* target = fn_27_1F1F58(&self->targetId);
    s8 sp20[4];
    s8 sp1C[4];
    s8 sp18[4];
    s8 sp14[4];
    s8 sp10[4];
    s8 spC[4];
    s8 sp8[4];

    switch (self->unk50) {
    case 0: {
        fn_27_1FD190(self);
        if (self->fighterId == self->targetId) {
            if (fighter->unk1B0 & 1) {
                self->unk50 = 0xA;
                self->unk54 = 0;
                return 0;
            }
            sp20[0] = -1;
            fn_27_1F9FBC(self, 0x14, sp20, 0, 0);
            return 1;
        }
        s32 t = fighter->unk1AC;
        if (t == 0xD) {
            f32 d0 = fn_27_20BC28(fighter, &self->targetId);
            if (d0 * fighter->unkA0 < 0.0f) {
                self->unk54 = -0x10;
            }
        } else if ((!(fighter->unk1B0 & 1) || t == 0 || t == 0x2A) &&
                   self->script->action != 0x3030 &&
                   target->unkBC != fighter->unkBC) {
            f32 distance = fn_27_20B758(fighter, &self->targetId, 0.0f);
            f32 limit = self->parameters.unk14;
            if (nw4r::math::FAbs(distance) > limit ||
                nw4r::math::FAbs(target->vector5C.m_y - fighter->vector5C.m_y) >
                    40.0f) {
                sp1C[0] = -1;
                fn_27_1F9FBC(self, 6, sp1C, 0, 0);
                return 0;
            }
        }
        if (!(self->flags116 & 2)) {
            self->unk50 = 0xA;
            self->unk54 = 0;
            return 0;
        }
        self->unk50 = self->unk50 + 1;
    }
    case 1: {
        if (self->unk54 >= 0) {
            f32 d = fn_27_20BC28(fighter, &self->targetId);
            if (d * fighter->unkA0 > 0.0f || self->unk54 > 8) {
                self->unk50 = self->unk50 + 1;
                if (fighter->unk1AC == 0xD && randf__Fv() < 0.699999988079071f) {
                    self->unk50 = self->unk50 + 1;
                }
                self->unk54 = 0;
            } else {
                stick->m_x = d;
            }
        }
        break;
    }
    case 10: {
        if (target->unk50 & 0x800000) {
            if (fn_27_20B694(fighter, 0x40)) {
                *buttons |= soController::getButtonMask(soController::Pad_Button_Jump);
                self->unk54 = 0;
                self->unk50 = self->unk50 + 2;
            } else if (fn_27_20B63C(fighter)) {
                *buttons |= soController::getButtonMask(soController::Pad_Button_Guard);
                self->unk54 = 0;
                self->unk50 = self->unk50 + 1;
            } else if (fighter->unk50 & 1) {
                *buttons |= soController::getButtonMask(soController::Pad_Button_Guard);
                *buttons |= soController::getButtonMask(soController::Pad_Button_Attack);
                self->unk54 = 0;
                self->unk50 = self->unk50 + 2;
            }
        } else if (fn_27_20B63C(fighter) || fn_27_20B668(fighter)) {
            u8 level = self->parameters.level;
            f32 random = randf__Fv();
            f32 scaledLevel = (s8)level;
            if (random < 0.019999999552965164f * scaledLevel) {
                if (target->vector5C.m_y > 20.0f + fighter->vector5C.m_y &&
                    nw4r::math::FAbs(target->vector5C.m_x - fighter->unk74) <
                        20.0f) {
                    stick->m_y = 1.0f;
                } else {
                    stick->m_x = fn_27_20BC28(fighter, &self->targetId);
                }
                *buttons |= soController::getButtonMask(soController::Pad_Button_Attack) | (soController::getButtonMask(soController::Pad_Button_Guard));
                sp18[0] = -1;
                fn_27_1F9FBC(self, 1, sp18, 0, 0);
                return 1;
            }
            *buttons |= soController::getButtonMask(soController::Pad_Button_Guard);
            self->unk54 = 0;
            self->unk50 = self->unk50 + 1;
        }
        if (self->unk54 >= 10) {
            sp14[0] = -1;
            fn_27_1F9FBC(self, 1, sp14, 0, 0);
        }
        break;
    }
    case 11: {
        *buttons |= soController::getButtonMask(soController::Pad_Button_Guard);
        if (self->unk54 > 1) {
            f32 r = randf__Fv();
            if (r < 0.5f) {
                stick->m_x = fn_27_20BC28(fighter, &self->targetId);
            } else if (r < 0.699999988079071f) {
                stick->m_y = 1.0f;
            }
            *buttons |= soController::getButtonMask(soController::Pad_Button_Attack);
            sp10[0] = -1;
            fn_27_1F9FBC(self, 1, sp10, 0, 0);
            return 1;
        }
        break;
    }
    case 12: {
        if ((fighter->unk50 & 1) && (self->unk54 & 1)) {
            *buttons |= soController::getButtonMask(soController::Pad_Button_Guard);
            *buttons |= soController::getButtonMask(soController::Pad_Button_Attack);
        }
        if (!(fighter->unk50 & 1) || self->unk54 >= 10) {
            spC[0] = -1;
            fn_27_1F9FBC(self, 1, spC, 0, 0);
        }
        break;
    }
    default: {
        if (fighter->unk1AC == 0xD) {
            f32 v;
            if (self->unk50 == 2) {
                v = 1.0f;
            } else {
                v = -1.0f;
            }
            stick->m_y = v;
        }
        if (self->unk54 > 2) {
            f32 r = randf__Fv();
            s32 flags = fighter->unk1B0;
            if (fighter->unk1AC == 0xD) {
                if (fn_27_20B568(fighter) == 0) {
                    flags = 0;
                }
            }
            if (self->unk54 == 3) {
                if (fighter->unk1AC == 0x3D &&
                    fighter->unkA0 * fn_27_20BC28(fighter, &self->targetId) >
                        0.0f) {
                    self->unk54 = self->unk54 + (s32)(70.0f * randf__Fv());
                } else {
                    self->unk54 = self->unk54 + 0x46;
                }
            }
            if (fighter->unk1AC == 0x3D) {
                f32 d = fn_27_20BC28(fighter, &self->targetId);
                if (fn_27_20B758(fighter, &self->targetId, 0.0f) <
                    35.0f) {
                    if (fn_27_20BCBC(fighter, &fighter->vector5C, -d) >
                        5.0f) {
                        stick->m_x = -0.800000011920929f * d;
                    }
                }
                if ((target->unk50 & 0x800000) && (self->unk54 & 1)) {
                    if (fn_27_20B694(fighter, 0x40)) {
                        *buttons |= soController::getButtonMask(soController::Pad_Button_Jump);
                        self->unk50 = 0xA;
                        self->unk54 = 0;
                        return 1;
                    }
                }
            }
            if ((fighter->unk1B0 & 1) && fighter->unk1AC != 0 &&
                fighter->unk1AC != 0x2A) {
                if ((target->unk50 & 0x800000) ||
                    fn_27_20B758(fighter, &self->targetId, 0.0f) < 30.0f ||
                    r < 0.30000001192092896f) {
                    stick->m_y = 1.0f;
                } else {
                    stick->m_x = fn_27_20BC28(fighter, &self->targetId);
                }
                *buttons |= soController::getButtonMask(soController::Pad_Button_Attack);
            } else if (flags & 8) {
                if (target->unk50 & 0x800000) {
                    stick->m_y = 1.0f;
                } else {
                    switch (fighter->unk1AC) {
                    case 0:
                    case 0x2A:
                        if (r < 0.25f) {
                            stick->m_x = fn_27_20BC28(fighter, &self->targetId);
                        } else if (r < 0.699999988079071f) {
                            stick->m_y = -1.0f;
                        } else {
                            stick->m_y = 1.0f;
                        }
                        break;
                    case 0x12:
                    case 0x36:
                        if (fn_27_20B758(fighter, &self->targetId, 0.0f) >
                            50.0f) {
                            stick->m_x = fn_27_20BC28(fighter, &self->targetId);
                        } else {
                            stick->m_y = 1.0f;
                        }
                        break;
                    default:
                        if (fn_27_20B758(fighter, &self->targetId, 0.0f) >
                            15.0f) {
                            if (r < 0.8999999761581421f) {
                                stick->m_x = fn_27_20BC28(fighter, &self->targetId);
                            } else {
                                stick->m_y = 1.0f;
                            }
                        } else {
                            f32 dy = target->unk78 - fighter->unk78;
                            if (dy > 5.0f) {
                                stick->m_y = 1.0f;
                            } else if (dy < -5.0f) {
                                stick->m_y = -1.0f;
                            } else {
                                stick->m_x = fn_27_20BC28(fighter, &self->targetId);
                            }
                        }
                        break;
                    }
                }
                *buttons |= soController::getButtonMask(soController::Pad_Button_Attack);
            } else if (flags & 2) {
                if (self->unk54 > 0x46 &&
                    (fighter->unk1B4 <= 0 || (target->unk50 & 0x800000))) {
                    self->unk50 = 0xA;
                    self->unk54 = 0;
                    return 1;
                }
                if (flags & 4) {
                    stick->m_x = fn_27_20BC28(fighter, &self->targetId);
                }
                *buttons |= soController::getButtonMask(soController::Pad_Button_Attack);
            } else {
                self->unk50 = 0xA;
                self->unk54 = 0;
                return 1;
            }
            if (self->unk54 > 0x46) {
                sp8[0] = -1;
                fn_27_1F9FBC(self, 1, sp8, 0, 0);
                return 1;
            }
        }
        break;
    }
    }
    return 1;
}
}
