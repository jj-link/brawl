#include <so/posture/so_posture_module_simple.h>

#pragma force_active on
#pragma fp_contract off

#define V8(n) \
    virtual void n##0(); virtual void n##1(); \
    virtual void n##2(); virtual void n##3(); \
    virtual void n##4(); virtual void n##5(); \
    virtual void n##6(); virtual void n##7();

class Model {
public:
    char pad[8];

    V8(a) V8(b) V8(c) V8(d)
    virtual void e0();
    virtual void e1();
    virtual void e2();
    virtual void e3();
    virtual Vec3f pos(int, int);
    virtual void e5();
    virtual void e6();
    virtual void e7();
    V8(f)
    virtual void g0();
    virtual void g1();
    virtual void g2();
    virtual void g3();
    virtual Vec3f transform(int, Vec3f*);
};

class Rate {
public:
    char pad[8];

    V8(a) V8(b) V8(c) V8(d) V8(e) V8(f) V8(g)
    V8(h) V8(i) V8(j) V8(k) V8(l) V8(m)
    virtual void n0();
    virtual void n1();
    virtual void n2();
    virtual void n3();
    virtual void n4();
    virtual void n5();
    virtual void n6();
    virtual float get();
};

class Work {
public:
    V8(a)
    virtual void b0();
    virtual void b1();
    virtual void b2();
    virtual void b3();
    virtual float getFloat(unsigned int);
    virtual void setFloat(unsigned long, float);
    virtual void b6();
    virtual void b7();
    virtual void b8();
    virtual void b9();
    virtual void b10();
    virtual void b11();
    virtual void setInt(int, unsigned int);
};

struct Access;

class Flag {
public:
    virtual void a();
    virtual void b();
    virtual void c();
    virtual void set(bool, Access*);
};

struct Modules {
    char p0[4];
    Model* model;
    char p1[4];
    soPostureModule* posture;
    Rate* rate;
    char p2[0x50];
    Work* work;
    char p3[8];
    Flag* flag;
};

struct Access {
    char p[0xd8];
    Modules* modules;
};

struct Node {
    char p[4];
    int id;
};

struct Params {
    float a;
    float b;
    float c;
};

struct Base {
    char pad[0x3c];
};

class Self : public Base {
public:
    V8(a) V8(b) V8(c) V8(d) V8(e)
    virtual void z0();
    virtual void z1();
    virtual void z2();
    virtual void refresh();

    char p0[0x20];
    Access* access;
    char p1[0x58];
    Node* node;
    char p2[0x1ec4];
    Params* params;
};

extern "C" void fn_27_1DA868(Self*);

extern "C" void fn_27_35F540(
    Self* self, unsigned int kind, long value, float lr
) {
    float pool = -1.0f;
    pool = 0.0f;
    pool = 1.0f;
    pool = 20.0f;
    pool = 180.0f;
    pool = 90.0f;
    double bias = 4503601774854144.0;
    Vec3f pos = self->access->modules->model->pos(self->node->id, 0);
    pos.m_z = self->access->modules->rate->get();
    self->access->modules->posture->init(&pos, lr);
    fn_27_1DA868(self);

    float angle;
    if (kind == 1) {
        angle = self->params->a;
    } else {
        angle = self->params->c;
    }

    if (-1.0f == lr) {
        angle = 180.0f - angle;
    }

    Vec3f rot;
    rot.m_x = -angle;
    rot.m_y = 90.0f;
    rot.m_z = 0.0f;
    self->access->modules->posture->setRot(&rot, 0);

    self->refresh();

    Vec3f transformed =
        self->access->modules->model->transform(self->node->id, &pos);
    pos = transformed;
    pos.m_z = self->access->modules->rate->get();
    self->access->modules->posture->setPos(&pos);
    self->access->modules->posture->setLr(lr);

    Vec3f rot2;
    rot2.m_x = -angle;
    rot2.m_y = 90.0f;
    rot2.m_z = 0.0f;
    self->access->modules->posture->setRot(&rot2, 0);

    Work* work = self->access->modules->work;
    work->setFloat(0x21000000, static_cast<float>(value));
    self->access->modules->work->setInt(kind, 0x12000003);
    self->access->modules->work->setFloat(0x11000002, angle);
    self->access->modules->flag->set(true, self->access);
}
