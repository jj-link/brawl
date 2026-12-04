#include <types.h>

#pragma force_active on

extern f32 lbl_27_rodata_D34;

struct Data {
    u32 pad;
    u32 val4;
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
    virtual void slot16();
    virtual void slot17();
    virtual void slot18(s32, f32, f32, f32, f32);
};

struct Self : Object_vptr_0 {
    u8 pad[0x14];
    f32 f18, f1c, f20, f24;
    Data* p28;
    u8 pad2[0x10];
    s32 p3c;
    s32 p40;
    s32 p44;
    s32 p48;
    s32 p4c;
};

class soNullable {
public:
    virtual void isNull();
    virtual void fn_27_A7E40();
    virtual void fn_27_A7F04();
    virtual void fn_27_A81B8();
    virtual void fn_27_A8AEC();
    virtual void fn_27_A82BC();
    virtual void fn_27_A8AFC();
    virtual void fn_27_A8D3C();
    virtual void fn_27_A8E30();
    virtual void fn_27_A9040();
    virtual void fn_27_A901C();
};

extern "C" void fn_27_A7F04(Self* arg0) {
    f32 v[8];
    f32 f6;
    f32 f7;

    v[4] = (arg0->f1c - arg0->f18);
    
    f7 = v[4] * lbl_27_rodata_D34;
    v[4] = arg0->f18 + f7;
    v[2] = (arg0->f20 - arg0->f24);
    f6 = v[2] * lbl_27_rodata_D34;
    v[5] = arg0->f24 + f6;
    v[0] = -f7;
    v[1] = f7;
    v[2] = f6;
    v[3] = -f6;

    arg0->slot18(
        arg0->p3c, v[4], v[5], v[1] - v[0], v[2] - v[3]);

    u32 r = arg0->p28->val4;
    arg0->slot18(
        arg0->p40, v[4], v[5] + (v[2] + (f32)(r >> 1)), (v[1] + (f32)r) - (v[0] - (f32)r), (f32)r);

    u32 r2 = arg0->p28->val4;
    arg0->slot18(
        arg0->p44, v[4], v[5] + (v[3] - (f32)(r2 >> 1)), (v[1] + (f32)r2) - (v[0] - (f32)r2), (f32)r2);

    u32 r3 = arg0->p28->val4;
    arg0->slot18(
        arg0->p48, v[4] + (v[1] + (f32)(r3 >> 1)), v[5],
        (f32)r3, (v[2] + (f32)r3) - (v[3] - (f32)r3));

    u32 r4 = arg0->p28->val4;
    arg0->slot18(
        arg0->p4c, v[4] + (v[0] - (f32)(r4 >> 1)), v[5],
        (f32)r4, (v[2] + (f32)r4) - (v[3] - (f32)r4));
}
