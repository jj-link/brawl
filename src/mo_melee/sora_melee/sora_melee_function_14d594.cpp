#include <types.h>
#pragma force_active on
extern "C" {
void* fn_27_14548C(const void* self);
extern unsigned char g_ftCommonDataAccesser[];

void* fn_27_14D594() {
    return *(void**)((unsigned char*)fn_27_14548C(g_ftCommonDataAccesser) + 0x234);
}
}
#include <so/so_external_value_accesser.h>
#include <so/so_module_accesser.h>
class Object_vptr_0 {
public:
    virtual void slot0();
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
    virtual void slot12(u32 index, const soModuleEnumeration* modules);
};
extern "C" void fn_27_14D5C0(StageObject* object) {
    const soModuleEnumeration* modules = soExternalValueAccesser::getModuleAccesser(object)->m_enumerationStart;
    reinterpret_cast<Object_vptr_0*>(modules->m_workManageModule)->slot12(0x1100000E, modules);
}
