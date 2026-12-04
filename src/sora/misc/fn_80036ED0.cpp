#include <nw4r/math/math_arithmetic.h>
#include <revolution/OS.h>
#include <snd/snd_system.h>
#include <gf/gf_pad_system.h>

#pragma force_active on

struct FadeObj {
    char pad[0x9C];
    int state;
    unsigned long startTick;
    float vol0;
    float vol1;
};

extern "C" {
void fn_8007331C(sndSystem*);
void fn_800733D8(sndSystem*);
void fn_800770CC(sndSystem*, int, float);
void* fn_801C2C04();
void* fn_801C2C9C(void*, int);
void fn_801C22C8(void*, int);
void fn_801D6E14(void*, int);

extern char lbl_80495418[];
extern float lbl_805A1678;
extern float lbl_805A16A0;
extern float lbl_805A16B4;
extern const double lbl_805A16B8;
}

#define BUS_CLOCK (*(unsigned long*)0x800000F8)

static inline void initAlarms() {
    char* alarm = lbl_80495418;
    int i = 0;
    do {
        fn_801C22C8(fn_801C2C9C(fn_801C2C04(), i), 0);
        OSCreateAlarm((OSAlarm*)alarm);
        fn_801D6E14(alarm, i);
        i++;
        alarm += 0x30;
    } while (i < 4);
}

static inline void applyVolume(sndSystem* snd, FadeObj* self, float volume) {
    float bgm = volume * self->vol0;
    float effect = volume * self->vol1;
    snd->setBGMVol(true, bgm);
    fn_800770CC(snd, 1, effect);
}

static inline float applyClampedVolume(float value, float limit, FadeObj* self, sndSystem* snd) {
    float volume = nw4r::math::FSelect(limit - value, value, limit);
    applyVolume(snd, self, volume);
    return volume;
}

static inline float applyClampedVolume0(float value, float limit, FadeObj* self, sndSystem* snd) {
    float diff = limit - value;
    float volume = nw4r::math::FSelect(diff, value, limit);
    applyVolume(snd, self, volume);
    return volume;
}

static inline float applyClampedVolume1(float limit, float value, FadeObj* self, sndSystem* snd) {
    float volume = nw4r::math::FSelect(limit - value, value, limit);
    applyVolume(snd, self, volume);
    return volume;
}

static inline float applyClampedVolume2(sndSystem* snd, FadeObj* self, float value, float limit) {
    float volume = nw4r::math::FSelect(limit - value, value, limit);
    applyVolume(snd, self, volume);
    return volume;
}

static inline float applyClampedVolume3(float limit, FadeObj* self, sndSystem* snd, float value) {
    float volume = nw4r::math::FSelect(limit - value, value, limit);
    applyVolume(snd, self, volume);
    return volume;
}

static inline float applyClampedVolume4(float diff, float value, float limit, FadeObj* self, sndSystem* snd) {
    float volume = nw4r::math::FSelect(diff, value, limit);
    applyVolume(snd, self, volume);
    return volume;
}

static inline float applyClampedVolume5(float value, float limit, float diff, FadeObj* self, sndSystem* snd) {
    float volume = nw4r::math::FSelect(diff, value, limit);
    applyVolume(snd, self, volume);
    return volume;
}

static inline float applyClampedVolume6(float value, float limit, float diff, FadeObj* self, sndSystem* snd) {
    float volume = nw4r::math::FSelect(diff, value, limit);
    applyVolume(snd, self, volume);
    return volume;
}

static inline float applyClampedVolume7(float volume, FadeObj* self, sndSystem* snd) {
    applyVolume(snd, self, volume);
    return volume;
}

static inline float applyClampedVolume8(float& value, float limit, FadeObj* self, sndSystem* snd) {
    float volume = nw4r::math::FSelect(limit - value, value, limit);
    applyVolume(snd, self, volume);
    return volume;
}

static inline float applyClampedVolume9(const float& value, const float& limit, FadeObj* self, sndSystem* snd) {
    float volume = nw4r::math::FSelect(limit - value, value, limit);
    applyVolume(snd, self, volume);
    return volume;
}

static inline float applyClampedVolume10(float value, float limit, FadeObj* self, sndSystem* snd) {
    value = nw4r::math::FSelect(limit - value, value, limit);
    applyVolume(snd, self, value);
    return value;
}

static inline float applyClampedVolume11(unsigned long ticks, float limit, FadeObj* self, sndSystem* snd) {
    float value = (float)ticks / lbl_805A16B4;
    float volume = nw4r::math::FSelect(limit - value, value, limit);
    applyVolume(snd, self, volume);
    return volume;
}

static inline float applyClampedVolume12(unsigned long ticks, float duration, float limit, FadeObj* self, sndSystem* snd) {
    float value = (float)ticks / duration;
    float volume = nw4r::math::FSelect(limit - value, value, limit);
    applyVolume(snd, self, volume);
    return volume;
}

static inline float applyClampedVolume13(float ticks, float duration, float limit, FadeObj* self, sndSystem* snd) {
    float value = ticks / duration;
    float volume = nw4r::math::FSelect(limit - value, value, limit);
    applyVolume(snd, self, volume);
    return volume;
}

extern "C" void fn_80036ED0(FadeObj* self) {
    sndSystem* snd = g_sndSystem;
    switch (self->state) {
    case 1: {
        self->vol0 = *(float*)((char*)snd + 0x700);
        self->vol1 = *(float*)((char*)snd + 0x70C);
        fn_8007331C(snd);
        initAlarms();
        self->startTick = OSGetTick();
        self->state = 2;
        break;
    }
    case 2: {
        unsigned long q =
            (OSGetTick() - self->startTick) / ((BUS_CLOCK / 4) / 1000);
        float t = lbl_805A16A0 - (float)q / lbl_805A16B4;
        float zero = lbl_805A1678;
        float diff = zero - t;
        float v = nw4r::math::FSelect(diff, zero, t);
        sndSystem* s = g_sndSystem;
        float v0 = v * self->vol0;
        float v1 = v * self->vol1;
        s->setBGMVol(true, v0);
        fn_800770CC(s, 1, v1);
        if (v <= lbl_805A1678) {
            self->state = 3;
        }
        g_gfPadSystem->stopMotorAllForce();
        break;
    }
    case 3:
        self->state = 0;
        break;
    case 4: {
        fn_800733D8(snd);
        char* alarm = lbl_80495418;
        int i = 0;
        do {
            fn_801C22C8(fn_801C2C9C(fn_801C2C04(), i), 0);
            OSCreateAlarm((OSAlarm*)alarm);
            fn_801D6E14(alarm, i);
            i++;
            alarm += 0x30;
        } while (i < 4);
        self->startTick = OSGetTick();
        self->state = 5;
        break;
    }
    case 5: {
        unsigned long q =
            (OSGetTick() - self->startTick) / ((BUS_CLOCK / 4) / 1000);
        float t = (float)q / lbl_805A16B4;
        float one = lbl_805A16A0;
        float diff = one - t;
        float v = applyClampedVolume4(diff, t, one, self, g_sndSystem);
        if (v >= lbl_805A16A0) {
            self->state = 0;
        }
        break;
    }
    }
}
