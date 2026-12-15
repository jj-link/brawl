#include <types.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_types.h>
#include <internal/fdlibm_public.h>

#pragma force_active on

static inline void ScaleVector(register Vec3f* out, register const Vec3f* in,
                               register f32 factor)
{
    register f32 z, xy;
    asm { psq_l xy, 0(in), 0, 0 }
    asm { psq_l z, 8(in), 1, 0 }
    asm { ps_muls0 xy, xy, factor }
    asm { ps_muls0 z, z, factor }
    asm { psq_st xy, 0(out), 0, 0 }
    asm { psq_st z, 8(out), 1, 0 }
}

static inline void ScaleFirst(register Vec3f* out, register const Vec3f* in,
                              register f32 factor)
{
    register f32 z, xy, scaledZ;
    asm { psq_l xy, 0(in), 0, 0 }
    asm { psq_l z, 8(in), 1, 0 }
    asm { ps_muls0 xy, xy, factor }
    asm { ps_muls0 scaledZ, z, factor }
    asm { psq_st xy, 0(out), 0, 0 }
    asm { psq_st scaledZ, 8(out), 1, 0 }
}

static inline void ScaleSecond(register Vec3f* out, register const Vec3f* in,
                               register f32 factor)
{
    register f32 scaledXY, xy, scaledZ;
    asm { psq_l xy, 0(in), 0, 0 }
    asm { ps_muls0 scaledXY, xy, factor }
    asm { psq_l xy, 8(in), 1, 0 }
    asm { ps_muls0 scaledZ, xy, factor }
    asm { psq_st scaledXY, 0(out), 0, 0 }
    asm { psq_st scaledZ, 8(out), 1, 0 }
}

static inline void AddLinear(register Vec3f* out, register const Vec3f* a,
                             register const Vec3f* b)
{
    register f32 bz, bxy, az, sumZ, sumXY, axy;
    asm { psq_l axy, 0(a), 0, 0 }
    asm { psq_l bxy, 0(b), 0, 0 }
    asm { psq_l az, 8(a), 1, 0 }
    asm { psq_l bz, 8(b), 1, 0 }
    asm { ps_add sumXY, axy, bxy }
    asm { ps_add sumZ, az, bz }
    asm { psq_st sumXY, 0(out), 0, 0 }
    asm { psq_st sumZ, 8(out), 1, 0 }
}

static inline void AddVector(register Vec3f* out, register const Vec3f* a,
                             register const Vec3f* b)
{
    register f32 bz, bxy, az, sumZ, sumXY, axy;
    asm { psq_l axy, 0(a), 0, 0 }
    asm { psq_l bxy, 0(b), 0, 0 }
    asm { psq_l az, 8(a), 1, 0 }
    asm { psq_l bz, 8(b), 1, 0 }
    asm { ps_add sumXY, axy, bxy }
    asm { ps_add sumZ, az, bz }
    asm { psq_st sumXY, 0(out), 0, 0 }
    asm { psq_st sumZ, 8(out), 1, 0 }
}

extern "C" {

extern const f32 lbl_805A170C;
extern const f32 lbl_805A1710;
extern const f32 lbl_805A1724;

double fn_80400B30(double);

void fn_8003E05C(const Vec3f* a, const Vec3f* b, Vec3f* out, f32 t)
{
    f32 dot = a->m_x * b->m_x + a->m_y * b->m_y + a->m_z * b->m_z;
    f32 absDot = (f32)(double)nw4r::math::FAbs(dot);

    if (absDot > lbl_805A1724) {
        Vec3f r, sa, sb;
        ScaleFirst(&sa, a, lbl_805A1710 - t);
        ScaleSecond(&sb, b, t);
        AddLinear(&r, &sa, &sb);
        *out = r;
    } else {
        f32 angle = (f32)fn_80400B30(absDot);
        f32 omt = lbl_805A1710 - t;
        f32 sinA1 = (f32)sin(omt * angle);
        f32 sinA2 = (f32)sin(t * angle);

        if (dot < lbl_805A170C)
            sinA1 = -sinA1;

        Vec3f r, s, sa, sb;
        ScaleVector(&sa, a, sinA1);
        ScaleVector(&sb, b, sinA2);
        AddVector(&s, &sa, &sb);
        register const Vec3f* sum = &s;
        register Vec3f* scaled = &r;
        register f32 xy, z, rxy, rz;
        double sine = sin(angle);
        asm { psq_l xy, 0(sum), 0, 0 }
        asm { psq_l z, 8(sum), 1, 0 }
        f32 denominator = (f32)sine;
        register f32 weight = lbl_805A1710 / denominator;
        asm { ps_muls0 rxy, xy, weight }
        asm { ps_muls0 rz, z, weight }
        asm { psq_st rxy, 0(scaled), 0, 0 }
        asm { psq_st rz, 8(scaled), 1, 0 }
        *out = r;
    }
}

}
