#include <types.h>
#include <mt/mt_vector.h>
#include <mt/mt_prng.h>
#include <nw4r/math/math_arithmetic.h>
#include <orch_helpers.h>
#pragma force_active on
#pragma pool_data on
#pragma pool_fp_consts on

struct AiEnvironment {
    char pad00[0x40];
    u32 flags;
};

struct AiFighter {
    char pad00[4];
    u8 kind;
    char pad05[0x4b];
    u32 flags;
    char pad54[8];
    Vec3f position;
    f32 size;
    char pad6c[0x34];
    f32 direction;
    char pada4[8];
    s32 action;
    char padb0[4];
    s32 status;
    char padb8[4];
    AiEnvironment* environment;
    char padc0[0xfa];
    u8 state;
};

struct AiScript {
    char pad00[0x78];
    u16 action;
};

struct AiInput {
    char pad00[0x34];
    s32 partnerEnabled;
    char pad38[0x0a];
    s8 fighterId;
    char pad43;
    AiScript* script;
    char pad48[8];
    s32 phase;
    s32 timer;
    char pad58[0x38];
    char query[8];
    s8 level;
    char pad99[0x0b];
    f32 distanceA;
    f32 distanceB;
    char padac[0x1c];
    f32 probability;
    char padcc[0x44];
    s8 targetId;
    u8 targetFlag;
    char pad112;
    u8 mode;
    char pad114[2];
    u16 flags;
};

struct AiManager {
    char pad00[0x386];
    u8 flag386;
};

struct AiManagerData {
    f32 value0;
    f32 value4;
};

union AiId {
    s8 value;
    s32 word;
};

extern "C" {
extern AiManager* g_aiMgr;

AiFighter* fn_27_1F1F58(s8*);
AiManagerData* fn_27_1F21B8();
void fn_27_1F9FBC(AiInput*, s32, s8*, u32, u32);
s32 fn_27_1FE1C0(AiInput*, s32, s32);
s32 fn_27_20B63C(AiFighter*);
s32 fn_27_20B668(AiFighter*);
s32 fn_27_20B6AC(AiFighter*, s32, s32);
f32 fn_27_20B758(AiFighter*, s8*, f32);
f32 fn_27_20BCBC(AiFighter*, Vec3f*, f32);
void fn_27_20DB40(AiScript*, u32, s8*, u32, u32);
u16 fn_27_21DC0C(void*, s32, s8*, s8*, u16, AiScript*, s32);
}

