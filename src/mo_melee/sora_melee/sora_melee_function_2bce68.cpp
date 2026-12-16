#include <types.h>
#include <mt/mt_vector.h>
#include <mt/mt_prng.h>
#include <nw4r/math/math_types.h>
#include <ft/ft_external_value_accesser.h>
#include <ft/ft_manager.h>
#include <so/so_module_accesser.h>
#include <so/ground/so_ground_util.h>
#pragma force_active on
#pragma inline all

#define V10(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3(); virtual void a##4(); virtual void a##5(); virtual void a##6(); virtual void a##7(); virtual void a##8(); virtual void a##9();

namespace matching {
class MyTarget {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual int vf3();

    int immediate;
};
struct MyPair { MyTarget* p; u8 b; };
class soNullable {
public:
    virtual void isNull();
    virtual void fn_27_779DC();
    virtual void fn_27_2BCE28();
    virtual void fn_27_2BCE68();
};
class Object_vptr_0 {
public:
    virtual void slot0(); virtual void slot1(); virtual void slot2();
    virtual int slot3();
    virtual Vec3f slot4();
    virtual void slot5(); virtual void slot6(); virtual void slot7(); virtual void slot8();
    virtual float slot9();
    virtual void slot10(); virtual void slot11();
    virtual float slot12(int);
    virtual void slot13(); virtual void slot14(); virtual void slot15();
    virtual int slot16();
    virtual void slot17(); virtual void slot18(); virtual void slot19();
    virtual void slot20(); virtual void slot21(); virtual void slot22(); virtual void slot23();
    virtual void slot24(); virtual void slot25(); virtual void slot26(); virtual void slot27();
    virtual void slot28(); virtual void slot29(); virtual void slot30(); virtual void slot31();
    virtual void slot32(); virtual void slot33(); virtual void slot34(); virtual void slot35();
    virtual void slot36(); virtual void slot37(); virtual void slot38(); virtual void slot39();
    virtual void slot40(); virtual void slot41(); virtual void slot42(); virtual void slot43();
    virtual void slot44(); virtual void slot45(); virtual void slot46(); virtual void slot47();
    virtual void slot48(); virtual void slot49(); virtual void slot50();
};
typedef soWorkManageModule Work;
class Control {
public:
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8();
    virtual int test(int);
    V10(b) V10(c) V10(d) V10(e)
    virtual int check(int);
};
struct Base8 { int a,b; };
class MyGround : public Base8 {
public:
    V10(a) V10(b) V10(c) V10(d) V10(e)
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4();
    virtual int test(int,int);
    virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9();
    V10(g) V10(h) V10(i)
    virtual void j0();
    virtual int checkDir(int,int);
    virtual int checkPos(Vec3f*,int,int);
    virtual void j3(); virtual void j4(); virtual void j5(); virtual void j6(); virtual void j7(); virtual void j8(); virtual void j9();
    V10(k) V10(l)
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3();
    virtual float distance(Vec3f*,int,float);
};
class MyEnergy {
public:
    virtual void a(); virtual void b(); virtual Vec2f speed();
};
class FighterViewBase { char pad[0x3c]; };
class FighterView : public FighterViewBase {
public:
    V10(a) V10(b) V10(c) V10(d) V10(e) V10(f) V10(g) V10(h) V10(i) V10(j)
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
    virtual int isActive();
    virtual void s8(); virtual void s9();
    V10(k) V10(l) V10(m) V10(n) V10(o) V10(p) V10(q)
    virtual void t0(); virtual void t1(); virtual void t2(); virtual void t3(); virtual void t4(); virtual void t5();
    virtual int getKind();
};
struct Modules {
    char p0[0x0c]; soPostureModule* posture; MyGround* ground;
    soSituationModule* situation; char p18[0x3c]; Control* control;
    char p58[0x0c]; Work* work; char p68[8]; soStatusModule* status;
    char p74[8]; void* kinetic;
};
struct Context { char p0[8]; void* task; char pC[0xcc]; Modules* modules; };
}
using namespace matching;
extern "C" {
extern const char lbl_27_data_71BE0[], lbl_27_data_CDC0[], lbl_27_data_4A000[], lbl_27_data_248[];
extern FighterView* lbl_27_bss_5668;
MyPair fn_27_778CC(MyTarget*, u32);
int fn_27_77A88(matching::soNullable*, int, MyTarget*, Context*);
int fn_27_287738(void*, Fighter**, int);
void* __dynamic_cast(void*, long, const void*, const void*, long);
int fn_800526C4();
int fn_27_10A35C(ftManager*);
}
enum Dir { DIR_R = 0, DIR_L = 1 };
inline int value(const MyPair& p) { return p.b == 1 ? 0 : p.p->immediate; }
inline bool flag(MyPair p) { if (p.b == 1) return false; return p.p->immediate != 0; }
inline float number(MyPair p) { return p.b == 1 ? 0.0f : (float)p.p->immediate / 60000.0f; }

