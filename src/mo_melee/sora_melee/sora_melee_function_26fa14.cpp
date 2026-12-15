#include <gr/gr_gimmick_ladder.h>
#include <mt/mt_vector.h>
#include <types.h>
#pragma force_active on

extern "C" const char lbl_27_data_572F0[];

void grGimmickLadder::getUpperNode(register Vec3f* pos) {
    getNodePosition(pos, 0, lbl_27_data_572F0);
    register grGimmickLadder* self = this;
    register f32 posXY, posZ, offsetXY, offsetZ;

    asm { psq_l posXY, Vec3f.m_x(pos), 0, 0 }
    asm { psq_l offsetXY, grGimmickLadder.m_upperOffsetPos(self), 0, 0 }
    asm { psq_l posZ, Vec3f.m_z(pos), 1, 0 }
    asm { psq_l offsetZ, grGimmickLadder.m_upperOffsetPos + 8(self), 1, 0 }
    asm { ps_add posXY, posXY, offsetXY }
    asm { ps_add posZ, posZ, offsetZ }
    asm { psq_st posXY, Vec3f.m_x(pos), 0, 0 }
    asm { psq_st posZ, Vec3f.m_z(pos), 1, 0 }
}
