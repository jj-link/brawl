#include <so/so_module_accesser.h>
#include <so/so_value_accesser.h>
#include <ft/fighter.h>
#include <mt/mt_vector.h>

#pragma force_active on
// lifetimes default

extern "C" {
void* __dynamic_cast(void*, long, const void*, const void*, short);
void* fn_27_1497F4(void*, int);
Vec3f* fn_102_C5B8(Vec3f*, float, float, float);
int fn_27_111364(ftOwner*);
void fn_102_1B494(void*, unsigned int, int, const Vec3f*, float, int,
                  float, float, float, float);
float randf__Fv();
}

extern const float lbl_102_rodata_30[];
extern const char lbl_102_data_1718[], lbl_102_data_1F48[];

extern "C" int fn_102_138E4(void* object, soModuleAccesser* accesser) {
    float lr;
    int kind;
    const float* k = &lbl_102_rodata_30[1];
    Fighter* fighter = static_cast<Fighter*>(__dynamic_cast(
        accesser->m_stageObject, 0x3c, lbl_102_data_1718,
        lbl_102_data_1F48, 1));
    kind = accesser->m_stageObject->soGetSubKind();
    Vec3f position = accesser->getPostureModule().getPos();
    lr = accesser->getPostureModule().getLr();
    accesser->getPostureModule().getScale();
    float scale = k[0];
    void* data = fn_27_1497F4(&g_ftCommonDataAccesser, kind);
    float angle = accesser->getWorkManageModule().getFloat(0x21000004);
    Vec3f offset;
    fn_102_C5B8(&offset, k[2], *(float*)((char*)data + 0x48),
                *(float*)((char*)data + 0x44));
    position = accesser->getModelModule().getNodeGlobalPosition(
        0x30, &offset, false, false);
    float a = accesser->getWorkManageModule().getFloat(0x11000014) /
              soValueAccesser::getConstantFloat(accesser, 0xfa6, 0);
    float b = accesser->getWorkManageModule().getFloat(0x11000013) /
              soValueAccesser::getConstantFloat(accesser, 0xfa8, 0);
    float base = soValueAccesser::getConstantFloat(accesser, 0xfa0, 0);
    float range = soValueAccesser::getConstantFloat(accesser, 0xfa1, 0);
    angle = base + angle;
    angle += range * randf__Fv() - k[3] * range;
    unsigned int task = accesser->m_stageObject->m_taskId;
    fn_102_1B494(object, task, fn_27_111364(fighter->getOwner()),
                 &position, lr, 0, a, b, scale, k[4] * angle);
    return 0;
}
