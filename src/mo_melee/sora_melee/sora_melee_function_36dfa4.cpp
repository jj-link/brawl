#pragma force_active on

#include <so/model/so_model_module_simple.h>
#include <so/posture/so_posture_module_simple.h>

typedef Vec3f V3;

class Class_92928 {
public:
    virtual void fn_27_36DF64();
    virtual void fn_27_2D9350();
    virtual void fn_27_2D934C();
    virtual void fn_27_2D9348();
    virtual void fn_27_2D9344();
    virtual void fn_27_2D9340();
    virtual void fn_27_2D933C();
    virtual void fn_27_2D9338();
    virtual void fn_27_2D9334();
    virtual void fn_27_2D932C();
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void* slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual float slot9();
};

struct Object_vptr_3c_base {
    char pad[0x28];
    void* value;
    char pad2[0x10];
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
    virtual int slot40();
};

struct Mods {
    char p0[4];
    soModelModule* s4;
    char p1[4];
    soPostureModule* rate;
    char p2[8];
    Object_vptr_0* a;
};

struct Ctx {
    char p[8];
    Object_vptr_3c* owner;
    char p2[0xcc];
    Mods* m;
};

extern "C" void* __dynamic_cast(void*, long, const void*, const void*, long);
extern char lbl_27_data_92848[];
extern char lbl_27_data_C938[];
extern const float lbl_27_rodata_7B88;
extern "C" float fn_27_192278(void*, unsigned long);
extern "C" void fn_27_371BEC(void*, void*, void*, V3*, int, int, float, float);

static inline int launch(void* b, Ctx* c, float f31, float f30, const V3& initial) {
    V3 pos;
    if (c->owner->slot40() == 5) {
        pos = c->m->s4->getNodeGlobalPosition(0x19b, false);
    } else {
        pos = c->m->s4->getNodeGlobalPosition(0x21, false);
    }
    pos.m_y += fn_27_192278(c, 0xfa1);
    pos.m_z = lbl_27_rodata_7B88;
    void* r31 = c->owner->value;
    void* r = c->m->a->slot2();
    r = ((Object_vptr_0*)r)->slot2();
    fn_27_371BEC(b, r31, r, &pos, -1, 1, f31, f30);
    return 0;
}

extern "C" int fn_27_36DFA4(void* a, void* b, Ctx* c) {
    b = __dynamic_cast(b, 0, lbl_27_data_92848, lbl_27_data_C938, 0);
    float f31;
    float f30;
    f30 = fn_27_192278(c, 0xfa0);
    f31 = c->m->rate->getLr();
    return launch(b, c, f31, f30, V3());
}
