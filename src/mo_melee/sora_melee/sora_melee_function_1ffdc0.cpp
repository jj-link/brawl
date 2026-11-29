#include <types.h>
#include <mt/mt_prng.h>
#include <mt/mt_vector.h>
#include <so/controller/so_controller_impl.h>
#include <nw4r/ut/ut_algorithm.h>

#pragma force_active on
#pragma pool_data on
#pragma pool_fp_consts on

struct Environment {
    char pad0[0x40];
    u32 flags;
};

struct Script {
    char pad0[0xDC];
    f32 direction;
    f32 x;
};

struct Fighter {
    char pad0[0x50];
    u32 flags;
    char pad54[8];
    Vec2f position;
    char pad64[0x10];
    f32 value74;
    char pad78[0xC];
    f32 value84;
    char pad88[0x20];
    s16 valueA8;
    char padAA[2];
    s32 action;
    char padB0[0xC];
    Environment* environment;
    u8 valueC0;
    char padC1[7];
    s32 index;
    char padCC[8];
    s32 valueD4;
    char padD8[0xE2];
    u8 value1BA;
};

struct LInput {
    char pad0[0x3C];
    u16 flags;
    char pad3E[4];
    s8 fighterId;
    char pad43;
    Script* script;
    s32 mode;
    char pad4C[4];
    s32 state;
    s32 timer;
    char pad58[0x2C];
    u32 query;
    char pad88[8];
    u8 parameters[0x80];
    s8 targetId;
    char pad111[2];
    u8 value113;
    char pad114[2];
    u16 flags116;
};

struct Manager {
    char pad0[0x370];
    s32 value370;
    s32 value374;
    s32 value378;
};

union Id {
    s8 value;
    s32 word;
};

extern "C" {
extern Manager* g_aiMgr;

Fighter* fn_27_1F1F58(s8*);
f32 fn_27_20BC28(Fighter*, s8*);
void* fn_27_1F8A7C();
void* fn_27_2192CC(void*, u32);
Environment* fn_27_21A14C(void*);
void fn_27_1F9FBC(LInput*, s32, s8*, u32, s32);
s32 fn_27_1F2E20(Environment*, s32);
s32 fn_27_1F2A3C(f32*, s32, s32);
f32 fn_27_21F434(void*, Fighter*);
f32 fn_27_21F45C(void*, Fighter*);
f32 fn_27_21F484(void*, Fighter*);
Environment* fn_27_1EEAA8(
    Manager*, Environment*, s32, f32, s32, Vec2f*, s32, s32,
    f32, f32, f32);
Environment* fn_27_1EF888(
    Manager*, Environment*, Vec2f*, Environment*, s32, f32, f32, f32);
s8 fn_27_1FE1C0(LInput*, f32*, s32);
void fn_27_200538(LInput*, Environment*, s32);
s32 fn_27_20B668(Fighter*);
s32 fn_27_20B63C(Fighter*);
s32 fn_27_200FC8(LInput*, f32*, u32*);
}

static inline s32 isEnvironmentActive(Environment* environment, s32 index) {
    s32 active = 0;
    if ((environment->flags & 0x1000) ||
        fn_27_1F2E20(environment, index) != 0) {
        active = 1;
    }
    return active;
}

static inline void copyPosition(Vec2f* out, f32 x, f32 y) {
    out->m_x = x;
    out->m_y = y;
}

