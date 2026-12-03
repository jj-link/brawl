#include <types.h>
#include <nw4r/math/math_types.h>
#include <revolution/MTX.h>

extern "C" const float lbl_27_rodata_340;

#pragma force_active off
namespace {
#define PSVECScale LocalScale
#define PSVECNormalize LocalNormalize
#define PSVECAdd LocalAdd
#define PSVECDotProduct LocalDot
#include <../src/revolution/MTX/vec.c>
#undef PSVECDotProduct
#undef PSVECAdd
#undef PSVECNormalize
#undef PSVECScale
}
#pragma force_active on

class soNullable {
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
    virtual float slot22();
};

struct Modules {
    char pad[0xC];
    soNullable* module;
};

struct Owner {
    char pad[0xD8];
    Modules* modules;
};

struct Object {
    char pad[0xA4];
    f32 fx, fy, fz;
    char pad2[0x164 - 0xB0];
    unsigned char flag;
    char pad3[3];
    Owner* owner;
};

struct VectorWords {
    int x, y, z;
};

static inline void DivideVector(const Vec* in, Vec* out, f32 scale) {
    LocalScale(in, out, lbl_27_rodata_340 / scale);
}

static inline void ScaleVector(const Vec* in, Vec* out, const f32& scale) {
    LocalScale(in, out, scale);
}

extern "C" void fn_27_1858C(nw4r::math::_VEC3* out, const Object* self) {
    if (!((self->flag >> 6) & 1)) {
        *(VectorWords*)out = *(VectorWords*)&self->fx;
    } else {
        f32 s = self->owner->modules->module->slot22();
        DivideVector((const Vec*)&self->fx, (Vec*)out, s);
    }
}