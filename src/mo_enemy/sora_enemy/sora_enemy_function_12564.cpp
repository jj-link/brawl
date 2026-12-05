#pragma force_active on

#include <types.h>
#include <so/so_value_accesser.h>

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
    virtual void slot17(u32 id);
};

struct Y {
    char pad0[0x64];
    Object_vptr_0* p64;
};

struct Self {
    char pad0[0x3C];
    soModuleAccesser* p3C;
    char pad1[0x9C];
    s32 unkDC;
};

struct Kind30 {
    u32 hi : 27;
    u32 lo : 5;
};

struct Param64 {
    s32 w00;
    union WordPair {
        s32 values[2];
        struct { s32 first; s32 second; } named;
    } words04;
    s32 w0C;
    f32 f10;
    s32 w14;
    s32 w18;
    s32 w1C;
    s32 w20;
    f32 f24;
    f32 f28;
    f32 f2C;
    Kind30 w30;
    s32 w34;
    s32 w38;
    s32 w3C;
};

extern "C" void fn_27_60CDC(
    void*, float, float, float, void*, void*,
    float, float, float, float, float
);

extern "C" void fn_41_12564(
    Self* self, void* arg1, f32 f1, f32 f2, f32 f3,
    Param64* arg2, void* arg3
) {
    Param64 loc;
    f32 f31;
    f32 f30;
    f32 f29;
    f32 f28;
    f32 f4;

    (*(Y**)((char*)self->p3C + 0xD8))->p64->slot17(0x1200000F);
    if (self->unkDC != 1) {
        loc.w00 = arg2->w00;
        loc.words04 = arg2->words04;
        loc.w0C = arg2->w0C;
        loc.f10 = arg2->f10;
        loc.w14 = arg2->w14;
        loc.w18 = arg2->w18;
        loc.w1C = arg2->w1C;
        loc.w20 = arg2->w20;
        loc.f24 = arg2->f24;
        loc.f28 = arg2->f28;
        loc.f2C = arg2->f2C;
        loc.w30 = arg2->w30;
        loc.w34 = arg2->w34;
        loc.w38 = arg2->w38;
        loc.w3C = arg2->w3C;
        if (loc.w30.lo == 0x14) {
            loc.w30.lo = soValueAccesser::getValueInt(self->p3C, 0x59E4, 0);
        }
        f28 = soValueAccesser::getValueFloat(self->p3C, 0xBE0, 0);
        f29 = soValueAccesser::getValueFloat(self->p3C, 0xBDE, 0);
        f30 = soValueAccesser::getValueFloat(self->p3C, 0xBDD, 0);
        f31 = soValueAccesser::getValueFloat(self->p3C, 0xBDC, 0);
        f4 = soValueAccesser::getValueFloat(self->p3C, 0xBDB, 0);
        fn_27_60CDC(arg1, f1, f2, f3, &loc, arg3, f4, f31, f30, f29, f28);
    }
}
