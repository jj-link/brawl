#include <types.h>
#include <mt/mt_vector.h>
#pragma force_active on

static inline void Vec3fAddPS(register Vec3f* pOut, register const Vec3f* lhs,
                              register const Vec3f* rhs) {
    register f32 fr3;
    register f32 fr1;
    register f32 fr2;
    register f32 o1;
    register f32 o0;
    register f32 fr0;
    asm {
        psq_l fr1, 0(rhs), 0, 0
        psq_l fr0, 0(lhs), 0, 0
        psq_l fr2, 8(lhs), 1, 0
        psq_l fr3, 8(rhs), 1, 0
        ps_add o0, fr0, fr1
        ps_add o1, fr2, fr3
        psq_st o0, 0(pOut), 0, 0
        psq_st o1, 8(pOut), 1, 0
    }
}

extern const float lbl_27_rodata_DB0;
extern const float lbl_27_rodata_DBC;

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual Vec3f slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual float slot22();
};
struct Modules { char pad[0xC]; Object_vptr_0* posture; };
struct Accesser { char pad[0xD8]; Modules* modules; };
struct State { char pad[8]; float* value; char padC[0x1C]; Vec3f speed; };

extern "C" void fn_27_B2030(State* self, const Rect2D* rect, Accesser* acc) {
    Vec3f old = self->speed;
    float scale = acc->modules->posture->slot22();
    if (scale <= lbl_27_rodata_DB0)
        return;
    Vec3f pos = acc->modules->posture->slot4();
    float xsum = rect->m_right + rect->m_left;
    self->speed.m_x = (xsum / 2.0f - pos.m_x) / scale;
    self->speed.m_y = ((rect->m_up + rect->m_down) / 2.0f - pos.m_y - *self->value * scale) / scale;
    Vec3f result;
    Vec3fAddPS(&result, &self->speed, &old);
}
