#include <gf/gf_task_scheduler.h>
#include <mt/mt_vector.h>
#include <so/so_module_accesser.h>
#include <so/so_value_accesser.h>
#pragma force_active on

typedef soWorkManageModule* soModuleEnumeration::*WorkMemberPointer;
inline soWorkManageModule* readWork(const soModuleEnumeration* modules,
                                    WorkMemberPointer member) {
    return modules->*member;
}

struct Owner {
    char pad0[0x60];
    soModuleAccesser* accesser;
};

class Object_vptr_0 {
public:
    virtual void fn_105_8130();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual int slot4(unsigned long);
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual float slot12(unsigned long);
    virtual void slot13();
    virtual void slot14();
};

extern "C" {
Vec3f* fn_105_C1C0(Vec3f*, float, float, float);
soModelModule* fn_27_8CD34(void*);
void* __dynamic_cast(void*, long, const void*, const void*, short);
extern const char lbl_105_data_3860[];
extern const char lbl_105_data_3960[];
extern const float lbl_105_rodata_130;
}

extern "C" void fn_105_20C38(Owner* owner) {
    soWorkManageModule* a;
    soWorkManageModule* b;
    soWorkManageModule* c;
    soModuleAccesser* accesser;
    accesser = owner->accesser;
    a = readWork(accesser->m_enumerationStart, &soModuleEnumeration::m_workManageModule);
    b = accesser->m_enumerationStart->m_workManageModule;
    c = *reinterpret_cast<soWorkManageModule* const*>(reinterpret_cast<const char*>(accesser->m_enumerationStart) + 0x64);
    Vec3f vector;
    fn_105_C1C0(&vector, c->getFloat(0x11000001), b->getFloat(0x11000002), a->getFloat(0x11000001));

    Vec3f other = accesser->getPostureModule().getRot(0);

    gfTask* task = gfTaskScheduler::getInstance()->getTaskById(
        gfTask::Category_Weapon,
        accesser->getWorkManageModule().getInt(0x10000000));

    void* casted = __dynamic_cast(
        task, 0x3C, lbl_105_data_3860, lbl_105_data_3960, 0);

    Vec3f position;
    fn_105_C1C0(
        &position, lbl_105_rodata_130, lbl_105_rodata_130,
        lbl_105_rodata_130);

    if (casted != 0) {
        soModelModule* model = fn_27_8CD34(casted);
        position = model->getNodeGlobalPosition(9, false);
        float offset = soValueAccesser::getConstantFloat(accesser, 0xFA0, 0);
        offset *= vector.m_y;
        position.m_y += offset;
    }

    accesser->getModelModule().setNodeSRT(
        0, &vector, &other, &position);
}
