#include <ai/ai_mgr.h>
#include <mt/mt_prng.h>
#include <mt/mt_vector.h>
#include <types.h>
#pragma force_active on

#pragma pool_data on
#pragma pool_fp_consts on

struct FnAiEnvOwner {
    u8 pad0[0x1C];
    u32 unk1C;
};

struct FnAiEnv {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    f32 unk24;
    f32 unk28;
    u8 pad2C[0x14];
    u32 unk40;
    FnAiEnvOwner* unk44;
    u32 unk48;
};

struct FnAiFighter {
    u8 pad0[0x50];
    s32 unk50;
    u8 pad54[8];
    Vec2f vector5C;
    u8 pad64[0x1C];
    Vec2f vec80;
    u8 pad88[0x34];
    FnAiEnv* unkBC;
    u8 unkC0;
    u8 padC1[7];
    s32 unkC8;
    u8 padCC[0xEE];
    u8 unk1BA;
};

struct FnAiScript {
    u8 pad0[0x78];
    u16 action;
    u8 pad7A[0x7E];
    s32 unkF8;
    u32 unkFC;
};

struct FnAiInput {
    u8 pad0[0x42];
    s8 fighterId;
    u8 pad43;
    FnAiScript* script;
    s32 mode;
    u8 pad4C[0x4C];
    s8 level;
    u8 pad99[0x77];
    s8 targetId;
};

struct FnAiConstantPool {
    f32 f00[34];
    f64 d88;
    f64 d90;
    f32 f98[48];
    f64 d158;
    f64 d160;
    f32 f168[68];
};

struct FnVec3 {
    f32 x;
    f32 y;
    f32 z;
};

static inline bool matches(FnAiScript* script, FnAiEnv* env) {
    if (env->unk44 == NULL) return false;
    return script->unkFC == env->unk48 && script->unkF8 == env->unk44->unk1C;
}

