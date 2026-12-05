#include <so/so_value_accesser.h>
#include <so/kinetic/so_kinetic_energy.h>
#pragma force_active on
#pragma scheduling off
#pragma optimize_for_size on

struct Motion96 : soKineticEnergy {
    Vec2f speed08;
    Vec2f speed10;
    Vec2f speed18;
    Vec2f speed20;
    Vec2f speed28;
};

struct EnergyFlags96 {
    char pad[5];
    unsigned char enable : 1;
};

extern "C" {
extern const char lbl_96_data_B2F4[];
extern const char lbl_96_data_B050[];
extern const char lbl_96_data_AF64[];
extern const char lbl_96_data_5E00[];
extern const float lbl_96_rodata_38;

void* __dynamic_cast(void*, long, const void*, const void*, short);
Vec3f* fn_96_BC54(Vec3f*, float, float, float);
void fn_96_B890(Vec2f*, const Vec2f*);
}

namespace {
inline Vec2f* temporaryVector(const Vec2f& v) {
    return const_cast<Vec2f*>(&v);
}
}

extern "C" void fn_96_13F20(void*, soModuleAccesser* accesser) {
    soModuleAccesser* const a = accesser;
    if (a->getSituationModule().getKind() == 2) {
        soKineticModule& k = a->getKineticModule();

        soKineticEnergy* gravity = static_cast<soKineticEnergy*>(
            __dynamic_cast(k.getEnergy(1), 0, lbl_96_data_B2F4, lbl_96_data_5E00, 1));
        Motion96* motion = static_cast<Motion96*>(
            __dynamic_cast(k.getEnergy(2), 0, lbl_96_data_B050, lbl_96_data_5E00, 1));
        soKineticEnergy* stop = static_cast<soKineticEnergy*>(
            __dynamic_cast(k.getEnergy(3), 0, lbl_96_data_AF64, lbl_96_data_5E00, 1));

        k.changeKinetic(0, a);

        float y = soValueAccesser::getConstantFloat(a, 0xfac, 0);
        reinterpret_cast<EnergyFlags96*>(gravity)->enable = 1;

        Vec3f rot;
        gravity->resetEnergy(
            0, temporaryVector(Vec2f(lbl_96_rodata_38, y)),
            fn_96_BC54(&rot, lbl_96_rodata_38, lbl_96_rodata_38, lbl_96_rodata_38),
            a);

        switch (soValueAccesser::getConstantInt(a, 0x5dc2, 0)) {
        case 0:
            break;
        case 1: {
            Vec3f rot2;
            Vec2f v0;
            Vec2f::copy(v0, motion->getSpeed());

            Vec2f v1, v2, v3, v4;
            Vec2f::copy(v1, motion->speed28);
            Vec2f::copy(v2, motion->speed18);
            Vec2f::copy(v3, motion->speed10);
            Vec2f::copy(v4, motion->speed20);

            reinterpret_cast<EnergyFlags96*>(motion)->enable = 0;
            reinterpret_cast<EnergyFlags96*>(stop)->enable = 1;

            stop->resetEnergy(
                9, temporaryVector(Vec2f()),
                fn_96_BC54(&rot2, lbl_96_rodata_38, lbl_96_rodata_38, lbl_96_rodata_38),
                a);

            fn_96_B890(
                reinterpret_cast<Vec2f*>(reinterpret_cast<char*>(stop) + 8),
                &v0);
            fn_96_B890(
                reinterpret_cast<Vec2f*>(reinterpret_cast<char*>(stop) + 0x28),
                &v1);
            fn_96_B890(
                reinterpret_cast<Vec2f*>(reinterpret_cast<char*>(stop) + 0x18),
                &v2);
            fn_96_B890(
                reinterpret_cast<Vec2f*>(reinterpret_cast<char*>(stop) + 0x10),
                &v3);
            fn_96_B890(
                reinterpret_cast<Vec2f*>(reinterpret_cast<char*>(stop) + 0x20),
                &v4);
            break;
        }
        }
    }
}