extern "C" s32 fn_27_1FD9EC(AiInput* self, Vec2f* stick) {
    f32 k080;
    f32 k000 = 0.0f, k004 = 50.0f, k008 = 0.6000000238418579f, k00c = -0.6000000238418579f;
    f32 k010 = 10.0f, k014 = 1.5f, k018 = 0.10000000149011612f, k01c = 30.0f;
    f32 k020 = 1.0f, k024 = 5.0f, k028 = 0.009999999776482582f, k02c = 90.0f;
    f32 k030 = 0.25f, k034 = 0.699999988079071f, k038 = 70.0f, k03c = 0.375f;
    f32 k040 = 100.0f, k044 = 20.0f, k048 = 15.0f, k04c = 0.5f;
    f32 k050 = 0.05000000074505806f, k054 = 4.0f, k058 = 998001.0f, k05c = 500.0f;
    f32 k060 = 12.0f, k064 = 0.8999999761581421f, k068 = 0.20000000298023224f, k06c = 400.0f;
    f32 k070 = 0.11874999850988388f, k074 = 80.0f, k078 = 120.0f, k07c = 0.015625f;
    k080 = 0.30000001192092896f;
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
    f32 k1f8 = 1000.0f, k1fc = -80.0f;
    f32 k200 = -90.0f, k204 = 0.003f, k208 = 0.85f, k20c = 0.0022f;
    f32 k210 = 0.45f, k214 = 0.725f, k218 = -1.3f, k21c = 0.0095f;
    f32 k220 = 0.0001f, k224 = 11.0f, k228 = -0.4f, k22c = 0.06f;
    f32 k230 = 0.11f, k234 = 1.8f, k238 = -30.0f, k23c = -0.7f;
    f32 k240 = 0.47123894f, k244 = 1.4137168f, k248 = 1.0610329f, k24c = 22.0f;
    f32 k250 = -8.0f, k254 = 3.1415927f, k258 = 0.03f, k25c = -6.0f;
    f32 k260 = -0.8f, k264 = 58.0f, k268 = 2.5f, k26c = -180.0f;
    f32 k270 = -60.0f, k274 = -0.15f;
    f32 probability;
                    f32 chance;
    AiFighter* fighter = fn_27_1F1F58(&self->fighterId);
    AiId partnerId, id34, id30, id2c, id28, id24, id20, id1c, id18, id14, id10, id0c, id08;

    switch (fighter->state) {
    case 0x0b:
    case 0x18:
        if (fn_27_20B63C(fighter) == 0)
            return 1;
        break;
    }

    switch (self->mode) {
    case 1:
    case 2:
    case 3:
    case 0x18:
        if (self->script->action != 0) {
            id34.value = -1;
            fn_27_20DB40(self->script, 0, &id34.value, 0, 0);
        }
        switch (self->mode) {
        case 2: {
            u32 mask;
            if (fighter->direction > 0.0f)
                mask = 0x80200;
            else
                mask = 0x40100;
            if ((mask != (mask & fighter->environment->flags)) &&
                fn_27_20BCBC(fighter, &fighter->position, fighter->direction) < 5.0f) {
                stick->m_x = -0.5f * fighter->direction;
            } else if (fighter->status == 0x7d) {
                stick->m_x = -0.5f * fighter->direction;
            } else {
                stick->m_x = 0.5f * fighter->direction;
            }
            break;
        }
        case 3:
            switch (self->phase) {
            case 0:
                if (fn_27_20B63C(fighter) != 0) {
                    self->timer = 0;
                    self->phase++;
                }
                break;
            case 1:
                stick->m_y = 1.0f;
                if (self->timer > 20)
                    self->phase = 0;
                break;
            }
            break;
        case 0x18:
            stick->m_y = -1.0f;
            break;
        }
        goto done;

    case 0x1c:
        if (fighter->action == 0x0d && self->script->action == 0) {
            if (fn_27_20B63C(fighter) != 0) {
                id30.value = -1;
                fn_27_20DB40(self->script, 0x603b, &id30.value, 0, 0);
                return 1;
            }
            if (fn_27_20B668(fighter) != 0) {
                id2c.value = -1;
                fn_27_20DB40(self->script, 0x6049, &id2c.value, 0, 0);
                return 1;
            }
        }
        break;
    }

    AiFighter* target = fn_27_1F1F58(&self->targetId);
    if (target == 0 || ((target->flags & 0x8000) && !(target->flags & 0x40000000))) {
        self->targetFlag = 0;
        id28.value = -1;
        fn_27_20DB40(self->script, 0, &id28.value, 0, 0);
    }

    if (self->partnerEnabled != 0) {
        if (self->script->action != 0 && self->script->action != 0 &&
            self->targetId == (s8)(self->fighterId + 7)) {
            id24.value = -1;
            fn_27_20DB40(self->script, 0, &id24.value, 0, 0);
        }
    }

    if (self->script->action == 0) {
        if (self->partnerEnabled != 0) {
            partnerId.value = self->fighterId + 7;
            stick = (Vec2f*)fn_27_1F1F58(&partnerId.value);
            AiFighter* partner = (AiFighter*)stick;
            if (!(partner->flags & 0x8000)) {
                f32 radius;
                f32 scale = fn_27_1F21B8()->value4;
                Vec3f difference;
                register AiFighter* lhs = partner;
                register AiFighter* rhs = fighter;
                register Vec3f* out = &difference;
                register f32 leftXY, rightXY, leftZ, rightZ, deltaXY, deltaZ;
                asm { psq_l leftXY, 0x5c(lhs), 0, 0 }
                asm { psq_l rightXY, 0x5c(rhs), 0, 0 }
                asm { psq_l leftZ, 0x64(lhs), 1, 0 }
                asm { ps_sub deltaXY, leftXY, rightXY }
                asm { psq_l rightZ, 0x64(rhs), 1, 0 }
                asm { ps_sub deltaZ, leftZ, rightZ }
                asm { psq_st deltaXY, Vec3f.m_x(out), 0, 0 }
                asm { psq_st deltaZ, Vec3f.m_z(out), 1, 0 }
                radius = fighter->size * scale;
                f32 square = difference.m_z * difference.m_z +
                    (difference.m_x * difference.m_x + difference.m_y * difference.m_y);
                f32 distance;
                if ((f32)(double)nw4r::math::FAbs(square) <= 1.1754943508222875e-38f)
                    distance = 0.0f;
                else
                    distance = rsqrtf(square) * square;
                if (distance > 10.0f + radius && randf() < 0.8999999761581421f) {
                    self->targetId = partnerId.value;
                    if (partner->environment != fighter->environment) {
                        id20.value = -1;
                        fn_27_1F9FBC(self, 6, &id20.value, 0, 0);
                    } else {
                        id1c.value = -1;
                        fn_27_20DB40(self->script, 0x33, &id1c.value, 0, 0);
                    }
                    return 1;
                }
            }
        }

        u8 selected = fn_27_1FE1C0(self, 0, 0);
        self->targetId = selected;
        if ((s8)selected == self->fighterId) {
            id18.value = -1;
            fn_27_1F9FBC(self, 0x14, &id18.value, 0, 0);
            return 1;
        }

        u32 action = fn_27_21DC0C(self->query, 2, &self->fighterId,
                                   &self->targetId, self->flags, self->script,
                                   self->mode == 0x1a);
        switch (self->mode) {
        case 5:
            if (action == 0x3010) {
                probability = self->probability;
                if (randf() < probability)
                    action = 0x3050;
            }
            break;
        default:
          if (self->flags & 2) {
            AiFighter* opponent = fn_27_1F1F58(&self->targetId);
            if (opponent->environment != fighter->environment && !(fighter->flags & 1)) {
                f32 distance = nw4r::math::FAbs(
                    fn_27_20B758(fighter, &self->targetId, 0.0f));
                switch (self->mode) {
                case 4:
                case 5:
                    goto skip_chance;
                }
                if (!(opponent->flags & 0x100) &&
                    fn_27_20B6AC(fighter, 1, 0x19) == 0 &&
                    (distance > self->distanceA ||
                     nw4r::math::FAbs(opponent->position.m_y - fighter->position.m_y) > 40.0f)) {
                    chance = 0.25f;
                    if (g_aiMgr->flag386 != 0) {
                        chance = 0.0f;
                    } else {
                        switch (fighter->action) {
                        case 3:
                        case 46:
                            chance = 0.03125f;
                            break;
                        case 25:
                            if (!(fighter->flags & 4))
                                chance = 0.0f;
                            break;
                        }
                    }
                    if (randf() < chance) {
                        id14.value = -1;
                        fn_27_1F9FBC(self, 6, &id14.value, 0, 0);
                        return 0;
                    }
                }

            skip_chance:
                if (distance < self->distanceB &&
                    opponent->position.m_y < fighter->position.m_y - 1.0f) {
                    s8 level = self->level;
                    if (randf() < 0.012000000104308128f * (f32)level) {
                        f32 choice = randf();
                        if ((u8)(opponent->kind + 0xfe) <= 1) {
                            s8 level2 = self->level;
                            if (randf() < 0.009999999776482582f * (f32)level2)
                                choice *= 0.3199999928474426f;
                        }
                        if (choice < 0.20000000298023224f) {
                            id10.value = -1;
                            fn_27_20DB40(self->script, 0x72, &id10.value, 0, 0);
                            return 1;
                        }
                        if (choice < 0.30000001192092896f) {
                            id0c.value = -1;
                            fn_27_20DB40(self->script, 0x71, &id0c.value, 0, 0);
                            return 1;
                        }
                    }
                }
            }
        }

        }
        id08.value = -1;
        fn_27_20DB40(self->script, action, &id08.value, 0, 0);
    }
done:
    return 1;
}
