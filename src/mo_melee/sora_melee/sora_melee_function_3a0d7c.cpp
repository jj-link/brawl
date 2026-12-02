#include <so/so_value_accesser.h>
#include <mt/mt_prng.h>
#include <internal/fdlibm_public.h>

#pragma force_active on

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual int slot4(int);
    virtual void slot5(int, int);
    virtual void slot6();
    virtual void slot7(int);
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual float slot12(int);
    virtual void slot13(float, int);
    virtual void slot14();
    virtual void slot15(float, int);
};

struct Holder {
    char pad[0x64];
    Object_vptr_0* work;
};

struct Owner {
    char pad[0xd8];
    Holder* holder;
};

extern "C" {
void fn_27_3A0D7C(Owner* self) {
    (void)0.0f;
    (void)1.1754943508222875e-38f;
    (void)1.0e-5f;
    (void)0.017453292f;
    (void)3.1415927f;
    (void)-1.0e-5f;
    (void)1.5707964f;
    (void)0.5f;
    (void)0.7f;
    (void)1.8999999f;
    (void)0.7853981633974483f;
    (void)2.0f;
    (void)1.0f;
    (void)4503601774854144.0;
    Object_vptr_0* work = self->holder->work;
    work->slot7(0x10000007);
    int current = work->slot4(0x10000007);
    int count = soValueAccesser::getConstantInt(
        (soModuleAccesser*)self, 0x5dc1, 0);

    if (current >= count) {
        work->slot5(0, 0x10000007);
        work->slot15(
            0.7853981633974483f * (2.0f * randf() - 1.0f),
            0x11000005);
        work->slot13(
            -work->slot12(0x11000006) / (0.5f * (float)count),
            0x11000007);
    }

    work->slot15(work->slot12(0x11000007), 0x11000006);
    float angle = work->slot12(0x11000005);
    float magnitude = work->slot12(0x11000006);
    float facing = work->slot12(0x11000008);
    float x = facing * (magnitude * (float)cos(angle));
    float y = facing * (magnitude * (float)sin(angle));
    work->slot15(x, 0x11000003);
    work->slot15(y, 0x11000004);
}
}
