#include <types.h>
#include <mt/mt_prng.h>
#include <mt/mt_vector.h>
#include <so/controller/so_controller_impl.h>
#include <nw4r/ut/ut_algorithm.h>

#pragma force_active on
#pragma pool_data on
#pragma pool_fp_consts on

typedef Vec2f Vec2;

struct Environment {
    char pad00[0x40];
    u32 flags;
};

struct FighterState {
    char pad00[0x50];
    u32 flags;
    char pad54[8];
    Vec2 position;
    char pad64[0x20];
    f32 value84;
    char pad88[0x20];
    s16 valueA8;
    char padAA[0x12];
    Environment* environment;
    u8 valueC0;
    char padC1[7];
    s32 valueC8;
    s32 valueCC;
    char padD0[0xEA];
    u8 value1BA;
};

struct InputData {
    char pad00[0xDC];
    f32 direction;
    f32 valueE0;
    char padE4[0x1C];
    s32 value100;
};

struct AiInputView {
    char pad00[0x3C];
    u16 flags;
    char pad3E[4];
    s8 fighterId;
    char pad43;
    InputData* data;
    s32 mode;
    char pad4C[4];
    s32 state;
    s32 timer;
    char pad58[6];
    s16 value5E;
    char pad60[5];
    u8 value65;
    char pad66[0x2A];
    char parameters[8];
    s8 level;
    char pad99[0x51];
    u8 valueEA;
    char padEB[0x25];
    s8 targetId;
    char pad111[5];
    u16 flags116;
};

struct Manager {
    char pad00[0x370];
    s32 mode;
};

union IdSlot {
    s8 id;
    s32 word;
};

extern "C" {
extern const f32 lbl_27_rodata_2CF0[];
extern Manager* g_aiMgr;

FighterState* fn_27_1F1F58(s8*);
f32 fn_27_20BC28(FighterState*, s8*);
s32 fn_27_1EF550(Manager*, s32, f32);
s32 fn_27_1EF61C(Manager*, s32);
Environment* fn_27_1EF6E8(Manager*, s32);
Environment* fn_27_1EF888(Manager*, Environment*, Vec2*, void*, s32,
                          f32, f32, f32);
Environment* fn_27_1EEAA8(Manager*, Environment*, void*, f32, s32, Vec2*, s32,
                          void**, f32, f32, f32);
void* fn_27_1EEA1C(Manager*, s32*);
f32 fn_27_21F434(void*, FighterState*);
f32 fn_27_21F45C(void*, FighterState*);
f32 fn_27_21F484(void*, FighterState*);
void fn_27_1F9FBC(AiInputView*, s32, s8*, s32, s32);
void fn_27_200538(AiInputView*, Environment*, void*);
s32 fn_27_1F2A3C(void*, s32, s32);
s32 fn_27_20B668(FighterState*);
s32 fn_27_20B63C(FighterState*);
s32 fn_27_200FC8(AiInputView*, Vec2*, u32*);
}

static inline f32 pickRange(AiInputView* self, FighterState* fs)
{
    if (self->flags & 0x20)
        return fn_27_21F45C(self->parameters, fs);
    return fn_27_21F434(self->parameters, fs);
}

static inline Environment* moveTo(AiInputView* self, FighterState* fs, Environment* target, Vec2* pos)
{
    f32 range;
    f32 random;
    Manager* mgr;
    Environment* result;
    if (fs->environment == target)
        return target;
    if (self->flags & 0x20)
        range = fn_27_21F45C(self->parameters, fs);
    else
        range = fn_27_21F434(self->parameters, fs);
    mgr = g_aiMgr;
    result = fn_27_1EF888(mgr, fs->environment, &fs->position,
                          target, fs->valueC8, fn_27_21F484(self->parameters, fs), range, 0.5f * randf());
    if (fs->environment == result) {
        if (self->flags & 0x20)
            random = fn_27_21F45C(self->parameters, fs);
        else
            random = fn_27_21F434(self->parameters, fs);
        mgr = g_aiMgr;
        result = fn_27_1EEAA8(mgr, fs->environment, 0,
                              pos->m_x, fs->valueC8, pos, 1, 0,
                              fn_27_21F484(self->parameters, fs),
                              random, 0.125f);
    }
    return result;
}

