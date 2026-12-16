#include <mt/mt_vector.h>
#include <mt/mt_prng.h>
#include <nw4r/ut/ut_algorithm.h>
#include <orch_helpers.h>
#include <ai/ai_mgr.h>
#include <types.h>
#include <mt/mt_common.h>
#include <nw4r/math/math_arithmetic.h>

#pragma force_active on
#pragma always_inline on
#pragma inline_depth(8)
#pragma pool_data on
#pragma pool_fp_consts on

static inline void subtractPositions(register Vec3f* out, register const Vec3f* lhs,
                                     register const Vec3f* rhs)
{
    register f32 deltaZ;
    register f32 deltaXY;
    register f32 lhsZ;
    register f32 rhsPart;
    register f32 lhsXY;
    asm { psq_l lhsXY, Vec3f.m_x(lhs), 0, 0 }
    asm { psq_l rhsPart, Vec3f.m_x(rhs), 0, 0 }
    asm { psq_l lhsZ, Vec3f.m_z(lhs), 1, 0 }
    asm { ps_sub deltaXY, lhsXY, rhsPart }
    asm { psq_l rhsPart, Vec3f.m_z(rhs), 1, 0 }
    asm { ps_sub deltaZ, lhsZ, rhsPart }
    asm { psq_st deltaXY, Vec3f.m_x(out), 0, 0 }
    asm { psq_st deltaZ, Vec3f.m_z(out), 1, 0 }
}

struct AiFighterState {
    char pad00[0x04];
    u8 status04;
    char pad05[0x4B];
    u32 flags;
    char pad54[0x08];
    Vec3f position;
    char pad68[0x44];
    s32 action;
    char padB0[0x0C];
    void* environment;
    char padC0[0x04];
    float valueC4;
    char padC8[0x0C];
    s32 valueD4;
    char padD8[0xE2];
    u8 status1BA;
};

struct AiInput {
    char pad00[0x3C];
    u16 flags;
    char pad3E[2];
    u8 state40;
    s8 state41;
    s8 fighterId;
    s8 partnerId;
    void* controller;
    s32 mode;
    s32 previousMode;
    s32 value50;
    s32 value54;
    char pad58[4];
    s16 value5C;
    char pad5E[7];
    s8 timer65;
    char pad66[4];
    s16 modeTimer;
    s32 heldMode;
    char pad70[5];
    u8 value75;
    char pad76[0x1A];
    char parameters[8];
    s8 level;
    char pad99[0x0F];
    float valueA8;
    char padAC[0x20];
    float distanceCC;
    float distanceD0;
    char padD4[0x10];
    u16 timerE4;
    u16 timerE6;
    char padE8[0x28];
    s8 targetId;
    u8 targetChanged;
    u8 teamMode;
    u8 restriction;
};

struct AiManagerEnvironment {
    char pad00[0x480];
    s32 value480;
};

struct AiManager {
    char pad00[0x100];
    AiManagerEnvironment* environment;
    char pad104[0x26C];
    s32 value370;
    s32 value374;
    s32 value378;
    float value37C;
    s32 value380;
    s8 value384;
    u8 value385;
    u8 value386;
};

static inline AiManager* aiManagerFields()
{
    return reinterpret_cast<AiManager*>(g_aiMgr);
}

extern "C" {
extern u8 lbl_27_bss_5520;

AiFighterState* fn_27_1F1F58(s8*);
int fn_27_1F2CF8(const s8*);
float fn_27_20B898(AiFighterState*, s8*, float);
int fn_27_20C2FC(AiFighterState*, void*);
void fn_27_20DB40(void*, int, s8*, int, int);
}