extern "C" {
extern const FnAiConstantPool lbl_27_rodata_2CF0;
FnAiFighter* fn_27_1F1F58(s8* fighterId);
s32 fn_27_1F2E20(FnAiEnv* env, s32 index);
void fn_27_1ED8A4(aiMgr* mgr, void* pos, FnAiEnv** out, void* arg3, s32 arg4, f32 f1, f32 f2, f32 f3);
s32 fn_27_1ED3D8(aiMgr* mgr, const Vec2f& a, const Vec2f& b, s32 c, s32 d, s32 e);

static inline aiMgr* getManager() { return g_aiMgr; }

void fn_27_1FB0A8(FnAiInput* self, Vec2f* stick, u32* buttons) {
    // Preserve the order of the translation unit's pooled floating-point literals.
    (void)0.0f; (void)50.0f; (void)0.6f; (void)-0.6f;
    (void)10.0f; (void)1.5f; (void)0.1f; (void)30.0f;
    (void)1.0f; (void)5.0f; (void)0.01f; (void)90.0f;
    (void)0.25f; (void)0.7f; (void)70.0f; (void)0.375f;
    (void)100.0f; (void)20.0f; (void)15.0f; (void)0.5f;
    (void)0.05f; (void)4.0f; (void)998001.0f; (void)500.0f;
    (void)12.0f; (void)0.9f; (void)0.2f; (void)400.0f;
    (void)0.11875f; (void)80.0f; (void)120.0f; (void)0.015625f;
    (void)0.3f;
    (void)5.0; (void)0.01;
    (void)-10.0f; (void)0.4f; (void)0.99f; (void)0.75f;
    (void)0.8f; (void)0.35f; (void)0.95f; (void)0.007f;
    (void)2.0f; (void)40.0f; (void)0.32f; (void)3.0f;
    (void)0.15f; (void)0.55f; (void)6.0f; (void)8.0f;
    (void)-20.0f; (void)200.0f; (void)25.0f; (void)96.0f;
    (void)0.004166667f; (void)-0.5f; (void)1.3f; (void)-50.0f;
    (void)0.04f; (void)-1.0f; (void)-0.1f; (void)0.125f;
    (void)0.028571429f; (void)0.0375f; (void)0.015000001f; (void)2500.0f;
    (void)60.0f; (void)0.022f; (void)0.008f; (void)-5.0f;
    (void)0.015f; (void)-40.0f; (void)35.0f; (void)-4.0f;
    (void)0.0069999998f; (void)32.0f; (void)256.0f; (void)128.0f;
    (void)28.0f; (void)0.00390625f; (void)0.0009765625f;
    (void)4503601774854144.0; (void)4503599627370496.0;
    (void)7.0f; (void)1.1754944e-38f; (void)-0.00001f;
    (void)0.0625f; (void)150.0f; (void)0.0078125f;
    (void)2.0; (void)2.5;
    (void)1.1f; (void)1.2f; (void)-9999.9f; (void)0.083333336f;
    (void)-0.3f; (void)26.0f;
    (void)9999980000.0f; (void)900.0f; (void)10000.0f;
    (void)1.0; (void)1.5;
    (void)1600.0f; (void)0.005f; (void)0.02f; (void)0.0015f;
    (void)0.009f; (void)55.0f; (void)0.001f; (void)0.012f;
    (void)-5000.0f; (void)-2000.0f; (void)0.03125f; (void)99999.9f;
    (void)1000.0f; (void)-80.0f; (void)-90.0f; (void)0.003f;
    (void)0.85f; (void)0.0022f; (void)0.45f; (void)0.725f;
    (void)-1.3f; (void)0.0095f; (void)0.0001f; (void)11.0f;
    (void)-0.4f; (void)0.06f; (void)0.11f; (void)1.8f;
    (void)-30.0f; (void)-0.7f; (void)0.47123894f; (void)1.4137168f;
    (void)1.0610329f; (void)22.0f; (void)-8.0f; (void)3.1415927f;
    (void)0.03f; (void)-6.0f; (void)-0.8f; (void)58.0f;
    (void)2.5f; (void)-180.0f; (void)-60.0f; (void)-0.15f;
    FnAiFighter* fighter = fn_27_1F1F58(&self->fighterId);
    if ((s8) self->level >= 0x2D && *buttons == 0 && fighter->unkC0 == 1 &&
        fighter->unkBC->unk40 != 0 && fighter->vec80.m_y < -0.3f &&
        (fighter->unk50 & 0x80000)) {
        s32 hit = 0;
        FnAiEnv* spC = NULL;
        aiMgr* mgr = getManager();
        FnAiEnv* sp8 = NULL;
        FnAiEnv* envA = fighter->unkBC;
        f32 y34 = envA->unk1C - 5.0f;
        f32 x34 = envA->unk18;
        Vec3f sp34(x34, y34, 0.0f);
        FnAiEnv* envB = fighter->unkBC;
        f32 y28 = envB->unk24 - 5.0f;
        f32 e20 = envB->unk20;
        Vec3f sp28(e20, y28, 0.0f);
        fn_27_1ED8A4(mgr, &sp34, &spC, NULL, -1, -9999.9f, 0.0f, 0.0f);
        fn_27_1ED8A4(mgr, &sp28, &sp8, NULL, -1, -9999.9f, 0.0f, 0.0f);
        if (spC != NULL && spC == sp8) {
            s32 index = fighter->unkC8;
            if ((spC->unk40 & 0x1000) || fn_27_1F2E20(spC, index) != 0) {
                hit = 1;
            }
            if (hit == 0) {
                f32 f31 = 0.015f * (f32)((s8)self->level - 0x28);
                s32 hit2 = 0;
                switch (self->mode) {
                case 5: case 6: case 7: case 8: case 11: case 22: case 122: {
                    if (matches(self->script, spC)) {
                        hit2 = 1;
                    }
                    break;
                }
                default: {
                    FnAiFighter* target = fn_27_1F1F58(&self->targetId);
                    if (self->script->action == 0x10A0) {
                        if (spC == target->unkBC) {
                            hit2 = 1;
                            break;
                        }
                        if (!(fighter->unkBC->unk40 & 0xC0) && (spC->unk40 & 0xC0)) {
                            hit2 = 1;
                            break;
                        }
                    }
                    if (spC->unk28 > fighter->unkBC->unk28 - 26.0f) {
                        if (target->unkBC == fighter->unkBC) {
                            hit2 = 1;
                            f31 *= 0.5f;
                        } else if (target->unkBC == spC ||
                                   target->vector5C.m_y < fighter->unkBC->unk28 - 1.0f) {
                            if (fighter->unk1BA != 0xE) {
                                hit2 = 1;
                            }
                        }
                    } else if (target->vector5C.m_y < fighter->unkBC->unk28 - 1.0f) {
                        if (fighter->unk1BA != 0xE || target->unkBC != spC) {
                            hit2 = 1;
                        }
                    }
                    break;
                }
                }
                if (hit2 != 0) {
                    if (randf() < f31) {
                        Vec2f v;
                        Vec2f::copy(v, fighter->vec80);
                        v.m_x *= 2.0f;
                        v.m_y *= 2.0f;
                        if (fn_27_1ED3D8(mgr, Vec2f(fighter->vector5C.m_x, fighter->vector5C.m_y), Vec2f(fighter->vector5C.m_x + v.m_x, fighter->vector5C.m_y + v.m_y), 2, 0, 0) != 0) {
                            stick->m_y = -1.0f;
                        }
                    }
                }
            }
        }
    }
}
}
