#include <types.h>
#include <ft/fighter.h>
#include <so/so_value_accesser.h>
#include <so/kinetic/so_kinetic_module_impl.h>
#include <so/work/so_work_manage_module_impl.h>
#include <mt/mt_vector.h>
#pragma force_active on

extern "C" u32* fn_27_14554C(void*, u32, u32);

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual u32 slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
};

extern "C" int fn_27_13C984(const Fighter* arg) {
    soModuleAccesser* acc = arg->m_moduleAccesser;
    if (static_cast<Object_vptr_0*>(acc->m_enumerationStart->m_captureModule)->slot5() == 1 ||
        acc->m_enumerationStart->m_situationModule->getKind() == 5)
        return 0;
    if (!acc->m_enumerationStart->m_workManageModule->isFlag(0x12000034)) {
        float c = soValueAccesser::getConstantFloat(acc, 0xce2, 0);
        float sq = acc->m_enumerationStart->m_kineticModule->getEnergy(4)->getSpeed().lengthSq();
        float limit = c * c;
        if (sq > limit) {
            return 0;
        }
    }
    int status = acc->m_enumerationStart->m_statusModule->getStatusKind();
    u32 kind = const_cast<Fighter*>(arg)->getFtKind();
    u32* data = fn_27_14554C(&g_ftCommonDataAccesser, kind, status);
    return ((*data >> 1) & 1) ^ 1;
}
