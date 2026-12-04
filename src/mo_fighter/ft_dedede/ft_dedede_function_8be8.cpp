#include <ft/fighter.h>
#include <so/so_value_accesser.h>
#pragma force_active on
struct TeamAccess { virtual void slot0(); virtual void slot1(); virtual int getId(); };
struct TeamModule { virtual void slot0(); virtual void slot1(); virtual TeamAccess* getAccesser(); };
extern "C" {
extern const float lbl_117_rodata_0[];
extern const char lbl_117_data_8[];
Vec3f* fn_117_8E7C(Vec3f*, const Vec3f*);
void fn_117_14F18(void*, int, int, int, const Vec3f*, float, float, int);
}
inline void launch(void* self, soResourceModule* resource, int taskId, TeamModule* team, Vec3f* position, int reverse, const float* constants) {
    int parameter = team->getAccesser()->getId();
    fn_117_14F18(self, taskId, resource->getResourceIdAccesser()->getEtcResId(), parameter, position, constants[1], constants[2], reverse);
}
#pragma opt_propagation off
extern "C" int fn_117_8BE8(void* self, soModuleAccesser* arg) {
    const float* constants = lbl_117_rodata_0;
    soModelModule* model;
    soResourceModule* resource;
    int taskId;
    TeamModule* team;
    bool reverse;
    soModuleAccesser* accesser = arg;
    float lr = accesser->m_enumerationStart->m_postureModule->getLr();
    Vec3f position;
    Vec3f offset;
    if (accesser->m_enumerationStart->m_workManageModule->isFlag(0x22000013)) {
        offset.m_x = constants[3];
        offset.m_y = soValueAccesser::getConstantFloat(accesser, 0xfbd, 0);
        offset.m_z = lr * soValueAccesser::getConstantFloat(accesser, 0xfbc, 0);
        const char* name = lbl_117_data_8;
        model = accesser->m_enumerationStart->m_modelModule;
        Vec3f global = model->getNodeGlobalPosition(model->getNodeId(name), &offset, false, false);
        fn_117_8E7C(&position, &global);
        reverse = 0;
        accesser->m_enumerationStart->m_workManageModule->offFlag(0x22000013);
    }
    if (accesser->m_enumerationStart->m_workManageModule->isFlag(0x22000014)) {
        offset.m_x = constants[3];
        offset.m_y = soValueAccesser::getConstantFloat(accesser, 0xfbf, 0);
        offset.m_z = lr * soValueAccesser::getConstantFloat(accesser, 0xfbe, 0);
        const char* name = lbl_117_data_8;
        model = accesser->m_enumerationStart->m_modelModule;
        Vec3f global = model->getNodeGlobalPosition(model->getNodeId(name), &offset, false, false);
        fn_117_8E7C(&position, &global);
        reverse = 1;
        accesser->m_enumerationStart->m_workManageModule->offFlag(0x22000014);
    }
    const soModuleEnumeration* enumeration = accesser->m_enumerationStart;
    resource = enumeration->m_resourceModule;
    taskId = accesser->m_stageObject->m_taskId;
    team = static_cast<TeamModule*>(enumeration->m_teamModule);
    launch(self, resource, taskId, team, &position, reverse, constants);
    return 0;
}
