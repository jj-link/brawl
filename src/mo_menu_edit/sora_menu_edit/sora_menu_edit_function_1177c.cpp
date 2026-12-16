// The checker reported a 99.9% match. Two paired-single instructions use f4
// where the original uses f2.

#include <mt/mt_vector.h>
#include <nw4r/ut/ut_algorithm.h>

#include <cm/cm_subject.h>
#include <gf/gf_camera.h>
#include <gm/gm_global.h>
#include <string.h>

// Reuse the project's existing paired-single vector addition helper.
namespace {
#include <../../../../../src/mo_stage/st_stadium/st_stadium_function_2e24.cpp>
#pragma force_active on
#pragma force_active off
}

static inline void subtractTarget(register Vec3f* out, register const Vec3f* rhs) {
    register float rhsZ;
    register float lhsZ;
    register float rhsXY;
    register float lhsXY;
    register float resultZ;
    asm { psq_l lhsXY, 0(out), 0, 0 }
    asm { psq_l rhsXY, 0(rhs), 0, 0 }
    asm { psq_l lhsZ, 8(out), 1, 0 }
    asm { psq_l rhsZ, 8(rhs), 1, 0 }
    asm { ps_sub lhsXY, lhsXY, rhsXY }
    asm { ps_sub resultZ, lhsZ, rhsZ }
    asm { psq_st lhsXY, 0(out), 0, 0 }
    asm { psq_st resultZ, 8(out), 1, 0 }
}

extern "C" {
extern const float lbl_5_rodata_0[];
void fn_5_49A4(void*, int);
void fn_5_C6E4(void*, int);
void fn_5_CBE8(void*, int, int);
}

extern "C" void fn_5_1177C(void* self) {
    char* p = (char*)self;
    Vec3f target;
    Vec3f delta;
    const Vec3f* pos = (const Vec3f*)(p + 0x7D178);
    unsigned int i;
    unsigned int best;

    best = 0;
    target.m_x = lbl_5_rodata_0[0xC / 4];
    i = 0;
    float nearest = lbl_5_rodata_0[0x1E8 / 4];
    target.m_y = lbl_5_rodata_0[0x2D0 / 4];
    float epsilon = lbl_5_rodata_0[0x1D0 / 4];
    target.m_z = lbl_5_rodata_0[0xC / 4];

    while (i < *(const unsigned int*)(p + 0x7D174)) {
        if (*(const unsigned char*)((unsigned int)p + (i + 0x7D4D8))) {
            float distance;
            const Vec3f* offset = (const Vec3f*)(p + 0x7D4FC);
            Vec3f sum;
            Vec3fAddPS(&sum, pos, offset);
            delta = sum;
            subtractTarget(&delta, &target);

            float squaredDistance =
                delta.m_x * delta.m_x + delta.m_y * delta.m_y + delta.m_z * delta.m_z;

            if ((float)(double)nw4r::ut::Abs(squaredDistance) <= epsilon)
                distance = lbl_5_rodata_0[0xC / 4];
            else
                distance = squaredDistance * rsqrtf(squaredDistance);

            if (nearest > distance) {
                best = i;
                nearest = distance;
            }
        }
        ++pos;
        ++i;
    }

    *(unsigned int*)(p + 0x7D170) = best;
    fn_5_49A4(self, 1);
    fn_5_C6E4(self, 1);
    fn_5_CBE8(self, 1, 0);
}