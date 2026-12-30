#include <math.h>
#include <mt/mt_vector.h>
#include <so/so_value_accesser.h>
#include <types.h>

#pragma force_active on



struct Vec3 {
    float x, y, z;
};

struct Pair {
    int a, b;

    Pair() {}
    Pair(int first, int second) : a(first), b(second) {}

    void set(int first, int second) {
        a = first;
        b = second;
    }

    void setReverse(int first, int second) {
        b = second;
        a = first;
    }
};

struct In {
    char pad0[0xC];
    float f0C;
    char pad1[0x40];
    int i50;
    char pad2[0x18];
    u32 u6C;
    char pad3[0xC];
    float f7C;
    char pad4[0xC];
    Pair pair;
};

struct Out {
    char pad0[0xC];
    float f0C;
    float f10;
    float f14;
    char pad1[0xC];
    u32 u24;

    void set(const Vec2f& v, float a) {
        f0C = v.m_x;
        f10 = v.m_y;
        f14 = a;
    }
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2(float, void*, int, int);
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual u32 slot9();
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
};

struct Obj7C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24(int, void*, float, float);
};

struct Hdr38 {
    int pad0;
    int pad1;
};

struct Obj38 : public Hdr38 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
};

extern "C" float fn_27_63558(soModuleAccesser*, int, const int*, float, float);
extern float lbl_27_rodata_8B8;

extern "C" void fn_27_62CB0(void*, soModuleAccesser* accesser, In* in, Out* out) {
    soStopModule* o44;
    Object_vptr_0* o48;
    int situation = accesser->getSituationModule().getKind();
    const soModuleEnumeration* modules = accesser->m_enumerationStart;
    o48 = static_cast<Object_vptr_0*>(modules->m_turnModule);
    float lr = modules->m_postureModule->getLr();
    o48->slot2(lr, soValueAccesser::getConstantIndefinite(accesser, 0xA411, 0), 1, 1);
    o44 = &accesser->getStopModule();
    u32 duration = o48->slot9();
    o44->setOtherStop(duration);

    Vec2f vel;
    int pair[2];
    int a, b;
    __memcpy(&a, &in->pair.a, sizeof(a));
    __memcpy(&b, &in->pair.b, sizeof(b));
    pair[0] = a;
    float f0c = in->f0C;
    pair[1] = b;
    float angle = fn_27_63558(accesser, in->i50, pair, f0c, in->f7C);

    vel.m_x = in->f7C * (float)cos(angle);
    vel.m_y = (float)sin(angle);

    if (situation == 0) {
        float k = soValueAccesser::getConstantFloat(accesser, 0x7E8, 0);
        vel = vel * k;
    } else {
        float k = soValueAccesser::getConstantFloat(accesser, 0x7E7, 0);
        vel = vel * k;
    }

    u32 flags = in->u6C & 0x1F;
    out->set(vel, angle);
    float vz = lbl_27_rodata_8B8;
    out->u24 = flags;

    float vy = vel.m_y;
    float vx = vel.m_x;
    Vec3 v3 = {vx, vy, vz};
    reinterpret_cast<Obj7C&>(accesser->getKineticModule()).v24(2, &v3, vx, vy);

    reinterpret_cast<Obj38&>(accesser->getDamageModule()).v30();
}
