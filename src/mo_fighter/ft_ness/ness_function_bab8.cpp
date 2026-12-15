#include <types.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_types.h>
#include <nw4r/math/math_arithmetic.h>
#include <so/so_module_accesser.h>
#pragma force_active on
#pragma opt_lifetimes on

extern "C" {
extern const float lbl_101_rodata_0[];
float fn_101_BD7C(float y, float x);
Vec3f* fn_101_BD60(Vec3f* destination, const Vec3f* source);
void fn_27_135EA8(void* self, int a, float b, void* c, int d, float e, float f, void* g);
}

class Object_vptr_0 {
public:
    virtual void fn_114_8BC0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual Vec3f slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual float slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13(float, int);
    virtual void slot14();
    virtual void slot15(int, float);
};

struct HitInput {
    char pad[0x10];
    Vec3f pos;
};

static inline void addOffset(register Vec3f* position, register const Vec3f* offset) {
    register f32 offsetZ, offsetXY, positionZ, positionXY;

    asm { psq_l positionXY, Vec3f.m_x(position), 0, 0 }
    asm { psq_l offsetXY, Vec3f.m_x(offset), 0, 0 }
    asm { psq_l positionZ, Vec3f.m_z(position), 1, 0 }
    asm { psq_l offsetZ, Vec3f.m_z(offset), 1, 0 }
    asm { ps_add positionXY, positionXY, offsetXY }
    asm { ps_add positionZ, positionZ, offsetZ }
    asm { psq_st positionXY, Vec3f.m_x(position), 0, 0 }
    asm { psq_st positionZ, Vec3f.m_z(position), 1, 0 }
}

extern "C" void fn_101_BAB8(void* self, int kind, float value, HitInput& input,
                          int mode, float arg, float facing, soModuleAccesser* accesser) {
    const float* constants = lbl_101_rodata_0;
    if (mode == 0) {
        soModuleAccesser* ownAccesser =
            *reinterpret_cast<soModuleAccesser**>(static_cast<u8*>(self) + 0x60);
        const soModuleEnumeration* modules = ownAccesser->m_enumerationStart;
        Object_vptr_0* work = reinterpret_cast<Object_vptr_0*>(modules->m_workManageModule);
        Object_vptr_0* posture = reinterpret_cast<Object_vptr_0*>(modules->m_postureModule);
        const u8* data = *reinterpret_cast<const u8**>(static_cast<u8*>(self) + 0x4AE20);
        const u8* params = *reinterpret_cast<const u8* const*>(data + 0x88);
        float increment = value * *reinterpret_cast<const float*>(params + 0x14);
        const float limit = *reinterpret_cast<const float*>(params + 0x18);
        if (increment > limit) {
            increment = limit;
        }
        work->slot15(0x11000013, increment);

        Vec3f position = posture->slot4();
        facing = position.m_x > input.pos.m_x ? constants[6] : constants[1];
        work->slot13(facing, 0x11000014);

        soModelModule* model = accesser->m_enumerationStart->m_modelModule;
        Vec3f offset = model->getNodeGlobalOffsetFromTop(0x25);
        if (facing != posture->slot9()) {
            offset.m_x *= constants[6];
        }
        addOffset(&position, &offset);

        Vec3f delta;
        Vec3f rotation;
        Vec3f inputPosition;
        Vec3f* origin = fn_101_BD60(&inputPosition, &input.pos);
        Vec3fSub(&delta, &position, origin);

        float angle = fn_101_BD7C(delta.m_y, delta.m_x);
        float zero = constants[2];
        rotation.m_x = zero;
        rotation.m_y = zero;
        rotation.m_z = angle;

        float squaredLength = delta.m_z * delta.m_z +
                              (delta.m_x * delta.m_x + delta.m_y * delta.m_y);
        float length = zero;
        if (static_cast<float>(static_cast<double>(nw4r::math::FAbs(squaredLength))) <= constants[7]) {
            length = zero;
        } else {
            length = squaredLength * rsqrtf(squaredLength);
        }
        float scale = length / constants[0];
        soEffectModule* effect = accesser->m_enumerationStart->m_effectModule;
        Vec3f effectPosition;
        effect->req(static_cast<EfID>(0x7A), fn_101_BD60(&effectPosition, &input.pos),
                    &rotation, scale, 0, -1);
    }
    fn_27_135EA8(self, kind, value, &input, mode, arg, facing, accesser);
}
