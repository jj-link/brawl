#include <types.h>
#include <ai/ai_mgr.h>
#include <mt/mt_prng.h>
#include <mt/mt_vector.h>
#include <so/controller/so_controller_impl.h>
#include <nw4r/math/math_arithmetic.h>

#pragma force_active on
#pragma pool_data on
#pragma pool_fp_consts on
#pragma fp_constants merge

struct AiEnvironmentView {
    char pad0[0x40];
    u32 unk40;
};

struct AiFighterState {
    char pad0[0x5C];
    Vec2f vector5C;
    char pad64[0x10];
    f32 unk74;
    f32 unk78;
    char pad7C[8];
    f32 unk84;
    char pad88[0x18];
    f32 unkA0;
    char padA4[4];
    s16 unkA8;
    char padAA[2];
    s32 unkAC;
    char padB0[0xC];
    AiEnvironmentView* unkBC;
    char padC0[8];
    s32 unkC8;
    char padCC[8];
    s32 unkD4;
    char padD8[0x1BA - 0xD8];
    u8 unk1BA;
};

struct AiInput {
    char pad0[0x3C];
    u16 flags;
    char pad3E[4];
    s8 fighterId;
    char pad43[5];
    s32 mode;
    char pad4C[0x10];
    s16 unk5C;
    char pad5E[0x98 - 0x5E];
    s8 level;
    char pad99[0x110 - 0x99];
    s8 targetId;
};

struct AiManagerView {
    char pad0[0xFC];
    void* unkFC;
    char pad100[0x35A - 0x100];
    u16 unk35A;
    u16 unk35C;
    char pad35E[0x370 - 0x35E];
    s32 unk370;
    s32 unk374;
    s32 unk378;
};

struct AiRecordView {
    char pad0[0x28];
    f32 unk28;
    char pad2C[8];
    f32 unk34;
};

static inline AiManagerView* aiManagerView() {
    return reinterpret_cast<AiManagerView*>(g_aiMgr);
}

