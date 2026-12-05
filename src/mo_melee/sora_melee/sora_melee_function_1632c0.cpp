#include <so/so_value_accesser.h>
#include <so/ground/so_ground_module_impl.h>
#include <mt/mt_vector.h>
#pragma force_active on

struct VecBits { unsigned long x, y; };

class Object_vptr_0 {
public:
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
    virtual VecBits slot13(short*);
};

extern "C" {
extern const float lbl_27_rodata_1FC0[];
void fn_27_89D08(int, soModuleAccesser*, int, Vec2f*, Vec3f*);
}

inline float dotProduct(const Vec2f& a, const Vec2f& b) { return a.m_x * b.m_x + a.m_y * b.m_y; }

inline void reflect(Vec2f& v, const Vec2f& n, const float* ro) {
    v = v - (n * ro[6]) * dotProduct(n, v);
}

inline void reflectTwice(Vec2f& v, const Vec2f& n, const float* ro) {
    reflect(v, n, ro);
}

inline Vec2f reflected(const Vec2f& v, const Vec2f& n, const float* ro) {
    return v - (n * ro[6]) * dotProduct(n, v);
}

inline Vec2f projected(const Vec2f& v, const Vec2f& n, const float* ro) {
    return (n * ro[6]) * dotProduct(n, v);
}

extern "C" void fn_27_1632C0(void*, int, int, soModuleAccesser* accesser) {
    const float* ro = lbl_27_rodata_1FC0 + 1;
    short kind = 2;
    Vec2f velocity;
    Vec2f normal;
    VecBits initial = ((Object_vptr_0*)accesser->m_enumerationStart->m_kineticModule)->slot13(&kind);
    *(VecBits*)&velocity = initial;
    Vec3f rot(ro[-1], ro[-1], ro[-1]);
    Vec2f zero(ro[-1], ro[-1]);
    fn_27_89D08(1, accesser, 0, &zero, &rot);
    int touch = 0;
    normal.m_x = ro[-1];
    normal.m_y = ro[4];
    if (accesser->getGroundModule().isTouch((grCollStatus::TouchMask)4, 0) == 1) {
        touch = 4;
    } else if (accesser->getGroundModule().isTouch((grCollStatus::TouchMask)2, 0) == 1) {
        touch = 2;
    }
    if (touch != 0) {
        normal = accesser->getGroundModule().getTouchNormal((grCollStatus::TouchMask)touch, 0);
    }
    reflectTwice(velocity, normal, ro);
    float scale = soValueAccesser::getConstantFloat(accesser, 0xcd5, 0);
    float x = velocity.m_x * scale;
    float y = velocity.m_y * scale;
    velocity.m_x = x;
    velocity.m_y = y;
    Vec3f rot2;
    rot2.m_x = ro[-1];
    rot2.m_y = ro[-1];
    rot2.m_z = ro[-1];
    fn_27_89D08(4, accesser, 2, &Vec2f(x, y), &rot2);
}
