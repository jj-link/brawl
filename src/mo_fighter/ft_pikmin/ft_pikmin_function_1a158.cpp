#include <so/stageobject.h>
#include <types.h>

#pragma force_active on
#pragma opt_propagation off


class Class_7FE8 {
public:
    virtual void fn_113_80F4();
    virtual void fn_113_1552C();
    virtual void fn_113_1C084();
    virtual void fn_113_1C07C();
    virtual unsigned int fn_113_1C074(unsigned int);
    virtual void fn_113_1C06C();
    virtual void fn_113_1C064();
    virtual void fn_113_1C05C(int);
    virtual void fn_113_1C054();
    virtual void fn_113_1C04C(int);
    virtual void fn_113_1C044(int);
    virtual void fn_113_1C03C();
    virtual void fn_113_1C034();
    virtual void fn_113_1C02C();
    virtual void fn_113_1BFDC();
    virtual void fn_113_1C024();
    virtual void fn_113_1C014();
    virtual void fn_113_1C004();
    virtual void fn_113_1BFF4();
    virtual void fn_113_1BFE4(unsigned int);
};

namespace {
struct ReflectModuleStorage {
    char prefix[8];
};

class ReflectModule : private ReflectModuleStorage {
public:
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1C();
    virtual void slot20();
    virtual void reset();
};
}

extern "C" void fn_113_1A158(StageObject* self) {
    self->m_moduleAccesser->getWorkManageModule().offFlag(0x12000006);
    static_cast<ReflectModule*>(self->m_moduleAccesser->m_enumerationStart->m_reflectModule)->reset();

    const soModuleEnumeration* modules = self->m_moduleAccesser->m_enumerationStart;
    soWorkManageModule* work = modules->m_workManageModule;
    Class_7FE8* team = static_cast<Class_7FE8*>(modules->m_teamModule);
    int initial = work->getInt(0x10000000);
    team->fn_113_1C05C(initial);

    int value = self->m_moduleAccesser->getWorkManageModule().getInt(0x1000000E);
    static_cast<Class_7FE8*>(self->m_moduleAccesser->m_enumerationStart->m_teamModule)->fn_113_1C04C(value);
    static_cast<Class_7FE8*>(self->m_moduleAccesser->m_enumerationStart->m_teamModule)->fn_113_1C044(value);
}