extern "C" {

AiFighterState* fn_27_1F1F58(s8* fighterId);
void fn_27_1F9FBC(AiInput* self, s32 mode, s8* fighterId, u32 script, s32 argument);
s8 fn_27_1FE1C0(AiInput* self, f32* outValue, s32 argument);
s32 fn_27_1F2A3C(const f32*, s32, s32);
s32 fn_27_20B63C(AiFighterState*);
s32 fn_27_20B668(AiFighterState*);
s32 fn_27_20B6AC(AiFighterState*, u32, s32);
s32 fn_27_20C408(AiFighterState*);
s32 fn_27_218ED0(void*, Vec2f*, f32);
AiRecordView* fn_27_219220(void*, Vec2f*);
f32 fn_27_21F244(s8*);

s32 fn_27_1FB964(AiInput* self, Vec2f* stick, u32* buttons) {
    (void)0.0f;
    (void)50.0f;
    (void)0.6f;
    (void)-0.6f;
    (void)10.0f;
    (void)1.5f;
    (void)0.1f;
    (void)30.0f;
    (void)1.0f;
    (void)5.0f;
    (void)0.01f;
    (void)90.0f;
    (void)0.25f;
    (void)0.7f;
    (void)70.0f;
    (void)0.375f;
    (void)100.0f;
    (void)20.0f;
    (void)15.0f;
    (void)0.5f;
    (void)0.05f;
    (void)4.0f;
    (void)998001.0f;
    (void)500.0f;
    (void)12.0f;
    (void)0.9f;
    (void)0.2f;
    (void)400.0f;
    (void)0.11875f;
    (void)80.0f;
    (void)120.0f;
    (void)0.015625f;
    (void)0.3f;
    (void)5.0;
    (void)0.01;
    (void)-10.0f;
    (void)0.4f;
    (void)0.99f;
    (void)0.75f;
    (void)0.8f;
    (void)0.35f;
    (void)0.95f;
    (void)0.007f;
    (void)2.0f;
    (void)40.0f;
    (void)0.32f;
    (void)3.0f;
    (void)0.15f;
    (void)0.55f;
    (void)6.0f;
    (void)8.0f;
    (void)-20.0f;
    (void)200.0f;
    (void)25.0f;
    (void)96.0f;
    (void)0.004166667f;
    (void)-0.5f;
    (void)1.3f;
    (void)-50.0f;
    (void)0.04f;
    (void)-1.0f;
    (void)-0.1f;
    (void)0.125f;
    (void)0.028571429f;
    (void)0.0375f;
    (void)0.015000001f;
    (void)2500.0f;
    (void)60.0f;
    (void)0.022f;
    (void)0.008f;
    (void)-5.0f;
    (void)0.015f;
    (void)-40.0f;
    (void)35.0f;
    (void)-4.0f;
    (void)0.0069999998f;
    (void)32.0f;
    (void)256.0f;
    (void)128.0f;
    (void)28.0f;
    (void)0.00390625f;
    (void)0.0009765625f;
    (void)4503601774854144.0;
    (void)4503599627370496.0;
    (void)7.0f;
    (void)1.1754944e-38f;
    (void)-0.00001f;
    (void)0.0625f;
    (void)150.0f;
    (void)0.0078125f;
    (void)2.0;
    (void)2.5;
    (void)1.1f;
    (void)1.2f;
    (void)-9999.9f;
    (void)0.083333336f;
    (void)-0.3f;
    (void)26.0f;
    (void)9999980000.0f;
    (void)900.0f;
    (void)10000.0f;
    (void)1.0;
    (void)1.5;
    (void)1600.0f;
    (void)0.005f;
    (void)0.02f;
    (void)0.0015f;

    AiFighterState* fs = fn_27_1F1F58(&self->fighterId);

    switch (self->mode) {
    case 1:
    case 2:
    case 6:
    case 0xB:
    case 0xC:
    case 0xD:
    case 0x14:
        break;
    default:
        goto ret0;
    }

    if (fn_27_20B668(fs) != 0 && fs->unk84 < 0.0f) {
        if (fn_27_1F2A3C(&fs->unk74, fs->unkC8, 0x10) != 0) {
            if ((s16)fs->unkA8 > 0) {
                *buttons |= soController::getButtonMask(soController::Pad_Button_Jump);
            } else {
                s32 ac = fs->unkAC;
                if (ac < 0x2E) {
                    if (ac == 0x12) goto setStick;
                    goto acEnd;
                }
                if (ac < 0x30) {
                setStick:
                    stick->m_y = 1.0f;
                    *buttons |= soController::getButtonMask(soController::Pad_Button_Special);
                }
            }
        }
    }

acEnd:
    s32 active = 1;
    if (aiManagerView()->unk35A == 0 && aiManagerView()->unk35C == 0) {
        active = 0;
    }
    if (active == 0) {
        goto tail;
    }
    if (fn_27_20C408(fs) == 0) {
        goto tail;
    }
    if (fn_27_20B63C(fs) == 0 && fn_27_20B668(fs) == 0) {
        goto tail;
    }

    {
        s8 level = self->level;
        if (!(randf() <= 0.02f * (f32)(s32)level)) {
            goto ret0;
        }

        self->targetId = fn_27_1FE1C0(self, NULL, 0);
        AiFighterState* target = fn_27_1F1F58(&self->targetId);
        switch (aiManagerView()->unk370) {
        case 7:
        case 0x33: {
            void* queryPool = aiManagerView()->unkFC;
            if (fn_27_218ED0(queryPool, &fs->vector5C, 100.0f) > 0) {
                AiRecordView* record = fn_27_219220(queryPool, &fs->vector5C);
                f32 deltaX = record->unk28 - fs->vector5C.m_x;
                if (nw4r::math::FAbs(deltaX) < 30.0f || record->unk34 * deltaX < 0.0f) {
                    u16 script;
                    switch (aiManagerView()->unk370) {
                    case 7: {
                        f32 r = randf();
                        script = fn_27_20B63C(fs) != 0 ? 0x71 : 0x3060;
                        if (r < 0.5f) {
                            if (deltaX * (target->vector5C.m_x - fs->vector5C.m_x) < 0.0f) {
                                script = 0x52;
                            }
                        } else if (deltaX * fs->unkA0 > 0.0f) {
                            script = 0x55;
                        }
                        fn_27_1F9FBC(self, 2, &self->targetId, script, 0);
                        return 0;
                    }
                    default: {
                        if ((s16)fs->unkA8 <= 0) {
                            script = fn_27_20B63C(fs) != 0 ? 0x71 : 0x3060;
                        } else {
                            f32 r = randf();
                            script = 0x54;
                            if (r < 0.2f) {
                                script = 0x80;
                            } else if (r < 0.5f) {
                                if (deltaX * (target->vector5C.m_x - fs->vector5C.m_x) > 0.0f) {
                                    script = 0x52;
                                }
                            } else if (r < 0.8f && deltaX * fs->unkA0 < 0.0f) {
                                script = 0x55;
                            }
                        }
                        fn_27_1F9FBC(self, 2, &self->targetId, script, 0);
                        return 0;
                    }
                    }
                }
            }
            break;
        }
        default:
            break;
        }

        if (!(fs->unkBC->unk40 & 0x1000) && target->unkBC == fs->unkBC &&
            (fs->unkD4 < aiManagerView()->unk374 || fs->unkD4 == aiManagerView()->unk378)) {
            return 0;
        }
        {
            s8 sp8 = -1;
            fn_27_1F9FBC(self, 5, &sp8, 0, 0);
            u16 flags = self->flags;
            self->unk5C = 0x46;
            self->flags = flags | 2;
        }
        goto ret0;
    }

tail:
    {
        AiFighterState* target = fn_27_1F1F58(&self->targetId);
        s32 ac = target->unkAC;
        switch (ac) {
        case 6:
        case 0x13: {
            if (fn_27_20B6AC(target, 2, -1) != 0 &&
                (fn_27_20B63C(fs) != 0 || fs->unk1BA == 3)) {
                f32 diff = nw4r::math::FAbs(fs->unk78 - target->unk78);
                if (diff < 0.6f * fn_27_21F244(&self->fighterId)) {
                    f32 facingDistance = target->unkA0 * (fs->vector5C.m_x - target->vector5C.m_x);
                    if (facingDistance > 1.0f && facingDistance < 200.0f) {
                        s8 level = self->level;
                        if (randf() <= 0.0015f * (f32)level) {
                            if (randf() < 0.4f && facingDistance > 25.0f) {
                                fn_27_1F9FBC(self, 1, &self->targetId, 0x80, 0);
                            } else {
                                fn_27_1F9FBC(self, 1, &self->targetId, 0x71, 0);
                            }
                            return 0;
                        }
                    }
                }
            }
            break;
        }
        default:
            break;
        }
    }

ret0:
    return 0;
}
}
