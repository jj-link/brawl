#include <mt/mt_vector.h>
#include <so/so_module_accesser.h>
#include <so/stageobject.h>
#include <types.h>

#pragma vec2x32float_align_4 on
#pragma force_active on

extern "C" {
extern const f32 lbl_105_rodata_128;
extern const f32 lbl_105_rodata_130;
}

static inline void addAttackOffset(Vec3f& pos, const Vec3f& delta) {
    register Vec3f* dest = &pos;
    register const Vec3f* src = &delta;
    register f32 deltaZ, deltaXY, posZ, posXY;
    asm { psq_l posXY, 0(dest), 0, 0 }
    asm { psq_l deltaXY, 0(src), 0, 0 }
    asm { psq_l posZ, 8(dest), 1, 0 }
    asm { psq_l deltaZ, 8(src), 1, 0 }
    asm { ps_add posXY, posXY, deltaXY }
    asm { ps_add posZ, posZ, deltaZ }
    asm { psq_st posXY, 0(dest), 0, 0 }
    asm { psq_st posZ, 8(dest), 1, 0 }
}

#pragma opt_propagation off
extern "C" void fn_105_20E30(StageObject* obj, u32 id, const Vec3f* offset) {
    if (obj->m_moduleAccesser->m_enumerationStart->m_collisionAttackModule
            ->isAttack(id, false)) {
        soCollisionAttackData* data =
            obj->m_moduleAccesser->m_enumerationStart->m_collisionAttackModule
                ->getData(id, false);
        if (data) {
            const f32 scale =
                obj->m_moduleAccesser->m_enumerationStart->m_workManageModule
                    ->getFloat(0x11000001);
            obj->m_moduleAccesser->m_enumerationStart->m_workManageModule
                ->getFloat(0x11000002);

            Vec3f pos = data->m_offsetPos;
            Vec3f delta = *offset;
            if (scale > lbl_105_rodata_130 && lbl_105_rodata_128 != scale) {
                delta.m_y /= scale;
                delta.m_x /= scale;
            }

            addAttackOffset(pos, delta);
            obj->m_moduleAccesser->m_enumerationStart->m_collisionAttackModule
                ->setOffset(id, &pos);
        }
    }
}
