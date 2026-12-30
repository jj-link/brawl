// The game symbol takes a mutable name.
#define Pushback(model, object, name) Pushback(model, object, char* nodeName)
#include <nw4r/g3d/g3d_scnmdl.h>
#undef Pushback
#include <mu/mu_object.h>
#include <string.h>
#include <stdio.h>
#include <types.h>

#pragma force_active on
#pragma opt_propagation off
#pragma opt_schedule on
#pragma opt_strength_reduction off

extern "C" {
extern char lbl_5_data_660[];
extern char lbl_5_data_E24[];
extern char lbl_5_data_E28[];
extern signed char lbl_5_bss_10;
extern unsigned char lbl_5_rodata_2F8[];
extern const f32 lbl_5_rodata_300;

void fn_6_1260(void*, const char*);
void fn_6_1CC0(void*, unsigned char*, int);
void fn_1_832C(void*, void*, unsigned int);
}

struct Name {
    char s[65];
};

struct Slot {
    char s[0x44];
    void set(const char* name) {
        s[0] = 0;
        strcat(s, name);
    }
};
struct Slots {
    char a[0x44];
    char b[0x44];
    char c[0x44];
    char d[0x44];
    char e[0x44];
    char f[0x44];
};
struct MenuNameData {
    char prefix[0xc8];
    Slots names;
    char title[0xc];
    char name0[0x1c];
    char name1[0x1c];
    char name2[0x18];
    char name3[0x18];
    char name4[0x18];
    char name5[0x18];
};

inline void appendName(Slot& slot, const char* src) {
    slot.s[0] = 0;
    strcat(slot.s, src);
}

inline void appendNameInOrder(const char* src, Slot& slot) {
    slot.s[0] = 0;
    strcat(slot.s, src);
}

inline char* clearSlot(Slot& slot) {
    slot.s[0] = 0;
    return slot.s;
}

struct Data {
    char pad[0x104];
    char list[0x6c];
    MuObject* a;
    MuObject* b;
    MuObject* c;
    char pad17c[0x1c];
    void* model;
    char pad19c[0x1d3c - 0x19c];
    void* target;
};

struct Base {
    char pad[0x3c];
};

struct Menu : Base {
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void f14();
    virtual void f15();
    virtual void f16();
    virtual void f17();
    virtual void f18();
    virtual void f19();
    virtual void f20();
    virtual void f21();
    virtual void f22();
    virtual void f23();
    virtual void f24();
    virtual void f25();
    virtual void f26();
    virtual void f27();
    virtual void f28();
    virtual void f29();
    virtual void f30();
    virtual void f31();
    virtual void setState(int);
    virtual void setupNames(void*, int, void*);

    char pad40[0x16c];
    Data* data;
};

#define ANIM(OBJECT, METHOD, VALUE)                          \
    {                                                       \
        MuObject* obj = self->data->OBJECT;                 \
        char* mdl = (char*)obj->m_resMdl.ptr();             \
        int off = *(int*)(mdl + 0x3c);                     \
        const char* name = off ? mdl + off : 0;             \
        Name n;                                             \
        n.s[0] = 0;                                         \
        strcat(n.s, name);                                  \
        Name n2 = n;                                        \
        strcat(n2.s, lbl_5_data_E28);                       \
        Name n3 = n2;                                       \
        sprintf(n3.s + strlen(n3.s), lbl_5_data_E24, VALUE); \
        Name n4 = n3;                                       \
        obj->METHOD(n4.s);                                  \
    }

extern "C" void fn_5_125FC(Menu* self) {
        char* names;
    Slots* slots;
    Slots MenuNameData::*nameField = &MenuNameData::names;
    char (Slots::*secondField)[0x44] = &Slots::b;
    char* strings = lbl_5_data_660;

    fn_6_1260(self, strings + 0x260);

    if (!lbl_5_bss_10) {
        strings[0xc8] = 0;
        strcat(strings + 0xc8, strings + 0x26c);
        Slots* const& nameBase = &(((MenuNameData*)strings)->*nameField);
        names = (char*)nameBase;
        const char* secondName = strings + 0x288;
        (nameBase->*secondField)[0] = 0;
        strcat((nameBase->*secondField), secondName);
        names[0x88] = 0;
        strcat(names + 0x88, strings + 0x2a4);
        names[0xcc] = 0;
        strcat(names + 0xcc, strings + 0x2bc);
        names[0x110] = 0;
        strcat(names + 0x110, strings + 0x2d4);
        names[0x154] = 0;
        strcat(names + 0x154, strings + 0x2ec);
        lbl_5_bss_10 = 1;
    }

    self->setupNames(strings + 0xc8, 6, self->data);
    fn_6_1CC0(self, lbl_5_rodata_2F8, 2);
    fn_1_832C(self->data->target, self->data->list, 0x1f);

    void* model = self->data->model;
    nw4r::g3d::ScnMdl::Pushback(
        model, self->data->c->m_sceneModel, strings + 0x304);
    nw4r::g3d::ScnMdl::Pushback(
        model, self->data->a->m_sceneModel, strings + 0x304);
    nw4r::g3d::ScnMdl::Pushback(
        model, self->data->b->m_sceneModel, strings + 0x304);

    ANIM(c, changeClrAnimNIf, 1)
    ANIM(c, changeNodeAnimNIf, 0)
    self->data->c->m_modelAnim->m_anmObjChrRes->SetUpdateRate(lbl_5_rodata_300);

    ANIM(a, changeNodeAnimNIf, 0)
    self->data->a->m_modelAnim->m_anmObjChrRes->SetUpdateRate(lbl_5_rodata_300);

    ANIM(a, changeClrAnimNIf, 0)
    self->data->a->m_modelAnim->m_anmObjMatClrRes->SetUpdateRate(lbl_5_rodata_300);

    ANIM(b, changeNodeAnimNIf, 0)
    self->data->b->m_modelAnim->m_anmObjChrRes->SetUpdateRate(lbl_5_rodata_300);

    ANIM(b, changeClrAnimNIf, 0)
    self->data->b->m_modelAnim->m_anmObjMatClrRes->SetUpdateRate(lbl_5_rodata_300);

    self->setState(3);
}