static inline void moveTo7(AiInputView* self, FighterState* fs, Environment*& out, Environment* target, Vec2* pos)
{
    f32 range;
    f32 random;
    Manager* mgr;
    if (fs->environment == target) {
        out = target;
        return;
    }
    if (self->flags & 0x20)
        range = fn_27_21F45C(self->parameters, fs);
    else
        range = fn_27_21F434(self->parameters, fs);
    mgr = g_aiMgr;
    out = fn_27_1EF888(mgr, fs->environment, &fs->position,
                          target, fs->valueC8, fn_27_21F484(self->parameters, fs), range, 0.5f * randf());
    if (fs->environment == out) {
        if (self->flags & 0x20)
            random = fn_27_21F45C(self->parameters, fs);
        else
            random = fn_27_21F434(self->parameters, fs);
        mgr = g_aiMgr;
        out = fn_27_1EEAA8(mgr, fs->environment, 0,
                              pos->m_x, fs->valueC8, pos, 1, 0,
                              fn_27_21F484(self->parameters, fs),
                              random, 0.125f);
    }
}

static inline void moveTo8(AiInputView* self, FighterState* fs, Environment*& out, Environment* target, Vec2* pos)
{
    f32 range;
    f32 random;
    Manager* mgr;
    if (fs->environment == target) {
        out = target;
    } else {
    if (self->flags & 0x20)
        range = fn_27_21F45C(self->parameters, fs);
    else
        range = fn_27_21F434(self->parameters, fs);
    mgr = g_aiMgr;
    out = fn_27_1EF888(mgr, fs->environment, &fs->position,
                          target, fs->valueC8, fn_27_21F484(self->parameters, fs), range, 0.5f * randf());
    if (fs->environment == out) {
        if (self->flags & 0x20)
            random = fn_27_21F45C(self->parameters, fs);
        else
            random = fn_27_21F434(self->parameters, fs);
        mgr = g_aiMgr;
        out = fn_27_1EEAA8(mgr, fs->environment, 0,
                              pos->m_x, fs->valueC8, pos, 1, 0,
                              fn_27_21F484(self->parameters, fs),
                              random, 0.125f);
    }
    }
}

static inline Environment* moveTo2(AiInputView* self, FighterState* fs, Environment* target, Vec2* pos)
{
    f32 range;
    f32 random;
    Manager* mgr;
    Environment* result = target;
    if (fs->environment != target) {
    if (self->flags & 0x20)
        range = fn_27_21F45C(self->parameters, fs);
    else
        range = fn_27_21F434(self->parameters, fs);
    mgr = g_aiMgr;
    result = fn_27_1EF888(mgr, fs->environment, &fs->position,
                          target, fs->valueC8, fn_27_21F484(self->parameters, fs), range, 0.5f * randf());
    if (fs->environment == result) {
        if (self->flags & 0x20)
            random = fn_27_21F45C(self->parameters, fs);
        else
            random = fn_27_21F434(self->parameters, fs);
        mgr = g_aiMgr;
        result = fn_27_1EEAA8(mgr, fs->environment, 0,
                              pos->m_x, fs->valueC8, pos, 1, 0,
                              fn_27_21F484(self->parameters, fs),
                              random, 0.125f);
    }
    }
    return result;
}

