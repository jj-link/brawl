#include <so/so_module_accesser.h>

#pragma force_active on
#pragma pool_data on

struct V2 { unsigned int x, y; };
struct V3 { float x, y, z; };

struct Work {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual int getInt(unsigned long);
    virtual void setInt(int, unsigned long);
    virtual void v6(); virtual void inc(unsigned long);
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual int isFlag(unsigned long);
};

struct Effect {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void extra();
    virtual int req(int, int, V3*, V3*, float, V3*, V3*, bool, unsigned int);
    virtual void v8(); virtual void v9();
    virtual int follow(int, int, V3*, V3*, float, bool, unsigned int,
                       unsigned int, int);
    virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void v19(); virtual void v20();
    virtual void kill(int, bool, bool);
};

struct Kinetic {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual V2 getVector(short*);
};

struct Ground {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual float get();
};

struct Posture {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual float get();
};

struct Param { char pad[12]; float value; };
struct Weapon { char pad[0x2980]; Param* param; };

extern "C" {
void* __dynamic_cast(void*, long, const void*, const void*, short);
extern const unsigned char lbl_110_data_5EF0[], lbl_110_data_212C[];
extern const float lbl_110_rodata_C0[];
float fn_110_1526C(V2*);
float fn_110_1530C(float);
V3* fn_110_CC98(V3*, float, float, float);
}

extern "C" void fn_110_1619C(void*, soModuleAccesser* a) {
    {
        float p0 = 0.0f, p1 = 360.0f, p2 = 6.2831855f, p3 = 2.4f, p4 = 0.99f, p5 = 5.5f, p6 = 1.17549435e-38f, p7 = 0.017453292f, p8 = 1.0f, p9 = 1.1920929e-07f, p10 = 0.1f, p11 = -1000.0f, p12 = 57.29578f;
    }
    const float* d = lbl_110_rodata_C0;
    Work* work = *(Work**)((char*)a->m_enumerationStart + 0x64);
    Effect* effect = *(Effect**)((char*)a->m_enumerationStart + 0x88);
    Param* param = ((Weapon*)__dynamic_cast(
        a->m_stageObject, 0x3c, lbl_110_data_5EF0, lbl_110_data_212C, 1))->param;

    short input = -1;
    V2 v = (*(Kinetic**)((char*)a->m_enumerationStart + 0x7c))->getVector(&input);
    float length = fn_110_1526C(&v);
    int kind = work->getInt(0x20000006);
    int handle = work->getInt(0x20000005);

    if (work->isFlag(0x22000005) || work->isFlag(0x22000004)) {
        if (length == 0.0f) {
            if (handle >= 0) {
                effect->kill(handle, 0, 1);
                work->setInt(-1, 0x20000006);
                work->setInt(-1, 0x20000005);
            }
        } else {
            float direction =
                (*(Ground**)((char*)a->m_enumerationStart + 0x5c))->get();
            if (fn_110_1530C(direction) <= 0.5f) {
                if (kind != 0x16000e) {
                    if (handle >= 0)
                        effect->kill(handle, 0, 1);
                    V3 a2, a1;
                    work->setInt(effect->follow(
                        0x16000e, 0x10,
                        fn_110_CC98(&a2, 0, 0, 0),
                        fn_110_CC98(&a1, 0, 0, 0),
                        1.0f, 0, 0, 0, -1), 0x20000005);
                    work->setInt(0x16000e, 0x20000006);
                }
            } else {
                Posture* posture =
                    *(Posture**)((char*)a->m_enumerationStart + 0x0c);
                long signValue = direction < 0.0f ? -1 : 1;
                float sign = signValue;
                if (sign == posture->get() && kind != 0x16000b) {
                    if (handle >= 0)
                        effect->kill(handle, 0, 1);
                    V3 a2, a1;
                    work->setInt(effect->follow(
                        0x16000b, 0x10,
                        fn_110_CC98(&a2, 0, 0, 0),
                        fn_110_CC98(&a1, 0, 0, 0),
                        1.0f, 0, 0, 0, -1), 0x20000005);
                    work->setInt(0x16000b, 0x20000006);
                }
            }
        }
    } else if (handle < 0) {
        V3 a2, a1;
        work->setInt(effect->follow(
            0x16000e, 0x10,
            fn_110_CC98(&a2, 0, 0, 0),
            fn_110_CC98(&a1, 0, 0, 0),
            1.0f, 0, 0, 0, -1), 0x20000005);
        work->setInt(0x16000e, 0x20000006);
    }

    if (work->isFlag(0x22000005)) {
        work->inc(0x20000004);
        if (length > 0.699999988079071f * param->value) {
            if (work->getInt(0x20000004) > 10) {
                V3 a4, a3, a2, a1;
                effect->req(
                    10, 0,
                    fn_110_CC98(&a4, -20.0f, 0, 0),
                    fn_110_CC98(&a3, 0, 0, 0),
                    1.0f,
                    fn_110_CC98(&a2, 0, 0, 0),
                    fn_110_CC98(&a1, 0, 0, 0),
                    0, 0);
                work->setInt(0, 0x20000004);
            }
        } else if (length > 0.3f * param->value &&
                   work->getInt(0x20000004) > 5) {
            V3 a4, a3, a2, a1;
            effect->req(
                0x1c, 0,
                fn_110_CC98(&a4, -10.0f, 0, 0),
                fn_110_CC98(&a3, 0, 0, 0),
                1.0f,
                fn_110_CC98(&a2, 0, 0, 0),
                fn_110_CC98(&a1, 0, 0, 0),
                0, 0);
            work->setInt(0, 0x20000004);
        }
    }
}
