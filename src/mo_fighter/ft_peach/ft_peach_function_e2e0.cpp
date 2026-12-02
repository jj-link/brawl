#include <so/so_module_accesser.h>
#include <so/kinetic/so_kinetic_energy.h>
#include <types.h>
#pragma force_active on

namespace {
struct PeachEnergyState {
    unsigned char initialized;
    PeachEnergyState() { __memclr(&initialized, sizeof(initialized)); }
};
}

extern "C" void fn_103_E75C(soKineticEnergy* energy, soModuleAccesser* accesser);
namespace {
struct PeachSpecialEnergyState {};
}

extern "C" void fn_103_E794(soKineticEnergy* energy, const PeachSpecialEnergyState& state, soModuleAccesser* accesser);

namespace {
inline void updatePeachEnergy(soKineticEnergy* energy, const PeachSpecialEnergyState&, soModuleAccesser* accesser) {
    if (energy->isEnable() == true && reinterpret_cast<unsigned char*>(energy)[6] == 0)
        energy->updateEnergy(accesser);
}
}

extern "C" void fn_103_E2E0(soKineticEnergy* energy, soModuleAccesser* accesser) {
    if (accesser->getKineticModule().getKineticType() <= 0x63) {
        fn_103_E75C(energy, accesser);
        return;
    }
    if (!energy->isEnable() || reinterpret_cast<unsigned char*>(energy)[6] == 1)
        return;
    switch (accesser->getKineticModule().getKineticType()) {
    case 0x64: { PeachEnergyState state; if (energy->isEnable() == true && reinterpret_cast<unsigned char*>(energy)[6] == 0) energy->updateEnergy(accesser); break; }
    case 0x65: { fn_103_E794(energy, PeachSpecialEnergyState(), accesser); break; }
    case 0x66: { const PeachSpecialEnergyState& state = PeachSpecialEnergyState(); if (energy->isEnable() == true && reinterpret_cast<unsigned char*>(energy)[6] == 0) energy->updateEnergy(accesser); break; }
    case 0x67: { const PeachSpecialEnergyState& state = PeachSpecialEnergyState(); if (energy->isEnable() == true && reinterpret_cast<unsigned char*>(energy)[6] == 0) energy->updateEnergy(accesser); break; }
    case 0x68: { const PeachSpecialEnergyState& state = PeachSpecialEnergyState(); if (energy->isEnable() == true && reinterpret_cast<unsigned char*>(energy)[6] == 0) energy->updateEnergy(accesser); break; }
    case 0x69: { const PeachSpecialEnergyState& state = PeachSpecialEnergyState(); if (energy->isEnable() == true && reinterpret_cast<unsigned char*>(energy)[6] == 0) energy->updateEnergy(accesser); break; }
    case 0x6A: { const PeachSpecialEnergyState& state = PeachSpecialEnergyState(); if (energy->isEnable() == true && reinterpret_cast<unsigned char*>(energy)[6] == 0) energy->updateEnergy(accesser); break; }
    case 0x6B: { const PeachSpecialEnergyState& state = PeachSpecialEnergyState(); if (energy->isEnable() == true && reinterpret_cast<unsigned char*>(energy)[6] == 0) energy->updateEnergy(accesser); break; }
    case 0x6C: { const PeachSpecialEnergyState& state = PeachSpecialEnergyState(); if (energy->isEnable() == true && reinterpret_cast<unsigned char*>(energy)[6] == 0) energy->updateEnergy(accesser); break; }
    case 0x6D: { const PeachSpecialEnergyState& state = PeachSpecialEnergyState(); if (energy->isEnable() == true && reinterpret_cast<unsigned char*>(energy)[6] == 0) energy->updateEnergy(accesser); break; }
    case 0x6E: { const PeachSpecialEnergyState& state = PeachSpecialEnergyState(); if (energy->isEnable() == true && reinterpret_cast<unsigned char*>(energy)[6] == 0) energy->updateEnergy(accesser); break; }
    case 0x6F: { const PeachSpecialEnergyState& state = PeachSpecialEnergyState(); if (energy->isEnable() == true && reinterpret_cast<unsigned char*>(energy)[6] == 0) energy->updateEnergy(accesser); break; }
    case 0x70: { const PeachSpecialEnergyState& state = PeachSpecialEnergyState(); if (energy->isEnable() == true && reinterpret_cast<unsigned char*>(energy)[6] == 0) energy->updateEnergy(accesser); break; }
    case 0x71: { const PeachSpecialEnergyState& state = PeachSpecialEnergyState(); if (energy->isEnable() == true && reinterpret_cast<unsigned char*>(energy)[6] == 0) energy->updateEnergy(accesser); break; }
    }
}