extern "C" s32 fn_27_1FFDC0(LInput* self, f32* stick, u32* buttons) {
    (void)0.0f;
    (void)50.0f;
    (void)0.6000000238418579f;
    (void)-0.6000000238418579f;
    (void)10.0f;
    (void)1.5f;
    (void)0.10000000149011612f;
    (void)30.0f;
    (void)1.0f;
    (void)5.0f;
    (void)0.009999999776482582f;
    (void)90.0f;
    (void)0.25f;
    (void)0.699999988079071f;
    (void)70.0f;
    (void)0.375f;
    (void)100.0f;
    (void)20.0f;
    (void)15.0f;
    (void)0.5f;
    (void)0.05000000074505806f;
    (void)4.0f;
    (void)998001.0f;
    (void)500.0f;
    (void)12.0f;
    (void)0.8999999761581421f;
    (void)0.20000000298023224f;
    (void)400.0f;
    (void)0.11874999850988388f;
    (void)80.0f;
    (void)120.0f;
    (void)0.015625f;
    (void)0.30000001192092896f;
    (void)5.0;
    (void)0.01;
    (void)-10.0f;
    (void)0.4000000059604645f;
    (void)0.9900000095367432f;
    (void)0.75f;
    (void)0.800000011920929f;
    (void)0.3499999940395355f;
    (void)0.949999988079071f;
    (void)0.007000000216066837f;
    (void)2.0f;
    (void)40.0f;
    (void)0.3199999928474426f;
    (void)3.0f;
    (void)0.15000000596046448f;
    (void)0.550000011920929f;
    (void)6.0f;
    (void)8.0f;
    (void)-20.0f;
    (void)200.0f;
    (void)25.0f;
    (void)96.0f;
    (void)0.004166666883975267f;
    (void)-0.5f;
    (void)1.2999999523162842f;
    (void)-50.0f;
    (void)0.03999999910593033f;
    (void)-1.0f;
    (void)-0.10000000149011612f;
    (void)0.125f;
    (void)0.02857142873108387f;
    (void)0.03750000149011612f;
    (void)0.015000000596046448f;
    (void)2500.0f;
    (void)60.0f;
    (void)0.02199999988079071f;
    (void)0.00800000037997961f;
    (void)-5.0f;
    (void)0.014999999664723873f;
    (void)-40.0f;
    (void)35.0f;
    (void)-4.0f;
    (void)0.00699999975040555f;
    (void)32.0f;
    (void)256.0f;
    (void)128.0f;
    (void)28.0f;
    (void)0.00390625f;
    (void)0.0009765625f;
    (void)4503601774854144.0;
    (void)4503599627370496.0;
    (void)7.0f;
    (void)1.1754943508222875e-38f;
    (void)-0.000009999999747378752f;
    (void)0.0625f;
    (void)150.0f;
    (void)0.0078125f;
    (void)2.0;
    (void)2.5;
    (void)1.100000023841858f;
    (void)1.2000000476837158f;
    (void)-9999.900390625f;
    (void)0.0833333358168602f;
    (void)-0.30000001192092896f;
    (void)26.0f;
    (void)9999979520.0f;
    (void)900.0f;
    (void)10000.0f;
    (void)1.0;
    (void)1.5;
    (void)1600.0f;
    (void)0.004999999888241291f;
    (void)0.019999999552965164f;
    (void)0.001500000013038516f;
    (void)0.008999999612569809f;
    (void)55.0f;
    (void)0.0010000000474974513f;
    (void)0.012000000104308128f;
    (void)-5000.0f;
    (void)-2000.0f;
    (void)0.03125f;
    (void)99999.8984375f;
    (void)1000.0f;
    (void)-80.0f;
    (void)-90.0f;
    (void)0.003000000026077032f;
    (void)0.8500000238418579f;
    (void)0.002199999988079071f;
    (void)0.44999998807907104f;
    (void)0.7250000238418579f;
    (void)-1.2999999523162842f;
    (void)0.009499999694526196f;
    (void)0.00009999999747378752f;
    (void)11.0f;
    (void)-0.4000000059604645f;
    (void)0.05999999865889549f;
    (void)0.10999999940395355f;
    (void)1.7999999523162842f;
    (void)-30.0f;
    (void)-0.699999988079071f;
    (void)0.4712389409542084f;
    (void)1.4137167930603027f;
    (void)1.0610328912734985f;
    (void)22.0f;
    (void)-8.0f;
    (void)3.1415927410125732f;
    (void)0.029999999329447746f;
    (void)-6.0f;
    (void)-0.800000011920929f;
    (void)58.0f;
    (void)2.5f;
    (void)-180.0f;
    (void)-60.0f;
    (void)-0.15000000596046448f;
    Fighter* fs = fn_27_1F1F58(&self->fighterId);
    Environment* target;
    Environment* result;
    Manager* mgr;
    f32 range;
    Vec2f position;
    Vec2f fallbackPosition;
    Id invalid;
    Id invalid2;

    switch (self->state) {
    case 0:
        self->script->direction = fn_27_20BC28(fs, &self->targetId);
        if ((self->flags116 & 2) &&
            (u8)self->parameters[0x5A] != 0 &&
            !(fs->flags & 1)) {
            f32 chance;
            if (fs->action == 0x10) {
                chance = 0.8999999761581421f;
            } else {
                chance = 0.30000001192092896f;
            }
            if (randf() < chance) {
                self->flags |= 0x20;
            }
        }
        self->state++;

    case 1:
    case 2: {
        Fighter* other = fn_27_1F1F58(&self->targetId);
        if (self->mode == 0xB) {
            void* record = fn_27_2192CC(fn_27_1F8A7C(), self->query);
            if (record == 0) {
                invalid.value = -1;
                fn_27_1F9FBC(self, 2, &invalid.value, 0, 0);
                return 1;
            }
            target = fn_27_21A14C(record);
            if (target == 0) {
                invalid2.value = -1;
                fn_27_1F9FBC(self, 2, &invalid2.value, 0, 0);
                return 1;
            }
        } else {
            target = other->environment;
            if (self->targetId != self->fighterId &&
                fs->environment == target) {
                *stick = 0.699999988079071f * fn_27_20BC28(fs, &self->targetId);
                fn_27_1F9FBC(self, 1, &self->targetId, 0, 0);
                return 1;
            }
        }

        if (self->value113 == 0xC ||
            (self->value113 == 7 && self->mode == 6)) {
            if (randf() < 0.4000000059604645f) {
                copyPosition(&position, fs->position.m_x, fs->position.m_y);
                if (self->flags & 0x20) {
                    range = fn_27_21F45C(self->parameters, fs);
                } else {
                    range = fn_27_21F434(self->parameters, fs);
                }
                mgr = g_aiMgr;
                result = fn_27_1EEAA8(
                    mgr, fs->environment, 0, position.m_x, fs->index,
                    &position, 1, 0, fn_27_21F484(self->parameters, fs),
                    range, 0.125f);
            } else {
                fn_27_1F9FBC(self, 0x66, &self->targetId, 0x90, 0);
                return 1;
            }
        } else {
            if (target != 0) {
                result = 0;
                s32 index = fs->index;
                if ((target->flags & 0x1000) ||
                    fn_27_1F2E20(target, index) != 0) {
                    result = (Environment*)1;
                }
                if (result != 0 &&
                    fs->valueD4 == g_aiMgr->value374 &&
                    fs->valueD4 > g_aiMgr->value378) {
                    if (isEnvironmentActive(fs->environment, fs->index) != 0) {
                        s32 flag2 = 0;
                        if (fs->valueC0 == 0 &&
                            (fs->environment->flags & 0x4000)) {
                            flag2 = 1;
                        }
                        if (flag2 != 0 ||
                            fn_27_1F2A3C(&fs->value74, fs->index, 2) != 0) {
                            f32 r = randf();
                            u32 script;
                            if (r < 0.30000001192092896f) {
                                script = 0x80;
                            } else if (r < 0.5f) {
                                script = 0x54;
                            } else if (r < 0.699999988079071f) {
                                script = 0x52;
                            } else if (r < 0.8999999761581421f) {
                                script = 0x56;
                            } else {
                                script = 0x72;
                            }
                            fn_27_1F9FBC(
                                self, 0x66, &self->targetId, script, 0);
                        } else {
                            goto defaultScript;
                        }
                    } else {
                    defaultScript:
                        fn_27_1F9FBC(
                            self, 0x66, &self->targetId, 0x90, 0);
                    }
                    return 1;
                }
            }

            if (self->flags & 0x20) {
                range = fn_27_21F45C(self->parameters, fs);
            } else {
                range = fn_27_21F434(self->parameters, fs);
            }
            mgr = g_aiMgr;
            result = fn_27_1EF888(
                mgr, fs->environment, &fs->position, target, fs->index,
                fn_27_21F484(self->parameters, fs), range, 0.5f * randf());
        }

        if (result == 0 || fs->environment == result) {
            switch (g_aiMgr->value370) {
            case 0x22:
                fn_27_1F9FBC(self, 1, &self->targetId, 0x1150, 0);
                return 1;
            }

            if (randf() < 0.4000000059604645f) {
                copyPosition(
                    &fallbackPosition, fs->position.m_x, fs->position.m_y);
                f32 fallbackRange;
                if (self->flags & 0x20) {
                    fallbackRange = fn_27_21F45C(self->parameters, fs);
                } else {
                    fallbackRange = fn_27_21F434(self->parameters, fs);
                }
                result = (Environment*)g_aiMgr;
                result = fn_27_1EEAA8(
                    (Manager*)result, fs->environment, 0,
                    fallbackPosition.m_x, -1, &fallbackPosition, 1, 0,
                    fn_27_21F484(self->parameters, fs), fallbackRange, 0.125f);
            }

            if (result == 0 || fs->environment == result) {
                s8 id = fn_27_1FE1C0(self, 0, 1);
                if (id != self->fighterId && id != self->targetId) {
                    self->targetId = id;
                    self->state = 0;
                    self->timer = -1;
                } else {
                    fn_27_1F9FBC(self, 2, &self->targetId, 0x90, 0);
                }
                return 1;
            }
        }

        fn_27_200538(self, result, 0);
        if (self->state == 0) {
            return 1;
        }

        s32 flag = 0;
        if (fs->valueC0 == 0 && (fs->environment->flags & 0x4000)) {
            flag = 1;
        }
        if ((flag != 0 ||
             fn_27_1F2A3C(&fs->value74, fs->index, 2) != 0) &&
            (fn_27_20B668(fs) != 0 || fn_27_20B63C(fs) != 0) &&
            fs->valueA8 > 0 && fs->value84 < 0.10000000149011612f) {
            self->state = 4;
            *stick = self->script->direction;
            *buttons |= soController::getButtonMask(
                soController::Pad_Button_Jump);
            break;
        }

        if (self->state == 0x16 &&
            self->timer >= 0 &&
            !(fs->flags & 1) &&
            !(fs->flags & 8) &&
            fs->value1BA != 3 &&
            nw4r::ut::Abs(fs->position.m_x - self->script->x) > 40.0f) {
            u8 level = self->parameters[8];
            f32 r = randf();
            f32 chance = 0.009499999694526196f * (f32)(s32)(s8)level;
            if (r < chance) {
                self->state = 3;
                break;
            }
        }
    }

    default:
        return fn_27_200FC8(self, stick, buttons);
    }

    return 1;
}
