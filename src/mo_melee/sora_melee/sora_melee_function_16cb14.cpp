#pragma force_active on
#include <so/so_value_accesser.h>
#include <mt/mt_prng.h>
#include <types.h>

struct MotionKinds { s32 v[3]; };

struct ROData {
    MotionKinds kinds;
    f32 d;
    s32 pad;
    f32 e;
};

extern ROData lbl_27_rodata_2198;

struct MChange {
    s32 kind;
    f32 frame;
    f32 rate;
    u8 b0, b1, b2, b3;
};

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
    virtual void slot16(void*);
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual s32 slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30(MChange*);
    virtual void slot31();
    virtual s32 slot32(s32);
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot38(s32);
};

class VA {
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
    virtual void* slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
};



#pragma push
#pragma opt_propagation off
#pragma opt_lifetimes off
extern "C" void fn_27_16CB14(Object_vptr_0* arg0, soModuleAccesser* arg1) {
    ROData* base = &lbl_27_rodata_2198;

    VA* objA = *(VA**)((char*)*(void**)((char*)arg1 + 0xD8) + 0x38);
    void* result = objA->slot32();

    MChange mc;
    s32 kind;

    if (*(f32*)((char*)result + 0x14) >
            soValueAccesser::getConstantFloat(arg1, 0x7df, 0) &&
        *(f32*)((char*)result + 0x14) <
            soValueAccesser::getConstantFloat(arg1, 0x7e0, 0)) {
        kind = 0xa7;
    } else {
        MotionKinds local = {{0xA6, 0xA5, 0xA4}};

        s32 idx = *(s32*)((char*)result + 8);
        Object_vptr_0* mod =
            *(Object_vptr_0**)((char*)*(void**)((char*)arg1 + 0xD8) + 8);

        if (local.v[idx] == mod->slot21()) {
            idx += randi(2) + 1;
            if (idx >= 3) {
                idx -= 3;
            }
        }
        kind = local.v[idx];
    }

    mc.kind = kind;
    mc.frame = 0.0f;
    mc.rate = 1.1754943508222875e-38f;
    mc.rate = 1.0f;
    mc.b0 = 0;
    mc.b1 = 0;
    mc.b2 = 0;
    mc.b3 = 0;

    Object_vptr_0* mod2 =
        *(Object_vptr_0**)((char*)*(void**)((char*)arg1 + 0xD8) + 8);
    mod2->slot30(&mc);
    arg0->slot16(arg1);

    Object_vptr_0* d =
        *(Object_vptr_0**)((char*)*(void**)((char*)arg1 + 0xD8) + 0x70);
    if (d->slot32(0) != 0xc1) {
        Object_vptr_0* e =
            *(Object_vptr_0**)((char*)*(void**)((char*)arg1 + 0xD8) + 0x60);
        e->slot38(0);
    }
}
#pragma pop
