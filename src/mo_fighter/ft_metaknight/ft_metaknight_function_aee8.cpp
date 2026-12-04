#include <so/so_module_accesser.h>
#include <so/so_enable.h>
#include <so/kinetic/so_kinetic_energy.h>

#pragma force_active on

struct MetaKnightEnergy {
    void* vtable;
    unsigned char nullable;
    soEnable enabled;
    bool suspended;
};

extern "C" void fn_27_359CE4(MetaKnightEnergy*, char*, soModuleAccesser*);
struct FallTransition {};

extern "C" void fn_27_359F64(MetaKnightEnergy*, const FallTransition&, soModuleAccesser*);

extern "C" void fn_111_AEE8(MetaKnightEnergy* energy, soModuleAccesser* accesser) {
    char state[9];

    if (accesser->getKineticModule().getKineticType() <= 99) {
        if (energy->enabled.isEnable() == true && !energy->suspended)
            reinterpret_cast<soKineticEnergy*>(energy)->updateEnergy(accesser);
    } else {
        switch (accesser->getKineticModule().getKineticType()) {
        case 100:
            state[7] = 0;
            reinterpret_cast<soKineticEnergy*>(energy)->updateEnergy(accesser);
            break;
        case 101:
            state[6] = 0;
            reinterpret_cast<soKineticEnergy*>(energy)->updateEnergy(accesser);
            break;
        case 102:
            state[5] = 0;
            reinterpret_cast<soKineticEnergy*>(energy)->updateEnergy(accesser);
            break;
        case 103:
            state[4] = 0;
            reinterpret_cast<soKineticEnergy*>(energy)->updateEnergy(accesser);
            break;
        case 104:
            state[2] = 0;
            state[3] = 0;
            fn_27_359CE4(energy, &state[3], accesser);
            break;
        case 105:
            state[1] = 0;
            reinterpret_cast<soKineticEnergy*>(energy)->updateEnergy(accesser);
            break;
        case 106:
            state[0] = 0;
            reinterpret_cast<soKineticEnergy*>(energy)->updateEnergy(accesser);
            break;
        case 107:
            fn_27_359F64(energy, FallTransition(), accesser);
            break;
        }
    }
}
