#include <mt/mt_vector.h>
#include <nw4r/math/math_types.h>
#include <so/kinetic/so_kinetic_energy.h>
#include <types.h>
#pragma force_active on

using nw4r::math::VEC3;

extern "C" const float lbl_27_rodata_5EBC;
extern "C" const float lbl_27_rodata_5EC4;

struct KineticEnergy : soKineticEnergy {
    u8 pad08[0x18];
    Vec3f rotationSpeed;
    Vec3f rotationBrake;
};

struct Object {
    u8 pad[0x40];
    KineticEnergy energy;
};

static inline void addRotation(register Vec3f* out, register const Vec3f* lhs,
                               register const Vec3f* rhs) {
    register f32 xyLeft;
    register f32 xyRight;
    register f32 zLeft;
    register f32 zRight;
    asm { psq_l xyLeft, 0(lhs), 0, 0 }
    asm { psq_l xyRight, 0(rhs), 0, 0 }
    asm { psq_l zLeft, 8(lhs), 1, 0 }
    asm { ps_add xyRight, xyLeft, xyRight }
    asm { psq_l zRight, 8(rhs), 1, 0 }
    asm { ps_add zLeft, zLeft, zRight }
    asm { psq_st xyRight, 0(out), 0, 0 }
    asm { psq_st zLeft, 8(out), 1, 0 }
}
#define SPD Vec2f speed; speed.m_x = lbl_27_rodata_5EBC; speed.m_y = lbl_27_rodata_5EBC;
#define BRK brake.m_x = lbl_27_rodata_5EC4; brake.m_y = lbl_27_rodata_5EC4; brake.m_z = lbl_27_rodata_5EC4;

extern "C" void fn_27_2B49AC(Object* obj, const Vec3f& offset, soModuleAccesser* accessor) {
    Vec3f rotation;
    Vec3f brake;
    Vec3f current = obj->energy.getRotation();
    addRotation(&rotation, &current, &offset);
    BRK SPD
    obj->energy.resetEnergy(-1, &speed, &rotation, accessor);
    obj->energy.rotationSpeed = Vec3f(lbl_27_rodata_5EBC, lbl_27_rodata_5EBC, lbl_27_rodata_5EBC);
    obj->energy.rotationBrake = brake;
    reinterpret_cast<u8*>(&obj->energy)[5] |= 0x80;
}
