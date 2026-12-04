#include <types.h>
#include <math.h>
#include <mt/mt_matrix.h>

#pragma force_active on
#pragma scheduling on
#pragma opt_propagation off
#pragma optimizewithasm off
#pragma inline_depth(0)

extern "C" const f32 lbl_805A1728;
extern "C" const f32 lbl_805A172C;

extern "C" void fn_8003EBF4(Matrix* self, f32 angle) {
    f64 angleCopy;
    Matrix rotation(true);
    f32 s;
    register f32 zero, one, a, b;
    f32 c;

    s = (f32)sin(angleCopy = angle);
    c = (f32)cos(angleCopy);

    zero = lbl_805A1728;
    one = lbl_805A172C;
    register Matrix* dst = &rotation;

    asm { ps_merge00 a, one, zero }
    asm { ps_merge00 b, zero, one }
    asm { psq_st a, 0(dst), 0, 0 }
    asm { psq_st zero, 8(dst), 0, 0 }
    asm { psq_st b, 16(dst), 0, 0 }
    asm { psq_st zero, 24(dst), 0, 0 }
    asm { psq_st zero, 32(dst), 0, 0 }
    asm { psq_st a, 40(dst), 0, 0 }

    const f32 neg = -s;
    const Matrix* in = self;
    Matrix* out = self;
    rotation.m[0][0] = c;
    rotation.m[0][1] = neg;
    rotation.m[1][0] = s;
    rotation.m[1][1] = c;
    in->mul(&rotation, out);
}
