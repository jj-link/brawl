#pragma force_active on
#include <so/stageobject.h>
#include <types.h>

class Object_vptr_0 {
public:
    virtual void fn_105_8130();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual float slot12(u32);
    virtual void slot13();
    virtual void slot14();
};

struct WorkMember { soWorkManageModule* work; };
struct WorkView { char pad[0x64]; soWorkManageModule* work; };
struct WorkView4 { char pad[4]; soWorkManageModule* work; };
struct WorkViewNested { char pad[0x60]; WorkView4 field; };
struct WorkArray { soWorkManageModule* slots[26]; };
struct WorkViewBase : WorkView {};
union WorkModuleView { soWorkManageModule* work; const void* address; };
typedef soWorkManageModule* soModuleEnumeration::*WorkMemberPointer;
inline soWorkManageModule* readWork(const soModuleEnumeration* modules,
                                    WorkMemberPointer member) {
    return modules->*member;
}

extern "C" void fn_105_C1C0(Vec3f*, float, float, float);

extern "C" void fn_105_1B1F8(StageObject* fighter) {
    soWorkManageModule* a;
    soWorkManageModule* b;
    soWorkManageModule* c;
    soModuleAccesser* accesser;
    Vec3f scale;
    accesser = fighter->m_moduleAccesser;
    a = readWork(accesser->m_enumerationStart, &soModuleEnumeration::m_workManageModule);
    b = accesser->m_enumerationStart->m_workManageModule;
    c = *reinterpret_cast<soWorkManageModule* const*>(reinterpret_cast<const char*>(accesser->m_enumerationStart) + 0x64);
    fn_105_C1C0(&scale, c->getFloat(0x11000001), b->getFloat(0x11000002), a->getFloat(0x11000001));
    const soModuleEnumeration* modules = accesser->m_enumerationStart;
    soPostureModule* posture;
    soModelModule* model;
    posture = modules->m_postureModule;
    model = modules->m_modelModule;
    model->setNodeSRT(0, &scale, const_cast<Vec3f*>(&static_cast<const Vec3f&>(posture->getRot(0))),
                      const_cast<Vec3f*>(&static_cast<const Vec3f&>(posture->getPos())));
}
