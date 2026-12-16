#include <types.h>
#include <so/so_value_accesser.h>
#include <nw4r/math/math_types.h>

#pragma force_active on

using nw4r::math::VEC3;

class Work {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual int slot4(int);
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual float slot12(int);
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
};

class Ctx {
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
    virtual VEC3 slot14(int);
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual float slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual float slot22();
    virtual void slot23(float);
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
};

class EObj {
    char pad[8];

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
    virtual void slot22(int, VEC3*, VEC3*, VEC3*);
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
};

class Ret36 {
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
    virtual VEC3 slot36(int, int, int);
};

class Flag {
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
    virtual int slot16();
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
};

struct Data {
    int max;
    char pad[0xc];
    int divisor;
    char pad2[4];
    float mul;
    float add;
};

struct Mod {
    char p0[4];
    EObj* e4;
    char p1[4];
    Ctx* c0c;
    char p2[0x44];
    Ret36* c54;
    char p3[0xc];
    Work* c64;
    char p4[8];
    Flag* c70;
};

struct Owner {
    char p0[8];
    void* obj;
    char p1[0xcc];
    Mod* mod;
};

extern f32 lbl_27_rodata_7E10[];

struct Holder {
    char p0[0x60];
    Owner* owner;
};

inline void getJointPosition(Owner* owner, VEC3& pos, const f32* constants, Ret36* node) {
    int kind = owner->mod->c64->slot4(0x10000009);
    VEC3 v;

    switch (kind) {
    default:
    case 33:
        {
            VEC3 first = node->slot36(3, 0x1f, 0);
            VEC3 second = node->slot36(3, 0x35, 0);
            VEC3 scaled;
            VEC3 sum;
            register const VEC3* a = &first;
            register const VEC3* b = &second;
            register VEC3* total = &sum;
            register VEC3* out = &scaled;
            register f32 xy, rhsXY, z, rhsZ, scaledXY, scaledZ;
            register f32 factor;

            asm { psq_l xy, VEC3.x(a), 0, 0 }
            asm { psq_l rhsXY, VEC3.x(b), 0, 0 }
            asm { psq_l z, VEC3.z(a), 1, 0 }
            asm { ps_add xy, xy, rhsXY }
            asm { psq_l rhsZ, VEC3.z(b), 1, 0 }
            factor = constants[9];
            asm { ps_add z, z, rhsZ }
            asm { ps_muls0 scaledXY, xy, factor }
            asm { psq_st xy, VEC3.x(total), 0, 0 }
            asm { ps_muls0 scaledZ, z, factor }
            asm { psq_st z, VEC3.z(total), 1, 0 }
            asm { psq_st scaledXY, VEC3.x(out), 0, 0 }
            asm { psq_st scaledZ, VEC3.z(out), 1, 0 }
            v = scaled;
        }
        break;
    case 5:
        v = node->slot36(3, 0x1cb, 0);
        break;
    }

    owner->mod->c0c->slot5(&v);
    pos = v;
}

extern "C" {
void* __dynamic_cast(void*, long, const void*, const void*, short);
Data* fn_27_14954C(void*, int);

extern char g_ftCommonDataAccesser[];
extern char lbl_27_data_9B6C0[];
extern char lbl_27_data_248[];

}

static inline void updateAura(Owner* owner, const f32* constants) {
    VEC3 pos;
    pos.x = constants[1];
    pos.y = constants[1];
    pos.z = constants[1];

    switch (owner->mod->c70->slot16()) {
    case 0:
    case 1: {
        Ret36* node = owner->mod->c54;
        getJointPosition(owner, pos, constants, node);
        break;
    }

    case 2: {
        Work* work = owner->mod->c64;
        Holder* link = (Holder*)__dynamic_cast(
            owner->obj, 0x3c, lbl_27_data_9B6C0, lbl_27_data_248, 1);
        Data* data = fn_27_14954C(
            g_ftCommonDataAccesser, work->slot4(0x10000009));
        float base = soValueAccesser::getConstantFloat(
            (soModuleAccesser*)owner, 0xfa6, 0);
        Data* other = fn_27_14954C(
            g_ftCommonDataAccesser,
            link->owner->mod->c64->slot4(0x10000009));
        int level =
            link->owner->mod->c64->slot4(0x10000005) / other->divisor;

        if (level < 0)
            level = 0;
        else if (level >= other->max)
            level = other->max;

        float scale = soValueAccesser::getConstantFloat(
            (soModuleAccesser*)owner, level + 0xfa7, 0);
        float f = work->slot12(0x1100000a);
        float g = work->slot12(0x11000009);
        owner->mod->c0c->slot23(
            f * ((constants[2] / base) *
                 (data->add + scale * (g * data->mul))));
        pos = owner->mod->c0c->slot4();
        break;
    }
    }

    VEC3 trans = owner->mod->c0c->slot14(0);
    trans.y += owner->mod->c0c->slot18();
    float s = owner->mod->c0c->slot22();
    VEC3 scale;
    scale.z = s;
    scale.y = s;
    scale.x = s;
    owner->mod->e4->slot22(0, &scale, &trans, &pos);
}

static inline void updateWeaponAura(Owner* owner, const f32* constants) {
    updateAura(owner, constants);
}
extern "C" void fn_27_39FCA4(Holder* self) {
    updateWeaponAura(self->owner, lbl_27_rodata_7E10);
}
