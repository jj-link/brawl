#pragma force_active on

#include <so/so_module_accesser.h>

struct PitDamageContext {
    char padding[0x60];
    soModuleAccesser* accesser;
};

extern "C" void fn_27_135848(PitDamageContext*, soCollisionAttackModule*, float,
                             soCollisionLog*, int, float, float, soModuleAccesser*);

extern "C" void fn_112_99E8(PitDamageContext* self, soCollisionAttackModule* attack,
                            float power, soCollisionLog* log, int kind,
                            float lr, float pos, soModuleAccesser* target) {
    if (kind == 1) {
        soDamageModule* damage;
        soWorkManageModule* work;
        int attackIndex = log->m_collsionIndex;
        soCollisionAttackData* attackData;
        attackData = attack->getData(attackIndex, log->m_isAbsolute);
        if (power > self->accesser->m_enumerationStart->m_workManageModule->getFloat(0x11000015)) {
            self->accesser->m_enumerationStart->m_workManageModule->setFloat(power, 0x11000015);
            damage = &self->accesser->getDamageModule();
            work = &self->accesser->getWorkManageModule();
            float damageLr = damage->getDamageLr(lr, pos, attack, attackData, attackIndex, log->m_isAbsolute);
            work->setFloat(damageLr, 0x11000016);
        }
    }
    fn_27_135848(self, attack, power, log, kind, lr, pos, target);
}