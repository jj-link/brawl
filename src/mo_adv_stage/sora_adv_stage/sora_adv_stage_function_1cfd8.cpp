#pragma force_active on
#include <types.h>
#include <nw4r/math/math_types.h>
#include <nw4r/math/math_arithmetic.h>
#include <gr/gr_gimmick.h>

extern "C" const f32 lbl_40_rodata_2D0[];
extern "C" void fn_8003DE70(nw4r::math::VEC3* v);
#include <mt/mt_common.h>

#pragma force_active off
namespace {
#define PSVECScale LocalScale
#define PSVECNormalize LocalNormalize
#define PSVECAdd LocalAdd
#define PSVECDotProduct LocalDot
#pragma always_inline on
#include <../src/revolution/MTX/vec.c>
#pragma always_inline reset
#undef PSVECDotProduct
#undef PSVECAdd
#undef PSVECNormalize
#undef PSVECScale

inline nw4r::math::VEC3 scaleVector(const nw4r::math::VEC3& input, f32 factor) {
    nw4r::math::VEC3 output;
    LocalScale(input, output, factor);
    return output;
}

inline void addOffset(register nw4r::math::VEC3* out,
                      register const nw4r::math::VEC3* lo,
                      register const nw4r::math::VEC3* offset) {
    register f32 lowXY, scaledXY, lowZ, scaledZ, sumXY, sumZ;
    asm { psq_l lowXY, 0(lo), 0, 0 }
    asm { psq_l scaledXY, 0(offset), 0, 0 }
    asm { psq_l lowZ, 8(lo), 1, 0 }
    asm { psq_l scaledZ, 8(offset), 1, 0 }
    asm { ps_add sumXY, lowXY, scaledXY }
    asm { ps_add sumZ, lowZ, scaledZ }
    asm { psq_st sumXY, 0(out), 0, 0 }
    asm { psq_st sumZ, 8(out), 1, 0 }
}

inline nw4r::math::VEC3 addScaledOffset(const nw4r::math::VEC3& lo,
                                       const nw4r::math::VEC3& offset) {
    nw4r::math::VEC3 result;
    addOffset(&result, &lo, &offset);
    return result;
}
}
#pragma force_active on

struct Flags {
    char pad[0x2b];
    u8 flag;
};

struct Self {
    char pad0[0xec];
    nw4r::math::VEC3 center;
    f32 radius;
    char pad_150[0x150 - 0xfc];
    u32 count;
    grGimmick** gimmicks;
    Flags* flags;
};

extern "C" void fn_40_1CFD8(Self* self) {
    const f32* k = lbl_40_rodata_2D0;
    u32 offset = 0;
    f32 zero = k[6];
    nw4r::math::VEC3 mx;
    nw4r::math::VEC3 mn;
    mx.x = zero;
    mx.y = zero;
    mx.z = zero;
    mn.x = zero;
    mn.y = zero;
    mn.z = zero;
    u32 i = 0;
    while (i < self->count) {
        grGimmick* g = *(grGimmick**)((u8*)self->gimmicks + offset);
        if (g != 0) {
            Vec3f p = g->getPos();
            if (i == 0) {
                mx.x = p.m_x;
                mx.y = p.m_y;
                mn.x = p.m_x;
                mn.y = p.m_y;
            } else {
                if (p.m_x > mx.x) mx.x = p.m_x;
                if (p.m_y > mx.y) mx.y = p.m_y;
                if (p.m_x < mn.x) mn.x = p.m_x;
                if (p.m_y < mn.y) mn.y = p.m_y;
            }
        }
        offset += 4;
        i++;
    }
    nw4r::math::VEC3 c(k[6], k[6], k[6]);
    nw4r::math::VEC3 size;
    {
        register nw4r::math::VEC3* out = &size;
        register const nw4r::math::VEC3* hi = &mx;
        register const nw4r::math::VEC3* lo = &mn;
        register f32 hiXY, loXY, span, hiZ, loZ;
        asm { psq_l hiXY, 0(hi), 0, 0 }
        asm { psq_l loXY, 0(lo), 0, 0 }
        asm { ps_sub span, hiXY, loXY }
        asm { psq_st span, 0(out), 0, 0 }
        asm { psq_l hiZ, 8(hi), 1, 0 }
        asm { psq_l loZ, 8(lo), 1, 0 }
        asm { ps_sub span, hiZ, loZ }
        asm { psq_st span, 8(out), 1, 0 }
    }
    f32 len2 = (size.x * size.x + size.y * size.y) + size.z * size.z;
    f32 len;
    if ((f32)(double)nw4r::math::FAbs(len2) <= k[7]) {
        len = k[6];
    } else {
        len = len2 * rsqrtf(len2);
    }
    f32 half = k[8] * len;
    fn_8003DE70(&size);
    self->center = c = addScaledOffset(mn, scaleVector(size, half));
    if (self->flags->flag != 0) {
        self->radius = k[9] + half;
    } else {
        self->radius = k[10] + half;
    }
}
