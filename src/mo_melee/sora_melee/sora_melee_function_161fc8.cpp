#include <mt/mt_vector.h>
#include <nw4r/math/math_arithmetic.h>
#include <so/so_value_accesser.h>
#include <types.h>
#pragma force_active on
#pragma opt_lifetimes off
#pragma opt_propagation off

extern "C" void fn_27_89D08(int, soModuleAccesser*, int, Vec2f*, Vec3f*);
extern const float lbl_27_rodata_1FC0;

static inline float clamp(float x, float low, float high) {
    float t = x - low;
    low = nw4r::math::FSelect(t, x, low);
    t = low - high;
    low = nw4r::math::FSelect(t, high, low);
    return low;
}

extern "C" void fn_27_161FC8(void*, void*, const Vec2f* input,
                              soModuleAccesser* accesser) {
    Vec2f speed;
    u32 constantIndex = 0;
    Vec2f::copy(speed, *input);
    float limit = soValueAccesser::getConstantFloat(accesser, 0xBBD, constantIndex);
    Vec3f rotation(lbl_27_rodata_1FC0, lbl_27_rodata_1FC0, lbl_27_rodata_1FC0);

    speed.m_x = clamp(speed.m_x, -limit, limit);
    fn_27_89D08(3, accesser, 0x12, &speed, &rotation);
}
