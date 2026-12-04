#include <so/so_module_accesser.h>
#include <so/so_value_accesser.h>
#pragma force_active on

extern "C" {
extern const float lbl_113_rodata_90;
void fn_113_BC00(Vec2f*, const Vec2f*);
}

struct Slot {};
struct SlotFlag {
    bool enabled;
    SlotFlag() : enabled(false) {}
};

template <typename T> inline void useSlot(const T&) {}

struct EnergyFlags {
    unsigned char enabled : 1;
};

extern "C" void fn_113_1F530(void*, unsigned char* energies, soModuleAccesser* accesser) {
    accesser->getKineticModule().unableEnergyAll();
    soParamAccesser* params =
        static_cast<soParamAccesser*>(accesser->getWorkManageModule().getParamAccesser());

    float x;
    {
        x = (useSlot(Slot()), params->getParamFloat(accesser, 0xfae, 0));
    }
    if (accesser->getPostureModule().getLr() < lbl_113_rodata_90)
        x = -x;
    x *= accesser->getPostureModule().getScale();
    fn_113_BC00(reinterpret_cast<Vec2f*>(energies + 0x18),
                &Vec2f(x, lbl_113_rodata_90));

    x = params->getParamFloat(accesser, 0xfaf, 0);
    if (accesser->getPostureModule().getLr() < lbl_113_rodata_90)
        x = -x;
    x *= accesser->getPostureModule().getScale();
    fn_113_BC00(reinterpret_cast<Vec2f*>(energies + 0x20),
                &Vec2f(x, lbl_113_rodata_90));

    fn_113_BC00(reinterpret_cast<Vec2f*>(energies + 0x28),
                &Vec2f(params->getParamFloat(accesser, 0xfb0, 0), lbl_113_rodata_90));
    fn_113_BC00(reinterpret_cast<Vec2f*>(energies + 0x30),
                &Vec2f(params->getParamFloat(accesser, 0xfb1, 0), lbl_113_rodata_90));
    fn_113_BC00(reinterpret_cast<Vec2f*>(energies + 0x38),
                &Vec2f(params->getParamFloat(accesser, 0xfb2, 0), lbl_113_rodata_90));

    reinterpret_cast<EnergyFlags*>(energies + 0x15)->enabled = true;
    useSlot(Slot());
    *reinterpret_cast<float*>(energies + 0x58) = params->getParamFloat(accesser, 0xfb3, 0);
    *reinterpret_cast<float*>(energies + 0x5c) = -params->getParamFloat(accesser, 0xfb4, 0);
    *reinterpret_cast<float*>(energies + 0x60) = params->getParamFloat(accesser, 0xfd5, 0);
    reinterpret_cast<EnergyFlags*>(energies + 0x55)->enabled = true;
}
