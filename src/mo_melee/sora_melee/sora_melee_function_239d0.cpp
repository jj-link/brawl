#include <types.h>
#include <nw4r/math/math_types.h>

#pragma force_active on

class soPostureModuleImpl {
public:
    virtual void isNull();
    virtual ~soPostureModuleImpl();
    virtual void fn_27_2362C();
    virtual void fn_27_236B0();
};

struct Element;

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual Element* slot1(int index);
    virtual void slot2();
    virtual int slot3();
};

struct Owner {
    char pad[0x5C];
    Object_vptr_0* m_inner;
};

struct Element {
    nw4r::math::VEC3 position;
    char pad[0x18];
    nw4r::math::VEC3 velocity;
};

extern "C" void fn_27_254BC(Owner* self, f32 scale);

extern "C" void fn_27_239D0(Owner* self, register f32 scale) {
    fn_27_254BC(self, scale);
    int count = self->m_inner->slot3();
    for (int i = 0; i < count; ++i) {
        register Element* element = self->m_inner->slot1(i);
        nw4r::math::VEC3 scaled;
        register nw4r::math::VEC3* temp = &scaled;
        register f32 z, xy, scaledZ, scaledXY;

        asm { psq_l xy, 0x24(element), 0, 0 }
        asm { psq_l z, 0x2C(element), 1, 0 }
        asm { ps_muls0 scaledXY, xy, scale }
        asm { psq_l xy, 0(element), 0, 0 }
        asm { ps_muls0 scaledZ, z, scale }
        asm { psq_l z, 8(element), 1, 0 }
        asm { ps_add xy, xy, scaledXY }
        asm { psq_st scaledXY, 0(temp), 0, 0 }
        asm { ps_add z, z, scaledZ }
        asm { psq_st scaledZ, 8(temp), 1, 0 }
        asm { psq_st xy, 0(element), 0, 0 }
        asm { psq_st z, 8(element), 1, 0 }
    }
}
