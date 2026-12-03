#include <so/so_module_accesser.h>
#include <so/kinetic/so_kinetic_energy.h>
#pragma force_active on
#pragma always_inline on

namespace {
struct PeachEnergyUpdateArgument {
    bool state;
    PeachEnergyUpdateArgument() { __memclr(&state, sizeof(state)); }
};
inline void updateDefaultEnergy(soKineticEnergy* energy,
                                const PeachEnergyUpdateArgument&,
                                soModuleAccesser* accesser) {
    if (energy->isEnable() == true && reinterpret_cast<u8*>(energy)[6] == 0)
        energy->updateEnergy(accesser);
}
}
extern "C" void fn_103_ED24(soKineticEnergy*, soModuleAccesser*);
namespace {
struct PeachSpecialEnergyState {};
}
extern "C" void fn_103_ED5C(soKineticEnergy*, const PeachSpecialEnergyState&, soModuleAccesser*);

extern "C" void fn_103_E8A8(soKineticEnergy* energy, soModuleAccesser* accesser) {
    if (accesser->getKineticModule().getKineticType() <= 99) {
        fn_103_ED24(energy, accesser);
    } else {
        if (!energy->isEnable() || reinterpret_cast<u8*>(energy)[6] == 1)
            return;
        switch (accesser->getKineticModule().getKineticType()) {
        case 100:
            updateDefaultEnergy(energy, PeachEnergyUpdateArgument(), accesser);
            break;
        case 101:
            updateDefaultEnergy(energy, PeachEnergyUpdateArgument(), accesser);
            break;
        case 102:
            fn_103_ED5C(energy, PeachSpecialEnergyState(), accesser);
            break;
        case 103:
            updateDefaultEnergy(energy, PeachEnergyUpdateArgument(), accesser);
            break;
        case 104:
            updateDefaultEnergy(energy, PeachEnergyUpdateArgument(), accesser);
            break;
        case 105:
            updateDefaultEnergy(energy, PeachEnergyUpdateArgument(), accesser);
            break;
        case 106:
            updateDefaultEnergy(energy, PeachEnergyUpdateArgument(), accesser);
            break;
        case 107:
            updateDefaultEnergy(energy, PeachEnergyUpdateArgument(), accesser);
            break;
        case 108:
            updateDefaultEnergy(energy, PeachEnergyUpdateArgument(), accesser);
            break;
        case 109:
            updateDefaultEnergy(energy, PeachEnergyUpdateArgument(), accesser);
            break;
        case 110:
            updateDefaultEnergy(energy, PeachEnergyUpdateArgument(), accesser);
            break;
        case 111:
            updateDefaultEnergy(energy, PeachEnergyUpdateArgument(), accesser);
            break;
        case 112:
            updateDefaultEnergy(energy, PeachEnergyUpdateArgument(), accesser);
            break;
        case 113:
            updateDefaultEnergy(energy, PeachEnergyUpdateArgument(), accesser);
            break;
        }
    }
}
