#include <so/so_module_accesser.h>
#include <so/so_value_accesser.h>
#include <so/motion/so_motion_module_impl.h>
#include <so/work/so_work_manage_module_impl.h>
#include <nw4r/ut/ut_algorithm.h>
#include <nw4r/math/math_arithmetic.h>

#pragma force_active on

extern const float lbl_27_rodata_2388[];

static inline float clamp(float value, float lo, float hi) {
    float t = nw4r::math::FSelect(value - lo, value, lo);
    return nw4r::math::FSelect(t - hi, hi, t);
}

extern "C" void fn_27_17DA90(void*, soModuleAccesser* owner, float input) {
    const float* const k = lbl_27_rodata_2388;
    float acc = *(k + 2);
    const float value = owner->getWorkManageModule().getFloat(0x21000009);
    const float prev = *(k + 2);

    if (prev != value) {
        acc += k[6] * value;
        float remainder = value - acc;
        if ((float)(double)nw4r::math::FAbs(remainder) < k[7])
            remainder = prev;
        owner->getWorkManageModule().setFloat(remainder, 0x21000009);
    }

    acc += input;
    float low = soValueAccesser::getConstantFloat(
        owner, 0xd7a, 0);
    float high = soValueAccesser::getConstantFloat(
        owner, 0xd7b, 0);
    float result = acc + owner->getWorkManageModule().getFloat(0x21000008);
    result = clamp(result, low, high);
    owner->getWorkManageModule().setFloat(result, 0x21000008);

    if (owner->getMotionModule().getPartialKind(1) != -1)
        owner->getMotionModule().setPartialFrame(result, 1);
    else
        owner->getMotionModule().setFrame(result);
}
