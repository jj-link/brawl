#include <so/so_module_accesser.h>
#pragma force_active on

class Stop {
public:
    virtual void fn_113_80F4();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual int slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
};

struct F {
    char pad[0x60];
    soModuleAccesser* e;
};

union R {
    unsigned long long u;
    float f[2];
};

extern "C" {
void fn_27_1DA030(F*);
void* fn_113_A3D8();
unsigned int fn_27_5BE80(void*);
float* fn_113_C30C(float*, float, float);
unsigned long long fn_113_BFB0(float*, float*);
extern const float lbl_113_rodata_64;
}

extern "C" void fn_113_1B3B4(F* f) {
    fn_27_1DA030(f);
    if (fn_27_5BE80(fn_113_A3D8()) != 1)
        return;
    if (reinterpret_cast<Stop&>(f->e->getStopModule()).slot9() != 0)
        return;

    switch (f->e->getStatusModule().getStatusKind()) {
    case 7:
        break;
    default:
        return;
    }

    R b;
    R r2;
    const Vec3f& a = f->e->getPostureModule().getPos();
    fn_113_C30C(b.f, a.m_x, a.m_y);

    soWorkManageModule* first = f->e->m_enumerationStart->m_workManageModule;
    soWorkManageModule* saved;
    float t = (saved = f->e->m_enumerationStart->m_workManageModule, first)->getFloat(0x11000005);
    float t2 = saved->getFloat(0x11000004);

    R r1, c;
    r1.u = fn_113_BFB0(fn_113_C30C(c.f, t2, t), b.f);
    r2 = r1;

    float m = f->e->getPostureModule().getLr();
    float u = f->e->getWorkManageModule().getFloat(0x11000006);
    if (m * r2.f[0] < lbl_113_rodata_64 &&
        m * u < lbl_113_rodata_64) {
        f->e->getKineticModule().clearSpeedAll();
        f->e->getStatusModule().changeStatusRequest(1, f->e);
    }
}
