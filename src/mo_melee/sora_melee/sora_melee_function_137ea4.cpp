#include <so/so_value_accesser.h>

#pragma force_active on
#pragma pool_data on
#pragma pool_fp_consts on

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual float slot4(unsigned int);
    virtual void slot5(int, unsigned int);
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual float slot12(unsigned int);
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16(float);
    virtual unsigned int slot17(unsigned int);
    virtual float slot18(unsigned int);
    virtual void slot19(unsigned int);
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
};

class Object_vptr_8 {
public:
    char pad[8];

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
    virtual float slot18(unsigned int);
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
};

class OtherObject_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual float slot4(unsigned int);
    virtual void slot5(int);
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
};

struct Mods {
    char p0[0x0c];
    Object_vptr_0* x;
    char p1[0x38 - 0x10];
    Object_vptr_8* w;
    char p2[0x50 - 0x3c];
    Object_vptr_0* r;
    char p3[0x64 - 0x54];
    Object_vptr_0* z;
    char p4[0xc4 - 0x68];
    OtherObject_vptr_0* y;
};

struct Acc {
    char pad[0xd8];
    Mods* mods;
};

struct Outer {
    char pad[0x60];
    Acc* acc;
};

extern float lbl_27_rodata_1018[];

extern "C" void fn_27_137EA4(
    Outer* o, unsigned int arg1, int arg2, int arg3, int arg4, float farg0)
{
    const unsigned int prefix[] = {
        0x412b020c, 0x00000130, 0x0000012e, 0x0000012f,
        0x0000012d, 0x0000012c, 0x3f000000, 0x00000000,
        0xffffffff, 0x00000001, 0x00000000, 0xffffffff
    };
    float zero = 0.0f, one = 1.0f, fifty = 50.0f, half = 0.5f;
    float negativeOne = -1.0f, scale = 10.688f, upper = 1.4f, lower = 0.89f;
    double signedConversionBias = 4503601774854144.0;
    float two = 2.0f, smallestNormal = 1.1754943508222875e-38f;
    float epsilon = 0.00001f, rightAngle = 90.0f, largeValue = 60000.0f;
    float halfPi = 1.5707963705062866f, threePi = 9.42477798461914f, pi = 3.1415927410125732f;
    float hundredth = 0.01f, fifth = 0.2f, angle = 45.0f;
    float threeQuarters = 0.75f, nearOne = 1.12f, belowOne = 0.63f;
    Acc* acc = o->acc;

    if (arg1 == 1) {
        int r27 = arg4;
        acc->mods->x->slot23();

        switch (arg2) {
        case 1: {
            acc->mods->y->slot4(0);

            if (r27 == -1) {
                r27 = soValueAccesser::getConstantInt(
                    (soModuleAccesser*)acc, 0x5a79, 0);
                float f30 = soValueAccesser::getConstantFloat(
                    (soModuleAccesser*)acc, 0xd96, 0);
                float f31 = acc->mods->w->slot18(0);

                if (f31 > f30) {
                    int t = soValueAccesser::getConstantInt(
                        (soModuleAccesser*)acc, 0x5a7a, 0);
                    float d = f31 - f30;
                    if (d >= (float)t)
                        d = (float)t;
                    r27 = (int)((float)r27 + d);
                }
            }

            acc->mods->z->slot5(r27, 0x10000021);
            acc->mods->z->slot18(0x12000014);

            float f31 = acc->mods->z->slot12(0x11000011);
            float f1x;

            if (acc->mods->z->slot12(0x1100000b) < farg0) {
                if (f31 < 1.0f)
                    f1x = 0.75f;
                else if (f31 > 1.0f)
                    f1x = 1.12f;
                else
                    f1x = soValueAccesser::getConstantFloat(
                        (soModuleAccesser*)acc, 0xd94, 0);
            } else {
                if (f31 < 1.0f)
                    f1x = 1.12f;
                else if (f31 > 1.0f)
                    f1x = 2.0f;
                else
                    f1x = soValueAccesser::getConstantFloat(
                        (soModuleAccesser*)acc, 0xd95, 0);
            }

            acc->mods->r->slot16(f1x);
            break;
        }

        case 2: {
            acc->mods->y->slot4(1);

            if (r27 == -1) {
                r27 = soValueAccesser::getConstantInt(
                    (soModuleAccesser*)acc, 0x5a7b, 0);
            }

            acc->mods->z->slot5(r27, 0x10000022);
            acc->mods->z->slot18(0x12000015);

            float f31 = acc->mods->z->slot12(0x11000011);
            float f1x;

            if (acc->mods->z->slot12(0x1100000b) < farg0) {
                f1x = 1.0f;
                if (f31 < f1x)
                    f1x = 0.63f;
                else if (f31 > f1x)
                    f1x = 1.0f;
                else
                    f1x = soValueAccesser::getConstantFloat(
                        (soModuleAccesser*)acc, 0xd9b, 0);
            } else {
                if (f31 < 1.0f)
                    f1x = 1.12f;
                else if (f31 > 1.0f)
                    f1x = 2.0f;
                else
                    f1x = soValueAccesser::getConstantFloat(
                        (soModuleAccesser*)acc, 0xd9c, 0);
            }

            acc->mods->r->slot16(f1x);
            break;
        }
        }

        acc->mods->z->slot5(arg3, 0x10000023);
        acc->mods->z->slot5(arg2, 0x10000024);
        return;
    }

    acc->mods->z->slot12(0x1100000b);
    acc->mods->x->slot23();

    if (acc->mods->z->slot17(0x12000014) == 1) {
        acc->mods->z->slot19(0x12000014);
        acc->mods->y->slot5(0);
        Mods* mods = acc->mods;
        Object_vptr_0* posture = mods->r;
        float f = mods->z->slot12(0x11000011);
        posture->slot16(f);
    }

    if (acc->mods->z->slot17(0x12000015) == 1) {
        acc->mods->z->slot19(0x12000015);
        acc->mods->y->slot5(1);
        Mods* mods = acc->mods;
        Object_vptr_0* posture = mods->r;
        float f = mods->z->slot12(0x11000011);
        posture->slot16(f);
    }

    acc->mods->z->slot5(arg3, 0x10000023);
}
