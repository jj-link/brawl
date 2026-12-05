#include <types.h>
#include <mt/mt_prng.h>

#pragma force_active on

struct AiInput {
    u8 pad0[0x40];
    u8 unk40;
    s8 unk41;
    u8 pad42[0x20];
    u8 unk62;
    u8 pad63[0x35];
    s8 unk98;
    u8 pad99[0x7F];
    f32 value118;
};

extern "C" {

void fn_27_1FAA80(AiInput* self, s8* arg1) {
    float pool;
    double bias;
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
    pool = 0.3f;
    bias = 5.0;
    bias = 0.01;
    pool = -10.0f;
    pool = 0.4f;
    pool = 0.99f;
    pool = 0.75f;
    pool = 0.8f;
    pool = 0.35f;
    pool = 0.95f;
    pool = 0.007000000216066837f;
    pool = 2.0f;
    pool = 40.0f;
    pool = 0.32f;
    pool = 3.0f;
    pool = 0.15f;
    pool = 0.55f;
    pool = 6.0f;
    pool = 8.0f;
    pool = -20.0f;
    pool = 200.0f;
    pool = 25.0f;
    pool = 96.0f;
    pool = 0.004166666883975267f;
    pool = -0.5f;
    pool = 1.3f;
    pool = -50.0f;
    pool = 0.04f;
    pool = -1.0f;
    pool = -0.1f;
    pool = 0.125f;
    pool = 0.02857142873108387f;
    pool = 0.0375f;
    pool = 0.015000000596046448f;
    pool = 2500.0f;
    pool = 60.0f;
    pool = 0.022f;
    pool = 0.008f;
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

    self->unk62 = 0x32;

    if (self->unk41 >= 0) {
        if (*arg1 == self->unk41) {
            float r = randf();
            float level = 0.01f * (float)self->unk98;

            if (r < 0.1f + 0.8f * level) {
                float v = self->value118;
                if (v > 0.0f) {
                    float t = v - 0.7f;
                    self->value118 = t;
                    if (t < 0.0f) {
                        self->value118 = 0.0f;
                    }
                } else {
                    self->value118 += 0.7f;
                    float t = self->value118;
                    if (t > 0.0f) {
                        self->value118 = 0.0f;
                    }
                }
            } else {
                float amount = (0.2f + 0.8f * (1.0f - level)) *
                               (5.0f * (0.5f + 0.5f * randf()));
                if (randf() < 0.5f) {
                    self->value118 += amount;
                } else {
                    self->value118 -= amount;
                }
            }
        }

        self->unk41 = -1;
        self->unk40 = 0;
    } else {
        if (self->value118 > 0.0f) {
            float t = self->value118 - 0.3f * randf();
            self->value118 = t;
            if (t < 0.0f) {
                self->value118 = 0.0f;
            }
        } else {
            float t = self->value118 + 0.3f * randf();
            self->value118 = t;
            if (t > 0.0f) {
                self->value118 = 0.0f;
            }
        }
    }
}
}
