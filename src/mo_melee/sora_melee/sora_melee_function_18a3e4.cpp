#include <math.h>
#include <types.h>
#include <mt/mt_vector.h>
#include <so/so_module_accesser.h>
#pragma force_active on

extern const float lbl_27_rodata_2528;
extern "C" void fn_27_18AED8(void*, soModuleAccesser*);

extern "C" void fn_27_18A3E4(void* self, soModuleAccesser* modules) {
    soGroundModule& ground = modules->getGroundModule();
    if (ground.isStCliff(0)) {
        Vec3f cliffPosition = ground.getCliffPos(0);
        cliffPosition.m_x -= modules->getPostureModule().getLr();

        if (modules->getMotionModule().getKind() == 0xeb) {
            int nodeId = modules->getModelModule().getCorrectNodeId(0x133);
            Vec3f nodePosition = modules->getModelModule().getNodeGlobalPosition(nodeId, false);
            Vec3f difference = Vec3f();
            register Vec3f* out = &difference;
            register const Vec3f* lhs = &cliffPosition;
            register const Vec3f* rhs = &nodePosition;
            register f32 first;
            register f32 second;
            register f32 xy;
            asm { psq_l first, Vec3f.m_x(lhs), 0, 0 }
            asm { psq_l second, Vec3f.m_x(rhs), 0, 0 }
            asm { ps_sub xy, first, second }
            asm { psq_l first, Vec3f.m_z(lhs), 1, 0 }
            asm { psq_l second, Vec3f.m_z(rhs), 1, 0 }
            asm { ps_sub first, first, second }
            asm { psq_st xy, Vec3f.m_x(out), 0, 0 }
            asm { psq_st first, Vec3f.m_z(out), 1, 0 }
            float y = difference.m_y;
            double angle = atan2(
                static_cast<double>(difference.m_x * modules->getPostureModule().getLr()),
                static_cast<double>(y));
            float frame = lbl_27_rodata_2528 * static_cast<float>(angle);
            modules->getMotionModule().setFrame(frame);
        }

        fn_27_18AED8(self, modules);
    }
}
