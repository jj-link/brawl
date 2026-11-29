// The checker matches the instruction sequence. The two relocations that
// load the constant-pool base still resolve to ...rodata.0. The original
// resolves both to lbl_27_rodata_3000.
#include <types.h>
#ifndef MATCHING
#define MATCHING
#endif
#include <ai/ai_mgr.h>
#include <mt/mt_prng.h>
#include <nw4r/ut/ut_algorithm.h>
#pragma force_active on

#pragma pool_data on
#pragma pool_fp_consts off

struct AiEnvironmentView {
    u8 pad0[0x40];
    u32 unk40;
};

struct AiFighterState {
    u8 pad0[0x50];
    u32 unk50;
    u8 pad54[8];
    Vec2f vector5C;
    u8 pad64[0x14];
    f32 unk78;
    u8 pad7C[4];
    f32 unk80;
    f32 unk84;
    u8 pad88[0x18];
    f32 unkA0;
    u8 padA4[8];
    s32 unkAC;
    s32 unkB0;
    u8 padB4[8];
    AiEnvironmentView* unkBC;
    u8 unkC0;
    u8 padC1[3];
    f32 unkC4;
    u8 padC8[0xE4];
    s32 unk1AC;
    u8 pad1B0[4];
    s32 unk1B4;
    u8 unk1B8;
    u8 unk1B9;
    u8 unk1BA;
};

struct AiParameters {
    u32 unk0;
    u32 unk4;
    s8 level;
    u8 pad9[7];
    f32 unk10;
    u8 pad14[4];
    f32 unk18;
    u8 pad1C[0x64];
};

struct AiInput {
    u8 pad0[0x42];
    s8 fighterId;
    u8 pad43[0x4D];
    AiParameters parameters;
    s8 targetId;
    u8 pad111[2];
    u8 unk113;
    u8 pad114[2];
    u16 flags116;
    f32 value118;
};

struct AiScript {
    u8 pad0[0x70];
    AiInput* input;
    AiFighterState* fighter;
};

extern "C" {
extern const f32 lbl_27_rodata_3000[];
AiFighterState* fn_27_1F1F58(s8*);
s32 fn_27_1ED3D8(aiMgr*, Vec2f*, Vec2f*, s32, s32, s32);
s32 fn_27_20B568(AiFighterState*);
s32 fn_27_20B63C(AiFighterState*);
s32 fn_27_20B6AC(AiFighterState*, u32, s32);
s32 fn_27_20B6DC(AiFighterState*);
f32 fn_27_20B758(AiFighterState*, s8*, f32);
f32 fn_27_20B898(AiFighterState*, s8*, f32);
f32 fn_27_20BC28(AiFighterState*, s8*);
f32 fn_27_20BCBC(AiFighterState*, Vec2f*, f32);
Vec2f fn_27_20BDE8(AiFighterState*);
void fn_27_212C54(AiScript*, u32);
f32 fn_27_21F244(s8*);
void fn_27_21F4AC(AiParameters*, u32);
u32 fn_27_21F4CC(AiParameters*, s32, u8*, u8*, s8*, bool);
u16 fn_27_21F7E4(AiParameters*, s32, s32);
void fn_27_21F930(AiParameters*, u8*, u8*, s8*, s32);
s32 fn_27_21FB10(AiParameters*, s32);
s32 fn_27_21FB34(AiParameters*, s32);
s32 fn_27_21FB58(AiParameters*, s32);
s32 fn_27_21FD04(u32);
}

static inline void setPoint(Vec2f& point, f32 x, f32 y) {
    point.m_x = x;
    point.m_y = y;
}

#define DISABLE(index) fn_27_21F4AC(&self->input->parameters, (index))

