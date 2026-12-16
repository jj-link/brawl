#include <types.h>
#include <ai/ai_mgr.h>
#include <mt/mt_common.h>
#include <mt/mt_prng.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_arithmetic.h>
#include <nw4r/ut/ut_algorithm.h>
#include <orch_helpers.h>
#pragma force_active on
#pragma pool_data on
#pragma pool_fp_consts on

struct FighterState {
    char pad00[4];
    u8 kind;
    char pad05[0x4b];
    u32 flags;
    char pad54[8];
    Vec3f position;
    f32 scale;
    char pad6c[0x40];
    s32 action;
    char padb0[0x0c];
    void* environment;
    char padc0[0x0c];
    s32 team;
    char padd0[0xea];
    u8 status;
};

struct Script {
    char pad00[0x78];
    u16 command;
};

struct AiInputView {
    char pad00[0x34];
    s32 partner;
    char pad38[4];
    u16 flags;
    char pad3e[4];
    s8 fighterId;
    s8 otherId;
    Script* script;
    s32 mode;
    char pad4c[0x44];
    char parameters[8];
    s8 level;
    char pad99[0x0b];
    f32 horizontalRange;
    f32 verticalRange;
    char padac[0x64];
    s8 targetId;
    u8 unk111;
    u8 unk112;
    u8 state;
    char pad114[2];
    u16 targetFlags;
};

union Id {
    s8 value;
    s32 align;
};

