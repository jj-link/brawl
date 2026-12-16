#include <nw4r/math/math_types.h>
#include <mt/mt_prng.h>
#include <mt/mt_vector.h>
#include <string.h>
#include <revolution/MTX/vec.h>
#include <so/kinetic/so_kinetic_module_impl.h>
#include <so/work/so_work_manage_module_impl.h>

namespace {
#define PSVECScale LocalScale
#define PSVECNormalize LocalNormalize
#define PSVECAdd LocalAdd
#define PSVECDotProduct LocalDot
#include <../src/revolution/MTX/vec.c>
#pragma force_active on
#undef PSVECDotProduct
#undef PSVECAdd
#undef PSVECNormalize
#undef PSVECScale
}

using nw4r::math::VEC3;
using nw4r::math::_VEC3;

struct Flags {
    unsigned char a : 1, b : 1, c : 1, d : 1;
    unsigned char e : 1, f : 1, g : 1, h : 1;
    unsigned char i : 1, j : 1, rest : 6;
};

struct Init {
    int resource, team, owner, other, index, owner2, zero1, zero2;
    _VEC3 position;
    float facing;
    int param, variant, situation, status, zero3, motion, zero4;
    Flags flags;
};

struct Param {
    _VEC3 offset;
    int anim;
    float a, b;
    char pad[8];
    float speed, accel;
    char pad2[12];
    float random;
};

struct Access;

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5(const VEC3&);
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual Vec3f slot14(int);
    virtual void slot15(const VEC3&, int);
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual float slot22();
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
    virtual void slot34(int, Access*);
};

struct Modules {
    char pad[0xc];
    Object_vptr_0* posture;
    char pad1[0x54];
    soWorkManageModule* work;
    char pad2[8];
    Object_vptr_0* hit;
    char pad3[8];
    soKineticModule* kinetic;
};

struct Access {
    char pad[0xd8];
    Modules* modules;
};

struct Object_vptr_3c_base {
    char pad[0x3c];
};

class Object_vptr_3c : public Object_vptr_3c_base {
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
    virtual void processCamera();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void renderOpa();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void init();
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
};

struct Object : Object_vptr_3c {
    char pad40[0x20];
    Access* access;
    char pad64[0x2198];
    Param* param;
    char pad2200[0xc];
    _VEC3 rotation;
    char pad2218[0x14];
    float blend;
};

struct Energy2 {
    char pad[8];
    Vec2f speed;
};

struct EnergyGravity {
    char pad[5];
    unsigned char flags;
    char pad2[2];
    float value;
};

struct Energy3 {
    char pad[8];
    Vec3f a;
    char pad2[12];
    Vec3f b, c;
};

extern "C" {
extern char lbl_27_data_457C0[];
extern char lbl_27_data_45940[];
extern char lbl_27_data_CDF8[];
extern char lbl_27_data_137B8[];
extern const float lbl_27_rodata_7F78[];

void fn_27_1D8370(void*, const Init*);
void* __dynamic_cast(void*, long, const void*, const void*, short);
}

inline void initialize(Object* object, Init& init, int resource, int team, int param,
    Vec3f pos, float facing)
{
    init.resource = resource;
    init.team = team;
    init.owner = team;
    init.other = team;
    init.index = -1;
    init.owner2 = -1;
    init.zero1 = 0;
    init.zero2 = 0;
    __memcpy(&init.position, &pos, sizeof(pos));
    init.facing = facing;
    init.param = param;
    init.variant = 0;
    init.situation = 2;
    init.status = 0x80;
    init.zero3 = 0;
    init.motion = 0x35f;
    init.zero4 = 0;
    init.flags.a = 1;
    init.flags.b = 0;
    init.flags.c = 0;
    init.flags.d = 0;
    init.flags.e = 1;
    init.flags.f = 0;
    init.flags.g = 0;
    init.flags.h = 0;
    init.flags.i = 0;
    init.flags.j = 0;
    fn_27_1D8370(object, &init);
}

inline VEC3& scaleOffset(VEC3& offset, float scale)
{
    LocalScale(offset, offset, scale);
    return offset;
}

