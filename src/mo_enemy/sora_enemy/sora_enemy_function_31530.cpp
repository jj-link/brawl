#pragma force_active on
#include <em/wnem/wn_em_report.h>
#include <wn/wn_em_simple.h>

extern char lbl_41_data_4340[];

struct GlowModule {
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void slot14();
    virtual int getAttack();
    virtual void setAttack(int);
    virtual void slot20();
    virtual int getDefense();
    virtual void setDefense(int);
    virtual void setParams(float, float, float);
};

static inline soModuleAccesser* getModuleAccesser(wnemSimple* self) {
    return self->m_moduleAccesser;
}

static inline GlowModule& getGlowModule(wnemSimple* self) {
    return *static_cast<GlowModule*>(self->m_moduleAccesser->m_enumerationStart->m_glowModule);
}

extern "C" void fn_41_31530(wnemSimple* self) {
    if (getModuleAccesser(self)->getLinkModule().isParentGlow(3) != true) {
        return;
    }
    {
        int attack = getModuleAccesser(self)->getLinkModule().getParentWeaponGlowAttack(3);
        getGlowModule(self).setAttack(attack);
        int defense = getModuleAccesser(self)->getLinkModule().getParentWeaponGlowDefense(3);
        getGlowModule(self).setDefense(defense);

        float effect = getModuleAccesser(self)->getLinkModule().getParentWeaponGlowEff(3);
        float min = getModuleAccesser(self)->getLinkModule().getParentWeaponGlowDamageMin(3);
        float max = getModuleAccesser(self)->getLinkModule().getParentWeaponGlowDamageMax(3);

        getGlowModule(self).setParams(effect, min, max);

        GlowModule& glow = getGlowModule(self);
        wnemReport(lbl_41_data_4340, getGlowModule(self).getAttack(), glow.getDefense(), effect, min, max);
    }
}
