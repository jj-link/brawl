#include <types.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_types.h>
#include <nw4r/math/math_arithmetic.h>
#include <nw4r/ut/ut_algorithm.h>
#include <orch_helpers.h>
#pragma force_active on

static inline void addPositions(register Vec3f* out, register const Vec3f* lhs,
                                register const Vec3f* rhs) {
    register f32 rhsZ, rhsXY, lhsZ, lhsXY;

    asm { psq_l lhsXY, Vec3f.m_x(lhs), 0, 0 }
    asm { psq_l rhsXY, Vec3f.m_x(rhs), 0, 0 }
    asm { psq_l lhsZ, Vec3f.m_z(lhs), 1, 0 }
    asm { psq_l rhsZ, Vec3f.m_z(rhs), 1, 0 }
    asm { ps_add lhsXY, lhsXY, rhsXY }
    asm { ps_add lhsZ, lhsZ, rhsZ }
    asm { psq_st lhsXY, Vec3f.m_x(out), 0, 0 }
    asm { psq_st lhsZ, Vec3f.m_z(out), 1, 0 }
}

static inline void subtractPositions(register Vec3f* out, register const Vec3f* lhs,
                                     register const Vec3f* rhs) {
    register f32 diffZ, diffXY, rhsZ, lhsZ, rhsXY, lhsXY;

    asm { psq_l lhsXY, Vec3f.m_x(lhs), 0, 0 }
    asm { psq_l rhsXY, Vec3f.m_x(rhs), 0, 0 }
    asm { psq_l lhsZ, Vec3f.m_z(lhs), 1, 0 }
    asm { ps_sub diffXY, lhsXY, rhsXY }
    asm { psq_l rhsZ, Vec3f.m_z(rhs), 1, 0 }
    asm { ps_sub diffZ, lhsZ, rhsZ }
    asm { psq_st diffXY, Vec3f.m_x(out), 0, 0 }
    asm { psq_st diffZ, Vec3f.m_z(out), 1, 0 }
}

extern "C" const float lbl_71_rodata_0[];
extern "C" void fn_8003DE70(Vec3f*);
extern "C" void fn_71_1AF4(void* self) {
    const float* ro = lbl_71_rodata_0;
    char* p = (char*)self;
    void* object = *(void**)(p + 0x9c);
    if (object != 0) {
        char* o = (char*)object;
        float maxLen;
        switch (*(unsigned char*)(p + 0x2dc)) {
        case 4: maxLen = *(float*)(o + 0x88); break;
        default: maxLen = *(float*)(o + 0x84); break;
        }
        Vec3f v;
        Vec3f diff;
        subtractPositions(&diff, (Vec3f*)(p + 0x204), (Vec3f*)(p + 0x1f8));
        v.m_x = diff.m_x;
        v.m_y = diff.m_y;
        v.m_z = diff.m_z;
        float absX = (float)(double)nw4r::ut::Abs(diff.m_x);
        unsigned flag = 0;
        int small = 0;
        if ((float)absX < ro[14]) small = 1;
        if (small != 0) {
            small = 0;
            if ((float)(double)nw4r::math::FAbs(v.m_y) < ro[14]) small = 1;
            if (small != 0) {
                small = 0;
                if ((float)(double)nw4r::math::FAbs(v.m_z) < ro[14]) small = 1;
                if (small != 0) flag = 1;
            }
        }
        if (flag != 1) {
            float sumSq = v.m_z * v.m_z + (v.m_x * v.m_x + v.m_y * v.m_y);
            float scale;
            if ((float)(double)nw4r::math::FAbs(sumSq) <= ro[15]) scale = ro[0];
            else scale = sumSq * rsqrtf(sumSq);
            fn_8003DE70(&v);
            if (scale > maxLen) {
                v.m_x *= maxLen;
                v.m_y *= maxLen;
                v.m_z *= maxLen;
            } else {
                v.m_x *= scale;
                v.m_y *= scale;
                v.m_z *= scale;
            }
            Vec3f result;
            addPositions(&result, (Vec3f*)(p + 0x1f8), &v);
            *(float*)(p + 0x1f8) = result.m_x;
            *(float*)(p + 0x1fc) = result.m_y;
            *(float*)(p + 0x200) = result.m_z;
        }
    }
}
