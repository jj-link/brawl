#include <types.h>
#include <ai/ai_mgr.h>
#include <mt/mt_prng.h>
#include <mt/mt_vector.h>
#include <nw4r/ut/ut_algorithm.h>
#include <nw4r/math/math_arithmetic.h>

// The checker reports a 99.9% match. Two relocations reference the
// compiler-generated constant pool where the original references lbl_27_rodata_2CF0.
#pragma force_active on
#pragma pool_data on
#pragma pool_fp_consts on
#pragma section const_type ".rodata" ".rodata"

struct AiEnvView {
    u8 pad0[0x18];
    f32 unk18;
    u8 pad1C[4];
    f32 unk20;
};

struct AiFighterState {
    u8 pad0[0x50];
    s32 flags50;
    u8 pad54[8];
    f32 unk5C;
    u8 pad60[0x14];
    Vec2f position;
    u8 pad7C[4];
    Vec2f velocity;
    u8 pad88[0x18];
    f32 unkA0;
    f32 unkA4;
    u8 padA8[4];
    s32 unkAC;
    u8 padB0[0xC];
    AiEnvView* unkBC;
    u8 padC0[8];
    s32 unkC8;
    s32 unkCC;
    u8 padD0[0xEA];
    u8 unk1BA;
};

struct AiInputView {
    u8 pad0[0x42];
    s8 fighterId;
    u8 pad43[5];
    s32 mode;
    u8 pad4C[4];
    s32 unk50;
    u8 pad54[0x10];
    s8 unk64;
    u8 pad65[0x33];
    s8 level;
    u8 pad99[0x77];
    s8 targetId;
};

extern "C" {
extern const f32 lbl_27_rodata_2CF0[];
AiFighterState* fn_27_1F1F58(s8* fighterId);
void fn_27_1F9FBC(AiInputView* self, s32 mode, s8* fighterId, u32 script, s32 argument);
s32 fn_27_1F2BE4(void);
AiEnvView* fn_27_1EF6E8(aiMgr* mgr, s32 id);
s32 fn_27_20B568(AiFighterState* fs);
s32 fn_27_20B63C(AiFighterState* fs);
s32 fn_27_20B668(AiFighterState* fs);
f32 fn_27_20B898(AiFighterState* fs, s8* id, f32 v);
f32 fn_27_21F1BC(s8* id);
}