extern "C" u32 fn_27_20E30C(AiScript* self, u32 action, u8* outA, u8* outB, s8* outC) {
    f32 k00 = 0.0f, k04 = -1.0f, k08 = 1.0f, k0C = 0.5f;
    f32 k10 = 1.17549435e-38f, k14 = 0.0001f, k18 = 0.2f, k1C = 0.4f;
    f32 k20 = 0.01f;
    f64 signedConversionBias = 4503601774854144.0;
    f32 k30 = 0.7f;
    f32 k34 = 0.8f;
    f32 k38 = 0.9f;
    f32 k3C = 40.0f;
    f32 k40 = 20.0f;
    f32 k44 = -40.0f;
    f32 k48 = -20.0f;
    f32 k4C = 0.75f;
    f32 k50 = 8.0f;
    f32 k54 = 5.0f;
    f32 k58 = 30.0f;
    f32 k5C = 10.0f;
    f32 k60 = 1.2f;
    f32 k64 = 0.6f;
    f32 k68 = 70.0f;
    f32 k6C = 80.0f;
    f32 k70 = 90.0f;
    f32 k74 = 0.02f;
    f32 k78 = 50.0f;
    f32 k7C = 150.0f;
    f32 k80 = 0.005f;
    f32 k84 = 0.1f;
    f32 k88 = 0.006f;
    f32 k8C = 100.0f;
    f32 k90 = 120.0f;
    f32 k94 = 15.0f;
    f32 k98 = 24.0f;
    f32 k9C = -0.1f;
    f32 kA0 = -24.0f;
    f32 kA4 = 60.0f;
    f32 kA8 = 110.0f;
    f32 kAC = 0.3f;
    f32 kB0 = 0.05f;
    f32 kB4 = 0.15f;
    f64 unsignedConversionBias = 4503599627370496.0;
    s32 actionGroup;
    s32 targetIs30 = 0;
    u8 valueA = targetIs30;
    u8 valueB = targetIs30;
    s8 valueC = targetIs30;
    AiFighterState* target = fn_27_1F1F58(&self->input->targetId);
    s8 level;
    Vec2f edge;
    if (target->unkAC == 0x30) {
        targetIs30 = 1;
    }

    {
        AiInput* input = self->input;
        switch (input->unk113) {
        case 0x13:
            fn_27_21F4AC(&input->parameters, 7);
            DISABLE(0x12);
            break;
        case 0x14:
            if (self->fighter->unkA0 * fn_27_20BC28(self->fighter, &input->targetId) > 0.0f &&
                randf() < 0.75f) {
                switch ((s32)(action & 0x7FF0)) {
                case 0x6010:
                    action = 0x603B;
                    break;
                case 0x6020:
                    action = 0x6049;
                    break;
                }
            }
            break;
        case 0x1C: {
            AiFighterState* fighter = self->fighter;
            switch (fighter->unkAC) {
            case 0xD:
                if (fn_27_20B568(fighter)) {
                    switch ((s32)(action & 0x7FF0)) {
                    case 0x6010:
                        action = 0x603B;
                        break;
                    case 0x6020:
                        action = 0x6049;
                        break;
                    }
                }
                break;
            case 0xE:
                fn_27_21F4AC(&input->parameters, 0xA);
                DISABLE(0x15);
                break;
            }
            break;
        }
        }
    }

    actionGroup = action & 0x7FF0;
    switch (actionGroup) {
    case 0x6010:
    case 0x6020: {
        AiFighterState* fighter = self->fighter;
        switch (fighter->unkAC) {
        case 0: case 7: case 15: case 16: {
            f32 distance = (target->unk78 + 8.0f * fighter->unk84) -
                           (fighter->unk78 + 5.0f * fighter->unk84);
            if (distance > 30.0f + 0.5f * fn_27_21F244(&self->input->targetId)) {
                switch (actionGroup) {
                case 0x6010:
                    DISABLE(7);
                    break;
                default:
                    DISABLE(0x12);
                    break;
                }
            }
            break;
        }
        case 3: case 6: case 19: case 33:
        case 44:
            if (fn_27_20B568(target)) {
                fighter = self->fighter;
                f32 distance = nw4r::ut::Abs((target->unk78 + 8.0f * fighter->unk84) -
                                             (fighter->unk78 + 5.0f * fighter->unk84));
                if (distance > 10.0f + 0.5f * fn_27_21F244(&self->input->targetId)) {
                    fighter = self->fighter;
                    if (fighter->unkAC == 0x21) {
                        AiInput* input = self->input;
                        f32 limit = input->parameters.unk18;
                        if (!(fn_27_20B758(fighter, &input->targetId, 0.0f) > 1.2f * limit)) {
                            break;
                        }
                    }
                    switch (actionGroup) {
                    case 0x6010:
                        DISABLE(7);
                        break;
                    default:
                        DISABLE(0x12);
                        break;
                    }
                }
            }
            break;
        }
        break;
    }
    }

    if (self->input->parameters.level > 0x37 && (target->unk50 & 0x800000)) {
        switch (actionGroup) {
        case 0x6010:
        case 0x6020:
            if ((s32)action >= 0x602E || (s32)action < 0x602B) {
                s32 i = 0;
                do {
                    if (fn_27_21FB58(&self->input->parameters, i)) {
                        DISABLE(i);
                    }
                    ++i;
                } while (i < 0x16);
            }
            break;
        }
    }

    switch (actionGroup) {
    case 0x6010: {
        AiFighterState* fighter = self->fighter;
        if (fighter->unk1AC != -1) {
            switch (fighter->unk1AC) {
            case 0x21:
                if ((s32)*((u8*)g_aiMgr + 0x384) == 2 &&
                    (fn_27_20B63C(target) || randf() < 0.6f)) {
                    DISABLE(4);
                }
            case 4: case 0x1F: case 0x2E: case 0x3A:
                switch ((s32)action) {
                case 0x6013:
                    break;
                case 0x6011:
                case 0x6012:
                case 0x6014:
                    if (randf() < 0.8f) {
                        DISABLE(2);
                        DISABLE(3);
                        DISABLE(5);
                        DISABLE(6);
                        DISABLE(7);
                        DISABLE(8);
                        DISABLE(9);
                        DISABLE(0xA);
                        DISABLE(0xB);
                    }
                    break;
                }
                break;
            }
        }

        fighter = self->fighter;
        switch (fighter->unkAC) {
        case 1: {
            if (action == 0x6014) {
                AiInput* input = self->input;
                if (input->targetId != input->fighterId && target->unkC4 > 70.0f) {
                    fn_27_21F4AC(&input->parameters, 0);
                    DISABLE(1);
                    DISABLE(2);
                    DISABLE(3);
                    DISABLE(5);
                    DISABLE(6);
                    DISABLE(8);
                    DISABLE(9);
                    DISABLE(0xA);
                    DISABLE(0xB);
                    if (self->fighter->unk50 & 4) {
                        DISABLE(4);
                    } else {
                        DISABLE(7);
                    }
                }
            }
            if (action == 0x601B && !(self->fighter->unk50 & 4)) {
                DISABLE(7);
            }
            if (fn_27_20B568(target) && target->unk1BA == 9) {
                DISABLE(0xA);
                DISABLE(0xB);
                if (target->unkC4 < 80.0f) {
                    DISABLE(8);
                }
            }
            break;
        }
        case 2:
        case 41:
            if (fn_27_20B6AC(fighter, 1, -1)) {
                AiInput* input = self->input;
                if (input->parameters.level >= 0x32) {
                    fn_27_21F4AC(&input->parameters, 8);
                }
            }
            break;
        case 6:
        case 19:
        case 44:
            if (fn_27_20B568(fighter)) {
                fighter = self->fighter;
                if (fn_27_20BCBC(fighter, &fighter->vector5C, fighter->unkA0) < 90.0f ||
                    (fighter = self->fighter,
                     fn_27_20BCBC(fighter, &fighter->vector5C, fn_27_20BC28(fighter, &self->input->targetId)) < 90.0f)) {
                    level = self->input->parameters.level;
                    if (0.02f * (f32)level > randf()) {
                        DISABLE(8);
                        DISABLE(9);
                    }
                }
            }
            break;
        case 10:
        case 26:
            if (fn_27_20B568(fighter)) {
                fighter = self->fighter;
                if (fn_27_20BCBC(fighter, &fighter->vector5C, fighter->unkA0) < 80.0f ||
                    (fighter = self->fighter,
                     fn_27_20BCBC(fighter, &fighter->vector5C, fn_27_20BC28(fighter, &self->input->targetId)) < 80.0f)) {
                    level = self->input->parameters.level;
                    if (0.02f * (f32)level > randf()) {
                        DISABLE(9);
                    }
                }
            }
            {
                AiInput* input = self->input;
                if (input->parameters.level > 0x32) {
                    switch (target->unkAC) {
                    case 6: case 10: case 19: case 26:
                    case 44:
                        fn_27_21F4AC(&input->parameters, 7);
                        break;
                    }
                }
            }
            break;
        case 11:
            if (targetIs30) {
                DISABLE(8);
            }
            break;
        case 18:
            if (!fn_27_20B6AC(fighter, 1, -1)) {
                DISABLE(0xA);
            }
            break;
        case 7: case 8: case 9: case 12:
        case 20: case 21: case 22: case 27:
        case 34: case 47: case 49:
            if (fn_27_20B568(fighter)) {
                fighter = self->fighter;
                if (fn_27_20BCBC(fighter, &fighter->vector5C, fighter->unkA0) < 80.0f ||
                    (fighter = self->fighter,
                     fn_27_20BCBC(fighter, &fighter->vector5C, fn_27_20BC28(fighter, &self->input->targetId)) < 80.0f)) {
                    level = self->input->parameters.level;
                    if (0.02f * (f32)level > randf()) {
                        DISABLE(8);
                    }
                }
            }
            break;
        case 24:
            if (target->unk50 & 0x400000) {
                DISABLE(6);
                DISABLE(7);
            }
            break;
        case 35:
            if (!fn_27_20B6AC(fighter, 1, -1)) {
                AiInput* input = self->input;
                if (input->parameters.level >= 0x32) {
                    fn_27_21F4AC(&input->parameters, 0xA);
                }
            }
            break;
        case 46: {
            if (fn_27_20B6AC(fighter, 1, -1)) {
                DISABLE(0xA);
            }
            if (fn_27_20B6AC(self->fighter, 2, -1)) {
                DISABLE(6);
            }
            AiInput* input = self->input;
            f32 amount = input->parameters.unk10;
            f32 limit = input->parameters.unk18;
            if (fn_27_20B898(self->fighter, &input->targetId, 0.5f * amount) < 1.2f * limit) {
                DISABLE(4);
            }
            break;
        }
        case 25:
            if (fn_27_20B6AC(fighter, 1, -1)) {
                DISABLE(4);
                DISABLE(5);
                DISABLE(6);
                DISABLE(8);
                DISABLE(9);
                DISABLE(0xA);
                DISABLE(0xB);
            } else if (self->fighter->unk50 & 4) {
                DISABLE(7);
            }
            break;
        case 5:
            switch ((s32)action) {
            case 0x6011:
                switch (fighter->unkB0) {
                case -1: case 1: case 4: case 5:
                case 9: case 11: case 12: case 13:
                case 17: case 20: case 21: case 29:
                case 32: case 34: case 44: case 49:
                    break;
                default:
                    DISABLE(7);
                    break;
                }
                break;
            case 0x6012:
            case 0x6014:
                switch (fighter->unkB0) {
                case 1: case 3: case 9: case 17:
                case 18: case 20: case 22: case 33:
                case 34: case 35: case 37: case 44:
                case 47:
                    break;
                default:
                    DISABLE(7);
                    break;
                }
                break;
            case 0x6013:
                switch (fighter->unkB0) {
                case 0: case 2: case 3: case 6:
                case 7: case 8: case 10: case 14:
                case 15: case 16: case 18: case 19:
                case 23: case 24: case 25: case 26:
                case 27: case 41: case 44: case 46:
                    break;
                default:
                    DISABLE(7);
                    break;
                }
                break;
            }
            break;
        }

        if (self->fighter->unk50 & 0xC00) {
            DISABLE(7);
        }
        if (targetIs30 || (self->fighter->unk50 & 0x40)) {
            DISABLE(0xB);
        }
        {
            AiInput* input = self->input;
            switch (input->unk113) {
            case 0x12:
                fn_27_21F4AC(&input->parameters, 0xA);
                break;
            case 0x13:
                break;
            case 0x14:
                fn_27_21F4AC(&input->parameters, 7);
                break;
            }
        }

        fighter = self->fighter;
        switch (fighter->unkAC) {
        case 8:
            switch ((s32)action) {
            case 0x6011:
            case 0x6018:
            case 0x6019:
                if (fn_27_20B63C(fighter) && target->unk1BA != 0x15) {
                    AiInput* input = self->input;
                    f32 amount = input->parameters.unk10;
                    if (fn_27_20B898(self->fighter, &input->targetId, 0.2f * amount) <= 0.5f) {
                        input = self->input;
                        if (input->parameters.level < 0x28) {
                            fn_27_21F4AC(&input->parameters, 9);
                        } else if (target->unkC4 > 50.0f || randf() < 0.5f) {
                            DISABLE(0);
                            DISABLE(1);
                            DISABLE(2);
                            DISABLE(3);
                            DISABLE(4);
                            DISABLE(5);
                            DISABLE(6);
                            DISABLE(7);
                            DISABLE(8);
                            DISABLE(0xA);
                            DISABLE(0xB);
                            DISABLE(0xD);
                            DISABLE(0xE);
                            DISABLE(0xF);
                            DISABLE(0x10);
                        }
                    }
                }
                break;
            }
            break;
        case 12: {
            AiInput* input = self->input;
            if (input->parameters.level < 0x37) {
                fn_27_21F4AC(&input->parameters, 0xD);
                DISABLE(0xE);
                DISABLE(0xF);
                DISABLE(0x10);
                DISABLE(0x11);
                DISABLE(0x12);
                DISABLE(0x13);
                DISABLE(0x14);
                DISABLE(0x15);
            }
            break;
        }
        case 7: {
            AiInput* input = self->input;
            if (input->parameters.level > 0x37) {
                f32 height;
                if (nw4r::ut::Abs(fn_27_20B758(fighter, &input->targetId, input->parameters.unk10)) < 20.0f) {
                    height = target->unk78;
                } else {
                    height = self->fighter->unk78;
                }
                Vec2f start, end;
                setPoint(end, self->fighter->vector5C.m_x, height);
                AiFighterState* state = self->fighter;
                setPoint(start, state->vector5C.m_x, 150.0f + state->unk78);
                if (fn_27_1ED3D8(g_aiMgr, &start, &end, 0xFF, 0, 0)) {
                    DISABLE(0xA);
                }
            }
            break;
        }
        case 27:
            if (fn_27_20B6AC(fighter, 4, -1)) {
                AiInput* input = self->input;
                if (input->parameters.level >= 0x32) {
                    fn_27_21F4AC(&input->parameters, 0xA);
                }
            }
            break;
        case 21:
        case 49:
            if (action == 0x6011 && fn_27_20B6AC(fighter, 2, -1) && randf() < 0.4f) {
                DISABLE(0);
                DISABLE(1);
                DISABLE(2);
                DISABLE(3);
                DISABLE(4);
                DISABLE(5);
                DISABLE(6);
                DISABLE(7);
                DISABLE(8);
                DISABLE(9);
                DISABLE(0xB);
            }
            break;
        case 47:
            if (fn_27_20B6DC(target)) {
                DISABLE(8);
                DISABLE(0xA);
            }
            break;
        }

        switch ((s32)action) {
        case 0x6014:
        case 0x6015: {
            f32 damage = target->unkC4;
            if (damage > 80.0f) {
                AiInput* input = self->input;
                if (input->targetId != input->fighterId) {
                    f32 chance = 0.005f * (damage - 50.0f);
                    if (chance > 0.8f) {
                        chance = 0.8f;
                    }
                    if (randf() < chance) {
                        DISABLE(0);
                        DISABLE(1);
                        DISABLE(2);
                        DISABLE(3);
                    }
                }
            }
            break;
        }
        }

        if (action == 0x6019) {
            AiInput* input = self->input;
            if (!(input->flags116 & 0x20)) {
                fn_27_21F4AC(&input->parameters, 0xD);
            }
            input = self->input;
            if (!(input->flags116 & 0x200)) {
                fn_27_21F4AC(&input->parameters, 0xE);
                DISABLE(0xF);
            }
            input = self->input;
            f32 limit = input->parameters.unk18;
            if (fn_27_20B758(self->fighter, &input->targetId, 0.0f) < limit) {
                DISABLE(0x10);
            }
            input = self->input;
            action = fn_27_21F4CC(&input->parameters, action - 0x6011, &valueA, &valueB, &valueC, input->unk113 == 0x1A);
            if (self->fighter->unkAC == 0xC) {
                switch ((u16)action) {
                case 0x6041:
                    if (randf() < 0.1f) {
                        action = 0x3020;
                    }
                    break;
                case 0x6042:
                    if (randf() < 0.1f) {
                        action = 0x71;
                    }
                    break;
                case 0x6043:
                    if (randf() < 0.1f) {
                        action = 0x72;
                    }
                    break;
                case 0x6044:
                    action = 0x51;
                    valueC += 0x46;
                    break;
                }
            } else {
                switch ((u16)action) {
                case 0x6041:
                    action = 0x3020;
                    break;
                case 0x6042:
                    action = 0x71;
                    break;
                case 0x6043:
                    action = 0x72;
                    break;
                case 0x6044:
                    action = 0x51;
                    valueC += 0x46;
                    break;
                }
            }
        } else if (action == 0x6013) {
            fighter = self->fighter;
            switch (fighter->unk1AC) {
            case 0x3A:
                if (fighter->unk1B4 > 0 && randf() < 0.8f) {
                    action = 0x6035;
                    fn_27_21F930(&self->input->parameters, &valueA, &valueB, &valueC, fn_27_21FD04(0x6035));
                    break;
                }
            default: {
                AiInput* input = self->input;
                action = fn_27_21F4CC(&input->parameters, action - 0x6011, &valueA, &valueB, &valueC, input->unk113 == 0x1A);
                break;
            }
            }
        } else {
            AiInput* input = self->input;
            action = fn_27_21F4CC(&input->parameters, action - 0x6011, &valueA, &valueB, &valueC, input->unk113 == 0x1A);
        }

        if (fn_27_20B6AC(target, 8, 5)) {
            AiInput* input = self->input;
            if (input->targetId != input->fighterId) {
                switch ((u16)action) {
                case 0x6031: case 0x6032: case 0x6033: case 0x6034:
                case 0x6035: case 0x6036: case 0x6037:
                    action = 0x603C;
                    break;
                }
            }
        }
        break;
    }

    case 0x6020: {
        AiInput* input = self->input;
        if (input->targetId != input->fighterId &&
            (!fn_27_20B568(target) ||
             (*(s32*)((u8*)g_aiMgr + 0x370) == 0x1E && target->unkC0 == 1 && (target->unkBC->unk40 & 0x20)))) {
            switch ((s32)action) {
            case 0x6021: case 0x6022: case 0x6023: case 0x6024:
            case 0x6025:
                if (fn_27_21F7E4(&self->input->parameters, 0x13, 0) &&
                    self->fighter->unkA0 * fn_27_20BC28(self->fighter, &self->input->targetId) > 0.0f) {
                    f32 chance = 0.2f + 0.006f * (100.0f - target->unkC4);
                    if (chance < 0.2f) {
                        chance = 0.2f;
                    }
                    chance *= 0.01f;
                    level = self->input->parameters.level;
                    if (randf() < chance * (f32)level) {
                        action = 0x6029;
                    }
                }
                break;
            }
        }

        if (action == 0x602B && self->fighter->unkAC == 0x15) {
            action = 0x6048;
            if (fn_27_20B6AC(self->fighter, 1, -1)) {
                level = self->input->parameters.level;
                if ((f32)level + 30.0f * randf() > 50.0f) {
                    action = 0x6047;
                }
            }
            break;
        }

        AiFighterState* fighter = self->fighter;
        switch (fighter->unkAC) {
        case 2:
        case 41:
            if (fn_27_20B6AC(fighter, 1, -1)) {
                input = self->input;
                if (input->parameters.level >= 0x32) {
                    fn_27_21F4AC(&input->parameters, 0x13);
                }
            }
            break;
        case 6:
        case 19:
        case 44:
            if (fn_27_20B568(fighter)) {
                fighter = self->fighter;
                if (fn_27_20BCBC(fighter, &fighter->vector5C, fighter->unkA0) < 120.0f ||
                    (fighter = self->fighter,
                     fn_27_20BCBC(fighter, &fighter->vector5C, fn_27_20BC28(fighter, &self->input->targetId)) < 120.0f)) {
                    level = self->input->parameters.level;
                    if (0.02f * (f32)level > randf()) {
                        DISABLE(0x13);
                        DISABLE(0x14);
                    }
                }
            }
            break;
        case 11:
            if (targetIs30) {
                DISABLE(0x13);
            }
            break;
        case 18:
            if (!fn_27_20B6AC(fighter, 1, -1)) {
                DISABLE(0x15);
            }
            break;
        case 7: case 8: case 9: case 12:
        case 20: case 21: case 22: case 27:
        case 34: case 47: case 49:
            if (fn_27_20B568(fighter)) {
                fighter = self->fighter;
                if (fn_27_20BCBC(fighter, &fighter->vector5C, fighter->unkA0) < 80.0f ||
                    (fighter = self->fighter,
                     fn_27_20BCBC(fighter, &fighter->vector5C, fn_27_20BC28(fighter, &self->input->targetId)) < 80.0f)) {
                    level = self->input->parameters.level;
                    if (0.02f * (f32)level > randf()) {
                        DISABLE(0x13);
                    }
                }
            }
            break;
        case 35:
            if (!fn_27_20B6AC(fighter, 1, -1)) {
                input = self->input;
                if (input->parameters.level >= 0x32) {
                    fn_27_21F4AC(&input->parameters, 0x15);
                }
            }
            break;
        case 46:
            if (fn_27_20B6AC(fighter, 1, -1)) {
                DISABLE(0x15);
            }
            break;
        case 25:
            if (fn_27_20B6AC(fighter, 1, -1)) {
                DISABLE(0xE);
                DISABLE(0xF);
                DISABLE(0x10);
                DISABLE(0x11);
                DISABLE(0x13);
                DISABLE(0x14);
                DISABLE(0x15);
            }
            break;
        case 5:
            switch ((s32)action) {
            case 0x6021:
            case 0x6022:
                switch (fighter->unkB0) {
                case -1: case 1: case 4: case 5:
                case 9: case 11: case 12: case 13:
                case 17: case 20: case 21: case 29:
                case 32: case 34: case 44: case 49:
                    break;
                default:
                    DISABLE(0x12);
                    break;
                }
                break;
            case 0x6026:
                switch (fighter->unkB0) {
                case 0: case 2: case 3: case 6:
                case 7: case 8: case 10: case 14:
                case 15: case 16: case 18: case 19:
                case 23: case 24: case 25: case 26:
                case 27: case 41: case 44: case 46:
                    break;
                default:
                    DISABLE(0x12);
                    break;
                }
                break;
            }
            break;
        }

        if (self->fighter->unk50 & 0xC00) {
            DISABLE(0x12);
        }
        if (target->unk1BA == 5) {
            input = self->input;
            if (input->targetId != input->fighterId) {
                fn_27_21F4AC(&input->parameters, 0xB);
            }
        }
        input = self->input;
        switch (input->unk113) {
        case 0x12:
            fn_27_21F4AC(&input->parameters, 0x15);
            break;
        case 0x13:
            break;
        case 0x14:
            fn_27_21F4AC(&input->parameters, 0x12);
            break;
        }

        fighter = self->fighter;
        switch (fighter->unkAC) {
        case 7: {
            input = self->input;
            if (input->parameters.level > 0x37) {
                f32 height;
                if (nw4r::ut::Abs(fn_27_20B758(fighter, &input->targetId, input->parameters.unk10)) < 20.0f) {
                    height = target->unk78;
                } else {
                    height = self->fighter->unk78;
                }
                Vec2f start, end;
                setPoint(end, self->fighter->vector5C.m_x, height);
                AiFighterState* state = self->fighter;
                setPoint(start, state->vector5C.m_x, 150.0f + state->unk78);
                if (fn_27_1ED3D8(g_aiMgr, &start, &end, 0xFF, 0, 0)) {
                    DISABLE(0x15);
                }
            }
            break;
        }
        case 27:
            if (fn_27_20B6AC(fighter, 4, -1)) {
                input = self->input;
                if (input->parameters.level >= 0x32) {
                    fn_27_21F4AC(&input->parameters, 0x15);
                }
            }
            break;
        case 21:
        case 49:
            if (fn_27_20B6AC(fighter, 2, -1)) {
                switch ((s32)action) {
                case 0x6021:
                case 0x6025:
                    if (randf() < 0.4f) {
                        DISABLE(0xD);
                        DISABLE(0xE);
                        DISABLE(0xF);
                        DISABLE(0x10);
                        DISABLE(0x11);
                        DISABLE(0x12);
                        DISABLE(0x13);
                        DISABLE(0x14);
                    }
                    break;
                }
            }
            break;
        }

        if ((s32)action >= 0x602D || (s32)action < 0x602B) {
            u32 restrictActions = 0;
            if (!fn_27_20B568(self->fighter)) {
                restrictActions = 1;
            } else {
                fighter = self->fighter;
                f32 right = fn_27_20BCBC(fighter, &fighter->vector5C, 1.0f);
                fighter = self->fighter;
                f32 left = fn_27_20BCBC(fighter, &fighter->vector5C, -1.0f);
                fighter = self->fighter;
                f32 speed = fighter->unk80;
                if (speed > 0.1f) {
                    if (right < 15.0f + 24.0f * speed) {
                        restrictActions = 1;
                    }
                } else if (speed < -0.1f) {
                    if (left < 15.0f + -24.0f * speed) {
                        restrictActions = 1;
                    }
                } else if (left < 10.0f || right < 10.0f) {
                    restrictActions = 1;
                }

                if (!restrictActions) {
                    switch (fighter->unkAC) {
                    case 9: case 14: case 20: case 24:
                    case 47:
                        if (left < (fighter->unkA0 < 0.0f ? 30.0f : 10.0f) ||
                            right < (fighter->unkA0 > 0.0f ? 30.0f : 10.0f)) {
                            restrictActions = 1;
                        }
                        break;
                    }
                }
            }

            if (restrictActions == 1) {
                s32 i = 0xD;
                do {
                    if (fn_27_21FB34(&self->input->parameters, i)) {
                        DISABLE(i);
                    }
                    ++i;
                } while (i < 0x16);

                if (!fn_27_20B568(self->fighter)) {
                    fighter = self->fighter;
                    if (fighter->unk1B9) {
                        Vec2f::copy(edge, fn_27_20BDE8(fighter));
                        if (self->fighter->vector5C.m_y < 10.0f + edge.m_y ||
                            self->fighter->vector5C.m_y < 60.0f + *(f32*)((u8*)g_aiMgr + 0x36C)) {
                            DISABLE(0x11);
                        }
                    }
                }
            }
        }

        fn_27_212C54(self, action);
        input = self->input;
        action = fn_27_21F4CC(&input->parameters, action - 0x6016, &valueA, &valueB, &valueC, input->unk113 == 0x1A);
        switch ((u16)action) {
        case 0x603C:
            action = 0x3060;
            break;
        }
        break;
    }

    case 0x6030:
        fn_27_21F930(&self->input->parameters, &valueA, &valueB, &valueC, fn_27_21FD04(action));
        break;
    case 0x6040:
        fn_27_21F930(&self->input->parameters, &valueA, &valueB, &valueC, fn_27_21FD04(action));
        break;
    }

    if (outA) {
        switch ((u16)action) {
        case 0x6035:
        case 0x6036:
        case 0x6037: {
            AiInput* input = self->input;
            if (input->targetId != input->fighterId) {
                if (target->unk1BA == 0x13 || (target->unk50 & 0x10) || (target->unk50 & 0x20)) {
                    valueA = 0;
                } else if (fn_27_20B63C(target)) {
                    f32 random = randf();
                    valueA = (s32)(0.7f * ((f32)valueA * random));
                } else if (target->unk1BA == 9) {
                    f32 limit;
                    switch (self->fighter->unkAC) {
                    case 1: case 0xB: case 0x20: case 0x30:
                        limit = 70.0f;
                        break;
                    default:
                        limit = 110.0f;
                        break;
                    }
                    if (target->unkC4 > limit) {
                        valueA = 0;
                    } else {
                        f32 factor = 0.3f + 0.5f * randf();
                        valueA = (s32)((f32)valueA * factor);
                    }
                } else if (target->unk50 & 0x40000000) {
                    valueA += 20;
                }
            }
            break;
        }
        default: {
            s32 kind = self->fighter->unkAC;
            switch (kind) {
            case 0xE:
                switch ((u16)action) {
                case 0x6038: {
                    f32 extra = 10.0f + 10.0f * randf();
                    valueA = (s32)((f32)valueA + extra);
                    if (!fn_27_20B568(target)) {
                        valueA += (s32)(30.0f * randf());
                    }
                    break;
                }
                }
                break;
            case 0x25:
                switch ((u16)action) {
                case 0x6038:
                    valueA += 25;
                    if (valueA < 32) {
                        valueA = 32;
                    }
                    break;
                }
                break;
            case 6:
            case 0x2C:
                switch (kind) {
                case 0x603B:
                case 0x6049: {
                    level = self->input->parameters.level;
                    f32 random = randf();
                    f32 factor = 0.05f + random * (0.15f + 0.01f * (f32)(100 - level));
                    valueA = (s32)((f32)valueA * factor);
                    break;
                }
                }
                break;
            }
            break;
        }
        }
        *outA = valueA;
    }

    if (outB) {
        *outB = valueB;
    }

    if (outC) {
        s32 item = self->fighter->unk1AC;
        s32 direction = valueC;
        switch (item) {
        case 4:
            switch ((u16)action) {
            case 0x6031:
            case 0x6032:
            case 0x6035:
                direction += 30;
                break;
            }
            break;
        case 0x1F:
        case 0x21:
            switch ((u16)action) {
            case 0x6031:
            case 0x6032:
            case 0x6035:
                direction += 5;
                break;
            }
            break;
        case 0x2E:
        case 0x3A:
            switch ((u16)action) {
            case 0x6031:
                direction += 3;
                break;
            case 0x6032:
                direction += item == 0x3A ? 60 : 20;
                break;
            case 0x6035:
                direction += item == 0x3A ? 100 : 20;
                break;
            }
            break;
        }

        switch ((s32)(action & 0x7FF0)) {
        case 0x6030:
        case 0x6040:
            if (fn_27_21FB10(&self->input->parameters, fn_27_21FD04((u16)action))) {
                direction = (s32)((f32)direction + self->input->value118);
            }
            if (direction > 100) {
                direction = 100;
            } else if (direction < -100) {
                direction = -100;
            }
            break;
        }
        *outC = direction;
    }
    return action;
}

#undef DISABLE
