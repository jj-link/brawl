#pragma force_active on
#include <types.h>
#include <math.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_types.h>
#include <orch_helpers.h>
#include <so/so_module_accesser.h>

extern "C" void fn_27_18AED8(void*, soModuleAccesser*);
extern "C" const f32 lbl_27_rodata_2530;
extern "C" const f32 lbl_27_rodata_2534;

extern "C" void fn_27_18AB60(void* self, soModuleAccesser* accesser) {
    soWorkManageModule& work = accesser->getWorkManageModule();
    soGroundModule& ground = accesser->getGroundModule();

    Vec3f target;
    if (ground.isStCliff(0)) {
        target = ground.getCliffPos(0);
        target.m_x -= accesser->getPostureModule().getLr();
    } else {
        target.m_x = work.getFloat(0x21000005);
        target.m_y = work.getFloat(0x21000006);
        target.m_z = lbl_27_rodata_2530;
    }

    if (!work.isFlag(0x22000012)) {
        s32 node = accesser->getModelModule().getCorrectNodeId(0x133);
        Vec3f position = accesser->getModelModule().getNodeGlobalPosition(node, false);
        soPostureModule& posture = accesser->getPostureModule();
        Vec3f direction;
        register Vec3f* out = &direction;
        register const Vec3f* lhs = &target;
        register const Vec3f* rhs = &position;
        register f32 a, b, difference;
        asm { psq_l a, Vec3f.m_x(lhs), 0, 0 }
        asm { psq_l b, Vec3f.m_x(rhs), 0, 0 }
        asm { ps_sub difference, a, b }
        asm { psq_l a, Vec3f.m_z(lhs), 1, 0 }
        asm { psq_l b, Vec3f.m_z(rhs), 1, 0 }
        asm { ps_sub a, a, b }
        asm { psq_st difference, Vec3f.m_x(out), 0, 0 }
        asm { psq_st a, Vec3f.m_z(out), 1, 0 }
        f32 y = direction.m_y;
        f32 lr = posture.getLr();
        f32 angle = lbl_27_rodata_2534 * (f32)atan2(direction.m_x * lr, y);
        accesser->getMotionModule().setFrame(angle);
    }

    f32 z = ground.getZ();
    Vec3f origin;
    *origin.xy() = ground.getCenterPos(0);
    origin.m_z = z;
    Vec3f delta;
    register Vec3f* out = &delta;
    register const Vec3f* lhs = &target;
    register const Vec3f* rhs = &origin;
    register f32 lhsXY, rhsXY, lhsZ, rhsZ, differenceZ;
    asm { psq_l lhsXY, Vec3f.m_x(lhs), 0, 0 }
    asm { psq_l lhsZ, Vec3f.m_z(lhs), 1, 0 }
    asm { psq_l rhsZ, Vec3f.m_z(rhs), 1, 0 }
    asm { ps_sub differenceZ, lhsZ, rhsZ }
    asm { psq_l rhsXY, Vec3f.m_x(rhs), 0, 0 }
    asm { ps_sub rhsXY, lhsXY, rhsXY }
    asm { psq_st differenceZ, Vec3f.m_z(out), 1, 0 }
    asm { psq_st rhsXY, Vec3f.m_x(out), 0, 0 }
    work.setFlag(ground.rayCheck(&origin, &delta, true), 0x22000014);
    fn_27_18AED8(self, accesser);
}
