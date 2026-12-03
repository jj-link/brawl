#include <nw4r/math/math_arithmetic.h>
#include <mt/mt_vector.h>
#include <mt/mt_prng.h>
#pragma force_active on

extern "C" void* __memcpy(void*, const void*, unsigned long);
extern "C" {
void* __dynamic_cast(void*, long, const void*, const void*, short);
extern char lbl_27_data_457C0[];
extern char lbl_27_data_137B8[];
extern char lbl_27_data_CDF8[];
}

inline float multiply(float a, float b) { return a * b; }

struct Vec2 {
    float m_x, m_y;
    Vec2() {}
    Vec2(float x, float y) : m_x(x), m_y(y) {}
    static void copy(Vec2& dest, const Vec2& src) {
        __memcpy(&dest, &src, sizeof(Vec2));
    }
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual Vec2 slot2();
    virtual void slot3();
    virtual Vec3f slot4();
    virtual void slot5(const Vec3f*);
    virtual void* slot6(int);
};

struct Object_vptr_3c_base { char pad[0x3c]; };
class Object_vptr_3c : public Object_vptr_3c_base {
public:
    virtual void slot0(); virtual void slot1(); virtual void slot2(); virtual void slot3();
    virtual void slot4(); virtual void slot5(); virtual void slot6(); virtual void slot7();
    virtual void slot8(); virtual void slot9(); virtual void slot10(); virtual void processCamera();
    virtual void slot12(); virtual void slot13(); virtual void slot14(); virtual void slot15();
    virtual void slot16(); virtual void renderOpa(); virtual void slot18(); virtual void slot19();
    virtual void slot20(); virtual void init(); virtual void slot22(); virtual void slot23();
    virtual void slot24(); virtual void slot25(); virtual void slot26(); virtual void slot27();
    virtual void slot28(); virtual void slot29(); virtual void slot30(); virtual void slot31();
    virtual void slot32(); virtual void slot33(); virtual void slot34(); virtual void slot35();
    virtual void slot36(); virtual void slot37(); virtual void slot38(); virtual void slot39();
    virtual void slot40(); virtual void slot41(); virtual void slot42(); virtual void slot43();
};

struct Kin : Object_vptr_0 {
    int pad;
    Vec2 speed, accel, limit, unused, extra;
    void setSpeed(const Vec2& v) { speed.m_x = v.m_x; speed.m_y = v.m_y; }
    void setAccel(const Vec2& v) { accel.m_x = v.m_x; accel.m_y = v.m_y; }
    void setLimit(const Vec2& v) { limit.m_x = v.m_x; limit.m_y = v.m_y; }
    void setExtra(const Vec2& v) { extra.m_x = v.m_x; extra.m_y = v.m_y; }
};
struct Kine2 { char pad[8]; Vec3f value; };
struct Modules { char pad[0xc]; Object_vptr_0* posture; char pad2[0x6c]; Object_vptr_0* energy; };
struct Accesser { char pad[8]; Object_vptr_3c* object; char pad2[0xcc]; Modules* modules; };

extern "C" void fn_27_341D50(void*, Accesser* arg) {
    float a[8] = { 0.0f, 0.2f, 0.4f, 0.6f, 0.8f, 1.0f, 1.2f, 1.4f };
    float b[8] = { -2.0f, -2.1f, -2.2f, -2.3f, -2.4f, -2.5f, -2.6f, -2.7f };
    float c[8] = { -0.1f, -0.12f, -0.14f, -0.18f, -0.2f, -0.22f, -0.24f, -0.26f };
    float d[8] = { 30.0f, 35.0f, 40.0f, 45.0f, 50.0f, 55.0f, 60.0f, 65.0f };

    Object_vptr_0* energy = arg->modules->energy;
    Kin* kin = (Kin*)__dynamic_cast(energy->slot6(0), 0, lbl_27_data_457C0, lbl_27_data_CDF8, 1);
    Kine2* k2 = (Kine2*)__dynamic_cast(energy->slot6(1), 0, lbl_27_data_137B8, lbl_27_data_CDF8, 1);

    float firstSign;
    float secondSign;
    float x;
    float zero;
    firstSign = randi(2) == 0 ? 1.0f : -1.0f;
    int index = randi(8);
    float dx = d[index];
    x = dx * firstSign;
    secondSign = randi(2) == 0 ? 1.0f : -1.0f;
    zero = multiply(a[randi(8)], secondSign);
    float y = b[randi(8)];
    float z = c[randi(8)];

    Vec3f v(x, 0.0f, 0.0f);
    Vec2 q;
    Vec2::copy(q, kin->slot2());
    q.m_x = zero;
    q.m_y = nw4r::math::FAbs(b[randi(8)]);

    Vec2 t;
    Vec2::copy(t, kin->accel);
    k2->value = v;
    kin->setSpeed(q);
    t.m_y = z;
    kin->setAccel(t);
    Vec2 l(zero, y);
    kin->setLimit(l);
    kin->setExtra(l);
    Vec3f pos = arg->modules->posture->slot4();
    pos.m_x += q.m_x;
    pos.m_y += q.m_y;
    arg->modules->posture->slot5(&pos);
    arg->object->slot43();
}
