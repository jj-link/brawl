#include <types.h>
#include <so/anim/so_anim_chr.h>
#include <nw4r/math/math_types.h>
#include <orch_helpers.h>
#pragma force_active on

struct Class_90D8_base {
    char pad[8];
};

class Class_90D8 : public Class_90D8_base {
public:
    virtual void fn_27_7B274();
    virtual void fn_27_7AC18();
    virtual void fn_27_7AC28();
    virtual void fn_27_7AB50();
    virtual void fn_27_7B2EC();
    virtual void fn_27_7AB10();
    virtual void fn_27_7AD2C();
    virtual void fn_27_7AEDC();
    virtual unsigned fn_27_7B22C();
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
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
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual void slot39();
    virtual void slot40();
    virtual void slot41();
    virtual void slot42();
    virtual void slot43();
    virtual void slot44();
    virtual void slot45();
    virtual void slot46();
    virtual void slot47();
    virtual void slot48();
    virtual void slot49();
    virtual void slot50();
    virtual void slot51();
    virtual void slot52();
    virtual void slot53();
    virtual void slot54();
    virtual void slot55();
    virtual void slot56();
    virtual void slot57();
    virtual void slot58();
    virtual void slot59();
    virtual void slot60();
    virtual void slot61();
    virtual void slot62();
    virtual void slot63();
    virtual void slot64();
    virtual void slot65();
    virtual void slot66();
    virtual void slot67();
    virtual void slot68();
    virtual void slot69();
    virtual void slot70();
    virtual Vec3f slot71();
};

struct Inner {
    char pad[0xb8];
    Class_90D8* status;
};

struct Outer {
    char pad[0xd8];
    Inner* inner;
};

struct Self : Object_vptr_0 {
    char pad04[0x68];
    soAnimChr anim;
    char pad88[0x28];
    Vec3f previous;
    Vec3f delta;
    char padc8[0xa0];
    Outer* outer;
};

inline float animFrame(Self* self) {
    return *(float*)((char*)self + 0x70);
}

inline float animSaved(Self* self) {
    return *(float*)((char*)self + 0x80);
}

inline nw4r::g3d::AnmObjChrRes* animResource(Self* self) {
    return *(nw4r::g3d::AnmObjChrRes**)((char*)self + 0x6c);
}

inline void subtractPosition(register const Vec3f* b, register const Vec3f* a,
                             register Vec3f* out) {
    register f32 rhsZ;
    register f32 rhsXY;
    register f32 lhsZ;
    register f32 lhsXY;

    asm { psq_l lhsXY, Vec3f.m_x(a), 0, 0 }
    asm { psq_l rhsXY, Vec3f.m_x(b), 0, 0 }
    asm { psq_l lhsZ, Vec3f.m_z(a), 1, 0 }
    asm { psq_l rhsZ, Vec3f.m_z(b), 1, 0 }
    asm { ps_sub rhsXY, lhsXY, rhsXY }
    asm { ps_sub rhsZ, lhsZ, rhsZ }
    asm { psq_st rhsXY, Vec3f.m_x(out), 0, 0 }
    asm { psq_st rhsZ, Vec3f.m_z(out), 1, 0 }
}

inline void addPosition(register Vec3f* delta, register const Vec3f* position) {
    register f32 positionXY;
    register f32 positionZ;
    register f32 deltaZ;
    register f32 deltaXY;

    asm { psq_l deltaXY, Vec3f.m_x(delta), 0, 0 }
    asm { psq_l deltaZ, Vec3f.m_z(delta), 1, 0 }
    asm { psq_l positionXY, Vec3f.m_x(position), 0, 0 }
    asm { psq_l positionZ, Vec3f.m_z(position), 1, 0 }
    asm { ps_add positionXY, deltaXY, positionXY }
    asm { ps_add positionZ, deltaZ, positionZ }
    asm { psq_st positionXY, Vec3f.m_x(delta), 0, 0 }
    asm { psq_st positionZ, Vec3f.m_z(delta), 1, 0 }
}

inline void updateLooped(Self* self) {
    float frame = animFrame(self);
    self->anim.setFrame(self->anim.getEndFrame(animResource(self)));

    Vec3f position = self->slot71();
    Vec3f delta;
    subtractPosition(&self->previous, &position, &delta);

    self->anim.setFrame(frame);
    position = self->slot71();

    addPosition(&delta, &position);

    self->previous = position;
    self->delta = delta;
}

extern "C" void fn_27_18834(Self* self) {
    float saved;

    if (self->outer->inner->status->fn_27_7B22C() == 1) {
        saved = animFrame(self);
        self->anim.setFrame(animSaved(self));
    }

    if (self->anim.isLooped() == 1) {
        updateLooped(self);
    } else {
        Vec3f position = self->slot71();
        Vec3f delta;
        Vec3fSub_v905145(&delta, &position, &self->previous);
        self->previous = position;
        self->delta = delta;
    }

    if (self->outer->inner->status->fn_27_7B22C() == 1) {
        self->anim.setFrame(saved);
    }
}
