#pragma scheduling off
#pragma optimize_for_size on
#pragma always_inline on
#include <so/so_module_accesser.h>
#include <so/so_value_accesser.h>
#include <so/kinetic/so_kinetic_energy.h>
#include <nw4r/math/math_arithmetic.h>
#pragma force_active on

extern "C" const float lbl_103_rodata_10[];
extern "C" void fn_103_E75C(soKineticEnergy* energy, soModuleAccesser* accesser);

extern "C" void fn_103_E794(soKineticEnergy* energy, void* unused,
                            soModuleAccesser* accesser) {
    const float* c = lbl_103_rodata_10;
    float threshold = soValueAccesser::getConstantFloat(accesser, 0xfb4, 0);
    float stickX = accesser->getControllerModule().getStickX();
    float absStick = (float)(double)nw4r::math::FAbs(stickX);
    if (absStick > threshold) {
        float t = (absStick - threshold) / (c[0] - threshold);
        float scale = t * soValueAccesser::getConstantFloat(accesser, 0xfb5, 0);
        float* v = reinterpret_cast<float*>(energy);
        float a, b, d;
        b = stickX > c[1] ? -(c[3] * scale) : c[3] * scale;
        a = (float)fabs(v[15]);
        float cur = v[15];
        d = (float)fabs(b);
        if (d > a) {
            cur = b;
        }
        v[15] = cur;
    }
    fn_103_E75C(energy, accesser);
}
