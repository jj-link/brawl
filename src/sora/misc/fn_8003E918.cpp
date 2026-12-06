#include <types.h>
#include <internal/fdlibm_public.h>
#include <mt/mt_matrix.h>

#pragma force_active on

extern "C" const f32 lbl_805A1728;
extern "C" const f32 lbl_805A172C;

extern "C" void fn_8003E918(Matrix* m, const f32 angle) {
#pragma scheduling 603
#pragma optimization_level 4
    f32 s = (f32)sin(angle);
    register f32 b, a, one, zero;
    double cd = cos(angle);
    zero = lbl_805A1728;
    f32 c = (f32)cd;
    one = lbl_805A172C;
    register Matrix* dst = m;

    asm { ps_merge00 a, one, zero }
    asm { ps_merge00 b, zero, one }
    asm { psq_st a, 0(dst), 0, 0 }
    asm { psq_st zero, 8(dst), 0, 0 }
    asm { psq_st b, 16(dst), 0, 0 }
    asm { psq_st zero, 24(dst), 0, 0 }
    asm { psq_st zero, 32(dst), 0, 0 }
    asm { psq_st a, 40(dst), 0, 0 }

    f32 neg = -s;
    dst->m[0][0] = c;
    dst->m[0][2] = s;
    dst->m[2][0] = neg;
    dst->m[2][2] = c;
}