extern "C" int fn_27_2BCE68(matching::soNullable* self, int id, MyTarget* args, Context* context) {
    if (id <= 9999) return fn_27_77A88(self,id,args,context);
    soPostureModule* posture;
    signed char relative;
    MyGround* ground;
    Work* work;
    int ok;
    Control* link;
    int count;
    int i;
    int x;
    int y;
    int v;
    Work* readWork;
    void* sharedModule;
    void* postureSlot;
    void* groundSlot;
    switch (id) {
    case 0x2710:
        if (args->vf3() - 1 > 0) fn_27_778CC(args,0);
        return 0;
    case 0x2711: {
        id = reinterpret_cast<int>(context->modules->ground);
        int v;
        if (args->vf3() - 1 <= 0) v = 255;
        else v = value(fn_27_778CC(args,0));
        return reinterpret_cast<MyGround*>(id)->test(v,0);
    }
    case 0x2712: {
        char* e = (char*)__dynamic_cast(context->modules->kinetic,0,lbl_27_data_71BE0,lbl_27_data_CDC0,0);
        Vec2f limit(0.0f,0.0f);
        if (args->vf3()-1 > 0) limit.m_x = number(fn_27_778CC(args,0));
        Vec2f speed;
        Vec2f::copy(speed, ((MyEnergy*)(e+0x130))->speed());
        return speed.m_x < limit.m_x;
    }
    case 0x2713: {
        int v = value(fn_27_778CC(args,0));
        return randi(100) <= v;
    }
    case 0x2714: {
        Work* work;
        int x;
        long y;
        bool relative;
        work = context->modules->work;
        x = value(fn_27_778CC(args,0));
        y = value(fn_27_778CC(args,1));
        if (args->vf3()-1 > 2) relative = flag(fn_27_778CC(args,2));
        else relative = false;
        Vec2f pos(context->modules->posture->getPos().m_x,context->modules->posture->getPos().m_y);
        Vec2f target(0.0f,0.0f);
        target.m_x = work->getFloat(0x11000007);
        target.m_y = work->getFloat(0x11000008);
        if (relative && x) x *= (int)context->modules->posture->getLr();
        float above = 30.0f;
        float below = 15.0f;
        return (x == 0 || (x > 0 && target.m_x >= pos.m_x) || (x < 0 && target.m_x < pos.m_x)) &&
            (y == 0 || (y > 0 && target.m_y >= pos.m_y+above) || (y < 0 && target.m_y < pos.m_y-below));
    }
    case 0x2715:
    case 0x271C: {
        int ok;
        Vec3f offset(0.0f,0.0f,0.0f);
        offset.m_x = number(fn_27_778CC(args,0));
        if (args->vf3()-1 > 1) offset.m_y = number(fn_27_778CC(args,1));
        bool relative = args->vf3()-1 > 2 ? flag(fn_27_778CC(args,2)) : true;
        posture = context->modules->posture;
        ground = context->modules->ground;
        if (relative) offset.m_x *= posture->getLr();
        Vec3f pos = posture->getPos();
        register Vec3f* p = &pos;
        register const Vec3f* q = &offset;
        register f32 a, c, b, d;
        asm { psq_l a, 0(p), 0, 0 }
        asm { psq_l b, 0(q), 0, 0 }
        asm { psq_l c, 8(p), 1, 0 }
        asm { ps_add d, a, b }
        asm { psq_l b, 8(q), 1, 0 }
        a = 10.0f;
        asm { ps_add b, c, b }
        float distance = 200.0f;
        asm { psq_st d, 0(p), 0, 0 }
        c = pos.m_y;
        asm { psq_st b, 8(p), 1, 0 }
        pos.m_y = c + a;
        if (args->vf3()-1 > 3) distance = number(fn_27_778CC(args,3));
        ok = 1;
        if (id == 0x2715 && ground->test(8,0)) {
            Dir dir;
            if (offset.m_x < 0.0f) dir = DIR_L;
            else if (offset.m_x > 0.0f) dir = DIR_R;
            else dir = posture->getLr() < 0.0f ? DIR_L : DIR_R;
            ok = ground->checkPos(&pos,dir,0);
        }
        bool found = false;
        if (ok) found = ground->distance(&pos,1,distance) >= 0.0f;
        return found || !ok;
    }
    case 0x2719: {
        int ok;
        ground = reinterpret_cast<MyGround*>(context->modules->ground);
        postureSlot = reinterpret_cast<void*>(context->modules->posture);
        ok = 1;
        if (reinterpret_cast<MyGround*>(ground)->test(8,0)) {
            ok = reinterpret_cast<MyGround*>(ground)->checkDir(reinterpret_cast<soPostureModule*>(postureSlot)->getLr() < 0.0f ? DIR_L : DIR_R,0);
        }
        return ok;
    }
    case 0x2716: {
        float loX = number(fn_27_778CC(args,0));
        float loY = number(fn_27_778CC(args,1));
        Vec2f lo(loX,loY);
        float hiX = number(fn_27_778CC(args,2));
        float hiY = number(fn_27_778CC(args,3));
        Vec2f hi(hiX,hiY);
        bool relative = args->vf3()-1 > 4 ? flag(fn_27_778CC(args,4)) : true;
        posture = context->modules->posture;
        work = context->modules->work;
        Vec2f pos(posture->getPos().m_x,posture->getPos().m_y);
        float y = work->getFloat(0x11000008);
        float x = work->getFloat(0x11000007);
        Vec2f target(x,y);
        pos = target-pos;
        if (relative) pos.m_x *= posture->getLr();
        return pos.m_x >= lo.m_x && pos.m_x <= hi.m_x && pos.m_y >= lo.m_y && pos.m_y <= hi.m_y;
    }
    case 0x2717: {
        int kind = value(fn_27_778CC(args,0));
        void* p = __dynamic_cast(context->task,0x3c,lbl_27_data_4A000,lbl_27_data_248,1);
        Fighter* list[9];
        int n = fn_27_287738(p,list,0);
        x = reinterpret_cast<int>(list);
        for (int index=0;index<n;x = reinterpret_cast<int>(reinterpret_cast<Fighter**>(x) + 1),index++) {
            Fighter* fighter = *reinterpret_cast<Fighter**>(x);
            if (fighter && reinterpret_cast<FighterView*>(fighter)->getKind() == kind) return 1;
        }
        return 0;
    }
    case 0x2718: {
        float loX = number(fn_27_778CC(args,0));
        float loY = number(fn_27_778CC(args,1));
        Vec2f lo(loX,loY);
        float hiX = number(fn_27_778CC(args,2));
        float hiY = number(fn_27_778CC(args,3));
        Vec2f hi(hiX,hiY);
        bool relative = args->vf3()-1 > 4 ? flag(fn_27_778CC(args,4)) : true;
        posture = context->modules->posture;
        Vec2f pos(posture->getPos().m_x,posture->getPos().m_y);
        void* p = __dynamic_cast(context->task,0x3c,lbl_27_data_4A000,lbl_27_data_248,1);
        Fighter* list[9];
        count = fn_27_287738(p,list,1);
        int i;
        context = reinterpret_cast<Context*>(list);
        for (i=0;i<count;context = reinterpret_cast<Context*>(reinterpret_cast<Fighter**>(context) + 1),i++) {
            Vec3f hip = ftExternalValueAccesser::getHipPos(*reinterpret_cast<Fighter**>(context));
            float hx = hip.m_x;
            float hy = hip.m_y;
            Vec3f d;
            *d.xy() = pos - Vec2f(hx,hy);
            d.m_z = 0.0f;
            if (relative) d.m_x *= posture->getLr();
            if (d.m_x >= lo.m_x && d.m_x <= hi.m_x && d.m_y >= lo.m_y && d.m_y <= hi.m_y) return 1;
        }
        return 0;
    }
    case 0x271A: {
        bool all = false;
        if (args->vf3()-1 > 0) all = flag(fn_27_778CC(args,0));
        Vec3f pos = context->modules->posture->getPos();
        int dead = soGroundUtil::checkDeadArea(&pos,0.0f,0.0f);
        if (!all && dead == 0) dead = -1;
        return dead != -1;
    }
    case 0x271B: {
        if (context->modules->situation->getKind() != 0) return 0;
        if (context->modules->status->getStatusKind() != 5) return 1;
        int v = context->modules->work->getInt(0x1000001c);
        if (v < 0 || v >= 4) return 1;
        return 0;
    }
    case 0x271D: return fn_800526C4() == 0;
    case 0x271E:
        if (lbl_27_bss_5668 && lbl_27_bss_5668->isActive()) return 1;
        return 0;
    case 0x271F: {
        link = context->modules->control;
        if (link->test(3) && !link->check(3)) return 1;
        return 0;
    }
    case 0x2720: return fn_27_10A35C(g_ftManager);
    }
    return 0;
}
