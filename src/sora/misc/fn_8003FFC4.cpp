#include <types.h>
#include <mt/mt_vector.h>
#include <mt/mt_spline.h>
#include <nw4r/math/math_types.h>
#pragma force_active on
#pragma scheduling 7450

extern f32 lbl_8042AE70[16];
extern const f32 lbl_805A17A0;

// The checker reported an 88.5% match with 52 differing lines.
void mtBezierCurve(f32 t, Vec3f points[4], Vec3f* outPoint)
{
    using nw4r::math::VEC3;

    f32 powers[4];
    f32 weights[4];
    VEC3 result, sum012, sum01, scaled0, scaled1, scaled2, scaled3;

    register const f32* matrix = lbl_8042AE70;
    register const Vec3f* p = points;
    register f32* tv = powers;
    register f32* w = weights;
    register VEC3* p0 = &scaled0;
    register VEC3* p1 = &scaled1;
    register VEC3* p2 = &scaled2;
    register VEC3* p3 = &scaled3;
    register VEC3* s01 = &sum01;
    register VEC3* s012 = &sum012;
    register VEC3* r = &result;

    register f32 a0, a1, a2, a3, a4, a5, a6, a7;

    register f32 xy2, point3xy;
    register f32 weight3, point3z, xy3;

    a3 = t * t;
    a2 = t * a3;
    const f32 one = lbl_805A17A0;
    tv[2] = t;
    tv[3] = one;
    asm { psq_l a7, 0(matrix), 0, 0 }
    tv[1] = a3;
    asm { psq_l a6, 8(matrix), 0, 0 }
    tv[0] = a2;
    asm {
        psq_l a2, 16(matrix), 0, 0
        psq_l a5, 0(tv), 0, 0
        psq_l a1, 24(matrix), 0, 0
        ps_muls0 a4, a7, a5
        psq_l a7, 32(matrix), 0, 0
        ps_muls0 a3, a6, a5
        psq_l a0, 8(tv), 0, 0
        psq_l a6, 40(matrix), 0, 0
        ps_madds1 a4, a2, a5, a4
        ps_madds1 a3, a1, a5, a3
        psq_l a2, 48(matrix), 0, 0
        psq_l a1, 56(matrix), 0, 0
        ps_madds0 a4, a7, a0, a4
        psq_l a5, 0(p), 0, 0
        ps_madds0 a3, a6, a0, a3
        psq_l a6, 12(p), 0, 0
        ps_madds1 a4, a2, a0, a4
        psq_l a7, 20(p), 1, 0
        ps_madds1 a3, a1, a0, a3
        psq_l a1, 8(p), 1, 0
        psq_l point3xy, 36(p), 0, 0
        psq_st a4, 0(w), 0, 0
        psq_l point3z, 44(p), 1, 0
    }
    a0 = weights[0];
    asm {
        psq_st a3, 8(w), 0, 0
        ps_muls0 a2, a5, a0
    }
    a4 = weights[1];
    asm {
        ps_muls0 a0, a1, a0
        psq_l a5, 24(p), 0, 0
        ps_muls0 a3, a6, a4
    }
    a6 = weights[2];
    asm { ps_muls0 a1, a7, a4 }
    weight3 = weights[3];
    asm {
        ps_muls0 xy2, a5, a6
        psq_l a7, 32(p), 1, 0
        ps_muls0 xy3, point3xy, weight3
        psq_st a0, 8(p0), 1, 0
        ps_add a4, a2, a3
        psq_st a1, 8(p1), 1, 0
        ps_muls0 a6, a7, a6
        ps_add a5, a0, a1
        psq_st a2, 0(p0), 0, 0
        ps_add a7, a4, xy2
        ps_muls0 weight3, point3z, weight3
        psq_st a3, 0(p1), 0, 0
        ps_add point3xy, a5, a6
        ps_add a0, a7, xy3
        psq_st a4, 0(s01), 0, 0
        ps_add a1, point3xy, weight3
        psq_st a5, 8(s01), 1, 0
        psq_st a0, 0(r), 0, 0
        psq_st a1, 8(r), 1, 0
    }
    f32 z, y, x;
    x = result.x;
    y = result.y;
    z = result.z;
    asm {
        psq_st xy2, 0(p2), 0, 0
        psq_st a6, 8(p2), 1, 0
        psq_st a7, 0(s012), 0, 0
        psq_st point3xy, 8(s012), 1, 0
        psq_st xy3, 0(p3), 0, 0
        psq_st weight3, 8(p3), 1, 0
    }
    outPoint->m_x = x;
    outPoint->m_y = y;
    outPoint->m_z = z;
}
