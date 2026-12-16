#include <ft/ft_manager.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_types.h>
#include <orch_helpers.h>
#include <so/controller/so_controller_module_impl.h>
#include <so/ground/so_ground_module_impl.h>
#include <so/link/so_link_module_impl.h>
#include <so/posture/so_posture_module_simple.h>
#include <so/so_module_accesser.h>
#include <so/so_value_accesser.h>
#include <so/work/so_work_manage_module_impl.h>
#include <types.h>

#pragma force_active on

namespace {

inline nw4r::math::VEC2 getPositionOffset(soModuleAccesser* accesser) {
    nw4r::math::VEC2 offset;
    if (accesser->m_enumerationStart->m_workManageModule->getInt(0x20000001) == 5) {
        offset.x = soValueAccesser::getConstantFloat(accesser, 0xd35, 0);
        offset.y = soValueAccesser::getConstantFloat(accesser, 0xd36, 0);
    } else if (accesser->m_enumerationStart->m_workManageModule->getInt(0x20000001) == 0x20) {
        offset.x = soValueAccesser::getConstantFloat(accesser, 0xd4c, 0);
        offset.y = soValueAccesser::getConstantFloat(accesser, 0xd4d, 0);
    }
    return offset;
}

}

extern "C" void fn_27_89DAC(int, soModuleAccesser*);
extern "C" bool fn_27_14D610(StageObject*);
extern "C" const float lbl_27_rodata_2478;
extern "C" const float lbl_27_rodata_247C;

extern "C" void fn_27_1837F4(void*, soModuleAccesser* accesser) {
    fn_27_89DAC(3, accesser);
    fn_27_89DAC(1, accesser);
    fn_27_89DAC(2, accesser);
    fn_27_89DAC(4, accesser);
    {
        const soModuleEnumeration* modules = accesser->m_enumerationStart;
        soLinkModule* link = modules->m_linkModule;
        soPostureModule* posture = modules->m_postureModule;
        posture->setLr(-link->getParentLr(0));
    }
    accesser->m_enumerationStart->m_postureModule->updateRotYLr();
    accesser->m_stageObject->updateNodeSRT();

    int taskId = accesser->m_enumerationStart->m_linkModule->getParentTaskId(0);
    accesser->m_enumerationStart->m_workManageModule->setInt(taskId, 0x20000000);
    ftManager* manager = g_ftManager;
    soWorkManageModule* work;
    Fighter* fighter = manager->getFighter(manager->getEntryIdFromTaskId(taskId, 0), -1);
    work = accesser->m_enumerationStart->m_workManageModule;
    work->setInt(fighter->getFtKind(), 0x20000001);
    if (fn_27_14D610(fighter)) {
        accesser->m_enumerationStart->m_workManageModule->onFlag(0x22000013);
    } else {
        accesser->m_enumerationStart->m_workManageModule->offFlag(0x22000013);
    }

    nw4r::math::VEC2 offset = getPositionOffset(accesser);
    Vec3f parent = accesser->m_enumerationStart->m_linkModule
                       ->getParentModelNodeGlobalPosition(0, 0UL, false);
    Vec3f position = accesser->m_enumerationStart->m_postureModule->getPos();
    float parentScale = accesser->m_enumerationStart->m_linkModule->getParentScale(0);
    parent.m_x += offset.x * parentScale * accesser->m_enumerationStart->m_linkModule->getParentLr(0);
    parent.m_y += offset.y * parentScale;
    float scale = accesser->m_enumerationStart->m_postureModule->getScale();
    position.m_y += scale *
                    (accesser->m_enumerationStart->m_workManageModule->getInt(0x20000001) == 5
                         ? lbl_27_rodata_2478 : lbl_27_rodata_247C);
    parent.m_z = accesser->m_enumerationStart->m_groundModule->getZ();
    position.m_z = accesser->m_enumerationStart->m_groundModule->getZ();

    Vec3f difference;
    {
        register Vec3f* out = &difference;
        register const Vec3f* lhs = &position;
        register const Vec3f* rhs = &parent;
        register f32 a, b, e;
        asm { psq_l a, Vec3f.m_x(lhs), 0, 0 }
        asm { psq_l b, Vec3f.m_x(rhs), 0, 0 }
        asm { ps_sub e, a, b }
        asm { psq_l a, Vec3f.m_z(lhs), 1, 0 }
        asm { psq_l b, Vec3f.m_z(rhs), 1, 0 }
        asm { ps_sub a, a, b }
        asm { psq_st e, Vec3f.m_x(out), 0, 0 }
        asm { psq_st a, Vec3f.m_z(out), 1, 0 }
    }
    accesser->m_enumerationStart->m_workManageModule->setFloat(difference.m_x, 0x21000007);
    accesser->m_enumerationStart->m_workManageModule->setFloat(difference.m_y, 0x21000008);
    accesser->m_enumerationStart->m_controllerModule->setRumble(2, 0, false, 4);
    accesser->m_enumerationStart->m_workManageModule->onFlag(0x12000001);
    accesser->m_enumerationStart->m_workManageModule->onFlag(0x12000029);
    if (scale < parentScale) {
        accesser->m_enumerationStart->m_workManageModule->setInt(0x29, 0x20000003);
    } else {
        accesser->m_enumerationStart->m_workManageModule->setInt(0xcc, 0x20000003);
    }
}
