#include <so/so_module_accesser.h>
#pragma force_active on

struct PlanarVector { float x, y; };
extern "C" {
void* __dynamic_cast(void*, long, const void*, const void*, short);
extern char lbl_27_data_13600[];
extern char lbl_27_data_CDF8[];
extern const float lbl_27_rodata_B90;
extern const float lbl_27_rodata_B9C;
void fn_8003DC64(PlanarVector*, float, PlanarVector*);
void fn_8003DBA8(PlanarVector*);
}

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual int slot3();
};
struct ModBase { char pad[8]; };
struct Mod10 : ModBase {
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
    virtual void slot34();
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
    virtual PlanarVector getTouchNormal(grCollStatus::TouchMask, u32);
};
struct Obj : soKineticEnergy {
    Vec2f speed;
    char pad[0x14];
    float z;
};

inline float lenSq(const Vec3f& v) {
    return v.m_z * v.m_z + (v.m_x * v.m_x + v.m_y * v.m_y);
}

inline void copyVector(PlanarVector& dst, const PlanarVector& src) {
    __memcpy(&dst, &src, sizeof(dst));
}
inline PlanarVector tangent(const PlanarVector& dir) {
    PlanarVector t = dir;
    fn_8003DC64(&t, lbl_27_rodata_B9C, &t);
    PlanarVector n = t;
    fn_8003DBA8(&n);
    return n;
}

inline void tangentInto(PlanarVector& n, const PlanarVector& dir) {
    PlanarVector t = dir;
    fn_8003DC64(&t, lbl_27_rodata_B9C, &t);
    n = t;
    fn_8003DBA8(&n);
}

inline void projectInto(PlanarVector& p, const PlanarVector& a, const PlanarVector& n) {
    float d = a.x * n.x + a.y * n.y;
    p.y = d * n.y;
    p.x = d * n.x;
}

inline void projectScaled(PlanarVector& p, const PlanarVector& n, float d) {
    p.y = d * n.y;
    p.x = d * n.x;
}

inline PlanarVector projectVector(const PlanarVector& a, const PlanarVector& n) {
    PlanarVector p;
    float d = a.x * n.x + a.y * n.y;
    p.y = d * n.y;
    p.x = d * n.x;
    return p;
}

inline PlanarVector projectVector2(const PlanarVector& a, const PlanarVector& n) {
    float d = a.x * n.x + a.y * n.y;
    Vec2f p(d * n.x, d * n.y);
    return reinterpret_cast<const PlanarVector&>(p);
}

inline PlanarVector finishProjection(PlanarVector& p, float x) {
    p.x = x;
    return p;
}

inline void finishProjectionYX(PlanarVector& p, float x, float y) {
    p.y = y;
    p.x = x;
}

inline PlanarVector project(const PlanarVector& a, const PlanarVector& dir) {
    if (lbl_27_rodata_B90 == a.x * a.x + a.y * a.y ||
        lbl_27_rodata_B90 == dir.x * dir.x + dir.y * dir.y) {
        return a;
    } else {
        PlanarVector t = dir;
        fn_8003DC64(&t, lbl_27_rodata_B9C, &t);
        PlanarVector p;
        PlanarVector n = t;
        fn_8003DBA8(&n);
        float d = a.x * n.x + a.y * n.y;
        p.y = d * n.y;
        return finishProjection(p, d * n.x);
    }
}
inline void apply(soKineticEnergy* obj, const Vec3f* v, soModuleAccesser* acc) {
    Obj* e = static_cast<Obj*>(__dynamic_cast(obj, 0, lbl_27_data_13600, lbl_27_data_CDF8, 0));
    if (!e || !e->isEnable()) return;
    if (lbl_27_rodata_B90 == lenSq(*v)) return;
    if (acc->getSituationModule().getKind()) return;
    PlanarVector out;
    out.x = lbl_27_rodata_B90;
    out.y = lbl_27_rodata_B90;
    Mod10* m = reinterpret_cast<Mod10*>(&acc->getGroundModule());
    PlanarVector dir;
    PlanarVector returned = m->getTouchNormal(static_cast<grCollStatus::TouchMask>(8), 0);
    copyVector(dir, returned);
    PlanarVector r = project(*reinterpret_cast<const PlanarVector*>(&Vec2f(v->m_x, lbl_27_rodata_B90)), dir);
    out = r;
    float lengthSquared = out.x * out.x + out.y * out.y;
    if (lbl_27_rodata_B90 != lengthSquared) {
        e->speed.m_x += out.x;
        e->speed.m_y += out.y;
        e->z += lbl_27_rodata_B90;
    }
}
extern "C" void fn_27_89E34(soKineticEnergy* obj, const Vec3f* v, soModuleAccesser* acc) {
    if (!obj->isEnable() || lbl_27_rodata_B90 == lenSq(*v)) return;
    apply(obj, v, acc);
}