extern "C" s32 fn_27_1FC280(AiInputView* self) {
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
    f32 k1d8 = 0.009f, k1dc = 55.0f;
    Vec2f sp28;
    s32 sp20, sp1C, sp18, sp14, sp10, spC, sp8;
    AiFighterState* fa;
    AiFighterState* fb;
    s32 checkSelf;
    s32 checkTarget;

    fa = fn_27_1F1F58(&self->fighterId);
    fb = fn_27_1F1F58(&self->targetId);
    if (fa->flags50 & 0x800) {
        *(s8*)&sp20 = -1;
        fn_27_1F9FBC(self, 0xF, (s8*)&sp20, 0, 0);
        self->unk50 = 0x14;
        goto done;
    }
    if (self->unk64 > 0) {
        self->unk64 = self->unk64 - 1;
        goto done;
    }

    checkSelf = 1;
    checkTarget = 0;
    switch (self->mode) {
    case 1: case 2: case 5: case 6: case 11: case 12: case 22: {
        s32 i;
        for (i = 0; i < 7; i++) {
            *(s8*)&sp1C = (s8)i;
            AiFighterState* other = fn_27_1F1F58((s8*)&sp1C);
            if (i == (s32)self->fighterId) continue;
            if (other->unkCC == fa->unkCC) continue;
            if (other->flags50 & 0x8000) continue;
            if (!(other->flags50 & 0x20000)) continue;
            break;
        }
        if (i < 7) return 0;
        switch (fa->unkAC) {
        case 0x11:
            checkTarget = 1;
            break;
        default:
            break;
        }
        break;
    }
    case 3:
        switch (fa->unkAC) {
        case 4: case 6: case 7: case 19: case 21: case 25:
        case 27: case 33: case 44: case 46: case 47:
            checkSelf = 0;
            break;
        case 2: case 13: case 14: case 17: case 22: case 34: case 41:
            checkSelf = 0;
            checkTarget = 1;
            break;
        default:
            return 0;
        }
        break;
    default:
        return 0;
    }

    if (!(fa->flags50 & 0xC00)) goto done;
    switch (fa->unkAC) {
    case 0: case 3:
        if (fn_27_20B63C(fa) == 0) goto done;
        if (self->mode == 6) goto done;
        if (fn_27_20B568(fa) == 0) goto done;
        *(s8*)&sp18 = -1;
        fn_27_1F9FBC(self, 0xF, (s8*)&sp18, 0, 0);
        if (self->mode == 0xF) self->unk50 = 0xA;
        goto done;

    case 1: case 5: case 8: {
        s8 tempLevel;
        if ((s32)self->level > 0x28 && fn_27_1F2BE4() != 0) {
            tempLevel = self->level;
            if (randf() < 0.009f * (f32)tempLevel) {
                AiEnvView* env = fa->unkBC;
                f32 f31;
                AiEnvView* owner;
                f32 difference = 0.5f * (env->unk18 + env->unk20);
                difference -= fa->unk5C;
                f31 = nw4r::math::FAbs(difference);
                f31 = f31 - fn_27_21F1BC(&self->fighterId);
                owner = fn_27_1EF6E8(g_aiMgr, fa->unkC8);
                if (owner != fa->unkBC || f31 > 30.0f) {
                    if (self->mode != 0x16) {
                        *(s8*)&sp14 = -1;
                        fn_27_1F9FBC(self, 0x16, (s8*)&sp14, 0, 0);
                    }
                    self->unk64 = (s8)(s32)(10.0f + 10.0f * randf());
                    goto done;
                }
            }
        }
        if (fn_27_20B63C(fa) == 0 && fn_27_20B668(fa) == 0 && fa->unk1BA != 3) goto done;
        if (checkSelf != 0 && fn_27_20B568(fa) == 0) goto done;
        if (checkTarget != 0 && fn_27_20B568(fb) == 0) goto done;
        if (fn_27_20B898(fa, &self->targetId, 0.0f) < 30.0f) {
            *(s8*)&sp10 = -1;
            fn_27_1F9FBC(self, 0xF, (s8*)&sp10, 0, 0);
        }
        goto done;
    }

    case 2: case 9: case 13: case 14: case 17: case 20: case 22:
    case 29: case 30: case 31: case 34: case 41: {
        f32 var_f1;
        f32 var_f0;
        f32 temp_f3, temp_f31, temp_f1;
        u8 tempLevel;

        if (fn_27_20B63C(fa) == 0 && fn_27_20B668(fa) == 0 && fa->unk1BA != 3) goto done;
        if (checkSelf != 0 && fn_27_20B568(fa) == 0) goto done;
        if (checkTarget != 0 && fn_27_20B568(fb) == 0) goto done;

        var_f1 = 30.0f;
        switch (fa->unkAC) {
        case 2: case 34: case 41:
            var_f1 = 0.0f;
            break;
        case 13: case 14: case 22:
            var_f1 = 8.0f;
            break;
        default:
            break;
        }

        tempLevel = self->level;
        if ((s8)tempLevel >= 0x14) {
            f32 factor = (var_f1 / 80.0f) * (f32)((s8)tempLevel - 0x14);
            const Vec2f& velocity = fb->velocity;
            const Vec2f& position = fb->position;
            sp28.m_x = velocity.m_x;
            sp28.m_y = velocity.m_y;
            sp28.m_x *= factor;
            sp28.m_y *= factor;
            sp28.m_x += position.m_x;
            sp28.m_y += position.m_y;
        } else {
            sp28.m_x = fb->position.m_x;
            sp28.m_y = fb->position.m_y;
        }

        temp_f31 = fn_27_21F1BC(&self->targetId);
        temp_f3 = fn_27_21F1BC(&self->fighterId);
        temp_f3 = temp_f3 + temp_f31;
        temp_f1 = fa->unkA0 * (sp28.m_x - fa->position.m_x) - temp_f3;

        switch (fa->unkAC) {
        case 13: case 14: case 17: case 20:
            var_f0 = 150.0f;
            break;
        default:
            var_f0 = 55.0f;
            break;
        }

        if (temp_f1 < var_f0 && temp_f1 > 1.0f &&
            nw4r::ut::Abs(fa->position.m_y - sp28.m_y) < 0.7f * fb->unkA4) {
            *(s8*)&spC = -1;
            fn_27_1F9FBC(self, 0xF, (s8*)&spC, 0, 0);
        }
        goto done;
    }

    default:
        if (self->mode == 6) goto done;
        if (fn_27_20B63C(fa) == 0 && fn_27_20B668(fa) == 0 && fa->unk1BA != 3) goto done;
        if (checkSelf != 0 && fn_27_20B568(fa) == 0) goto done;
        if (checkTarget != 0 && fn_27_20B568(fb) == 0) goto done;
        *(s8*)&sp8 = -1;
        fn_27_1F9FBC(self, 0xF, (s8*)&sp8, 0, 0);
        goto done;
    }

done:
    return 0;
}
