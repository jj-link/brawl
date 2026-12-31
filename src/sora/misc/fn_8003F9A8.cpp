#include <types.h>
#include <revolution/MTX/quat.h>
#pragma force_active on

#pragma scheduling off

extern "C" void fn_8003F9A8(
    register const Quaternion* a,
    register const Quaternion* b,
    register Quaternion* out)
{
    asm { psq_l f2, 0(a), 0, 0 }
    asm { psq_l f4, 0(b), 0, 0 }
    asm { psq_l f3, 8(a), 0, 0 }
    asm { psq_l f5, 8(b), 0, 0 }
    asm { ps_muls1 f11, f4, f2 }
    asm { ps_muls1 f6, f4, f3 }
    asm { ps_muls1 f7, f5, f3 }
    asm { ps_muls1 f10, f5, f2 }
    asm { ps_muls0 f8, f5, f2 }
    asm { ps_muls0 f12, f4, f3 }
    asm { ps_muls0 f9, f4, f2 }
    asm { ps_muls0 f13, f5, f3 }
    asm { ps_add f10, f6, f10 }
    asm { ps_sub f11, f7, f11 }
    asm { ps_sub f12, f8, f12 }
    asm { ps_merge10 f4, f10, f10 }
    asm { ps_add f13, f9, f13 }
    asm { ps_merge10 f5, f11, f11 }
    asm { ps_sum0 f2, f10, f10, f12 }
    asm { ps_sum0 f3, f11, f11, f13 }
    asm { ps_sub f4, f4, f12 }
    asm { ps_sub f5, f5, f13 }
    asm { psq_st f2, 0(out), 1, 0 }
    asm { psq_st f3, 8(out), 1, 0 }
    asm { psq_st f4, 4(out), 1, 0 }
    asm { psq_st f5, 12(out), 1, 0 }
}
