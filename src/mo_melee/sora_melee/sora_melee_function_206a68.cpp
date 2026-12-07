#include <types.h>
#include <mt/mt_prng.h>
#include <mt/mt_vector.h>
#include <nw4r/ut/ut_algorithm.h>
#pragma force_active on

struct AiInputView {
    u8 pad0[0x42];
    s8 fighterId;
    u8 pad43;
    Vec2f* stick;
    u8 pad48[8];
    s32 phase;
    s32 timer;
    u8 pad58[0x1C];
    u8 lifetime;
    u8 pad75[0x23];
    s8 level;
    u8 pad99[0x77];
    s8 targetId;
};

struct AiFighterView {
    u8 pad0[0x50];
    s32 flags;
    u8 pad54[0x56];
    s16 unkAA;
};

extern "C" {
AiFighterView* fn_27_1F1F58(s8* fighterId);
void fn_27_1F9FBC(AiInputView* self, s32 mode, s8* fighterId, u32 script, s32 argument);
f32 fn_27_20BC28(AiFighterView* state, s8* id);

s32 fn_27_206A68(AiInputView* self, Vec2f* out) {
    f32 pool;
    f64 bias;
    pool = 0.0f;
    pool = 50.0f;
    pool = 0.6f;
    pool = -0.6f;
    pool = 10.0f;
    pool = 1.5f;
    pool = 0.1f;
    pool = 30.0f;
    pool = 1.0f;
    pool = 5.0f;
    pool = 0.01f;
    pool = 90.0f;
    pool = 0.25f;
    pool = 0.7f;
    pool = 70.0f;
    pool = 0.375f;
    pool = 100.0f;
    pool = 20.0f;
    pool = 15.0f;
    pool = 0.5f;
    pool = 0.05f;
    pool = 4.0f;
    pool = 998001.0f;
    pool = 500.0f;
    pool = 12.0f;
    pool = 0.9f;
    pool = 0.2f;
    pool = 400.0f;
    pool = 0.11875f;
    pool = 80.0f;
    pool = 120.0f;
    pool = 0.015625f;
    pool = 0.30000001192092896f;
    bias = 5.0;
    bias = 0.01;
    pool = -10.0f;
    pool = 0.4000000059604645f;
    pool = 0.9900000095367432f;
    pool = 0.75f;
    pool = 0.800000011920929f;
    pool = 0.3499999940395355f;
    pool = 0.949999988079071f;
    pool = 0.007000000216066837f;
    pool = 2.0f;
    pool = 40.0f;
    pool = 0.3199999928474426f;
    pool = 3.0f;
    pool = 0.15000000596046448f;
    pool = 0.550000011920929f;
    pool = 6.0f;
    pool = 8.0f;
    pool = -20.0f;
    pool = 200.0f;
    pool = 25.0f;
    pool = 96.0f;
    pool = 0.004166666883975267f;
    pool = -0.5f;
    pool = 1.2999999523162842f;
    pool = -50.0f;
    pool = 0.03999999910593033f;
    pool = -1.0f;
    pool = -0.10000000149011612f;
    pool = 0.125f;
    pool = 0.02857142873108387f;
    pool = 0.03750000149011612f;
    pool = 0.015000000596046448f;
    pool = 2500.0f;
    pool = 60.0f;
    pool = 0.02199999988079071f;
    pool = 0.00800000037997961f;
    pool = -5.0f;
    pool = 0.014999999664723873f;
    pool = -40.0f;
    pool = 35.0f;
    pool = -4.0f;
    pool = 0.00699999975040555f;
    pool = 32.0f;
    pool = 256.0f;
    pool = 128.0f;
    pool = 28.0f;
    pool = 0.00390625f;
    pool = 0.0009765625f;
    bias = 4503601774854144.0;
    bias = 4503599627370496.0;
    pool = 7.0f;
    pool = 1.1754943508222875e-38f;
    pool = -9.999999747378752e-06f;
    pool = 0.0625f;
    pool = 150.0f;
    pool = 0.0078125f;
    bias = 2.0;
    bias = 2.5;
    pool = 1.100000023841858f;
    pool = 1.2000000476837158f;
    pool = -9999.900390625f;
    pool = 0.0833333358168602f;
    pool = -0.30000001192092896f;
    pool = 26.0f;
    pool = 9999979520.0f;
    pool = 900.0f;
    pool = 10000.0f;
    bias = 1.0;
    bias = 1.5;
    pool = 1600.0f;
    pool = 0.004999999888241291f;
    pool = 0.019999999552965164f;
    pool = 0.001500000013038516f;
    pool = 0.008999999612569809f;
    pool = 55.0f;
    pool = 0.0010000000474974513f;
    pool = 0.012000000104308128f;
    pool = -5000.0f;
    pool = -2000.0f;
    pool = 0.03125f;
    pool = 99999.8984375f;
    pool = 1000.0f;
    pool = -80.0f;
    pool = -90.0f;
    pool = 0.003000000026077032f;
    pool = 0.8500000238418579f;
    pool = 0.002199999988079071f;
    pool = 0.44999998807907104f;
    pool = 0.7250000238418579f;
    pool = -1.2999999523162842f;
    pool = 0.009499999694526196f;
    pool = 9.999999747378752e-05f;
    pool = 11.0f;
    pool = -0.4000000059604645f;
    pool = 0.05999999865889549f;
    pool = 0.10999999940395355f;
    pool = 1.7999999523162842f;
    pool = -30.0f;
    pool = -0.699999988079071f;
    pool = 0.4712389409542084f;
    pool = 1.4137167930603027f;
    pool = 1.0610328912734985f;
    pool = 22.0f;
    pool = -8.0f;
    pool = 3.1415927410125732f;
    pool = 0.029999999329447746f;
    pool = -6.0f;
    pool = -0.800000011920929f;
    pool = 58.0f;
    pool = 2.5f;
    pool = -180.0f;
    pool = -60.0f;
    pool = -0.15000000596046448f;

    AiFighterView* state = fn_27_1F1F58(&self->fighterId);
    f32 direction;
    f32 level;

    if (!(state->flags & 0x400000)) {
        if (state->unkAA <= 1) {
            self->lifetime = self->lifetime - 2;
        } else {
            self->lifetime = self->lifetime - 1;
        }

        if ((s8)self->lifetime <= 0) {
            self->lifetime = 0;
            s8 fighterId = -1;
            fn_27_1F9FBC(self, 1, &fighterId, 0, 0);
            return 1;
        }
    }

    level = 0.01f * (f32)(s32)self->level;
    if (level < 0.6f) {
        switch (self->phase) {
        case 0:
            if (level >= 0.4000000059604645f) {
                direction = fn_27_20BC28(state, &self->targetId);
                self->stick->m_x = -0.800000011920929f * direction;
            } else {
                self->stick->m_x =
                    -0.800000011920929f *
                    ((0.2f + level) * fn_27_20BC28(state, &self->targetId));
            }

            self->stick->m_y =
                (0.4000000059604645f + level) *
                ((randf() < 0.30000001192092896f) ? 1.0f : -1.0f);
            self->timer = -30;
            self->phase = self->phase + 1;
            break;

        default:
            out->m_x = self->stick->m_x;
            out->m_y = self->stick->m_y;
            if (self->timer >= 0) {
                self->phase = 0;
            }
            break;
        }
    } else {
        switch (self->phase) {
        case 0:
            direction = fn_27_20BC28(state, &self->targetId);
            self->stick->m_x = -0.699999988079071f * direction;
            self->stick->m_y = -1.0f + (1.0f - level);
            if (randf() < 0.30000001192092896f) {
                self->stick->m_y *= -1.0f;
            }
            self->phase = self->phase + 1;
            self->timer = (s32)(-20.0f + 10.0f * level);
            break;

        default:
            break;
        }

        out->m_x = self->stick->m_x;
        out->m_y = self->stick->m_y;
        self->stick->m_x *= 0.30000001192092896f;
        if (nw4r::ut::Abs(self->stick->m_x) < 0.2f) {
            self->stick->m_x = 0.0f;
        }
        self->stick->m_y *= 0.30000001192092896f;
        if (nw4r::ut::Abs(self->stick->m_y) < 0.2f) {
            self->stick->m_y = 0.0f;
        }
        if (self->timer >= 0) {
            self->phase = 0;
        }
    }

    return 1;
}
}
