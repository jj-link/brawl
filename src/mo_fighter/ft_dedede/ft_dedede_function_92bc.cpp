#include <so/so_module_accesser.h>
#include <so/so_value_accesser.h>
#pragma force_active on

extern "C" {
void fn_117_8E7C(Vec3f*, const Vec3f*);
void fn_117_1F9D4(void*, Vec3f*, float, float, float, int);
extern const char lbl_117_data_D[];
}

namespace {
inline Vec3f getNodePosition(soModuleAccesser* acc, const char* name) {
    soModelModule& model = acc->getModelModule();
    return model.getNodeGlobalPosition(model.getNodeId(name), false);
}
}

#pragma opt_propagation off
extern "C" int fn_117_92BC(void* arg0, soModuleAccesser* accesser) {
    Vec3f position;
    const char* name = lbl_117_data_D;
    soModelModule* model = &accesser->getModelModule();
    unsigned long node = model->getNodeId(name);
    Vec3f nodePosition = model->getNodeGlobalPosition(node, false);
    fn_117_8E7C(&position, &nodePosition);
    position.m_z = accesser->getGroundModule().getZ();

    int alternate = 0;
    if (accesser->getWorkManageModule().isFlag(0x22000016)) {
        alternate = 1;
    }

    float speed;
    if (accesser->getWorkManageModule().isFlag(0x22000014)) {
        float multiplier = soValueAccesser::getConstantFloat(accesser, 0xfab, 0);
        float base = soValueAccesser::getConstantFloat(accesser, 0xfaa, 0);
        speed = base * multiplier;
    } else {
        speed = soValueAccesser::getConstantFloat(accesser, 0xfaa, 0);
    }

    float launchValue = accesser->getWorkManageModule().getFloat(0x21000004);
    float facing = accesser->getPostureModule().getLr();
    fn_117_1F9D4(arg0, &position, facing, speed, launchValue, alternate);
    return 1;
}
