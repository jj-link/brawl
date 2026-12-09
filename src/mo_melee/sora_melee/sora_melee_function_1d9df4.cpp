#include <types.h>
#include <nw4r/math/math_types.h>

using nw4r::math::VEC3;

#include <cm/cm_subject.h>
#include <gf/gf_camera.h>
#include <gm/gm_global.h>
#include <mt/mt_vector.h>
#include <string.h>

namespace {
#include <../../../../../src/mo_stage/st_stadium/st_stadium_function_2e24.cpp>
}

#pragma force_active off
namespace {
inline void LocalAdd(const Vec*, const Vec*, Vec*);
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

static inline VEC3 scaled(const VEC3& value, float factor) {
    VEC3 result;
    LocalScale(value, result, factor);
    return result;
}

static inline void scaleInPlace(VEC3& value, float factor) {
    LocalScale(value, value, factor);
}


class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual VEC3 slot4();
    virtual void slot5(VEC3*);
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual VEC3 slot14(u32);
    virtual void slot15(VEC3*, u32);
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual float slot25();
};

class OffsetModule {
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
    virtual VEC3 slot14(const s16*);
    virtual VEC3 slot15(const s16*);
};

struct Class_90D8_base {
    char pad[0x8];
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
    virtual void fn_27_7B22C();
    virtual void fn_27_7AC38();
    virtual void fn_27_7ADE8();
    virtual void fn_27_7AF98();
    virtual void fn_27_7B0B0();
    virtual float fn_27_7ABD8();
};

struct Container {
    char pad0[0x0c];
    Object_vptr_0* posture;
    char pad1[0x6c];
    OffsetModule* kinetic;
    char pad2[0x38];
    Class_90D8* slow;
};

struct Actor {
    char pad[0xd8];
    Container* container;
};

struct Object {
    char pad[0x60];
    Actor* actor;
};

extern "C" void fn_27_1D9DF4(Object* object, u32 flag) {
    Actor* actor = object->actor;
    VEC3 position = actor->container->posture->slot4();

    if (flag == 1) {
        s16 airAttributes[2];
        airAttributes[0] = -9;
        VEC3 speed = actor->container->kinetic->slot14(airAttributes);
        speed = scaled(speed, actor->container->posture->slot25());
        Vec3fAddPS(reinterpret_cast<Vec3f*>(&position), reinterpret_cast<const Vec3f*>(&position), reinterpret_cast<const Vec3f*>(&speed));

        s16 allAttributes[2];
        allAttributes[0] = -1;
        VEC3 rotationDelta = actor->container->kinetic->slot15(allAttributes);
        scaleInPlace(rotationDelta, actor->container->slow->fn_27_7ABD8());

        VEC3 rotation;
        Vec3fAddPS(reinterpret_cast<Vec3f*>(&rotation), reinterpret_cast<const Vec3f*>(&static_cast<const VEC3&>(actor->container->posture->slot14(0))), reinterpret_cast<const Vec3f*>(&rotationDelta));
        actor->container->posture->slot15(&rotation, 0);
    }

    s16 groundAttributes = 8;
    VEC3 groundSpeed = actor->container->kinetic->slot14(&groundAttributes);
    Vec3fAddPS(reinterpret_cast<Vec3f*>(&position), reinterpret_cast<const Vec3f*>(&position), reinterpret_cast<const Vec3f*>(&groundSpeed));
    actor->container->posture->slot5(&position);
}
