#include <types.h>
#include <so/so_value_accesser.h>
#pragma force_active on

struct Vec2 {
    float x;
    float y;
};

struct Accesser;

class Obj {
public:
    virtual void slot0();
    virtual void slot1(Accesser* acc);
    virtual Vec2 slot2();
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
    virtual int slot22();
};

class Self : public Obj {
public:
    unsigned char pad4;
    unsigned char f5a : 1;
    unsigned char f5b : 7;
    unsigned char f6;
    char pad7;
    float f8;
    float fC;
};

struct Mod {
    char pad[0x7C];
    Obj* unk7C;
};

struct Accesser {
    char pad[0xD8];
    Mod* unkD8;
};

extern "C" void fn_27_338DAC(Self* self, Accesser* acc) {
    if (!self->f5a || self->f6 == 1) {
        return;
    }
    switch (acc->unkD8->unk7C->slot22()) {
    case 0x20: {
        Vec2 t;
        float k = soValueAccesser::getConstantFloat((soModuleAccesser*)acc, 0xFA2, 0);
        Vec2 v = self->slot2();
        t.x = v.x * k;
        t.y = v.y * k;
        Vec2 u = t;
        self->f8 = u.x;
        self->fC = u.y;
        self->slot1(acc);
        break;
    }
    case 0x21:
        if ((u32)(!!self->f5a) == 1 && self->f6 == 0) {
            self->slot1(acc);
        }
        break;
    case 0x22:
        if ((u32)(!!self->f5a) == 1 && self->f6 == 0) {
            self->slot1(acc);
        }
        break;
    case 0x23:
        if ((u32)(!!self->f5a) == 1 && self->f6 == 0) {
            self->slot1(acc);
        }
        break;
    case 0x24:
        if ((u32)(!!self->f5a) == 1 && self->f6 == 0) {
            self->slot1(acc);
        }
        break;
    }
}
