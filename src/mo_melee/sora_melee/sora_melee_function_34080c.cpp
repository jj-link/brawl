#pragma force_active on
#include <math.h>
#include <mt/mt_vector.h>
#include <memory.h>

extern "C" {
void fn_27_1D8370(void*, const void*);
void* __dynamic_cast(void*, long, const void*, const void*, short);
extern const float lbl_27_rodata_7740[];
extern const char lbl_27_data_457C0[];
extern const char lbl_27_data_137B8[];
extern const char lbl_27_data_CDF8[];
}

#define P8(k) \
    virtual void k##a(); virtual void k##b(); \
    virtual void k##c(); virtual void k##d(); \
    virtual void k##e(); virtual void k##f(); \
    virtual void k##g(); virtual void k##h();

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3(int, void*);
    virtual void slot4();
    virtual void slot5();
    virtual void* slot6(int);
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15(float*, int);
};

struct VR {
    char pad[8];
    P8(a) P8(b) P8(c) P8(d) P8(e)
    virtual void d40();
    virtual void d41();
    virtual void update(int, int);
};

#undef P8

struct Q;

struct P {
    char pad[0xd8];
    Q* q;
};

struct Q {
    char pad0[0xc];
    Object_vptr_0* b;
    VR* emb;
    char pad1[0x5c];
    Object_vptr_0* c;
    char pad2[8];
    Object_vptr_0* a;
};

struct Energy2 {
    char pad[5];
    unsigned char flags;
    char pad2[2];
    Vec2f speed, accel, limit, unused, extra;
};

struct Energy3 {
    char pad[5];
    unsigned char flags;
    char padding[2];
    Vec3f speed;
};

struct Scale {
    char pad[0xc];
    float radius;
};

struct Self {
    char pad0[0x60];
    P* p;
    char pad1[0x1b30];
    Scale* scale;
};

struct Flags {
    unsigned char first : 1;
    unsigned char second : 1;
    unsigned char third : 1;
    unsigned char fourth : 1;
    unsigned char fifth : 1;
    unsigned char sixth : 1;
    unsigned char seventh : 1;
    unsigned char eighth : 1;
    unsigned char ninth : 1;
    unsigned char tenth : 1;
    unsigned char reserved : 6;
};

struct Init {
    int a, b, c, d, e, f, g, h;
    Vec3f position;
    float l;
    int m, n, o, p, q, r, s;
    Flags flags;
};

struct Pair { Vec2f cl; Vec2f sv; };

extern "C" void fn_27_34080C(
    Self* self, int a1, int a2, int a3, const Vec3f* a4,
    int a5, int a6, float f1)
{
    float* tbl = (float*)lbl_27_rodata_7740;
    Init init;
    init.a = a1;
    init.b = a2;
    init.c = a2;
    init.d = a2;
    init.e = -1;
    init.f = -1;
    init.g = 0;
    init.h = 0;
    __memcpy(&init.position, a4, sizeof(Vec3f));
    init.l = f1;
    init.m = a3;
    init.n = 0;
    init.o = 2;
    init.p = 0x80;
    init.q = 0;
    init.r = 0x35f;
    init.s = 0;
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

    Q* q = self->p->q;
    Object_vptr_0* a = q->a;
    Object_vptr_0* b = q->b;
    Object_vptr_0* c = q->c;
    VR* emb = q->emb;
    emb->update(1, 0);

    if (a5) {
        c->slot3(1, self->p);
        return;
    }

    Energy2* r27 = (Energy2*)__dynamic_cast(
        a->slot6(0), 0, lbl_27_data_457C0, lbl_27_data_CDF8, 1);
    Energy3* r29 = (Energy3*)__dynamic_cast(
        a->slot6(1), 0, lbl_27_data_137B8, lbl_27_data_CDF8, 1);

    Vec3f pv; float* post = &pv.m_x; float vec[3]; Vec2f sv; Vec2f cl; Vec2f& rcl = cl;
#define cl rcl


    float angle = tbl[5] + f1 * ((a6 == 2) ? tbl[4] : tbl[5]);
    float co = (float)cos(angle);
    sv.m_x = -self->scale->radius * co;
    float sn = (float)sin(angle);
    float zero = tbl[1];
    float y = self->scale->radius * sn;
    float x = sv.m_x;
    r27->speed.m_x = x;
    const Vec2f& rsv = sv; float atx = tbl[6] * rsv.m_x;
    r27->speed.m_y = y;
    r27->accel.m_x = zero;
    r27->accel.m_y = zero;
    r27->limit.m_x = x;
    r27->limit.m_y = y;
    r27->extra.m_x = x;
    r27->extra.m_y = y;
    unsigned char r27flags = r27->flags;
    sv.m_y = y;
    r27flags |= 0x80;
    r27->flags = r27flags;

    r29->speed.m_x = zero;
    r29->speed.m_y = zero;
    r29->speed.m_z = zero;
    unsigned char r29flags = r29->flags;
    cl.m_x = zero;
    r29flags |= 0x80;
    cl.m_y = zero;
    post[0] = zero;
    post[1] = zero;
    post[2] = zero;
    r29->flags = r29flags;

    float at = (float)atan2(y, atx);
    float f2v = -f1 * at;
    vec[0] = tbl[7] * f2v;
    vec[1] = tbl[1];
    vec[2] = tbl[1];
    b->slot15(vec, 0);
    c->slot3(0, self->p);
}
