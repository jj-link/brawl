#include <types.h>
#include <so/so_value_accesser.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_types.h>
#include <nw4r/math/math_arithmetic.h>
#pragma force_active on

#define VDECL(n) virtual void n();
#define V4(x) VDECL(x##0) VDECL(x##1) VDECL(x##2) VDECL(x##3)
#define V8(x) V4(x##0) V4(x##1)

typedef u64 VId8;
union VId16 { struct { VId8 a; VId8 b; }; u32 c[4]; };

struct VData {
    int max;
    char pad0[0xc];
    int divisor;
    char pad1[4];
    float mul;
    float add;
};

static inline float ClampF(float v, float lo, float hi) {
    float a = v - lo;
    float t = nw4r::math::FSelect(a, v, lo);
    float b = t - hi;
    return nw4r::math::FSelect(b, hi, t);
}

struct VEnergy {
    char pad0[5];
    u8 flag : 1;
    u8 flagRest : 7;
    char pad1[2];
    Vec2f speed;
};

class VWork {
public:
    V4(w)
    virtual int get(u32);
    V4(w5) VDECL(w9) VDECL(w10) VDECL(w11)
    virtual float getF(u32);
    virtual void setF(u32, float);
    V4(w14) VDECL(w18)
    virtual void f19(u32);
};

class VLink {
public:
    V8(l0) V8(l1) V8(l2) V8(l3) V4(l4)
    virtual nw4r::math::VEC3 getPos(int, int, int);
    V8(l5) V8(l6)
    virtual VId8 getId(int);
};

class VPosture {
public:
    virtual void p0();
    virtual void p1();
    virtual void setPos(nw4r::math::VEC3*);
    virtual void p3();
    virtual void p4();
    virtual void f5(nw4r::math::VEC3*);
    virtual void p6();
    virtual void p7();
    virtual void p8();
    virtual void f9();
    virtual void setF(float);
    virtual void p11();
    virtual void p12();
    virtual void p13();
    virtual void p14();
    virtual void f15(nw4r::math::VEC3*, int);
    virtual void p16();
    virtual void p17();
    virtual void p18();
    virtual void p19();
    virtual void p20();
    virtual void p21();
    virtual void p22();
    virtual void f23(float);
};

struct VGroundBase { char pad[8]; };
class VGround : public VGroundBase {
public:
    V8(g0) V8(g1) V8(g2) V8(g3) V8(g4) V8(g5) V8(g6) V8(g7)
    V8(g8) V8(g9) V8(g10) V8(g11) V8(g12) VDECL(g13_0) VDECL(g13_1) VDECL(g13_2)
    virtual void f107(VId16*, int, void*);
    VDECL(g14_0) VDECL(g14_1) VDECL(g14_2)
    virtual float f111();
};

class VStatus {
public:
    VDECL(s0) VDECL(s1) VDECL(s2)
    virtual void f3(int, void*);
};

class VKinetic {
public:
    VDECL(k0) VDECL(k1) VDECL(k2) VDECL(k3) VDECL(k4) VDECL(k5)
    virtual void* f6(int);
};

struct VObj3cBase { char pad[0x3c]; };
class VObj3c : public VObj3cBase {
public:
    V8(t0) V8(t1) V8(t2) V8(t3) V8(t4) VDECL(t5_0) VDECL(t5_1) VDECL(t5_2)
    virtual void f43();
};

struct VModules {
    char pad0[0xc];
    VPosture* posture;
    VGround* ground;
    char pad1[0x40];
    VLink* link;
    char pad2[0xc];
    VWork* work;
    char pad3[8];
    VStatus* status;
    char pad4[8];
    VKinetic* kinetic;
};

struct VModAccesser {
    char pad0[8];
    VObj3c* obj;
    char pad1[0xcc];
    VModules* modules;
};

struct VOwner60 {
    char pad0[0x60];
    VModAccesser* owner;
};

