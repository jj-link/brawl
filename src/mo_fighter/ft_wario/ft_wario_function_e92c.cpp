#pragma optimization_level 2

#include <so/so_module_accesser.h>
#include <so/stageobject.h>
#include <so/kinetic/so_kinetic_energy.h>

#pragma force_active on

extern "C" {
extern const unsigned char lbl_110_data_5F8[];
extern const unsigned char lbl_110_data_62B8[];
extern const unsigned char lbl_110_data_212C[];
extern const unsigned char lbl_110_data_6098[];
extern const unsigned char lbl_110_data_168C[];
extern const float lbl_110_rodata_60;

void* __dynamic_cast(void*, long, const void*, const void*, short);
void* fn_110_8C60(void*);
void* fn_110_1EF78(void*);
}

struct Params {
    char pad[0x14];
    float x;
    float y;
};

struct ParamRef {
    char pad[8];
    Params* params;
};

struct EnergyView {
    void* vtable;
    unsigned char nullable;
    unsigned char enabled : 1;
    unsigned char : 7;
};

extern "C" void fn_110_E92C(void*, soModuleAccesser* accesser, int event) {
    if (event == 0x10) {
        const soModuleEnumeration* modules = accesser->m_enumerationStart;
        soKineticModule* kinetic = modules->m_kineticModule;
        soPostureModule* posture = modules->m_postureModule;
        StageObject* fighter = accesser->m_stageObject;

        Params* params;
        if (fighter->soGetSubKind() == 0x15) {
            ParamRef* ref = (ParamRef*)fn_110_8C60(
                __dynamic_cast(fighter, 0x3c, lbl_110_data_5F8,
                               lbl_110_data_212C, 1));
            params = ref->params;
        } else {
            ParamRef* ref = (ParamRef*)fn_110_1EF78(
                __dynamic_cast(fighter, 0x3c, lbl_110_data_62B8,
                               lbl_110_data_212C, 1));
            params = ref->params;
        }

        float y = params->y;
        Vec2f speed(params->x * posture->getLr(), y);
        kinetic->changeKinetic(0x32, accesser);

        soKineticEnergy* energy = (soKineticEnergy*)__dynamic_cast(
            kinetic->getEnergy(3), 0, lbl_110_data_6098,
            lbl_110_data_168C, 1);

        Vec3f rotation(lbl_110_rodata_60, lbl_110_rodata_60,
                       lbl_110_rodata_60);
        energy->resetEnergy(0x16, &speed, &rotation, accesser);
        ((EnergyView*)energy)->enabled = 1;
    }
}