extern "C" {
FighterState* fn_27_1F1F58(s8*);
f32* fn_27_1F21B8();
void fn_27_1F9FBC(AiInputView*, s32, s8*, u32, s32);
void fn_27_1FD190(AiInputView*);
s32 fn_27_20B63C(FighterState*);
s32 fn_27_20B668(FighterState*);
s32 fn_27_20B6AC(FighterState*, u32, s32);
f32 fn_27_20B758(FighterState*, s8*, f32);
f32 fn_27_20B898(FighterState*, s8*, f32);
void fn_27_20DB40(Script*, u32, s8*, u32, u32);
u16 fn_27_21DC0C(void*, s32, s8*, s8*, u16, Script*, s32);

s32 fn_27_1FC8C4(AiInputView* self) {
    Id partnerId;
    f32 k000 = 0.0f, k004 = 50.0f, k008 = 0.6000000238418579f, k00c = -0.6000000238418579f;
    f32 k010 = 10.0f, k014 = 1.5f, k018 = 0.10000000149011612f, k01c = 30.0f;
    f32 k020 = 1.0f, k024 = 5.0f, k028 = 0.009999999776482582f, k02c = 90.0f;
    f32 k030 = 0.25f, k034 = 0.699999988079071f, k038 = 70.0f, k03c = 0.375f;
    f32 k040 = 100.0f, k044 = 20.0f, k048 = 15.0f, k04c = 0.5f;
    f32 k050 = 0.05000000074505806f, k054 = 4.0f, k058 = 998001.0f, k05c = 500.0f;
    f32 k060 = 12.0f, k064 = 0.8999999761581421f, k068 = 0.20000000298023224f, k06c = 400.0f;
    f32 k070 = 0.11874999850988388f, k074 = 80.0f, k078 = 120.0f, k07c = 0.015625f;
    f32 k080 = 0.30000001192092896f;
    f64 k088 = 5.0, k090 = 0.01;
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
    f64 k158 = 4503601774854144.0;
    f64 k160 = 4503599627370496.0;
    f32 k168 = 7.0f, k16c = 1.1754943508222875e-38f, k170 = -0.000009999999747378752f, k174 = 0.0625f;
    f32 k178 = 150.0f, k17c = 0.0078125f;
    f64 k180 = 2.0, k188 = 2.5;
    f32 k190 = 1.100000023841858f, k194 = 1.2000000476837158f, k198 = -9999.900390625f, k19c = 0.0833333358168602f;
    f32 k1a0 = -0.30000001192092896f, k1a4 = 26.0f, k1a8 = 9999979520.0f, k1ac = 900.0f;
    f32 k1b0 = 10000.0f;
    f64 k1b8 = 1.0, k1c0 = 1.5;
    f32 k1c8 = 1600.0f, k1cc = 0.004999999888241291f, k1d0 = 0.019999999552965164f, k1d4 = 0.001500000013038516f;
    f32 k1d8 = 0.008999999612569809f, k1dc = 55.0f, k1e0 = 0.0010000000474974513f, k1e4 = 0.012000000104308128f;
    s32 changed = 0;
    FighterState* fighter = fn_27_1F1F58(&self->fighterId);

    switch (fighter->status) {
    case 0x0b:
    case 0x18:
        if (fn_27_20B63C(fighter) == 0)
            return 1;
        break;
    }

    if (fn_27_20B6AC(fighter, 1, 1))
        return 1;

    FighterState* target = fn_27_1F1F58(&self->targetId);
    if ((!target || ((target->flags & 0x8000) && !(target->flags & 0x40000000))) &&
        self->script->command != 0x1100) {
        self->unk111 = 0;
        Id id;
        id.value = -1;
        fn_27_20DB40(self->script, 0, &id.value, 0, 0);
        changed = 1;
        self->targetId = self->fighterId;
    }

    if (self->partner && self->script->command != 0 &&
        self->script->command != 0 &&
        self->targetId == (s8)(self->fighterId + 7)) {
        self->targetId = self->fighterId;
        changed = 0;
    }

    u16 command = self->script->command;
    if (command == 0 ||
        (self->fighterId == self->targetId && command != 0x90 &&
         (command & 0xf000) != 0x6000)) {
        if (self->partner) {
            partnerId.value = self->fighterId + 7;
            FighterState* partner = fn_27_1F1F58(&partnerId.value);
            if (!(partner->flags & 0x8000)) {
                f32* manager = fn_27_1F21B8();
                f32 square;
                f32 mgr = manager[1];
                Vec3f difference;
                register Vec3f* out = &difference;
                register const Vec3f* lhs = &partner->position;
                register const Vec3f* rhs = &fighter->position;
                register f32 lhsXY, rhsPair, lhsZ, diffXY, diffZ;
                asm { psq_l lhsXY, Vec3f.m_x(lhs), 0, 0 }
                asm { psq_l rhsPair, Vec3f.m_x(rhs), 0, 0 }
                asm { psq_l lhsZ, Vec3f.m_z(lhs), 1, 0 }
                asm { ps_sub diffXY, lhsXY, rhsPair }
                asm { psq_l rhsPair, Vec3f.m_z(rhs), 1, 0 }
                asm { ps_sub diffZ, lhsZ, rhsPair }
                asm { psq_st diffXY, Vec3f.m_x(out), 0, 0 }
                asm { psq_st diffZ, Vec3f.m_z(out), 1, 0 }
                f32 radius = fighter->scale * mgr;
                square = difference.m_z * difference.m_z +
                    (difference.m_x * difference.m_x + difference.m_y * difference.m_y);
                f32 distance;
                if ((f32)(double)nw4r::math::FAbs(square) <= 1.1754943508222875e-38f)
                    distance = 0.0f;
                else
                    distance = square * rsqrtf(square);
                if (distance > 10.0f + radius && randf() < 0.8999999761581421f) {
                    self->targetId = partnerId.value;
                    if (partner->environment != fighter->environment) {
                        Id id;
                        id.value = -1;
                        fn_27_1F9FBC(self, 6, &id.value, 0, 0);
                    } else {
                        Id id;
                        id.value = -1;
                        fn_27_20DB40(self->script, 0x33, &id.value, 0, 0);
                    }
                    return 1;
                }
            }
        }

        if (self->state == 0x1c && fighter->action == 0x0d) {
            if (fn_27_20B63C(fighter)) {
                Id id;
                id.value = -1;
                fn_27_20DB40(self->script, 0x603b, &id.value, 0, 0);
                return 1;
            }
            if (fn_27_20B668(fighter)) {
                Id id;
                id.value = -1;
                fn_27_20DB40(self->script, 0x6049, &id.value, 0, 0);
                return 1;
            }
        }

        s8 level;
        if (!changed || (level = self->level, randf() < 0.014999999664723873f * (f32)level)) {
            fn_27_1FD190(self);
            changed = 0;
        }

        if (self->fighterId == self->targetId && (s32)self->state != 8) {
            Id id;
            id.value = -1;
            fn_27_1F9FBC(self, 0x14, &id.value, 0, 0);
            if (changed && self->mode == 0x14)
                self->flags |= 4;
            return 1;
        }

        if ((self->targetFlags & 0x100) && self->fighterId == self->targetId) {
            switch (self->state) case 8: {
                f32 best = 9999979520.0f;
                s32 i;
                s32 bestId;
                bestId = -1;
                i = 0;
                do {
                    Id id;
                    id.value = i;
                    FighterState* other = fn_27_1F1F58(&id.value);
                    if (i != self->fighterId && !(other->flags & 0x8000) &&
                        other->team == fighter->team) {
                        Id query;
                        query.value = i;
                        f32 value = fn_27_20B898(fighter, &query.value, 0.0f);
                        if (best > value) {
                            best = value;
                            bestId = i;
                        }
                    }
                    ++i;
                } while (i < 7);
                if (bestId >= 0 && best > 20.0f) {
                    self->otherId = bestId;
                    Id id;
                    id.value = -1;
                    fn_27_1F9FBC(self, 8, &id.value, 0, 0);
                    return 0;
                }
            }
            Id id;
            id.value = -1;
            fn_27_20DB40(self->script, 0x3050, &id.value, 0, 0);
            return 1;
        }

        if (self->script->command != 0x3030) {
            target = fn_27_1F1F58(&self->targetId);
            if (target->environment != fighter->environment) {
                f32 delta = fn_27_20B898(fighter, &self->targetId, 0.0f);
                f32 range = self->verticalRange;
                if (nw4r::ut::Abs(delta) > range ||
                    (fighter->flags & 0x80) || randf() < 0.20000000298023224f) {
                    f32 delta;
                    f32 range;
                    if (!(fighter->flags & 4) && !(fighter->flags & 0x80) &&
                        (delta = fn_27_20B758(fighter, &self->targetId, 0.0f), range = self->horizontalRange,
                         nw4r::math::FAbs(delta) > range)) {
                        f32 chance;
                        switch (fighter->action) {
                        case 0:
                            chance = 0.0f;
                            break;
                        case 25:
                            chance = 0.10000000149011612f + 0.8999999761581421f * (0.009999999776482582f * (f32)self->level);
                            break;
                        default:
                            chance = 0.800000011920929f * (0.009999999776482582f * (f32)self->level);
                            break;
                        }
                        if (randf() < chance) {
                            Id id;
                            id.value = -1;
                            fn_27_20DB40(self->script, 0x3030, &id.value, 0, 0);
                            return 1;
                        }
                    }

                    if (!(target->flags & 0x100) && !(target->flags & 0x80) &&
                        !fn_27_20B6AC(fighter, 1, 0x19)) {
                        u32 flags = fighter->flags;
                        f32 chance = 0.8999999761581421f;
                        if ((flags & 0x100) || (flags & 0x80)) {
                            chance = 1.100000023841858f;
                        } else if (reinterpret_cast<const u8*>(g_aiMgr)[0x386]) {
                            chance = 0.0010000000474974513f;
                        } else {
                            switch (fighter->action) {
                            case 3:
                            case 46:
                                chance = 0.30000001192092896f;
                                break;
                            case 25:
                                if (!(flags & 4))
                                    chance = 0.20000000298023224f;
                                break;
                            }
                        }
                        if (randf() < chance) {
                            Id id;
                            id.value = -1;
                            fn_27_1F9FBC(self, 6, &id.value, 0, 0);
                            return 0;
                        }
                    }
                } else if (target->position.m_y < fighter->position.m_y - 1.0f) {
                    s8 level = self->level;
                    if (randf() < 0.012000000104308128f * (f32)level) {
                        f32 chance = randf();
                        if ((u8)(target->kind + 0xfe) <= 1)
                            chance *= 0.3199999928474426f;
                        if (chance < 0.20000000298023224f) {
                            Id id;
                            id.value = -1;
                            fn_27_20DB40(self->script, 0x72, &id.value, 0, 0);
                            return 1;
                        }
                        if (chance < 0.30000001192092896f) {
                            Id id;
                            id.value = -1;
                            fn_27_20DB40(self->script, 0x71, &id.value, 0, 0);
                            return 1;
                        }
                    }
                }
            }
        }

        Id id;
        id.value = -1;
        fn_27_20DB40(self->script, fn_27_21DC0C(self->parameters, 1, &self->fighterId,
                                &self->targetId, self->targetFlags,
                                self->script, self->state == 0x1a), &id.value, 0, 0);
    }

    if (self->script->command == 0x10a0) {
        FighterState* current = fn_27_1F1F58(&self->fighterId);
        if (fn_27_1F1F58(&self->targetId)->environment != current->environment) {
            Id id;
            id.value = -1;
            fn_27_1F9FBC(self, 6, &id.value, 0, 0);
            return 0;
        }
    }
    return 1;
}
}
