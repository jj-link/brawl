#include <types.h>
#include <ai/ai_mgr.h>
#include <nw4r/math/math_arithmetic.h>
#pragma force_active on

struct AiInputView {
    u8 pad0[0x42];
    s8 fighterId;
    u8 pad43[0x1F];
    u8 unk62;
    u8 pad63[3];
    s8 counter66;
    u8 pad67[0x11];
    f32 unk78;
    u8 pad7C[0x1C];
    s8 level;
    u8 pad99[7];
    f32 unkA0;
    u8 padA4[4];
    f32 unkA8;
    u8 padAC[0x64];
    s8 targetId;
    u8 targetSelected;
    u8 unk112;
    u8 unk113;
    u8 pad114[2];
    u16 flags116;
    f32 value118;
};

struct AiFighterView {
    u8 pad0[4];
    u8 unk4;
    u8 pad5[0x4B];
    s32 unk50;
    u8 pad54[8];
    Vec2f vector5C;
    u8 pad64[0x1C];
    f32 unk80;
    f32 unk84;
    u8 pad88[0x18];
    f32 unkA0;
    u8 padA4[8];
    s32 unkAC;
    u8 padB0[0x14];
    f32 unkC4;
    u8 padC8[0x14];
    f32 unkDC;
    u8 padE0[0x1AC - 0xE0];
    s32 unk1AC;
    u8 pad1B0[0x1BA - 0x1B0];
    u8 unk1BA;
};

struct AiScriptView {
    u8 pad0[0x70];
    AiInputView* input;
    AiFighterView* fighter;
    u8 pad78[0x28];
    f32 unkA0;
};

struct AiMgrView {
    u8 pad0[0xFC];
    void* unkFC;
    u8 pad100[0x368 - 0x100];
    f32 unk368;
    u8 pad36C[4];
    s32 unk370;
    u8 pad374[0x386 - 0x374];
    u8 unk386;
};

struct StageAiDataView {
    u8 pad0[2];
    u8 unk2;
    u8 pad3;
    f32 unk4;
};

struct AiQueryRecordView {
    u8 pad0[0x28];
    f32 unk28;
    f32 unk2C;
};

extern "C" {
AiFighterView* fn_27_1F1F58(s8* fighterId);
void* fn_27_1F2B58(s32 enabled);
s32 fn_27_1F2CF8(const s8* p);
s8 fn_27_1F2C78(s8* p);
s32 fn_27_20B6AC(AiFighterView* f, u32 kind, s32 value);
s32 fn_27_20B6DC(AiFighterView* f);
f32 fn_27_20B758(AiFighterView* f, s8* id, f32 v);
f32 fn_27_20B898(AiFighterView* f, s8* id, f32 v);
f32 fn_27_20BC28(AiFighterView* f, s8* id);
f32 fn_27_20BCBC(AiFighterView* f, Vec2f* v, f32 x);
s32 fn_27_218D40(void* data, s8 owner, s32 id);
void* fn_27_219188(void* pool);
f32 fn_27_21F1BC(s8* id);
}

