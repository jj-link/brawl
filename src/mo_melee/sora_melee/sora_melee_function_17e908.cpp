#include <types.h>
#include <nw4r/math/math_arithmetic.h>
#include <so/so_value_accesser.h>

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual int slot4(u32);
    virtual void slot5();
    virtual void slot6();
    virtual void slot7(float);
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual float slot12(u32);
    virtual unsigned long long slot13(short*);
    virtual void slot14();
    virtual void slot15();
    virtual int slot16();
};

struct ModuleSet {
    char pad0[8];
    Object_vptr_0* m8;
    char pad1[0x58];
    Object_vptr_0* m64;
    char pad2[8];
    Object_vptr_0* m70;
    char pad3[8];
    Object_vptr_0* m7C;
};

struct Accesser {
    char pad0[0xD8];
    ModuleSet* modules;
};

extern "C" {
float fn_27_1949F0(soModuleAccesser*);
void fn_27_165458(soModuleAccesser*, u32, float, float, float, float, float, float);
void fn_27_164E48(soModuleAccesser*, float, const void*, u32, u32);
}

static const s32 firstTable[] = { 0x153, 0x152, 0x151 };
static const s32 secondTable[] = { 0x158, 0x157, 0x156 };


#pragma push
#pragma force_active on
static float pool_order(float x) {
    if (x > 0.0f) {
        return 1.0f;
    }
    return -1.0f;
}
static float (*const pool_order_ref)(float) = pool_order;
#pragma pop

#pragma push
#pragma opt_propagation off

extern "C" void fn_27_17E908(soModuleAccesser* self) {
    Accesser* access = (Accesser*)self;
    float pz = 0.0f;
    float po = 1.0f;
    float pm = -1.0f;
    int state = access->modules->m70->slot16();

    if (state == access->modules->m64->slot4(0x20000002)) {
        float a, b, c, d, speed;
        speed = fn_27_1949F0(self);
        Object_vptr_0* obj = access->modules->m64;
        a = soValueAccesser::getConstantFloat(self, 0xC2E, 0);
        b = soValueAccesser::getConstantFloat(self, 0xBFC, 0);
        c = soValueAccesser::getConstantFloat(self, 0xBFB, 0);
        d = soValueAccesser::getConstantFloat(self, 0xBFD, 0);
        float f = obj->slot12(0x21000004);
        fn_27_165458(self, 0x21000004, f, d, c, b, a, speed);
        fn_27_164E48(self, speed, firstTable,
                     0x21000004, 0x21000005);
    } else if (state == access->modules->m64->slot4(0x20000003)) {
        float speed = fn_27_1949F0(self);
        Object_vptr_0* obj = access->modules->m64;
        float a = soValueAccesser::getConstantFloat(self, 0xC2E, 0);
        float b = soValueAccesser::getConstantFloat(self, 0xBFC, 0);
        float c = soValueAccesser::getConstantFloat(self, 0xBFB, 0);
        float e = soValueAccesser::getConstantFloat(self, 0xBFD, 0) *
                  (soValueAccesser::getConstantFloat(self, 0xD7D, 0));
        float f = obj->slot12(0x21000004);
        fn_27_165458(self, 0x21000004, f, e, c, b, a, speed);
        fn_27_164E48(self, speed, secondTable, 0x21000004, 0x21000005);
    } else if (state == access->modules->m64->slot4(0x20000004) ||
               state == access->modules->m64->slot4(0x20000005)) {
        short one = 1;
        float threshold = 0.001f;
        union {
            unsigned long long bits;
            float values[2];
        } ret;
        ret.bits = access->modules->m7C->slot13(&one);
        if ((float)(double)nw4r::math::FAbs(ret.values[0]) <= threshold) {
            access->modules->m8->slot7(1.0f);
        }
    }
}

#pragma pop