extern "C" s32 fn_27_1FF328(AiInputView* self, Vec2* stick, u32* buttons)
{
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
    FighterState* fs = fn_27_1F1F58(&self->fighterId);
    void* selected;
    Environment* result;
    Manager* mgr;
    f32 range;
    f32 random;
    s32 count;
    Vec2 stagePosition;
    Vec2 specialPosition;
    Vec2 modePosition;
    Vec2 fallbackPosition;

    switch (self->state) {
    case 0:
        if (self->mode == 5) {
            self->data->direction = -fn_27_20BC28(fs, &self->targetId);
        } else {
            self->data->direction = randf() < 0.5f ? 1.0f : -1.0f;
        }

        if ((self->flags116 & 2) && self->valueEA &&
            !(fs->flags & 1) && randf() < 0.44999998807907104f) {
            self->flags |= 0x20;
        }
        self->state++;
    case 1:
    case 2:
        break;
    default:
        goto fallback;
    }

    selected = 0;

    switch (g_aiMgr->mode) {
    case 8: {
        f32 y = fs->position.m_y;
        stagePosition.m_x = fs->position.m_x;
        stagePosition.m_y = y;
        s32 target = fn_27_1EF550(g_aiMgr, fs->valueC8, stagePosition.m_y);
        if (self->flags & 0x20)
            random = fn_27_21F45C(self->parameters, fs);
        else
            random = fn_27_21F434(self->parameters, fs);
        mgr = g_aiMgr;
        result = fn_27_1EEAA8(mgr, fs->environment, (void*)target,
                              stagePosition.m_x, fs->valueC8, &stagePosition, 1, 0,
                              fn_27_21F484(self->parameters, fs),
                              random, 0.25f);
        break;
    }
    case 5: {
        if (fs->position.m_x < 100.0f) {
        f32 y = fs->position.m_y;
        specialPosition.m_x = fs->position.m_x;
        specialPosition.m_y = y;
        s32 target = fn_27_1EF61C(g_aiMgr, fs->valueC8);
        if (self->flags & 0x20)
            range = fn_27_21F45C(self->parameters, fs);
        else
            range = fn_27_21F434(self->parameters, fs);
        mgr = g_aiMgr;
        result = fn_27_1EF888(mgr, fs->environment, &fs->position,
                              (void*)target, fs->valueC8, fn_27_21F484(self->parameters, fs), range, 0.5f * randf());
        if (fs->environment == result) {
            if (self->flags & 0x20)
                random = fn_27_21F45C(self->parameters, fs);
            else
                random = fn_27_21F434(self->parameters, fs);
            mgr = g_aiMgr;
            result = fn_27_1EEAA8(mgr, fs->environment, (void*)target,
                                  specialPosition.m_x, fs->valueC8, &specialPosition, 1, 0,
                                  fn_27_21F484(self->parameters, fs),
                                  random, 0.25f);
        }
            break;
        }
    }
    default:
    if (self->mode == 7 || self->mode == 0x16) {
        f32 y = fs->position.m_y;
        modePosition.m_x = fs->position.m_x;
        modePosition.m_y = y;
        if (self->mode == 0x16 || randf() < 0.5f)
            result = fn_27_1EF6E8(g_aiMgr, fs->valueC8);
        else
            result = fn_27_1F1F58(&self->targetId)->environment;

        moveTo7(self, fs, result, result, &modePosition);
    } else {
        Vec2 positions[7];
        s32 i;
        count = 0;
        Vec2* out = positions;
        IdSlot id;

        for (i = 0; i < 7; i++) {
            id.id = (s8)i;
            FighterState* other = fn_27_1F1F58(&id.id);
            if (i != self->fighterId && !(other->flags & 0x8000) &&
                other->valueCC != fs->valueCC) {
                f32 y = other->position.m_y;
                Vec2 tmp;
                tmp.m_x = other->position.m_x;
                tmp.m_y = y;
                *out++ = tmp;
                count++;
            }
        }
        if (count == 0) {
            f32 y = fs->position.m_y;
            Vec2 tmp;
            tmp.m_x = fs->position.m_x;
            tmp.m_y = y;
            s32 index = count++;
            positions[index].m_x = tmp.m_x;
            positions[index].m_y = tmp.m_y;
        }

        f32 weight = (-1.2999999523162842f - 0.699999988079071f * randf()) / (f32)count;
        if (self->state == 2 && self->data->value100 != 0) {
            selected = fn_27_1EEA1C(g_aiMgr, &self->data->value100);
            if (selected == 0) {
                self->data->value100 = 0;
                if (self->flags & 0x20)
                    random = fn_27_21F45C(self->parameters, fs);
                else
                    random = fn_27_21F434(self->parameters, fs);
                mgr = g_aiMgr;
                result = fn_27_1EEAA8(mgr, fs->environment, 0,
                                      fs->position.m_x, fs->valueC8, positions, count, &selected,
                                      fn_27_21F484(self->parameters, fs),
                                      random, weight);
            } else {
                if (self->flags & 0x20)
                    random = fn_27_21F45C(self->parameters, fs);
                else
                    random = fn_27_21F434(self->parameters, fs);
                mgr = g_aiMgr;
                result = fn_27_1EF888(mgr, fs->environment, &fs->position,
                                      selected, fs->valueC8, fn_27_21F484(self->parameters, fs), random, 0.5f * randf());
                if (fs->environment == result) {
                    if (self->flags & 0x20)
                        range = fn_27_21F45C(self->parameters, fs);
                    else
                        range = fn_27_21F434(self->parameters, fs);
                    mgr = g_aiMgr;
                    result = fn_27_1EEAA8(mgr, fs->environment, 0,
                                          fs->position.m_x, fs->valueC8, positions, count, &selected,
                                          fn_27_21F484(self->parameters, fs),
                                          range, weight);
                }
            }
        } else {
            if (self->flags & 0x20)
                range = fn_27_21F45C(self->parameters, fs);
            else
                range = fn_27_21F434(self->parameters, fs);
            mgr = g_aiMgr;
            result = fn_27_1EEAA8(mgr, fs->environment, 0,
                                  fs->position.m_x, fs->valueC8, positions, count, &selected,
                                  fn_27_21F484(self->parameters, fs),
                                  range, weight);
        }
    }
    }

    if (result == 0) {
        f32 y = fs->position.m_y;
        fallbackPosition.m_x = fs->position.m_x;
        fallbackPosition.m_y = y;
        if (self->flags & 0x20)
            range = fn_27_21F45C(self->parameters, fs);
        else
            range = fn_27_21F434(self->parameters, fs);
        mgr = g_aiMgr;
        result = fn_27_1EEAA8(mgr, fs->environment, 0, fallbackPosition.m_x, -1, &fallbackPosition, 1, 0,
                              fn_27_21F484(self->parameters, fs),
                              range, 0.125f);
        if (result == 0) {
            fn_27_1F9FBC(self, 0x66, &self->targetId, 0x90, 0);
            return 1;
        }
    }

    if (fs->environment == result) {
        if (self->mode == 7 || self->mode == 0x16) {
            if (g_aiMgr->mode == 5 && fs->valueC0 == 0 &&
                (fs->environment->flags & 0x2000) && randf() < 0.4000000059604645f) {
                fn_27_1F9FBC(self, 0x65, &self->targetId, 0x601A, 0);
                self->value5E = 20;
                return 1;
            }
        } else if (g_aiMgr->mode != 11) {
            IdSlot id;
            id.id = -1;
            fn_27_1F9FBC(self, 2, &id.id, 0, 0);
            self->value65 = (u8)(2.0 + 2.5 * randf());
            return 1;
        }
    }

    fn_27_200538(self, result, selected);

    {
        s32 canJump = 0;
        if (fs->valueC0 == 0 && (fs->environment->flags & 0x4000))
            canJump = 1;

        if ((canJump || fn_27_1F2A3C((char*)fs + 0x74, fs->valueC8, 2)) &&
            (fn_27_20B668(fs) || fn_27_20B63C(fs)) &&
            fs->valueA8 > 0 && fs->value84 < 0.10000000149011612f) {
            self->state = 4;
            stick->m_x = self->data->direction;
            *buttons |= soController::getButtonMask((soController::PadButton)2);
            goto success;
        }
    }

    if (self->state == 0x16 && self->timer >= 0 &&
        !(fs->flags & 1) && !(fs->flags & 8) &&
        fs->value1BA != 3 &&
        nw4r::ut::Abs(fs->position.m_x - self->data->valueE0) > 40.0f) {
        count = (u8)self->level;
        if (randf() < 0.009499999694526196f * (f32)(s8)count) {
            self->state = 3;
            goto success;
        }
    }

fallback:
    return fn_27_200FC8(self, stick, buttons);

success:
    return 1;
}
