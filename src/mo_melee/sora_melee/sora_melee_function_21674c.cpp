#include <types.h>
#include <ai/ai_mgr.h>
#include <mt/mt_prng.h>
#include <math.h>
#include <so/controller/so_controller_impl.h>
#pragma force_active on

#pragma pool_data on
#pragma pool_fp_consts off

extern "C" {
int fn_27_20B63C(void* fighter);
void fn_27_1FAC54(void* p, int arg);
float fn_27_20BC28(void* fighter, void* targetId);
void fn_27_20B9E0(void* fighter, float* out, void* targetId, float f);
void fn_8003DE70(float* v);
}

struct FighterView {
    char pad0[0xA0];
    float unkA0;
};

struct AiInputView {
    char pad0[0x98];
    signed char level;
    char pad99[7];
    float unkA0;
    char padA4[0x6C];
    signed char targetId;
};

struct AiScriptView {
    char pad0[0x70];
    AiInputView* input;
    FighterView* fighter;
    unsigned short action;
    char pad7A[2];
    unsigned short action7C;
    char pad7E[0x16];
    int unk94;
    char pad98[0x10];
    int state;
    int counter;
};

struct OutView {
    float x;
    float y;
};

struct Vec3View {
    float x;
    float y;
    float z;
};

extern "C" void fn_27_21674C(AiScriptView* self, OutView* out, unsigned int* buttons) {
    f32 k00 = 0.0f, k04 = -1.0f, k08 = 1.0f, k0C = 0.5f;
    f32 k10 = 1.1754943508222875e-38f, k14 = 9.999999747378752e-05f, k18 = 0.20000000298023224f, k1C = 0.4000000059604645f;
    f32 k20 = 0.009999999776482582f;
    f64 signedConversionBias = 4503601774854144.0;
    f32 k30 = 0.699999988079071f, k34 = 0.800000011920929f, k38 = 0.8999999761581421f, k3C = 40.0f;
    f32 k40 = 20.0f, k44 = -40.0f, k48 = -20.0f, k4C = 0.75f;
    f32 k50 = 8.0f, k54 = 5.0f, k58 = 30.0f, k5C = 10.0f;
    f32 k60 = 1.2000000476837158f, k64 = 0.6000000238418579f, k68 = 70.0f, k6C = 80.0f;
    f32 k70 = 90.0f, k74 = 0.019999999552965164f, k78 = 50.0f, k7C = 150.0f;
    f32 k80 = 0.004999999888241291f, k84 = 0.10000000149011612f, k88 = 0.006000000052154064f, k8C = 100.0f;
    f32 k90 = 120.0f, k94 = 15.0f, k98 = 24.0f, k9C = -0.10000000149011612f;
    f32 kA0 = -24.0f, kA4 = 60.0f, kA8 = 110.0f, kAC = 0.30000001192092896f;
    f32 kB0 = 0.05000000074505806f, kB4 = 0.15000000596046448f;
    f64 unsignedConversionBias = 4503599627370496.0;
    f32 kC0 = 0.9800000190734863f, kC4 = 0.8500000238418579f, kC8 = -0.8999999761581421f, kCC = -0.949999988079071f;
    f32 kD0 = 4.0f, kD4 = 0.0625f, kD8 = -0.5f, kDC = -0.800000011920929f;
    f32 kE0 = -0.20000000298023224f, kE4 = 0.008333333767950535f, kE8 = 0.00800000037997961f, kEC = -0.4000000059604645f;
    f32 kF0 = -0.30000001192092896f, kF4 = -0.699999988079071f, kF8 = 1.7999999523162842f, kFC = 1.399999976158142f;
    f32 k100 = 1.034999966621399f, k104 = 89128.9609375f, k108 = -0.6000000238418579f, k10C = -10.0f;
    f32 k110 = -12.0f, k114 = -30.0f, k118 = 2.0f, k11C = -2.0f;
    f32 k120 = -0.9900000095367432f, k124 = 180.0f, k128 = 0.0033333334140479565f, k12C = -0.03125f;
    f32 k130 = 1.5f, k134 = 35.0f, k138 = -0.0625f, k13C = 0.25f;
    f32 k140 = 9999.900390625f, k144 = 0.009499999694526196f, k148 = 0.3499999940395355f, k14C = 0.3799999952316284f;
    f32 k150 = 14.0f, k154 = 25.0f, k158 = -50.0f, k15C = -300.0f;
    f32 k160 = -60.0f, k164 = 0.2142857164144516f, k168 = 0.22857142984867096f, k16C = 0.009800000116229057f;
    f32 k170 = 0.3199999928474426f, k174 = 0.0066000004298985004f, k178 = 16.0f, k17C = 6.0f;
    f32 k180 = 0.6499999761581421f, k184 = -5.0f, k188 = 0.03333333507180214f, k18C = 10.889999389648438f;
    f32 k190 = 12.0f;
    float c;
    float s;
    Vec3View v;
    switch (self->state) {
    case 0:
        self->counter = 0;
        self->state = self->state + 1;
        /* fallthrough */
    case 1:
        if (fn_27_20B63C(self->fighter) == 0) {
            if (self->counter > 10) {
                if (self->action != 0) {
                    self->action7C = self->action;
                }
                self->action = 0;
                fn_27_1FAC54(self->input, 0);
            }
            return;
        }
        out->x = fn_27_20BC28(self->fighter, &self->input->targetId);
        *buttons |= soController::getButtonMask((soController::PadButton)1);
        {
            signed char level = self->input->level;
            if (level < 0x32 && randf() > 0.02f * (float)level) {
                if (self->action != 0) {
                    self->action7C = self->action;
                }
                self->action = 0;
                fn_27_1FAC54(self->input, 0);
                return;
            }
        }
        self->counter = 0;
        self->state = self->state + 1;
        return;
    case 2:
        *buttons |= soController::getButtonMask((soController::PadButton)1);
        if (self->counter > 0x18) {
            float r = randf();
            self->counter = 0;
            self->unk94 = (int)(10.0f + 120.0f * r);
            if (randf() < 0.5f) {
                self->state = self->state + 1;
                return;
            }
            self->state = 10;
            return;
        }
        break;
    default:
        if (fn_27_20B63C(self->fighter) != 0) {
            if (self->action != 0) {
                self->action7C = self->action;
            }
            self->action = 0;
            fn_27_1FAC54(self->input, 0);
            return;
        }
        *buttons |= soController::getButtonMask((soController::PadButton)1);
        switch (self->state) {
        case 3: {
            AiInputView* in = self->input;
            float sc = in->unkA0;
            fn_27_20B9E0(self->fighter, (float*)&v, &in->targetId, 0.5f * sc);
            }
            fn_8003DE70((float*)&v);
            out->x = v.x;
            out->y = v.y;
            if (self->counter > 10) {
                self->counter = 0;
                self->state = self->state + 1;
                return;
            }
            break;
        case 6:
        case 4:
            out->x = 2.0f * (randf() - 0.5f);
            out->y = 0.5f + 2.0f * (randf() - 0.5f);
            if (self->counter > 4) {
                int st = self->state;
                self->counter = 0;
                if (st == 6) {
                    self->state = 3;
                    return;
                }
                self->state = st + 1;
                return;
            }
            break;
        case 5: {
            AiInputView* in = self->input;
            float sc = in->unkA0;
            fn_27_20B9E0(self->fighter, (float*)&v, &in->targetId, 0.5f * sc);
            }
            fn_8003DE70((float*)&v);
            out->x = -v.x;
            out->y = 0.3f - v.y;
            if (self->counter > 6) {
                self->counter = 0;
                self->state = self->state + 1;
                return;
            }
            break;
        case 10: {
            float t = (float)self->counter;
            float a = 0.125f * (3.1415927f * t);
            s = (float)sin(a);
            out->x = self->fighter->unkA0 * s + 0.8f * (randf() - 0.5f);
            c = (float)cos(a);
            out->y = (0.4f + c) + 0.8f * (randf() - 0.5f);
            break;
        }
        }
        break;
    }
}
