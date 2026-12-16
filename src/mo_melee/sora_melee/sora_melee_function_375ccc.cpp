// Checked at 99.7%. Eight paired-single instructions and two pool relocations differ.

#include <nw4r/math/math_types.h>
#include <mt/mt_vector.h>
#include <mt/mt_prng.h>
#include <types.h>

#pragma force_active off

#pragma force_active on

struct Flags {
    unsigned char first : 1, second : 1, third : 1, fourth : 1;
    unsigned char fifth : 1, sixth : 1, seventh : 1, eighth : 1;
    unsigned char ninth : 1, tenth : 1, reserved : 6;
};

struct Init {
    int resource, team, teamOwner, teamAnother, index, owner, reserved0, reserved1;
    nw4r::math::VEC3 position;
    float facing;
    int parameter, variant, situation, status, reserved2, motion, reserved3;
    Flags flags;
};

struct LaunchData {
    float a0;
    float a4;
    float a8;
    float aC;
    int i10;
    float min14;
    float max18;
    int i1c;
};

class ModuleAccesser;

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void* slot6(int);
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15(nw4r::math::VEC3*, int);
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
    virtual int slot32(int, int);
    virtual void slot33(int, int, int, float);
    virtual void slot34(int, ModuleAccesser*);
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual void slot39();
    virtual void slot40();
    virtual void slot41(Vec2f*);
};

class Object_vptr_8_base {
public:
    char pad[8];
};

class Object_vptr_8 : public Object_vptr_8_base {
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
    virtual void slot55(float);
};

struct Modules {
    char pad0[0x4];
    Object_vptr_8* m4;
    char pad1[0x4];
    Object_vptr_0* mc;
    char pad2[0xc];
    Object_vptr_0* m1c;
    char pad3[0x50];
    Object_vptr_0* m70;
    char pad4[0x8];
    Object_vptr_0* m7c;
};

class ModuleAccesser {
public:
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

    char pad40[0x20];
    ModuleAccesser* acc;
    char pad64[0x1644 - 0x64];
    LaunchData* data;
};

extern "C" {
extern char lbl_27_data_457C0[];
extern char lbl_27_data_CDF8[];

void fn_27_1D8370(void*, const Init*);
void* __dynamic_cast(void*, long, const void*, const void*, long);
void* __memcpy(void*, const void*, unsigned long);
}

extern "C" void fn_27_375CCC(
    Object_vptr_3c* self, int resource, int team, int parameter,
    register const nw4r::math::VEC3* position, register const nw4r::math::VEC3* dir,
    float facing, float scale)
{
    nw4r::math::VEC3 pos;
    Init init;
    nw4r::math::VEC3 scaled;
    nw4r::math::VEC3 rot;

    // Preserve the original constant offsets. The prefix encodes the
    // first two 32-bit words, 0x40400000 and 0xbf800000.
    double poolPrefix = 32.00002282857895;
    float poolZero = 0.0f;
    float poolOne = 1.0f;
    float poolTwenty = 20.0f;
    float rnd = randf();
    int variant = self->data->i10;
    register f32 minimum = self->data->min14;
    float maximum = self->data->max18;
    register nw4r::math::VEC3* out = &pos;
    register nw4r::math::VEC3* scaledOut = &scaled;
    register f32 dirXY, dirZ, posXY, posZ;
    asm { psq_l dirXY, 0(dir), 0, 0 }
    asm { psq_l dirZ, 8(dir), 1, 0 }
    asm { psq_l posXY, 0(position), 0, 0 }
    asm { psq_l posZ, 8(position), 1, 0 }
    float rate = minimum + rnd * (maximum - minimum);
    register f32 distance = 3.0f * rate;
    asm { ps_muls0 minimum, dirXY, distance }
    asm { ps_muls0 distance, dirZ, distance }
    asm { ps_add dirZ, posXY, minimum }
    asm { psq_st minimum, 0(scaledOut), 0, 0 }
    asm { ps_add minimum, posZ, distance }
    asm { psq_st dirZ, 0(out), 0, 0 }
    asm { psq_st minimum, 8(out), 1, 0 }
    asm { psq_st distance, 8(scaledOut), 1, 0 }
    init.resource = resource;
    init.team = team;
    init.teamOwner = team;
    init.teamAnother = team;
    init.index = -1;
    init.owner = -1;
    init.reserved0 = 0;
    init.reserved1 = 0;
    __memcpy(&init.position, &pos, sizeof(pos));
    init.facing = facing;
    init.parameter = parameter;
    init.variant = variant;
    init.situation = 5;
    init.status = 0x80;
    init.reserved2 = 0;
    init.motion = 0x35f;
    init.reserved3 = 0;
    init.flags.first = 1;
    init.flags.second = 0;
    init.flags.third = 0;
    init.flags.fourth = 0;
    init.flags.fifth = 1;
    init.flags.ninth = 0;
    init.flags.tenth = 0;
    reinterpret_cast<unsigned char*>(&init.flags)[0] &= 0xf8;
    init.flags.fourth = 1;

    fn_27_1D8370(self, &init);

    self->acc->modules->m4->slot55(rate);
    self->acc->modules->m70->slot34(0, self->acc);

    char* energy = static_cast<char*>(
        __dynamic_cast(self->acc->modules->m7c->slot6(0), 0,
                       lbl_27_data_457C0, lbl_27_data_CDF8, 1));

    float t = self->data->a0 + self->data->a4 * scale;
    Vec2f velocity(dir->x * t, dir->y * t);
    *reinterpret_cast<Vec2f*>(energy + 0x8) = velocity;
    Vec2f limit(3.4028234663852886e+38f, self->data->aC);
    *reinterpret_cast<Vec2f*>(energy + 0x18) = limit;
    Vec2f accel(0.0f, -self->data->a8);
    *reinterpret_cast<Vec2f*>(energy + 0x10) = accel;

    self->acc->modules->m1c->slot41(&velocity);

    float x = dir->x;
    float y = dir->y;
    float angle = atan2f(y, x);
    float z = 57.295780181884766f * angle;
    rot.x = 0.0f;
    rot.y = 0.0f;
    rot.z = z;
    self->acc->modules->mc->slot15(&rot, 0);

    self->slot43();

    int value = self->acc->modules->m1c->slot32(0, 0);
    float fvalue = value;
    self->acc->modules->m1c->slot33(
        0, (int)(fvalue + (float)self->data->i1c * scale), 0, fvalue);
}
