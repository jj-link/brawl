#pragma force_active on

#include <types.h>
#include <nw4r/math/math_types.h>

struct VEC2 { s32 x, y; };

struct Object {
    char padding0[8];
    VEC2 direction;
    char padding10[0x24];
    f32 angle;
};

extern "C" const f32 lbl_27_rodata_BB8;
extern "C" void fn_8003DC64(const VEC2*, f32, VEC2*);

static inline VEC2 rotate(VEC2 value, f32 angle) {
    VEC2 result = value;
    fn_8003DC64(&result, angle, &result);
    return result;
}

static inline VEC2 copy(VEC2 value) { return value; }

static inline VEC2 rotate2(VEC2 direction, const Object* object) {
    fn_8003DC64(&direction, lbl_27_rodata_BB8 * object->angle, &direction);
    return direction;
}

extern "C" VEC2 fn_27_8A674(const Object* object) {
    VEC2 result;
    VEC2 input = object->direction;
    fn_8003DC64(&result, lbl_27_rodata_BB8 * object->angle, &(result = input));
    return result;
}
