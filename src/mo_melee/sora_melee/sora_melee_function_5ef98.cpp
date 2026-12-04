#pragma force_active on

#include <so/collision/so_collision_attack_module_impl.h>
#include <types.h>

extern "C" const float lbl_27_rodata_7F0[];

extern "C" float fn_27_5EF98(void*, soCollisionAttackModule* attack,
                             const soCollisionAttackData* data, u32 index,
                             bool absolute, float targetX, float targetLr) {
    const float* c = lbl_27_rodata_7F0;
    switch (static_cast<unsigned int>(data->m_lrCheck) & 7) {
    case soCollisionAttackData::Lr_Check_Speed: {
        float speed = attack->getSpeedX();
        if (c[15] != speed) {
            if (speed > c[15]) return c[16];
            return c[14];
        }
    }
    case soCollisionAttackData::Lr_Check_Pos:
        if (targetX > attack->getPosX(index, absolute)) return c[16];
        return c[14];
    case soCollisionAttackData::Lr_Check_Lr:
        return targetLr;
    case soCollisionAttackData::Lr_Check_Forward:
        return -attack->getLr();
    case soCollisionAttackData::Lr_Check_Backward:
        return attack->getLr();
    case soCollisionAttackData::Lr_Check_Part:
        if (targetX > attack->getCenterPos(index, absolute).m_x) return c[16];
        return c[14];
    default:
        return c[15];
    }
}
