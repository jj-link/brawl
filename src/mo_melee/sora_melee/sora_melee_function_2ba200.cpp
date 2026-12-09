#pragma force_active on

#include <types.h>
#include <cm/cm_subject.h>
#include <gf/gf_camera.h>
#include <gm/gm_global.h>
#include <mt/mt_vector.h>
#include <so/kinetic/so_kinetic_energy.h>
#include <string.h>

namespace {
#include <../../../../../src/mo_stage/st_stadium/st_stadium_function_2e24.cpp>
}

extern "C" const float lbl_27_rodata_5EBC;

struct KineticModuleRotationView {
    unsigned char pad0[0x38];
    int kineticType;
    unsigned char pad3C[4];
    soKineticEnergy firstEnergy;
    unsigned char pad48[0x120];
    soKineticEnergy secondEnergy;
};

extern "C" Vec3f fn_27_2BA200(KineticModuleRotationView* module,
                              soKineticEnergy::AttributeFlag flags) {
    Vec3f result(lbl_27_rodata_5EBC, lbl_27_rodata_5EBC, lbl_27_rodata_5EBC);

    if (module->kineticType == -1) {
        return result;
    }

    if (flags.m_signedMask & soKineticEnergy::ATTRIBUTE_MASK_MAIN) {
        if (module->firstEnergy.isEnable()) {
            Vec3fAddPS(&result, &result, &static_cast<const Vec3f&>(
                module->firstEnergy.getRotation()));
        }
        if (module->secondEnergy.isEnable()) {
            Vec3fAddPS(&result, &result, &static_cast<const Vec3f&>(
                module->secondEnergy.getRotation()));
        }
    }

    return result;
}
