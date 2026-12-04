#include <types.h>
#include <so/kinetic/so_kinetic_energy.h>

#pragma force_active on
#pragma optimize_for_size on

extern "C" void fn_27_332B3C(soKineticEnergy* energy, soModuleAccesser* accesser) {
    if (static_cast<u32>(energy->isEnable()) == 1u && reinterpret_cast<const u8*>(energy)[6] == 0)
        energy->updateEnergy(accesser);
}
