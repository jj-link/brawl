#pragma force_active on

class Class_16D80 {
public:
    virtual void fn_27_B21D0();
    virtual void fn_27_B4674();
    virtual void fn_27_B2228();
    virtual void fn_27_B2248();
    virtual void fn_27_B2304();
    virtual void fn_27_B2348();
    virtual void fn_27_B238C();
    virtual void fn_27_B242C();
    virtual void fn_27_B24B0();
    virtual void fn_27_B2530();
    virtual void fn_27_B2668();
    virtual void fn_27_B48D0();
    virtual void fn_27_B2728();
    virtual void fn_27_B2888();
    virtual void fn_27_B294C();
    virtual void fn_27_B2A10();
    virtual void fn_27_B2A24();
    virtual void fn_27_B2A58();
    virtual void fn_27_B2AA0();
    virtual void fn_27_B2AE8();
    virtual void fn_27_B2B2C();
    virtual void fn_27_B2B64();
    virtual float fn_27_B2BD0();
};

struct P {
    char pad[0xC];
    Class_16D80* b;
};

struct Mid {
    char pad[0xD8];
    P* unkD8;
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual float** slot1(int);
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
};

struct Owner {
    char pad[0x10];
    Mid* unk10;
    char pad2[4];
    Object_vptr_0* unk18;
};

extern "C" float fn_27_B1CE8(float**);

extern "C" float fn_27_B30EC(Owner* __restrict arg0, int arg1) {
    Object_vptr_0* a = arg0->unk18;
    Class_16D80* b = arg0->unk10->unkD8->b;
    float** p = a->slot1(arg1);
    float f = b->fn_27_B2BD0();
    float result = fn_27_B1CE8(p);
    return result * f;
}
