#include <types.h>
#include <mt/mt_matrix.h>
#include <revolution/MTX/mtx.h>

#pragma force_active on
#pragma fp_contract off
#pragma scheduling off
#pragma global_optimizer off

extern "C" const f32 lbl_805A1728;
extern "C" const f32 lbl_805A172C;
extern "C" const f32 lbl_805A1730;

extern "C" void fn_8003E4C0(Matrix* matrix, const Quaternion* quaternion) {
    register f32 a; register f32 b; register f32 g; f32 c; f32 e; f32 f; f32 d; f32 m; f32 o; f32 n; register f32 i; f32 h; f32 j; f32 k; f32 l;
    register Matrix* dst = matrix;

    a = quaternion->x;
    b = quaternion->y;
    c = quaternion->z;
    d = a * a;
    e = quaternion->w;
    f = a * b;
    g = lbl_805A1728;
    h = a * c;
    i = lbl_805A172C;
    j = b * c;
    k = e * a;
    l = e * b;
    e = e * c;
    m = b * b;
    c = c * c;
    asm { ps_merge00 b, i, g }
    asm { ps_merge00 a, g, i }
    asm { psq_st b, 0(dst), 0, 0 }
    asm { psq_st g, 8(dst), 0, 0 }
    asm { psq_st a, 16(dst), 0, 0 }
    asm { psq_st g, 24(dst), 0, 0 }
    asm { psq_st g, 32(dst), 0, 0 }
    asm { psq_st b, 40(dst), 0, 0 }
    g = m + c;
    b = d + c;
    n = lbl_805A1730;
    a = d + m;
    o = n * g;
    m = f - e;
    f = f + e;
    e = n * b;
    d = h + l;
    c = j - k;
    g = h - l;
    b = j + k;
    a = n * a;
    o = i - o;
    m = n * m;
    d = n * d;
    f = n * f;
    dst->m[0][0] = o;
    e = i - e;
    c = n * c;
    dst->m[0][1] = m;
    g = n * g;
    b = n * b;
    dst->m[0][2] = d;
    a = i - a;
    dst->m[1][0] = f;
    dst->m[1][1] = e;
    dst->m[1][2] = c;
    dst->m[2][0] = g;
    dst->m[2][1] = b;
    dst->m[2][2] = a;
}
