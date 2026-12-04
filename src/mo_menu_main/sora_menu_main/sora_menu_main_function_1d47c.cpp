#pragma force_active on
#pragma push
#pragma opt_propagation off
#include <types.h>
#include <mu/mu_msg.h>
#include <mu/mu_object.h>

struct Ro {
    char firstByte;
    char rest[0x1d3];
    float f1d4;
    float f1d8;
    float f1dc;
};

struct MenuEntry {
    void (*callback)();
    unsigned int flags;
    unsigned short index;
};

extern "C" {
    void fn_2_1E9D4();
    void fn_2_1EA00();
    void fn_2_1EA2C();
    void fn_2_1EADC();
    void fn_2_1EB00();
    void fn_2_1EB24();
    void fn_2_1EB88();
    void fn_2_1EBEC();
    void fn_2_1EC18();
    void fn_2_1EC44();
    void fn_2_1EC48();
    void fn_2_1EC4C();
    void fn_2_1EC50();
    void fn_2_1EC7C();
    void fn_2_1ECA8();
    void fn_2_1ECD4();
    void fn_2_1ED00();
    void fn_2_1ED2C();
    void fn_2_1ED58();
    void fn_2_1ED84();
    void fn_2_1EDB0();
    void fn_2_1EDDC();
    void fn_2_1EE08();
    void fn_2_1EE34();
    void fn_2_1EE8C();
    void fn_2_1EF40();
    void fn_2_1EF44();
    void fn_2_1EF48();
    void fn_2_1EF54();
    void fn_2_1EF58();
    void fn_2_1EF60();
    void fn_2_1EF68();
    void fn_2_1EF70();
    void fn_2_1EF78();
    void fn_2_1EF80();
    void fn_2_1EF88();
    void fn_2_1EF90();
    void fn_2_1EF98();
    void fn_2_1EFA0();
}

static const MenuEntry entries[] = {
    { fn_2_1E9D4, 0x0, 0x27 },
    { fn_2_1EA00, 0x1000001, 0x28 },
    { fn_2_1EA2C, 0x1000002, 0x29 },
    { fn_2_1EADC, 0x1000003, 0x2a },
    { fn_2_1EB00, 0x1000004, 0x2b },
    { fn_2_1EB24, 0x1000005, 0x2c },
    { fn_2_1EB88, 0x1000006, 0x2d },
    { fn_2_1EBEC, 0x1000007, 0x2e },
    { fn_2_1EC18, 0x1000008, 0x2f },
    { fn_2_1EC44, 0x9, 0x30 },
    { fn_2_1EC48, 0xa, 0x31 },
    { fn_2_1EC4C, 0xb, 0x32 },
    { fn_2_1EC50, 0x100000c, 0x33 },
    { fn_2_1EC7C, 0x100000d, 0x34 },
    { fn_2_1ECA8, 0xe, 0x35 },
    { fn_2_1ECD4, 0xf, 0x36 },
    { fn_2_1ED00, 0x10, 0x37 },
    { fn_2_1ED2C, 0x11, 0x38 },
    { fn_2_1ED58, 0x12, 0x39 },
    { fn_2_1ED84, 0x13, 0x3a },
    { fn_2_1EDB0, 0x14, 0x3b },
    { fn_2_1EDDC, 0x15, 0x3c },
    { fn_2_1EE08, 0x16, 0x3d },
    { fn_2_1EE34, 0x17, 0x3e },
    { fn_2_1EE8C, 0x18, 0x3f },
    { fn_2_1EF40, 0x19, 0x40 },
    { fn_2_1EF44, 0x1a, 0x41 },
    { fn_2_1EF48, 0x1b, 0x42 },
    { fn_2_1EF54, 0x1c, 0x43 },
    { fn_2_1EF58, 0x200001d, 0x44 },
    { fn_2_1EF60, 0x200001e, 0x45 },
    { fn_2_1EF68, 0x200001f, 0x46 },
    { fn_2_1EF70, 0x2000020, 0x47 },
    { fn_2_1EF78, 0x2000021, 0x48 },
    { fn_2_1EF80, 0x2000022, 0x49 },
    { fn_2_1EF88, 0x2000023, 0x4a },
    { fn_2_1EF90, 0x2000024, 0x4b },
    { fn_2_1EF98, 0x2000025, 0x4c },
    { fn_2_1EFA0, 0x2000026, 0x4d },
};

extern "C" {
    extern Ro lbl_2_rodata_710;
    void fn_2_1DA60(void* self, int flag);
    void fn_2_1D67C(void* self);
    void fn_2_1E3A4(void* self);
    void fn_2_1D7AC(void* self, int value);
}

struct Class_728_base {
    char pad[0x3c];
};

class Class_728 : public Class_728_base {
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
    virtual void fn_2_36914();
    virtual void fn_2_36908();
    virtual void fn_2_361C4(int, int);
};

class VB {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void g(int, int);

    char pad[0xe0];
    int me4;
};

class VC {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void h(float);
};

struct Bits {
    unsigned char b0 : 1;
    unsigned char rest : 7;
};

struct Layout {
    char pad[0x1bc];
    MuObject* m1bc;
    char pad1[0x14];
    MuObject* m1d4;
    MuObject* m1d8[7];
};

struct Self {
    char pad0[0x64c];
    Layout* m64c;
    char* m650;
    VB* m654;
    Class_728* m658;
    char pad1[0x664 - 0x65c];
    int m664;
    char pad2[0x66c - 0x668];
    Bits m66c;
    char pad3[0x670 - 0x66d];
    int m670;
    int m674;
    int m678;
    int m67c;
    MuMsg* m680;
};

static VC* vtChain(MuObject* object, int a, int b) {
    char* inner = *(char**)((char*)object + a);
    return *(VC**)(inner + b);
}

extern "C" {
void fn_2_1D47C(Self* s, VB* p) {
    const Ro* r = reinterpret_cast<const Ro*>(entries);

    s->m670 = 4;
    s->m654 = p;
    s->m674 = 3;
    s->m678 = 0;
    s->m67c = 0;
    s->m66c.b0 = 0;

    s->m658->fn_2_361C4(0x22, 0);
    p->g(p->me4, *(int*)((char*)s->m64c->m1bc + 0x10));
    p->g(p->me4, *(int*)(s->m650 + 0x28));

    s->m664 = 0;
    s->m64c->m1bc->setFrameTex(2.0f);
    vtChain(s->m64c->m1bc, 0x14, 0x10)->h(0.0f);

    fn_2_1DA60(s, 1);

    if (s->m674 != 0) {
        s->m64c->m1d4->setFrameMatCol(0.0f);
        vtChain(s->m64c->m1d4, 0x14, 0x18)->h(0.0f);
        s->m674 = 0;
    }

    fn_2_1D67C(s);
    fn_2_1E3A4(s);
    fn_2_1D7AC(s, s->m67c);

    int sel = s->m678;
    int i = 0;
    int off = 0;

    do {
        (*(MuObject**)((char*)s->m64c + off + 0x1d8))->setFrameMatCol(
            i == sel ? 1.0f : 0.0f);
        (*(MuObject**)((char*)s->m64c + off + 0x1d8))->m_modelAnim->m_anmObjMatClrRes->SetUpdateRate(0.0f);
        i++;
        off += 4;
    } while (i != 7);

    int c0 = s->m67c;
    s->m680->printIndex(0xe, entries[c0 + s->m678].index, 0);
}
}
#pragma pop
