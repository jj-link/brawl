#include <types.h>
#include <mt/mt_vector.h>
#include <mt/mt_prng.h>
#include <snd/snd_system.h>
#include <snd/snd_3d_generator.h>
#include <revolution/OS/OSFastCast.h>
#include <nw4r/math/math_arithmetic.h>
#pragma force_active on

extern "C" {
extern const float lbl_49_rodata_58[];
void fn_800778CC(sndSystem*, s32, float);
s32 fn_80077DA0(sndSystem*, s32);
float fn_8016232C(float);
}

static inline float clampSpeed(float value, float lower, float upper) {
    float t = nw4r::math::FSelect(value - lower, value, lower);
    return nw4r::math::FSelect(t - upper, upper, t);
}

static inline float clampSpeed2(float value, float upper, float lower) {
    float t = nw4r::math::FSelect(value - lower, value, lower);
    return nw4r::math::FSelect(t - upper, upper, t);
}

extern "C" void fn_49_32DC(char* self) {
    float f2;
    const float* rod = lbl_49_rodata_58;
    char* const e = *(char**)(self + 0x254) + (u32)*(u8*)(self + 0x188) * 0x34;

    ((snd3DGenerator*)(self + 0x26C))->setPos((Vec3f*)(e + 0xC));

    if (*(s32*)(self + 0x278) == -1) {
        if (*(u32*)e == 0x28 && *(u8*)(e + 0x2E) != 8) {
            *(s32*)(self + 0x278) = ((snd3DGenerator*)(self + 0x26C))->playSE((SndID)0x1B82, 0, 0, -1);
        }
    } else if (fn_80077DA0(g_sndSystem, *(s32*)(self + 0x278)) == 0) {
        *(s32*)(self + 0x278) = -1;
    }

    if (*(s32*)(self + 0x27C) == -1) {
        if (*(u32*)e == 0x5A) {
            s32 sid;
            if (randf() < rod[13]) {
                sid = 0x1B7C;
            } else {
                sid = 0x1B7D;
            }
            *(s32*)(self + 0x27C) = ((snd3DGenerator*)(self + 0x26C))->playSE((SndID)sid, 0, 0, -1);
        }
    } else if (fn_80077DA0(g_sndSystem, *(s32*)(self + 0x27C)) == 0) {
        *(s32*)(self + 0x27C) = -1;
    }

    if (*(s32*)(self + 0x280) == -1) {
        if (*(u32*)e == 0x62) {
            s32 sid;
            if (randf() < rod[13]) {
                sid = 0x1B7E;
            } else {
                sid = 0x1B7F;
            }
            *(s32*)(self + 0x280) = ((snd3DGenerator*)(self + 0x26C))->playSE((SndID)sid, 0, 0, -1);
        }
    } else if (fn_80077DA0(g_sndSystem, *(s32*)(self + 0x280)) == 0) {
        *(s32*)(self + 0x280) = -1;
    } else {
        float& f2 = *(float*)(e + 0x14);
        if (f2 > rod[0]) {
            float f4 = f2 / rod[29];
            float t2 = clampSpeed(f4, rod[0], rod[14]);
            s16 sp8 = (s16)(rod[30] * t2);
            float x = rod[31] * __OSu16tof32((u16*)&sp8);
            float v = fn_8016232C(x);
            fn_800778CC(g_sndSystem, *(s32*)(self + 0x280), rod[13] + rod[13] * v);
        } else if (f2 > rod[32]) {
            ((snd3DGenerator*)(self + 0x26C))->stopSE(*(s32*)(self + 0x280), 0);
            *(s32*)(self + 0x280) = -1;
        }
    }

    if (*(s32*)(self + 0x274) < 0) {
        *(s32*)(self + 0x274) = ((snd3DGenerator*)(self + 0x26C))->playSE((SndID)0x1B78, 0, 0, -1);
    }
}
