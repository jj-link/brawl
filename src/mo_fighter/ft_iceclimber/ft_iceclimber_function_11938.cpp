#include <types.h>
#include <so/so_module_accesser.h>
#include <so/kinetic/so_kinetic_energy.h>

#pragma force_active on


namespace {
struct UpdatePolicy {};

struct State {
    unsigned char initialized;

    State() {
        __memclr(&initialized, sizeof(initialized));
    }

    void update(soKineticEnergy* energy, soModuleAccesser* accesser) {
        energy->updateEnergy(accesser);
    }
};
}

extern "C" void fn_27_34819C(soKineticEnergy*, const UpdatePolicy&, soModuleAccesser*);
extern "C" void fn_27_3482C8(soKineticEnergy*, const UpdatePolicy&, soModuleAccesser*);
extern "C" void fn_27_348450(soKineticEnergy*, const UpdatePolicy&, soModuleAccesser*);

extern "C" void fn_105_11938(soKineticEnergy* energy, soModuleAccesser* accesser) {
    int kineticType = accesser->getKineticModule().getKineticType();

    if (kineticType <= 99) {
        if (energy->isEnable() == true && reinterpret_cast<u8*>(energy)[6] == 0)
            energy->updateEnergy(accesser);
    } else {
        if (!energy->isEnable() || reinterpret_cast<u8*>(energy)[6] == 1)
            return;

        if ((unsigned int)(kineticType - 101) <= 3U) {
            energy->updateEnergy(accesser);
        } else {
            switch (accesser->getKineticModule().getKineticType()) {
            case 100: { State state; state.update(energy, accesser); break; }
            case 101: { State state; state.update(energy, accesser); break; }
            case 102: { State state; state.update(energy, accesser); break; }
            case 103: { State state; state.update(energy, accesser); break; }
            case 104: { State state; state.update(energy, accesser); break; }
            case 105: { State state; state.update(energy, accesser); break; }
            case 106: { State state; state.update(energy, accesser); break; }
            case 107: { State state; state.update(energy, accesser); break; }
            case 108: { State state; state.update(energy, accesser); break; }
            case 109: { State state; state.update(energy, accesser); break; }
            case 110: { State state; state.update(energy, accesser); break; }
            case 111: { State state; state.update(energy, accesser); break; }
            case 112: fn_27_34819C(energy, UpdatePolicy(), accesser); break;
            case 113: fn_27_3482C8(energy, UpdatePolicy(), accesser); break;
            case 114: fn_27_348450(energy, UpdatePolicy(), accesser); break;
            }
        }
    }
}
