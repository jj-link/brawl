#include <mt/mt_common.h>
#include <mt/mt_vector.h>
#include <orch_helpers.h>
#include <nw4r/math/math_types.h>
#include <nw4r/ut/ut_algorithm.h>
#include <revolution/GX/GXVert.h>

#pragma force_active on
#pragma fp_contract off

extern "C" {
extern const float lbl_68_rodata_20[];
void fn_8003DE70(Vec3f*);
}

static inline void subtractPairs(register Vec3f* dst,
                                 register const Vec3f* l,
                                 register const Vec3f* r) {
    register f32 lhsXY, rhsPair, lhsZ, xy;
    asm { psq_l lhsXY, Vec3f.m_x(l), 0, 0 }
    asm { psq_l rhsPair, Vec3f.m_x(r), 0, 0 }
    asm { psq_l lhsZ, Vec3f.m_z(l), 1, 0 }
    asm { ps_sub xy, lhsXY, rhsPair }
    asm { psq_l rhsPair, Vec3f.m_z(r), 1, 0 }
    asm { ps_sub rhsPair, lhsZ, rhsPair }
    asm { psq_st xy, Vec3f.m_x(dst), 0, 0 }
    asm { psq_st rhsPair, Vec3f.m_z(dst), 1, 0 }
}

static inline void addPairs(register Vec3f* dst,
                            register const Vec3f* l,
                            register const Vec3f* r) {
    register f32 xy, axz, z;
    asm { psq_l xy, Vec3f.m_x(r), 0, 0 }
    asm { psq_l axz, Vec3f.m_x(l), 0, 0 }
    asm { psq_l z, Vec3f.m_z(l), 1, 0 }
    asm { ps_add xy, axz, xy }
    asm { psq_l axz, Vec3f.m_z(r), 1, 0 }
    asm { ps_add z, z, axz }
    asm { psq_st xy, Vec3f.m_x(dst), 0, 0 }
    asm { psq_st z, Vec3f.m_z(dst), 1, 0 }
}

inline Vec3f subV(const Vec3f* l, const Vec3f* r) {
    Vec3f out;
    subtractPairs(&out, l, r);
    return out;
}

extern "C" void fn_68_3040(
    Vec3f* a, Vec3f* b, unsigned int index, float width, float height) {
    const float* k = lbl_68_rodata_20;

    switch (index) {
    case 0:
        GXPosition3f32(a->m_x, a->m_y, a->m_z - k[16] * width);
        break;
    case 1:
        GXPosition3f32(b->m_x, b->m_y, b->m_z - k[16] * width);
        break;
    case 2:
        GXPosition3f32(a->m_x, a->m_y, a->m_z + k[16] * width);
        break;
    case 3:
        GXPosition3f32(b->m_x, b->m_y, b->m_z + k[16] * width);
        break;
    case 4:
        GXPosition3f32(a->m_x, a->m_y - height, a->m_z - k[16] * width);
        break;
    case 5:
        GXPosition3f32(b->m_x, b->m_y - height, b->m_z - k[16] * width);
        break;
    case 6:
        GXPosition3f32(a->m_x, a->m_y - height, a->m_z + k[16] * width);
        break;
    case 7:
        GXPosition3f32(b->m_x, b->m_y - height, b->m_z + k[16] * width);
        break;
    case 8: {
        Vec3f v;
        float scale;
        Vec3f delta = subV(b, a);
        v = delta;
        Vec3f sum3;
        float sum = v.m_z * v.m_z +
                    (v.m_x * v.m_x + v.m_y * v.m_y);
        float len;
        if ((float)(double)nw4r::ut::Abs(sum) <= k[17])
            len = k[3];
        else
            len = sum * rsqrtf(sum);
        scale = k[16] * len;
        fn_8003DE70(&v);
        v.m_x *= scale;
        v.m_y *= scale;
        v.m_z *= scale;
        addPairs(&sum3, a, &v);
        const float y = sum3.m_y - k[16] * height;
        const float x = sum3.m_x;
        v.m_x = x;
        v.m_y = y;
        v.m_z = k[3];
        GXPosition3f32(x, y, v.m_z + k[18] * width);
        break;
    }
    }

    GXColor1u32(0xFFFFFFFF);
}
