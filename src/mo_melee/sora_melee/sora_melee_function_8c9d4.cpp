#pragma force_active on
#include <so/so_external_value_accesser.h>
#include <so/so_module_accesser.h>
#include <so/posture/so_posture_module_simple.h>
#include <so/situation/so_situation_module_impl.h>
#include <revolution/OS/OSError.h>

extern const char lbl_27_data_13A30[];
extern const float lbl_27_rodata_C08;

Vec3f soExternalValueAccesser::getPos(StageObject* __restrict stageObject) {
    soModuleAccesser* accesser = stageObject->m_moduleAccesser;
    if (accesser->getSituationModule().getKind() == Situation_Outfield) {
        OSReport(lbl_27_data_13A30, stageObject->m_taskName);
        return Vec3f(lbl_27_rodata_C08, lbl_27_rodata_C08, lbl_27_rodata_C08);
    }
    return stageObject->m_moduleAccesser->getPostureModule().getPos();
}
