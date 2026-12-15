#include <types.h>
#include <mt/mt_vector.h>
#include <orch_helpers.h>
#include <so/so_module_accesser.h>
#include <so/kinetic/so_kinetic_energy.h>
#pragma force_active on

extern "C" const float lbl_27_rodata_5EBC;

struct MotionEnergy : soKineticEnergy {
    u8 pad08[0x0C];
    Vec3f acceleration;
};

struct EnergyEnableFlag {
    u8 enabled : 1;
};

struct MotionState {
    u8 pad00[0x3C];
    u32 flags;
    u8 pad40[0x174];
    MotionEnergy energy;
};

extern "C" void fn_27_2B6AE8(MotionState* self, soModuleAccesser* accesser, float frame) {
    soMotionModule* motion = accesser->m_enumerationStart->m_motionModule;
    if (motion->isTransMove(frame)) {
        motion->updateTransMoveSpeed();
        Vec3f speed = motion->getTransMoveSpeed();

        if (lbl_27_rodata_5EBC != accesser->getPostureModule().getLr() && !(self->flags & 0x20)) {
            if (self->flags & 0x40) {
                speed.m_z *= accesser->getPostureModule().getLr();
            } else {
                f32 x = speed.m_x;
                speed.m_x = speed.m_z * accesser->getPostureModule().getLr();
                speed.m_z = x * -accesser->getPostureModule().getLr();
            }
        }

        Vec3f difference;
        const Vec3f position = self->energy.getSpeed3f();
        register Vec3f* out = &difference;
        register const Vec3f* lhs = &speed;
        register const Vec3f* rhs = &position;
        register f32 xy, otherXY, z, otherZ, resultZ;
        asm { psq_l  xy, Vec3f.m_x(lhs), 0, 0 }
        asm { psq_l  otherXY, Vec3f.m_x(rhs), 0, 0 }
        asm { psq_l  z, Vec3f.m_z(lhs), 1, 0 }
        asm { psq_l  otherZ, Vec3f.m_z(rhs), 1, 0 }
        asm { ps_sub xy, xy, otherXY }
        asm { ps_sub resultZ, z, otherZ }
        asm { psq_st xy, Vec3f.m_x(out), 0, 0 }
        asm { psq_st resultZ, Vec3f.m_z(out), 1, 0 }
        self->energy.acceleration = difference;
        reinterpret_cast<EnergyEnableFlag&>(static_cast<soEnable&>(self->energy)).enabled = true;
        return;
    }
        reinterpret_cast<EnergyEnableFlag*>(static_cast<soEnable*>(&self->energy))->enabled = 0;
}