extern "C" f32 fn_27_210FE0(AiScriptView* self, s32 action) {
    f32 pool;
    f64 poolD;
    pool = 0.0f;
    pool = -1.0f;
    pool = 1.0f;
    pool = 0.5f;
    pool = 1.17549435e-38f;
    pool = 0.0001f;
    pool = 0.2f;
    pool = 0.4f;
    pool = 0.01f;
    poolD = 4503601774854144.0;
    pool = 0.7f;
    pool = 0.8f;
    pool = 0.9f;
    pool = 40.0f;
    pool = 20.0f;
    pool = -40.0f;
    pool = -20.0f;
    pool = 0.75f;
    pool = 8.0f;
    pool = 5.0f;
    pool = 30.0f;
    pool = 10.0f;
    pool = 1.2f;
    pool = 0.6f;
    pool = 70.0f;
    pool = 80.0f;
    pool = 90.0f;
    pool = 0.02f;
    pool = 50.0f;
    pool = 150.0f;
    pool = 0.005f;
    pool = 0.1f;
    pool = 0.006f;
    pool = 100.0f;
    pool = 120.0f;
    pool = 15.0f;
    pool = 24.0f;
    pool = -0.1f;
    pool = -24.0f;
    pool = 60.0f;
    pool = 110.0f;
    pool = 0.3f;
    pool = 0.05f;
    pool = 0.15f;
    poolD = 4503599627370496.0;
    pool = 0.98f;
    pool = 0.85f;
    pool = -0.9f;
    pool = -0.95f;
    pool = 4.0f;
    pool = 0.0625f;
    pool = -0.5f;
    pool = -0.8f;
    pool = -0.2f;
    pool = 0.0083333338f;
    pool = 0.008f;
    pool = -0.4f;
    pool = -0.3f;
    pool = -0.7f;
    pool = 1.8f;
    pool = 1.4f;
    poolD = 0.01;
    pool = -0.6f;
    pool = -10.0f;
    pool = -12.0f;
    pool = -30.0f;
    pool = 2.0f;
    pool = -2.0f;
    pool = -0.99f;
    pool = 180.0f;
    pool = 0.0033333334f;
    pool = -0.03125f;
    pool = 1.5f;
    pool = 35.0f;
    pool = -0.0625f;
    pool = 0.25f;

    s32 masked;
    masked = action & 0xF000;
    f32 var = 0.0f;

    if (masked == 0x2000) {
        return var;
    }

    if (self->input->unk112 != 0) {
        switch (action) {
        case 0x1010: var += 0.3f; break;
        case 0x3020: var += 0.3f; break;
        case 0x3010: var += 0.5f; break;
        case 0x3080: var += 0.5f; break;
        case 0x1020: var += -0.9f; break;
        case 0x1030: var += -0.95f; break;
        case 0x10A0: var += -1.0f; break;
        case 0x3030: var += -1.0f; break;
        }
    } else {
        AiFighterView* target = fn_27_1F1F58(&self->input->targetId);

        if (self->input->value118 > 4.0f) {
            f32 t = 0.0625f * (self->input->value118 - 4.0f);
            switch (action) {
            case 0x1040: var += t; break;
            case 0x1090: var += 0.2f * t; break;
            case 0x1020: var += 0.2f * t; break;
            case 0x1050: var += 0.6f * t; break;
            case 0x51: var += 0.3f * t; break;
            case 0x52: var += 0.1f * t; break;
            case 0x56: var += 0.3f * t; break;
            case 0x71: var += 0.1f * t; break;
            case 0x72: var += 0.3f * t; break;
            case 0x3020: var += 0.3f * t; break;
            case 0x30B0: var += 0.5f * t; break;
            case 0x80: var += 0.1f * t; break;
            case 0x3010: var += 0.5f * t; break;
            case 0x1010: var += -0.5f * t; break;
            case 0x1030: var += -0.8f * t; break;
            }
        }

        f32 x = self->input->unk78;
        if (x > 0.01f) {
            if (x > 1.0f) x = 1.0f;
            switch (action) {
            case 0x1040: var += 1.2f * x; break;
            case 0x1090: var += 0.3f * x; break;
            case 0x56: var += 0.3f * x; break;
            case 0x72: var += 0.3f * x; break;
            case 0x3010: var += 0.5f * x; break;
            case 0x1010: var += -0.2f * x; break;
            case 0x1020: var += -0.2f * x; break;
            case 0x1030: var += -0.5f * x; break;
            }
        }

        if (self->input->flags116 & 2) {
            f32 m = 0.0083333338f * (120.0f - self->fighter->unkC4);
            if (m < 0.0f) m = 0.0f;
            f32 y = 0.008f * (target->unkC4 - 50.0f);
            if (y > 0.0f) {
                if (y > 0.8f) y = 0.8f;
                m += y;
            }
            if (m > 1.0f) m = 1.0f;

            switch (action) {
            case 0x3010: var += -0.8f * m; break;
            case 0x10: var += -0.1f * m; break;
            case 0x3080: var += -0.4f * m; break;
            case 0x3020: var += -0.2f * m; break;
            case 0x30A0: var += -0.1f * m; break;
            case 0x30B0: var += -0.2f * m; break;
            case 0x55: var += -0.3f * m; break;
            }

            f32 ret = fn_27_20BC28(self->fighter, &self->input->targetId);
            if (target->unkA0 * ret > 0.0f) {
                switch (action) {
                case 0x3010: var += -0.9f; break;
                case 0x30A0: var += -0.9f; break;
                case 0x3080: var += -0.9f; break;
                case 0x3020: var += -0.5f; break;
                case 0x30B0: var += -0.5f; break;
                case 0x55: var += -0.9f; break;
                case 0x56: var += -0.1f; break;
                case 0x80: var += -0.9f; break;
                case 0x71: var += -0.7f; break;
                case 0x72: var += -0.9f; break;
                case 0x10: var += -0.1f; break;
                }
            }

            switch (action) {
            case 0x10D0: {
                AiInputView* in = self->input;
                f32 v = in->unkA0;
                f32 a = fn_27_20B758(self->fighter, &in->targetId, 0.3f * v);
                if (nw4r::math::FAbs(a) > 30.0f) var += -1.0f;
                break;
            }
            }

            if (target->unk50 & 8) {
                switch (action) {
                case 0x3010: var += -0.9f; break;
                case 0x30A0: var += -0.9f; break;
                case 0x3080: var += -0.9f; break;
                case 0x3020: var += -0.3f; break;
                case 0x30B0: var += -0.3f; break;
                case 0x72: var += -0.5f; break;
                case 0x10: var += -0.1f; break;
                case 0x23: var += 0.1f; break;
                case 0x33: var += 0.1f; break;
                case 0x1090: var += 0.3f; break;
                }
            }

            s32 flag = 0;
            AiInputView* in = self->input;
            if (fn_27_1F2CF8(&in->targetId) != 0) {
                if (in->targetId != in->fighterId) flag = 1;
            }
            if (flag != 0) {
                f32 d = 0.01f * (target->unkC4 - 80.0f);
                if (d > 0.0f) {
                    if (d > 1.0f) d = 1.0f;
                    switch (action) {
                    case 0x1020: var += 1.8f * d; break;
                    case 0x1030: var += 1.4f * d; break;
                    }
                }
            }

            {
                AiInputView* in = self->input;
                AiFighterView* fighter = self->fighter;
                f32 d84 = target->unk84 - fighter->unk84;
                f32 sc = target->vector5C.m_y - fighter->vector5C.m_y;
                sc += 0.01 * ((8.0f * d84) * (f32)in->level);

                if (sc > 15.0f) {
                    switch (action) {
                    case 0x1010: var += -0.8f; break;
                    case 0x1020: var += -0.8f; break;
                    case 0x1030: var += -0.6f; break;
                    case 0x1040: var += -0.8f; break;
                    case 0x30A0: case 0x3020:
                        if (sc > 30.0f) var += -10.0f;
                        else var += -0.5f;
                        break;
                    }
                } else if (sc < -12.0f) {
                    switch (action) {
                    case 0x1010: var += -0.95f; break;
                    case 0x1020: var += -0.95f; break;
                    case 0x1030: var += -0.95f; break;
                    case 0x1040: var += -0.95f; break;
                    case 0x30A0: case 0x3020:
                        if (sc < -30.0f) var += -10.0f;
                        else var += -0.5f;
                        break;
                    }
                }
            }

            if (target->unk1BA == 9 || (target->unk50 & 0x40000000) || (target->unk50 & 0x400000)) {
                if (target->unkC4 < 80.0f) {
                    switch (action) {
                    case 0x1010: var += 0.5f; break;
                    case 0x1020: var += 0.2f; break;
                    case 0x1030: var += 0.2f; break;
                    }
                } else if (self->fighter->unkAC == 1 && (self->fighter->unk50 & 4)) {
                    switch (action) {
                    case 0x1020: var += 2.0f; break;
                    default: var += -0.5f; break;
                    }
                } else {
                    switch (action) {
                    case 0x1020: var += 0.8f; break;
                    case 0x1030: var += 0.8f; break;
                    }
                }
            }

            s32 ai = self->fighter->unk1AC;
            if (ai == -1) {
            } else switch (ai) {
            case 0x2E: case 0x21: case 4: {
                switch (action & 0x7FF0) {
                case 0x80: case 0x50: var += -0.9f; break;
                case 0x1070: var += -0.4f; break;
                default:
                    switch (action) {
                    case 0x72: var += 0.3f; break;
                    case 0x1090: var += 0.4f; break;
                    case 0x1020: var += 0.5f; break;
                    case 0x1030: var += -0.8f; break;
                    case 0x1040: var += 0.2f; break;
                    }
                    break;
                }
                break;
            }
            case 0x3A: {
                switch (action & 0x7FF0) {
                case 0x80: case 0x50: var += -0.9f; break;
                case 0x1070: var += -0.4f; break;
                default:
                    switch (action) {
                    case 0x31: var += 0.3f; break;
                    case 0x72: var += 0.5f; break;
                    case 0x1020: var += 0.4f; break;
                    case 0x1030: var += -0.8f; break;
                    case 0x1040: var += 0.1f; break;
                    case 0x1050: var += 0.8f; break;
                    }
                    break;
                }
                break;
            }
            }

            {
                AiMgrView* g = reinterpret_cast<AiMgrView*>(g_aiMgr);
                f32 dd = g->unk368 - self->fighter->vector5C.m_y;
                if (dd < 100.0f) {
                    f32 q = 0.01f * target->unkC4;
                    if (q > 1.0f) q = 1.0f;
                    else if (q < 0.2f) q = 0.2f;
                    switch (action) {
                    case 0x1030: {
                        f32 t = (dd < 50.0f) ? 1.4f : 0.6f;
                        var += q * t;
                        break;
                    }
                    }
                }
            }
        }

        if (self->fighter->unk50 & 0x80) {
            switch (action) {
            case 0x34: var += 0.8f; break;
            case 0x33: var += 0.8f; break;
            case 0x71: var += 0.6f; break;
            case 0x1090: var += 0.4f; break;
            case 0x30A0: case 0x3020: var += -0.3f; break;
            case 0x3030: case 0x3090: case 0x3050: case 0x3040: case 0x3080: case 0x30E0: case 0x3010:
                var += -0.9f; break;
            }
        }

        s32 ac = self->fighter->unkAC;
        if (ac == 2 || ac == 0x29) {
            if (fn_27_20B6AC(self->fighter, 1, -1) != 0) {
                switch (action) {
                case 0x1020: {
                    f32 r = fn_27_20BC28(self->fighter, &self->input->targetId);
                    if (target->unk80 * r < -0.5f) var += 0.6f;
                    break;
                }
                case 0x1050: {
                    f32 t30 = self->input->unkA8;
                    f32 r = fn_27_20B758(self->fighter, &self->input->targetId, 0.0f);
                    if (r > t30) var += 0.6f;
                    break;
                }
                }
            }
        }

        if (fn_27_20B6AC(self->fighter, 2, 0x2E) != 0) {
            AiMgrView* g = reinterpret_cast<AiMgrView*>(g_aiMgr);
            void* d = g->unkFC;
            int owner = fn_27_1F2C78(&self->input->fighterId);
            if (fn_27_218D40(d, owner, 0x16) > 0) {
                AiQueryRecordView* rec = reinterpret_cast<AiQueryRecordView*>(fn_27_219188(d));
                if (rec != NULL) {
                    Vec2f p;
                    p.m_x = rec->unk28;
                    p.m_y = rec->unk2C;
                    f32 rad = fn_27_21F1BC(&self->input->fighterId);
                    f32 rr = 5.0f + rad;
                    p.m_x -= self->fighter->vector5C.m_x;
                    p.m_y -= self->fighter->vector5C.m_y;
                    f32 d2 = p.m_x * p.m_x + p.m_y * p.m_y;
                    if (d2 < rr * rr) {
                        switch (action) {
                        case 0x10: case 0x53: case 0x54: case 0x1040: case 0x1050:
                        case 0x1073: case 0x1074: case 0x3010: case 0x3080: case 0x10D0:
                        case 0x3090: case 0x30B0:
                            var += -1.0f; break;
                        case 0x71: case 0x72:
                            var += 0.2f; break;
                        }
                    }
                    f32 xx = p.m_x * self->fighter->unkA0;
                    if (xx < 40.0f && xx > 20.0f) {
                        switch (action) {
                        case 0x71: var += -2.0f; break;
                        }
                    } else {
                        if (xx > -40.0f && xx < -20.0f) {
                            switch (action) {
                            case 0x72: var += -2.0f; break;
                            }
                        }
                    }
                }
            }
        }

        if (target->unk1BA == 0xF) {
            if (masked == 0x1000) var += -0.99f;
            else {
                switch (action) {
                case 0x72: var += 0.8f; break;
                case 0x71: var += 0.8f; break;
                case 0x3020: var += 0.5f; break;
                }
            }
        } else if ((target->unk50 & 0x100) && !(self->fighter->unk50 & 0x100)) {
            if (masked == 0x1000) var += -0.4f;
            else {
                switch (action) {
                case 0x72: var += 0.4f; break;
                case 0x31: var += 0.2f; break;
                }
            }
        }

        {
            s32 tac = target->unkAC;
            switch (tac) {
            case 0x1A: case 0x0A: {
                if (fn_27_20B6AC(target, 1, -1) != 0) {
                    if (masked == 0x1000) var = -0.99f;
                    else {
                        switch (action) {
                        case 0x3010: var += 0.8f; break;
                        case 0x80: var += 0.4f; break;
                        case 0x54: case 0x55: case 0x3090: case 0x3080: var += 0.2f; break;
                        case 0x3030: var += -0.9f; break;
                        case 0x30A0: var += -0.7f; break;
                        case 0x3020: var += -0.7f; break;
                        }
                    }
                }
                break;
            }
            case 0x2F: {
                if (fn_27_20B6DC(target) != 0) {
                    switch (action) {
                    case 0x1090: var += -2.0f; break;
                    }
                }
                break;
            }
            }
        }

        {
            f32 cc;
            if (fn_27_20B6AC(target, 2, 0x1F) != 0 || fn_27_20B6AC(target, 2, 1) != 0 || fn_27_20B6AC(target, 0x10, 5) != 0) cc = 1.0f;
            else cc = 1.0f - self->unkA0;
            if (cc > 0.0f) {
                switch (action) {
                case 0x80: var += 0.8f * cc; break;
                case 0x52: var += 0.4f * cc; break;
                case 0x1072: var += 0.4f * cc; break;
                case 0x22: var += 0.2f * cc; break;
                case 0x1050: var += 0.2f * cc; break;
                case 0x1090: var += -0.9f * cc; break;
                case 0x1010: var += -0.9f * cc; break;
                case 0x1030: var += -0.9f * cc; break;
                case 0x10: break;
                default: var += -0.2f * cc; break;
                }
            }
        }

        if (self->fighter->unkAC == 0x19 && !(self->fighter->unk50 & 4)) {
            switch (action) {
            case 0x31: var += 0.1f; break;
            case 0x72: var += 0.5f; break;
            }
        }

        {
            AiMgrView* g = reinterpret_cast<AiMgrView*>(g_aiMgr);
            switch (g->unk370) case 0x1C: {
                StageAiDataView* s = reinterpret_cast<StageAiDataView*>(fn_27_1F2B58(0));
                if (s != NULL) {
                    switch (s->unk2) {
                    case 0: {
                        f32 s4 = s->unk4;
                        if (s4 < 180.0f) {
                            f32 f1s = (s4 < 60.0f) ? 0.8f + 0.0033333334f * s4 : 1.0f;
                            switch (action & 0x7FF0) {
                            case 0x3010: var += f1s; break;
                            case 0x50: var += 0.2f * f1s; break;
                            case 0x70: var += 0.2f * f1s; break;
                            case 0x1110: var -= 1.0f; break;
                            default: var += -1.0f * f1s; break;
                            }
                        }
                        break;
                    }
                    case 3:
                        if (self->input->counter66 == 0) {
                            switch (action & 0x7FF0) {
                            case 0x3010: var += 1.0f; break;
                            default: var += -1.0f; break;
                            }
                        }
                        break;
                    case 4: {
                        f32 s4 = s->unk4;
                        if (s4 < 180.0f) {
                            f32 f1s = (s4 < 60.0f) ? 0.8f + 0.0033333334f * s4 : 1.0f;
                            switch (action & 0x7FF0) {
                            case 0x3010: var += f1s; break;
                            case 0x50: var += 0.4f * f1s; break;
                            case 0x1110: var -= 1.0f; break;
                            default: var += -0.8f * f1s; break;
                            }
                        }
                        break;
                    }
                    }
                }
            }
        }

        {
            u8 k = self->input->unk113;
            switch (k) {
            case 0x13:
                switch (action) {
                case 0x1050: var += -0.8f; break;
                }
                break;
            case 0x14:
                switch (action) {
                case 0x1050: var += 1.0f; break;
                case 0x22: var += 1.0f; break;
                case 0x40: var += 0.7f; break;
                case 0x72: var += 0.3f; break;
                case 0x3010: var += -0.9f; break;
                case 0x3080: var += -0.9f; break;
                case 0x10: break;
                default: var += -0.5f; break;
                }
                break;
            case 0x16:
                switch (action) {
                case 0x51: var += 2.0f; break;
                case 0x52: var += 1.2f; break;
                case 0x53: var += 0.4f; break;
                case 0x54: var += 0.2f; break;
                case 0x56: var += 0.4f; break;
                case 0x22: var += 0.5f; break;
                case 0x72: var += 0.3f; break;
                case 0x10: break;
                default: {
                    s32 mk = action & 0x7FF0;
                    switch (mk) {
                    case 0x20: case 0x30: var += -0.9f; break;
                    default: var += -0.4f; break;
                    }
                    break;
                }
                }
                break;
            case 4: case 5:
                switch (action) {
                case 0x3010: var += 0.2f; break;
                case 0x31: var += 0.1f; break;
                case 0x21: var += 0.1f; break;
                case 0x72: var += 0.1f; break;
                case 0x10A0: var += -1.0f; break;
                }
                break;
            }
        }

        {
            f32 s = fn_27_20B898(self->fighter, &self->input->targetId, 0.0f);
            if (s > 40.0f) {
                f32 t = -0.03125f * (s - 40.0f);
                if (t < -0.95f) t = -0.95f;
                switch (action) {
                case 0x3020: case 0x30A0: var += t; break;
                }
            } else if (s < 10.0f) {
                f32 t = 0.1f * (10.0f - s);
                switch (action) {
                case 0x72: var += 0.05f + 0.3f * t; break;
                }
            }
        }

        switch (target->unk4) case 2: {
            switch (action) {
            case 0x3020: var += (target->unk50 & 0x40000) ? -1.0f : 0.8f; break;
            case 0x30B0: var += (target->unk50 & 0x40000) ? 0.6f : 0.0f; break;
            case 0x30A0: var += (target->unk50 & 0x40000) ? 0.0f : 0.6f; break;
            case 0x72: var += 0.3f; break;
            case 0x1010: var += 0.3f; break;
            case 0x10: break;
            default: var += -0.4f; break;
            }
        }

        if (var < -0.99f) var = -0.99f;

        if (self->input->flags116 & 2) {
            if (self->input->unk62 != 0 || (target->unk50 & 0x40000000) != 0 ||
                target->unk1BA == 5 || target->unk1BA == 4 || target->unk1BA == 9 ||
                (target->unk50 & 0x400000) != 0 ||
                target->unk1BA == 6 || target->unk1BA == 7 || target->unk1BA == 0xE ||
                target->unk4 == 1 || target->unk4 == 4) {
                if (masked == 0x3000) var = -0.99f;
                else {
                    switch (action & 0x7FF0) {
                    case 0x1040: case 0x70: case 0x50: var = -0.99f; break;
                    case 0x1050: {
                        f32 t30 = self->input->unkA8;
                        if (fn_27_20B758(self->fighter, &self->input->targetId, 0.0f) < 0.8f * t30) var = -0.99f;
                        break;
                    }
                    default:
                        switch (action) {
                        case 0x21: case 0x22: case 0x31: case 0x32: var = -0.99f; break;
                        case 0x1010: var += 0.3f; break;
                        }
                        break;
                    }
                }
            }

            if (self->fighter->unk50 & 0x100) {
                if (masked == 0x3000) var = -0.99f;
                else {
                    switch (action & 0x7FF0) {
                    case 0x1040: var = -0.7f; break;
                    default:
                        switch (action) {
                        case 0x21: case 0x31: var = -0.99f; break;
                        }
                        break;
                    }
                }
            }
        }

        if (self->fighter->unkAC == 0x19) {
            if (fn_27_20B6AC(self->fighter, 1, -1) != 0) {
                if (self->fighter->unk50 & 0x20000) {
                    switch (action) {
                    case 0x3030: var = 2.0f; break;
                    default: var = -0.99f; break;
                    }
                } else {
                    switch (action) {
                    case 0x31: var = 0.5f; break;
                    case 0x72: var = 0.6f; break;
                    case 0x3030: var = 1.5f; break;
                    case 0x10: break;
                    default: var = -0.95f; break;
                    }
                }
            }
        }

        {
            AiMgrView* g = reinterpret_cast<AiMgrView*>(g_aiMgr);
            if (g->unk386 != 0) {
                s32 mk = action & 0x7FF0;
                switch (mk) {
                case 0x50: case 0x80: case 0x1070: var = -1.0f; break;
                }
            }
        }

        if (self->fighter->unkDC < 35.0f && (u32)action == 0x3020) {
            var = -0.0625f * (35.0f - self->fighter->unkDC);
        }

        if (target->unk50 & 0x10) {
            switch (action) {
            case 0x3020: var = -1.0f; break;
            }
        }

        {
            f32 ret = fn_27_20BCBC(self->fighter, &self->fighter->vector5C, -self->fighter->unkA0);
            if (ret < 20.0f) {
                switch (action) {
                case 0x3080: case 0x3090: var = -1.0f; break;
                }
            }
        }
    }

    if (var > 2.0f) {
        var = 2.0f;
    } else if (var < -1.0f) {
        var = -1.0f;
    }
    return var;
}