extern "C" {
void* __dynamic_cast(void*, long, const void*, const void*, short);
VData* fn_27_14954C(void*, int);
extern char g_ftCommonDataAccesser[];
extern char lbl_27_data_457C0[];
extern char lbl_27_data_CDF8[];
extern char lbl_27_data_9B6C0[];
extern char lbl_27_data_248[];

void fn_27_39F2B0(void* self, float farg0, float farg1, float farg2)
{
    (void)-1.0f; (void)0.0f; (void)1.0f; (void)20.0f; (void)0.017453292f;
    (void)1.17549435e-38f; (void)1e-5f; (void)57.29578f; (void)135.0f; (void)0.5f;
    (void)4503601774854144.0;
    VModAccesser* mod = *(VModAccesser**)((char*)self + 0x60);
    VWork* work = mod->modules->work;
    VLink* link = mod->modules->link;

    nw4r::math::VEC3 pos;
    switch (work->get(0x10000009)) {
    default:
    case 33: {
        nw4r::math::VEC3 a = link->getPos(3, 0x1f, 0);
        nw4r::math::VEC3 b = link->getPos(3, 0x35, 0);
        nw4r::math::VEC3 h;
        nw4r::math::VEC3 s;
        register const nw4r::math::VEC3* ap = &a;
        register const nw4r::math::VEC3* bp = &b;
        register nw4r::math::VEC3* sp = &s;
        register nw4r::math::VEC3* hp = &h;
        register f32 ax, az, scale, bz;
        asm { psq_l ax, 0(ap), 0, 0 }
        asm { psq_l scale, 0(bp), 0, 0 }
        asm { psq_l az, 8(ap), 1, 0 }
        asm { ps_add ax, ax, scale }
        asm { psq_l bz, 8(bp), 1, 0 }
        scale = 0.5f;
        asm { ps_add az, az, bz }
        asm { ps_muls0 bz, ax, scale }
        asm { psq_st ax, 0(sp), 0, 0 }
        asm { ps_muls0 ax, az, scale }
        asm { psq_st az, 8(sp), 1, 0 }
        asm { psq_st bz, 0(hp), 0, 0 }
        asm { psq_st ax, 8(hp), 1, 0 }
        pos = h;
        break;
    }
    case 5: {
        nw4r::math::VEC3 t = link->getPos(3, 0x1cb, 0);
        pos = t;
        break;
    }
    }
    nw4r::math::VEC3 zero;

    mod->modules->posture->f5(&pos);
    nw4r::math::VEC3 p2;
    p2.x = pos.x;
    p2.y = pos.y;
    p2.z = pos.z;
    mod->modules->work->setF(0x11000001, p2.x);
    mod->modules->work->setF(0x11000002, p2.y);
    p2.z = mod->modules->ground->f111();
    link = (VLink*)mod->modules->posture;
    ((VPosture*)link)->f9();
    ((VPosture*)link)->setPos(&p2);

    VId8 v = mod->modules->link->getId(3);
    VId16 ids;
    ids.c[0] = (u32)(v >> 32);
    ids.c[1] = (u32)v;
    VModules* m = mod->modules;
    ids.c[2] = (u32)(v >> 32);
    VGround* ground = m->ground;
    ids.c[3] = (u32)v;
    ground->f107(&ids, 0, m);

    zero.x = 0.0f;
    zero.y = 0.0f;
    zero.z = 0.0f;
    mod->modules->posture->f15(&zero, 0);

    mod->obj->f43();
    mod->modules->posture->setF(farg0);
    mod->modules->status->f3(2, mod);

    VEnergy* ene = (VEnergy*)__dynamic_cast(mod->modules->kinetic->f6(0), 0,
                                            lbl_27_data_457C0, lbl_27_data_CDF8, 1);

    float vx;
    float spd;
    float c2;
    float c1;
    float c0;
    c0 = soValueAccesser::getConstantFloat((soModuleAccesser*)mod, 0xfa0, 0);
    c1 = soValueAccesser::getConstantFloat((soModuleAccesser*)mod, 0xfa1, 0);
    c2 = soValueAccesser::getConstantFloat((soModuleAccesser*)mod, 0xfa2, 0);

    link = (VLink*)mod->modules->work;
    VData* d1 = fn_27_14954C(g_ftCommonDataAccesser,
                             ((VWork*)link)->get(0x10000009));
    int total = d1->divisor * d1->max;
    int cur = ((VWork*)link)->get(0x10000005);
    float u = ClampF((float)cur / (float)total, 0.0f, 1.0f);
    spd = c1 + u * (c2 - c1);

    vx = farg0 * (spd * (float)cos(c0));
    float vy = spd * (float)sin(c0);
    ene->speed = Vec2f(vx, vy);
    ene->flag = 0;
    work->setF(0x1100000a, farg2);

    link = (VLink*)mod->modules->work;
    VOwner60* L = (VOwner60*)__dynamic_cast(mod->obj, 0x3c, lbl_27_data_9B6C0,
                                            lbl_27_data_248, 1);
    VData* d2 = fn_27_14954C(g_ftCommonDataAccesser,
                             ((VWork*)link)->get(0x10000009));
    float base = soValueAccesser::getConstantFloat((soModuleAccesser*)mod, 0xfa6, 0);
    VData* d3 = fn_27_14954C(g_ftCommonDataAccesser,
                             L->owner->modules->work->get(0x10000009));
    int level = L->owner->modules->work->get(0x10000005) / d3->divisor;
    if (level < 0)
        level = 0;
    else if (level >= d3->max)
        level = d3->max;
    float scale = soValueAccesser::getConstantFloat((soModuleAccesser*)mod,
                                                    level + 0xfa7, 0);
    float g1 = ((VWork*)link)->getF(0x1100000a);
    float g2 = ((VWork*)link)->getF(0x11000009);
    float inv = 1.0f / base;
    mod->modules->posture->f23(g1 * (inv * (d2->add + scale * (g2 * d2->mul))));

    ((VObj3c*)self)->f43();
    work->f19(0x12000000);
    work->setF(0x11000009, farg1);
}
}
