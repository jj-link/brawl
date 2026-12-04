#include <so/so_module_accesser.h>
#pragma force_active on

struct PokeSrtOwner {
    unsigned char prefix[0x60];
    soModuleAccesser* accesser;
};

extern "C" void fn_116_10A30(Vec3f* dst, const Vec3f* src);
extern float lbl_116_rodata_A8;
extern float lbl_116_rodata_B4;

static inline soWorkManageModule* workModule(const soModuleAccesser* accesser) {
    return accesser->m_enumerationStart->m_workManageModule;
}

static inline soWorkManageModule* const& workSlot(const soModuleAccesser* accesser) {
    return accesser->m_enumerationStart->m_workManageModule;
}

static inline const soModuleEnumeration& modules(const soModuleAccesser* accesser) {
    return *accesser->m_enumerationStart;
}

static inline soWorkManageModule* workModule(const soModuleEnumeration& modules) {
    return modules.m_workManageModule;
}

static inline soWorkManageModule* workModule(PokeSrtOwner* object) {
    return workModule(modules(object->accesser));
}

extern "C" void fn_116_23534(PokeSrtOwner* object) {
    float s = object->accesser->getPostureModule().getScale();
    Vec3f scale;
    scale.m_z = s;
    scale.m_y = s;
    scale.m_x = s;
    Vec3f rot;
    Vec3f v;
    Vec3f pos;
    Vec3f p = object->accesser->getPostureModule().getPos();
    fn_116_10A30(&pos, &p);
    Vec3f r = object->accesser->getPostureModule().getRot(0);
    fn_116_10A30(&rot, &r);
    rot.m_y += object->accesser->getPostureModule().getRotYLr();
    v.m_x = lbl_116_rodata_A8;
    v.m_y = workModule(object->accesser)->getFloat(0x11000003) + workModule(object->accesser)->getFloat(0x11000001);
    v.m_z = lbl_116_rodata_B4;
    object->accesser->getModelModule().setNodeRotate(1, &v);
    object->accesser->getModelModule().setNodeSRT(0, &scale, &rot, &pos);
}
