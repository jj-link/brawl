#include <gr/gr_gimmick_ladder.h>
#include <mt/mt_vector.h>
#include <types.h>
#pragma force_active on

extern const char lbl_27_data_572F8[];

void grGimmickLadder::getUnderNode(Vec3f* pos) {
    getNodePosition(pos, 0, lbl_27_data_572F8);
    register Vec3f* out = pos;
    register const grGimmickLadder* ladder = this;
    register f32 xy, z, offsetXY, offsetZ;
    asm { psq_l xy, 0(out), 0, 0 }
    asm { psq_l offsetXY, 0x194(ladder), 0, 0 }
    asm { psq_l z, 8(out), 1, 0 }
    asm { psq_l offsetZ, 0x19c(ladder), 1, 0 }
    asm { ps_add xy, xy, offsetXY }
    asm { ps_add z, z, offsetZ }
    asm { psq_st xy, 0(out), 0, 0 }
    asm { psq_st z, 8(out), 1, 0 }
}
