#include <so/collision/so_collision_attack_module_impl.h>
#pragma force_active on

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5(int);
};

extern "C" void fn_27_3BA64(soCollisionAttackModuleImpl* self, int indirectTaskId, int teamNo) {
    const unsigned long long info = (static_cast<unsigned long long>(teamNo) << 32) | static_cast<unsigned int>(indirectTaskId);
    self->m_indirectTaskId = static_cast<int>(info);
    static_cast<Object_vptr_0*>(self->m_indirectTeam)->slot5(static_cast<int>(info >> 32));
}
