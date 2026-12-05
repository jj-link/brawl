#include <math.h>
#pragma force_active on

extern "C" {
void* __nw__FUlQ25Heaps8HeapType(unsigned long, int);
void* fn_27_5BCD0(void*);
unsigned int fn_27_5BE80(void*);
extern void* lbl_27_bss_F0;
extern const float lbl_27_rodata_4610[];
double cos(double);
}

namespace {

class WorkModule {
public:
    virtual void m0() = 0;
    virtual void m1() = 0;
    virtual void m2() = 0;
    virtual void m3() = 0;
    virtual int getInt(unsigned long) = 0;
    virtual void setInt(int, unsigned long) = 0;
    virtual void m6() = 0;
    virtual void m7() = 0;
    virtual void m8() = 0;
    virtual void m9() = 0;
    virtual void m10() = 0;
    virtual void m11() = 0;
    virtual float getFloat(unsigned long) = 0;
    virtual void setFloat(float, unsigned long) = 0;
};

class Obj2C34 {
public:
    virtual void m0() = 0;
    virtual void m1() = 0;
    virtual void m2() = 0;
    virtual void m3() = 0;
    virtual void m4() = 0;
    virtual void m5() = 0;
    virtual void m6() = 0;
    virtual void m7() = 0;
    virtual void m8() = 0;
    virtual void m9() = 0;
    virtual void m10() = 0;
    virtual void m11() = 0;
    virtual void m12() = 0;
    virtual void m13() = 0;
    virtual void m14() = 0;
    virtual void m15() = 0;
    virtual void m16() = 0;
};

class ObjDB4 {
public:
    virtual void m0() = 0;
    virtual void m1() = 0;
    virtual void m2() = 0;
    virtual void m3() = 0;
    virtual void m4() = 0;
    virtual void m5() = 0;
    virtual void m6() = 0;
    virtual void m7() = 0;
    virtual void m8() = 0;
    virtual void m9() = 0;
    virtual void m10() = 0;
    virtual void m11() = 0;
    virtual void m12() = 0;
    virtual void m13() = 0;
    virtual void m14() = 0;
    virtual void m15() = 0;
    virtual void m16() = 0;
    virtual void m17() = 0;
    virtual void m18() = 0;
    virtual void m19() = 0;
    virtual void m20() = 0;
    virtual void m21() = 0;
    virtual float m22() = 0;
};

struct Obj1A4Base {
    char pad[8];
};

class Obj1A4B : public Obj1A4Base {
public:
    virtual void m0() = 0;
    virtual void m1() = 0;
    virtual void m2() = 0;
    virtual void m3() = 0;
    virtual void m4() = 0;
    virtual void m5() = 0;
    virtual void m6() = 0;
    virtual void m7() = 0;
    virtual void m8() = 0;
    virtual void m9() = 0;
    virtual void m10() = 0;
    virtual void m11() = 0;
    virtual void m12() = 0;
    virtual void m13() = 0;
    virtual void m14() = 0;
    virtual void m15() = 0;
    virtual void m16() = 0;
    virtual void m17() = 0;
    virtual void m18() = 0;
    virtual void m19() = 0;
    virtual void m20() = 0;
    virtual void m21() = 0;
    virtual void m22() = 0;
    virtual void m23() = 0;
    virtual void m24(int, float*) = 0;
};

}

extern "C" void fn_27_289564(void* self) {
    (void)0.0f;
    (void)2.0f;
    (void)0.8f;
    (void)1.0f;
    (void)-1.0f;
    (void)(2.2250738585072014e-308 * 2.2204460492503131e-16);
    (void)0.001f;
    (void)0.5f;
    (void)0.25f;
    (void)0.01745329238474369f;
    (void)60000.0f;
    (void)4503601774854144.0;
    (void)10000000000.0f;
    (void)15.0f;
    (void)20.0f;
    (void)-1000.0f;
    (void)10.0f;
    (void)0.7f;
    (void)0.9f;
    (void)0.3f;
    (void)0.05f;

    WorkModule* work = reinterpret_cast<WorkModule*>(
        static_cast<unsigned char*>(self) + 0x2AAC);

    float vector[4];

    reinterpret_cast<Obj2C34*>(
        static_cast<unsigned char*>(self) + 0x2C34)->m16();

    int kind = work->getInt(0x1000000F);
    if (kind == -1) {
        return;
    }

    int r28 = work->getInt(0x10000011);
    float f30 = work->getFloat(0x1100000B);
    int r31 = work->getInt(0x10000010);
    int r27 = work->getInt(0x10000012);
    if (r27 == 0) {
        r27 = 1;
    }

    if (lbl_27_bss_F0 == 0) {
        void* s = __nw__FUlQ25Heaps8HeapType(0x4C, 2);
        if (s != 0) {
            s = fn_27_5BCD0(s);
        }
        lbl_27_bss_F0 = s;
    }
    if (fn_27_5BE80(lbl_27_bss_F0) == 1) {
        work->setInt(r31 + 1, 0x10000010);
    }

    float f31v = work->getFloat(0x11000009);
    float f1v = work->getFloat(0x1100000A);

    switch (kind) {
    case 4:
        break;
    case 1: {
        float t = 0.7f * (float)r31;
        double c = cos(t);
        f30 = 0.9f + 0.3f * (float)c;
        break;
    }
    case 2: {
        float f3 = 0.05f * (float)r31;
        if (f3 < 1.0f) {
            float diff = 1.0f - f3;
            f3 = 1.0f - diff * diff;
        }
        f30 = 0.5f + 0.5f * f3;
        if (f30 >= 1.0f) {
            f30 = 1.0f;
            work->setInt(-1, 0x1000000F);
            work->setInt(0, 0x10000010);
        }
        break;
    }
    case 3: {
        float ratio = (float)r31 / (float)r27;
        f30 = f31v * (1.0f - ratio) + f1v * ratio;
        break;
    }
    }

    float f0 = f30;
    if (r28 == 0) {
        float f1x =
            reinterpret_cast<ObjDB4*>(static_cast<unsigned char*>(self) + 0xDB4)
                ->m22();
        f0 = f30 * f1x;
    }

    vector[0] = f0;
    vector[1] = f0;
    vector[2] = f0;
    Obj1A4B* obj1a4b = *reinterpret_cast<Obj1A4B**>(
        static_cast<unsigned char*>(
            *reinterpret_cast<void**>(static_cast<unsigned char*>(self) + 0x1A4))
        + 4);
    obj1a4b->m24(r28, vector);

    work->setFloat(f30, 0x1100000B);

    if (r27 >= 0 && r31 >= r27) {
        work->setInt(4, 0x1000000F);
        work->setInt(0, 0x10000010);
        work->setInt(-1, 0x10000012);
    }
}
