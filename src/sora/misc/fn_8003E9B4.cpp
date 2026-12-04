#pragma force_active on
#pragma scheduling 602

#include <types.h>

#include <internal/fdlibm_public.h>
extern "C" const f32 lbl_805A1728;
extern "C" const f32 lbl_805A172C;

extern "C" void fn_8003E9B4(f32 angle, register f32* m) {
    register f32 b, a, one, zero;
    f32 s = (f32)sin(angle);
    double result = cos(angle);

#pragma scheduling on
    zero = lbl_805A1728;
    f32 c = (f32)result;
    one = lbl_805A172C;

    asm { ps_merge00 a, one, zero }
    asm { ps_merge00 b, zero, one }
    asm { psq_st a, 0(m), 0, 0 }
    asm { psq_st zero, 8(m), 0, 0 }
    asm { psq_st b, 16(m), 0, 0 }
    asm { psq_st zero, 24(m), 0, 0 }
    asm { psq_st zero, 32(m), 0, 0 }
    asm { psq_st a, 40(m), 0, 0 }

    f32 neg = -s;
    m[0] = c;
    m[1] = neg;
    m[4] = s;
    m[5] = c;
}
