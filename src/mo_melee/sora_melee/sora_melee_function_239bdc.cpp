#include <mt/mt_common.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_arithmetic.h>
#include <nw4r/ut/ut_algorithm.h>
#include <orch_helpers.h>
#include <revolution/OS/OSFastCast.h>
#include <types.h>

// Reuse the project's Vec3fAddPS helper.
namespace {
#include <../../../../../src/mo_stage/st_stadium/st_stadium_function_2e24.cpp>
}

#pragma force_active on

extern "C" {
extern const float lbl_27_rodata_3930[];
float fn_801622C4(float);
float fn_8016232C(float);
void fn_8003DE70(Vec3f*);
}

static inline void subtractPaired(register Vec3f* out, register const Vec3f* end,
                                  register const Vec3f* start) {
    register f32 startZ, endZ, endXY, startXY, diffXY, diffZ;
    asm { psq_l endXY, 0(end), 0, 0 }
    asm { psq_l startXY, 0(start), 0, 0 }
    asm { psq_l endZ, 8(end), 1, 0 }
    asm { ps_sub diffXY, endXY, startXY }
    asm { psq_l startZ, 8(start), 1, 0 }
    asm { ps_sub diffZ, endZ, startZ }
    asm { psq_st diffXY, 0(out), 0, 0 }
    asm { psq_st diffZ, 8(out), 1, 0 }
}

static inline Vec3f subtract(const Vec3f& end, const Vec3f& start) {
    Vec3f result;
    subtractPaired(&result, &end, &start);
    return result;
}

extern "C" void fn_27_239BDC(void*, Vec3f* out, const Vec3f* start,
                             const Vec3f* end, int mode, float t) {
    const float* data = lbl_27_rodata_3930;

    if (out && start && end) {
        if (t < data[0])
            t = data[0];
        if (t > data[1])
            t = data[1];

        bool nearZero = false;
        Vec3f delta;
        const Vec3f difference = subtract(*end, *start);
        int componentNearZero = 0;
        const float absX =
            static_cast<float>(static_cast<double>(nw4r::ut::Abs(difference.m_x)));
        delta = difference;

        if (absX < data[12])
            componentNearZero = 1;
        if (componentNearZero != 0) {
            componentNearZero = 0;
            if (static_cast<float>(static_cast<double>(nw4r::math::FAbs(delta.m_y))) < data[12])
                componentNearZero = 1;
            if (componentNearZero != 0) {
                componentNearZero = 0;
                if (static_cast<float>(static_cast<double>(nw4r::math::FAbs(delta.m_z))) < data[12])
                    componentNearZero = 1;
                if (componentNearZero != 0)
                    nearZero = true;
            }
        }

        if (nearZero != true) {
            switch (mode) {
            case 1: {
                t = data[13] * t;
                u16 angle = __OSf32tou16(t);
                t = fn_801622C4(data[14] * __OSu16tof32(&angle));
                break;
            }
            case 2: {
                u16 angle = __OSf32tou16(data[13] * t);
                t = fn_8016232C(data[14] * __OSu16tof32(&angle));
                break;
            }
            }

            float len = delta.m_z * delta.m_z +
                        (delta.m_x * delta.m_x + delta.m_y * delta.m_y);
            if (static_cast<float>(static_cast<double>(nw4r::math::FAbs(len))) <= data[15])
                len = data[0];
            else
                len = len * rsqrtf(len);

            fn_8003DE70(&delta);
            float scale = len * t;
            delta.m_x *= scale;
            delta.m_y *= scale;
            delta.m_z *= scale;
        }

        Vec3f result;
        Vec3fAddPS(&result, start, &delta);
        *out = result;
    }
}
