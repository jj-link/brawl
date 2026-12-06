#include <types.h>
#include <so/controller/so_controller_impl.h>
#include <mt/mt_prng.h>
#include <nw4r/ut/ut_algorithm.h>

#pragma force_active on

struct Pair {
    u32 a;
    u32 b;
};

struct AiVec2 {
    f32 m_x;
    f32 m_y;
};

struct AiFighterState {
    char pad0[0x50];
    s32 unk50;
    char pad54[8];
    AiVec2 vector5C;
    char pad64[0x3C];
    f32 unkA0;
    char padA4[8];
    s32 unkAC;
};

struct AiInput {
    char pad0[0x98];
    s8 level;
    char pad99[0x110 - 0x99];
    s8 targetId;
    char pad111[0x116 - 0x111];
    u16 flags116;
};

struct AiScript {
    char pad0[0x70];
    AiInput* input;
    AiFighterState* fighter;
};

extern "C" {
AiFighterState* fn_27_1F1F58(s8* id);
s32 fn_27_20B668(AiFighterState* f);
Pair fn_27_20BDE8(AiFighterState* f);
f32 fn_27_20B898(AiFighterState* f, s8* id, f32 r);
s32 fn_27_20B6AC(AiFighterState* f, u32 a, s32 b);
}

extern const f32 lbl_27_rodata_3000[];

extern "C" void fn_27_21730C(AiScript* self, AiVec2* out, u32* buttons) {
    (void)0.0f; (void)-1.0f; (void)1.0f; (void)0.5f; (void)1.1754944e-38f;
    (void)0.0001f; (void)0.2f; (void)0.4f; (void)0.01f; (void)4503601774854144.0;
    (void)0.7f; (void)0.8f; (void)0.9f; (void)40.0f; (void)20.0f;
    (void)-40.0f; (void)-20.0f; (void)0.75f; (void)8.0f; (void)5.0f;
    (void)30.0f; (void)10.0f; (void)1.2f; (void)0.6f; (void)70.0f;
    (void)80.0f; (void)90.0f; (void)0.02f; (void)50.0f; (void)150.0f;
    (void)0.005f; (void)0.1f; (void)0.006f; (void)100.0f; (void)120.0f;
    (void)15.0f; (void)24.0f; (void)-0.1f; (void)-24.0f; (void)60.0f;
    (void)110.0f; (void)0.3f; (void)0.05f; (void)0.15f; (void)4503599627370496.0;
    (void)0.98f; (void)0.85f; (void)-0.9f; (void)-0.95f; (void)4.0f;
    (void)0.0625f; (void)-0.5f; (void)-0.8f; (void)-0.2f; (void)0.008333334f;
    (void)0.008f; (void)-0.4f; (void)-0.3f; (void)-0.7f; (void)1.8f;
    (void)1.4f; (void)0.01; (void)-0.6f; (void)-10.0f; (void)-12.0f;
    (void)-30.0f; (void)2.0f; (void)-2.0f; (void)-0.99f; (void)180.0f;
    (void)0.0033333334f; (void)-0.03125f; (void)1.5f; (void)35.0f; (void)-0.0625f;
    (void)0.25f; (void)9999.9f; (void)0.0095f; (void)0.35f; (void)0.38f;
    (void)14.0f; (void)25.0f; (void)-50.0f; (void)-300.0f; (void)-60.0f;
    (void)0.21428572f; (void)0.22857143f; (void)0.0098f; (void)0.32f; (void)0.0066000004f;
    (void)16.0f; (void)6.0f; (void)0.65f; (void)-5.0f; (void)0.033333335f;
    (void)10.889999f; (void)12.0f; (void)0.125f; (void)3.1415927f; (void)-135.0f;
    (void)0.33333334f; (void)0.6666667f; (void)0.59999996f; (void)0.56666666f; (void)0.4333333f;
    (void)0.015f;

    if (*buttons == 0 && self->input->level >= 0x37 && (self->input->flags116 & 6) != 0) {
        if (fn_27_20B668(self->fighter) == 0) return (void)(out->m_x < 0.0f);
        {
            Pair pt;
            Pair ret = fn_27_20BDE8(self->fighter);
            pt = ret;

            switch (self->fighter->unkAC) {
            case 0:
                if (self->fighter->vector5C.m_y > *(f32*)&pt.b - 10.0f) {
                    if (randf() < 0.015f) {
                        out->m_x = (*(f32*)&pt.a > self->fighter->vector5C.m_x) ? 1.0f : -1.0f;
                        *buttons |= soController::getButtonMask((soController::PadButton)1);
                        return;
                    }
                }
            }

            if (!(fn_27_1F1F58(&self->input->targetId)->unk50 & 0x800000)) {
                if (!(self->fighter->unkA0 * (*(f32*)&pt.a - self->fighter->vector5C.m_x) < 0.0f)) {
                    f32 d = fn_27_20B898(self->fighter, &self->input->targetId, 0.0f);
                    if (d < 60.0f) { return (void)(d < 60.0f); }
                    {
                        f32 t = 60.0f;
                        switch (self->fighter->unkAC) {
                        case 0:
                            t = 35.0f;
                        }
                        if (!(self->fighter->vector5C.m_y < *(f32*)&pt.b + t)) {
                            f32 dy = self->fighter->vector5C.m_y - *(f32*)&pt.b;
                            f32 dx = self->fighter->vector5C.m_x - *(f32*)&pt.a;
                            if (0.9f * nw4r::ut::Abs(dx) > nw4r::ut::Abs(dy)) { return (void)(0.9f * nw4r::ut::Abs(dx) > nw4r::ut::Abs(dy)); }
                            {
                                s8 level = self->input->level;
                                f32 r = randf();
                                if (r < 0.1f * (0.01f * (f32)level)) {
                                    s32 ac = self->fighter->unkAC;
                                    switch (ac) {
                                    case 2:
                                    case 0x29:
                                        if (fn_27_20B6AC(self->fighter, 1, -1) == 0) {
                                            out->m_x = self->fighter->unkA0;
                                            out->m_y = 0.0f;
                                            *buttons |= soController::getButtonMask((soController::PadButton)1);
                                        }
                                        break;
                                    default:
                                        out->m_y = 0.0f;
                                        out->m_x = 0.0f;
                                        *buttons |= soController::getButtonMask((soController::PadButton)1);
                                        break;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