inline float blendFactors(float t, float u, const Param* p)
{
    return u * p->a + t * p->b;
}

inline void scaleAndAdd(register VEC3* out, register const _VEC3* position,
                        register VEC3* offset, register f32 scale)
{
    register f32 offsetXY, z, positionXY;
    asm { psq_l offsetXY, VEC3.x(offset), 0, 0 }
    asm { psq_l z, VEC3.z(offset), 1, 0 }
    asm { ps_muls0 offsetXY, offsetXY, scale }
    asm { psq_l positionXY, _VEC3.x(position), 0, 0 }
    asm { ps_muls0 scale, z, scale }
    asm { psq_l z, _VEC3.z(position), 1, 0 }
    asm { ps_add positionXY, positionXY, offsetXY }
    asm { psq_st offsetXY, VEC3.x(offset), 0, 0 }
    asm { ps_add offsetXY, z, scale }
    asm { psq_st scale, VEC3.z(offset), 1, 0 }
    asm { psq_st positionXY, VEC3.x(out), 0, 0 }
    asm { psq_st offsetXY, VEC3.z(out), 1, 0 }
}

inline VEC3 addScaledPosition(const _VEC3* position, VEC3* offset, f32 scale)
{
    VEC3 out;
    scaleAndAdd(&out, position, offset, scale);
    return out;
}

inline VEC3 addPosition(VEC3& offset, const VEC3& pos, const float scale)
{
    return pos + scaleOffset(offset, scale);
}

inline VEC3 addPosition(const Vec* pos, VEC3* offset, const float scale)
{
    LocalScale(*offset, *offset, scale);
    return *(const VEC3*)pos + *offset;
}

extern "C" void fn_27_3B034C(
    Object* object, int resource, int team, int param,
    const _VEC3* position, const _VEC3* rotation,
    float facing, float blend
) {
    const float* k = lbl_27_rodata_7F78;
    object->rotation = *rotation;
    VEC3 offset;
    object->blend = blend;

    {
        Init init;
        initialize(object, init, resource, team, param, *(const Vec3f*)position, facing);
    }

    float z = object->param->offset.z;
    offset.y = object->param->offset.y;
    offset.x = object->param->offset.x;
    offset.z = z;
    if (facing < k[1])
        offset.x = -offset.x;

    object->access->modules->posture->slot5(
        addScaledPosition(position, &offset, object->access->modules->posture->slot22())
    );
    object->access->modules->work->setInt(object->param->anim, 0x10000005);
    Access* access = object->access;
    access->modules->hit->slot34(0, access);

    Energy2* e = (Energy2*)__dynamic_cast(
        object->access->modules->kinetic->getEnergy(0), 0,
        lbl_27_data_457C0, lbl_27_data_CDF8, 0
    );
    EnergyGravity* g = (EnergyGravity*)__dynamic_cast(
        object->access->modules->kinetic->getEnergy(2), 0,
        lbl_27_data_45940, lbl_27_data_CDF8, 0
    );

    if (e && g) {
        float random = randaf();
        float zero = k[1];
        float range = object->param->random;
        e->speed = Vec2f(range * random, zero);
        float t = object->blend;
        g->value = blendFactors(t, k[2] - t, object->param);
        g->flags |= 0x80;
    }

    Energy3* e3 = (Energy3*)__dynamic_cast(
        object->access->modules->kinetic->getEnergy(1), 0,
        lbl_27_data_137B8, lbl_27_data_CDF8, 0
    );
    if (e3) {
        e3->a = Vec3f(k[1], k[1], object->param->speed);
        e3->b = Vec3f(k[1], k[1], k[1]);
        e3->c = Vec3f(k[1], k[1], object->param->accel);
    }

    object->access->modules->posture->slot15(
        (const VEC3&)object->rotation, 2
    );
    Vec3f rot = object->access->modules->posture->slot14(0);
    rot.m_z += k[4] * randf();
    object->access->modules->posture->slot15((const VEC3&)rot, 0);
    object->slot43();
}