extern "C" void fn_27_1F9FBC(
    AiInput* self, s32 mode, s8* target, s32 script, s32 force)
{
    // Seed CodeWarrior's floating-point pool in the original order.
    (void)(
        0.0f, 50.0f, 0.6000000238418579f, -0.6000000238418579f, 10.0f, 1.5f,
        0.10000000149011612f, 30.0f, 1.0f, 5.0f, 0.009999999776482582f, 90.0f,
        0.25f, 0.699999988079071f, 70.0f, 0.375f, 100.0f, 20.0f,
        15.0f, 0.5f, 0.05000000074505806f, 4.0f, 998001.0f, 500.0f,
        12.0f, 0.8999999761581421f, 0.20000000298023224f, 400.0f, 0.11874999850988388f, 80.0f,
        120.0f, 0.015625f, 0.30000001192092896f, 5.0, 0.01, -10.0f,
        0.4000000059604645f, 0.9900000095367432f, 0.75f, 0.800000011920929f, 0.3499999940395355f, 0.949999988079071f,
        0.007000000216066837f, 2.0f, 40.0f, 0.3199999928474426f, 3.0f, 0.15000000596046448f,
        0.550000011920929f, 6.0f, 8.0f, -20.0f, 200.0f, 25.0f,
        96.0f, 0.004166666883975267f, -0.5f, 1.2999999523162842f, -50.0f, 0.03999999910593033f,
        -1.0f, -0.10000000149011612f, 0.125f, 0.02857142873108387f, 0.03750000149011612f, 0.015000000596046448f,
        2500.0f, 60.0f, 0.02199999988079071f, 0.00800000037997961f, -5.0f, 0.014999999664723873f,
        -40.0f, 35.0f, -4.0f, 0.00699999975040555f, 32.0f, 256.0f,
        128.0f, 28.0f, 0.00390625f, 0.0009765625f, 4503601774854144.0, 4503599627370496.0,
        7.0f, 1.1754943508222875e-38f, -9.999999747378752e-06f, 0.0625f, 150.0f, 0.0078125f,
        2.0, 2.5, 1.100000023841858f, 1.2000000476837158f, -9999.900390625f, 0.0833333358168602f);
    AiFighterState* fighter = fn_27_1F1F58(&self->fighterId);

    if (fn_27_1F2CF8(target) && *target != self->fighterId) {
        self->targetId = *target;
        self->targetChanged = 1;
    } else {
        self->targetChanged = 0;
    }

    lbl_27_bss_5520 = 1;

    if (script != 0) {
        switch (mode) {
        case 101:
            mode = 1;
            break;
        case 102:
            mode = 2;
            break;
        }
    } else {
        switch (mode) {
        case 1:
        case 2:
        {
            if (aiManagerFields()->value380 > 0 && aiManagerFields()->value380 < 1800) {
                self->modeTimer = 0;
            }

            if ((fighter->flags & 1) && self->heldMode == 2 &&
                self->modeTimer == 0) {
                s8 level = self->level;
                float random = randf();
                float chance = 0.01f * (float)level;
                if (random < chance) {
                    self->modeTimer = 1;
                }
            }

            if (self->modeTimer > 0) {
                mode = self->heldMode;
            } else {
                float base = 50.0f;
                float scale = (100.0f - base) / 100.0f;
                float random = randf();
                const u8& level = reinterpret_cast<const u8&>(self->level);
                s8 signedLevel = (s8)level;
                float levelScale = 0.01f * (float)signedLevel;
                float value;

                if (aiManagerFields()->value37C > 150.0f) {
                    value = random * scale;
                } else {
                    float chance = 0.01f *
                        (100.0f + fighter->valueC4);
                    value = 0.9f * (scale * (chance * random));
                }

                if (self->teamMode) {
                    value += 0.2f;
                } else {
                    s32 lower = aiManagerFields()->value374;
                    s32 fighterValue = fighter->valueD4;
                    float adjustment = 0.0f;
                    if (fighterValue < lower) {
                        if (aiManagerFields()->value380 > 0 &&
                            aiManagerFields()->value380 < 1800) {
                            adjustment -= 10.0f;
                        } else {
                            adjustment -= 0.2f *
                                (float)(aiManagerFields()->value374 - fighter->valueD4);
                        }
                    } else if (fighter->valueD4 > aiManagerFields()->value378) {
                        if (aiManagerFields()->value380 > 0 &&
                            aiManagerFields()->value380 < 1800) {
                            adjustment += 1.0f;
                        } else {
                            adjustment += 0.3f;
                        }
                    }

                    if (aiManagerFields()->value37C < 100.0f &&
                        fighter->valueC4 > 80.0f) {
                        adjustment += 0.0078125f *
                            (fighter->valueC4 - 80.0f);
                    } else if (fighter->valueC4 < 80.0f) {
                        adjustment -= 0.0078125f *
                            (80.0f - fighter->valueC4);
                    }

                    if (aiManagerFields()->value384 == 2) {
                        adjustment -= 0.3f;
                    }
                    if ((s8)level < 40) {
                        adjustment -= 0.1f * (float)(40 - (s8)level);
                    }
                    if (adjustment > 0.5f) {
                        adjustment = 0.5f;
                    }
                    value += adjustment * levelScale;
                }

                if (value <= 0.6f) {
                    mode = 1;
                } else {
                    mode = 2;
                }
            }

            if (mode == 2 && self->targetId != self->fighterId) {
                AiFighterState* other = fn_27_1F1F58(&self->targetId);
                if (other->status1BA == 5 || other->status1BA == 4 ||
                    (other->flags & 0x40000000) ||
                    other->status1BA == 9 ||
                    (other->flags & 0x00400000) ||
                    other->status1BA == 14 ||
                    other->status04 == 1 || other->status04 == 4) {
                    mode = 1;
                }
            }
            break;
        }
        case 101:
            mode = 1;
            break;
        case 102:
            mode = 2;
            break;
        }

        if (self->teamMode) {
            switch (mode) {
            case 1:
            case 2: {
                self->partnerId = 0;
                AiFighterState* partner = fn_27_1F1F58(&self->partnerId);
                Vec3f diff;
                const Vec3f* ownPosition = &fighter->position;
                const Vec3f* partnerPosition = &partner->position;
                subtractPositions(&diff, ownPosition, partnerPosition);
                float sq = diff.m_z * diff.m_z +
                    (diff.m_x * diff.m_x + diff.m_y * diff.m_y);
                float distance;
                if ((float)(double)nw4r::math::FAbs(sq) <= 1.17549435e-38f) {
                    distance = 0.0f;
                } else {
                    distance = sq * rsqrtf(sq);
                }

                double limit;
                if ((limit = self->distanceCC, distance >= limit) ||
                    (aiManagerFields()->environment->value480 == 0 &&
                     ((limit = self->distanceD0, distance >= limit) ||
                      fighter->environment != partner->environment))) {
                    mode = 8;
                } else if (aiManagerFields()->environment->value480 == 0) {
                    mode = 2;
                    if (self->partnerId == self->fighterId) {
                        mode = 5;
                    }
                }
                break;
            }
            }
        }

        if ((fighter->flags & 0x80) || (fighter->flags & 0x100)) {
            switch (mode) {
            case 2:
            case 11:
            case 12:
                mode = 1;
                break;
            }
        }

        switch (mode) {
        case 5:
            if (aiManagerFields()->value370 != 11 &&
                fn_27_20C2FC(fighter, self->parameters) == 0) {
                float random = randf();
                mode = 2;
                if (random < 0.5f) {
                    script = 0x72;
                } else if (random < 0.9f) {
                    script = 0x31;
                } else {
                    script = 0x55;
                }
                self->timer65 = (s8)(2.0 + 2.5 * randf());
            }
            break;
        case 20:
            if (aiManagerFields()->value385) {
                mode = 0;
                if (aiManagerFields()->value386 || randf() < 0.5f) {
                    mode = 1;
                }
                mode = mode ? 2 : 5;
            }
            break;
        }

        switch (fighter->action) {
        case 0x30:
        case 0x31:
            switch (mode) {
            case 2:
                mode = 1;
                break;
            }
            break;
        }

        switch (mode) {
        case 1:
            if (fn_27_1F1F58(&self->targetId)->status1BA == 15) {
                mode = 2;
            }
            break;
        }

        switch (self->restriction) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 24:
            switch (mode) {
            case 1:
            case 6:
            case 11:
            case 12:
            case 13:
            case 20:
                mode = 2;
                break;
            }
            break;

        case 5:
            switch (mode) {
            case 1:
                if (fn_27_1F2CF8(&self->targetId) &&
                    self->targetId != self->fighterId) {
                    float range = self->valueA8;
                    if (fn_27_20B898(fighter, &self->targetId, 0.0f) <
                            1.1f * range &&
                        randf() < 0.3f) {
                        break;
                    }
                }
                // Fall through.
            case 6:
            case 11:
                mode = 2;
                break;
            }
            break;

        case 21:
            switch (mode) {
            case 1:
            case 6:
                mode = 2;
                break;
            }
            break;

        case 8:
        case 13:
            switch (mode) {
            case 2:
                mode = 1;
                break;
            }
            break;

        case 11:
        case 12:
            switch (mode) {
            case 2:
            case 20:
                mode = 1;
                break;
            }
            break;
        }
    }

    if (script == 0) {
        switch (mode) {
        case 1:
        case 2:
            if (self->modeTimer == 0) {
                self->heldMode = mode;
                self->modeTimer = mode == 1 ? self->timerE4 : self->timerE6;
            }
            break;
        }
    }

    if (self->mode != mode || force != 0) {
        s8 invalid = -1;
        fn_27_20DB40(self->controller, 0, &invalid, 0, 0);
    }

    self->previousMode = self->mode;
    self->mode = mode;
    self->value50 = 0;
    self->value54 = 0;
    self->value5C = 0;
    self->value75 = 0;
    self->flags &= ~0xA6;

    if (self->state40 < 2) {
        self->state40 = 0;
        self->state41 = -1;
    }

    if (script != 0) {
        fn_27_20DB40(self->controller, script, &self->targetId, 0, 0);
    }

    if (self->timer65 > 0) {
        self->timer65--;
    }
}
