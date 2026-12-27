#include <types.h>
#include <so/so_module_accesser.h>

struct Init {
    int a;
    unsigned int b, c, d;
    int e, f, g, h;
    unsigned int p[3];
    float scale;
    int arg2;
    int i34, i38, i3c, i40, i44, i48;
    struct {
        unsigned char first : 1, second : 1, third : 1, fourth : 1;
        unsigned char fifth : 1, sixth : 1, seventh : 1, eighth : 1;
        unsigned char ninth : 1, tenth : 1, reserved : 6;
    } flags;
};

class Object_vptr_0 {
public:
    virtual bool slot0() const;
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5(u32, unsigned int);
    virtual void* slot6(int);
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
    virtual void slot32();
    virtual void slot33();
    virtual void slot34(int, void*);
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual void slot39();
    virtual void slot40();
    virtual void slot41();
    virtual void slot42();
    virtual void slot43();
    virtual void slot44();
    virtual void slot45();
    virtual void slot46();
    virtual void slot47();
    virtual void slot48();
    virtual void slot49();
    virtual void slot50();
    virtual void slot51();
    virtual void slot52();
    virtual void slot53();
    virtual void slot54();
    virtual void slot55();
    virtual void slot56();
    virtual void slot57();
    virtual void slot58();
    virtual void slot59();
    virtual void slot60();
    virtual void slot61();
    virtual void slot62();
    virtual void slot63();
    virtual void slot64();
    virtual void slot65();
    virtual void slot66();
    virtual void slot67();
    virtual void slot68();
    virtual void slot69();
    virtual void slot70();
    virtual void slot71();
    virtual void slot72();
    virtual void slot73();
    virtual void slot74();
    virtual void slot75();
    virtual void slot76();
    virtual void slot77();
    virtual void slot78();
    virtual void slot79();
    virtual void slot80();
    virtual void slot81();
    virtual void slot82();
    virtual void slot83();
    virtual void slot84();
    virtual void slot85();
    virtual void slot86();
    virtual void slot87();
    virtual void slot88();
    virtual void slot89();
    virtual void slot90();
    virtual void slot91();
    virtual void slot92();
    virtual void slot93();
    virtual void slot94();
    virtual void slot95();
    virtual void slot96();
    virtual void slot97();
    virtual void slot98();
    virtual void slot99(int, int, int);
};

struct Sub {
    char pad0[0x54];
    Object_vptr_0* p54;
    char pad1[0x64 - 0x58];
    soWorkManageModule* p64;
    char pad2[0x70 - 0x68];
    soStatusModule* p70;
    char pad3[0x7c - 0x74];
    soKineticModule* p7c;
    char pad4[0x88 - 0x80];
    soEffectModule* p88;
};

struct Owner {
    char pad0[0xd8];
    Sub* d8;
};

struct Dtl {
    char pad0[0xc];
    float f0c, f10, f14, f18, f1c, f20;
};

struct Self {
    char pad0[0x60];
    Owner* e60;
    char pad1[0x1fe4 - 0x64];
    Dtl* d;
};

struct EffA {
    unsigned char pad0[5];
    unsigned char f5;
    char pad1[2];
    Vec2f speed, accel, stable, brake, limit;
};

struct EffB {
    unsigned char pad0[5];
    unsigned char f5;
    char pad1[2];
    float f8, fc, f10;
};

extern "C" {
extern char lbl_27_data_457C0[];
extern char lbl_27_data_45940[];
extern char lbl_27_data_CDF8[];
void fn_27_1D8370(void*, const Init*);
void* __dynamic_cast(void*, long, const void*, const void*, long);

#pragma force_active on
static void fn_27_pool_dummy(float* p) {
    p[0] = -1.0f;
    p[1] = 0.0f;
    p[2] = 1.0f;
    p[3] = 20.0f;
    p[4] = 1.5707963705062866f;
    p[5] = 0.01745329238474369f;
}
#pragma force_active reset

void fn_27_363228(void* object, int arg1, int arg2,
                  const unsigned int* arg3, float farg0)
{
    Self* self = static_cast<Self*>(object);
    (void)-1.0f;
    (void)0.0f;
    (void)1.0f;
    (void)20.0f;
    (void)1.5707963705062866f;
    (void)0.01745329238474369f;

    Init init;
    Vec3f v4c;
    Vec3f v40;

    init.a = arg1;
    init.b = 0xffff;
    init.c = 0xffff;
    init.d = 0xffff;
    init.e = -1;
    init.f = -1;
    init.g = 0;
    init.h = 0;
    __memcpy(init.p, arg3, 12);
    init.scale = farg0;
    init.arg2 = arg2;
    init.i34 = 0;
    init.i38 = 2;
    init.i3c = 0x80;
    init.i40 = 0;
    init.i44 = 0x35f;
    init.i48 = 0;
    init.flags.first = 1;
    init.flags.second = 0;
    init.flags.third = 0;
    init.flags.fourth = 0;
    init.flags.fifth = 1;
    init.flags.sixth = 0;
    init.flags.seventh = 0;
    init.flags.eighth = 0;
    init.flags.ninth = 0;
    init.flags.tenth = 0;
    fn_27_1D8370(self, &init);

    self->e60->d8->p70->changeStatusForce(0, reinterpret_cast<soModuleAccesser*>(self->e60));
    self->e60->d8->p54->slot99(3, 4, 1);

    soWorkManageModule* p26;
    soKineticModule* p25;
    Sub* sub = self->e60->d8;
    p25 = sub->p7c;
    p26 = sub->p64;
    EffA* r27 = (EffA*)__dynamic_cast(
        p25->getEnergy(0), 0, lbl_27_data_457C0, lbl_27_data_CDF8, 1);
    void* r28v = __dynamic_cast(
        p25->getEnergy(2), 0, lbl_27_data_45940, lbl_27_data_CDF8, 1);
    EffB* r28 = static_cast<EffB*>(r28v);

    Dtl* detail = self->d;
    Owner* owner = self->e60;
    float t = 0.01745329238474369f * detail->f0c * farg0;
    soEffectModule* effect = owner->d8->p88;
    float angle = 1.5707963705062866f + t;

    v40.m_x = 0.0f;
    v40.m_y = 0.0f;
    v40.m_z = 0.0f;
    v4c.m_x = 0.0f;
    v4c.m_y = 0.0f;
    v4c.m_z = 0.0f;

    u32 ret = effect->reqFollow(
        static_cast<EfID>(0x1b000c), 0, &v4c, &v40, 1.0f, false, 0, 0, -1);
    p26->setInt(ret, 0x20000000);

    Vec2f speed;
    speed.m_x = -self->d->f10 * (float)cos(angle);
    const float sine = (float)sin(angle);
    speed.m_y = self->d->f10 * sine;
    r27->speed = Vec2f(speed.m_x, 0.0f);
    r27->accel = Vec2f(0.0f, 0.0f);
    r27->brake = Vec2f(0.0f, 0.0f);
    r27->limit = Vec2f(self->d->f1c, 0.0f);
    r27->stable = Vec2f(self->d->f1c, 0.0f);
    r27->f5 |= 0x80;

    r28->f8 = speed.m_y;
    r28->fc = -self->d->f18;
    r28->f10 = self->d->f20;
    r28->f5 |= 0x80;
}
}
