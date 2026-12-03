#pragma fp_contract off

#include <mt/mt_vector.h>
#include <nw4r/math/math_arithmetic.h>
#include <so/so_value_accesser.h>
#include <math.h>
#pragma force_active on

#define V(n) virtual void slot##n();

struct Int2 {
    unsigned x, y;
};

class InputMod {
public:
    char pad[8];
    V(0) V(1) V(2) V(3) V(4) V(5) V(6) V(7) V(8) V(9)
    V(10) V(11) V(12) V(13) V(14) V(15) V(16) V(17) V(18) V(19)
    V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29)
    V(30) V(31) V(32) V(33) V(34) V(35) V(36) V(37) V(38) V(39)
    V(40) V(41) V(42) V(43) V(44) V(45) V(46) V(47) V(48) V(49)
    V(50) V(51) V(52) V(53) V(54) V(55) V(56) V(57) V(58) V(59) V(60)
    virtual unsigned char test(int);
};

class State {
public:
    V(0) V(1) V(2)
    virtual int get();
};

class Work {
public:
    V(0) V(1) V(2) V(3) V(4) V(5) V(6) V(7) V(8) V(9)
    V(10) V(11) V(12) V(13) V(14) V(15) V(16)
    virtual int flag(unsigned long);
    virtual void on(unsigned long);
    virtual void off(unsigned long);
};

class Sound {
public:
    V(0) V(1) V(2) V(3) V(4)
    virtual void play(int, int, int, int);
};

class Kinetic {
public:
    V(0) V(1) V(2) V(3) V(4) V(5)
    virtual void* get(int);
};

class Energy {
public:
    V(0) V(1)
    virtual unsigned long long speed();
    int pad4;
    Vec2f v;
    void setV(Vec2f s) { v = s; }
    void setR(const Vec2f& s) { v = s; }
    void setF(Vec2f s) { v.m_x = s.m_x; v.m_y = s.m_y; }
    void setT(const Vec2f& s) { Vec2f t = s; v = t; }
    void setT2(const Vec2f& s) { Vec2f t(s.m_x, s.m_y); v = t; }
    void setC(const Vec2f& s) { Vec2f::copy(v, s); }
};

class Effect {
public:
    V(0) V(1) V(2) V(3) V(4) V(5)
    virtual void make(int, Vec3f*, Vec3f*, int, int, float);
};

class Ground {
public:
    V(0) V(1) V(2) V(3) V(4) V(5) V(6) V(7) V(8) V(9)
    V(10) V(11) V(12) V(13) V(14) V(15) V(16) V(17) V(18) V(19)
    V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29)
    V(30) V(31) V(32) V(33) V(34) V(35) V(36) V(37) V(38) V(39)
    V(40) V(41) V(42) V(43) V(44) V(45) V(46) V(47) V(48) V(49)
    V(50) V(51) V(52) V(53) V(54)
    virtual void call(int, int, int, int);
};

class Status {
public:
    V(0) V(1) V(2)
    virtual void change(int, soModuleAccesser*);
};

struct Modules {
    char p0[0x10];
    InputMod* input;
    State* state;
    char p18[0x38];
    Sound* sound;
    char p54[8];
    Ground* ground;
    char p60[4];
    Work* work;
    char p68[8];
    Status* status;
    char p74[8];
    Kinetic* kinetic;
    char p80[8];
    Effect* effect;
};

struct Access {
    char pad[0xd8];
    Modules* modules;
};

extern "C" {
extern char lbl_27_data_2E5F8[], lbl_27_data_CDF8[];
extern const float lbl_27_rodata_2428[];
void* __dynamic_cast(void*, long, const void*, const void*, short);
int fn_27_195528(soModuleAccesser*, Vec2f*, Vec2f*);
}

inline float dot(const Vec2f& a, const Vec2f& b) {
    return a.m_x * b.m_x + a.m_y * b.m_y;
}

inline void reflectInner(Vec2f& v, const Vec2f& n, const float* k) {
    v = v - (n * k[3]) * dot(n, v);
}

inline void reflect(Vec2f& v, const Vec2f& n, const float* k) {
    reflectInner(v, n, k);
}

extern "C" void fn_27_180B9C(void*, soModuleAccesser* a) {
    Access* access = (Access*)a;
    const float* k = lbl_27_rodata_2428;
    unsigned char hit = access->modules->input->test(0);

    if (hit) {
        if (!access->modules->work->flag(0x22000011))
            access->modules->sound->play(0x9b, 0, 0, 0);
        access->modules->work->on(0x22000011);
    } else {
        access->modules->work->off(0x22000011);
    }

    if (access->modules->state->get() == 2 && (hit & 7)) {
        Energy* e = (Energy*)__dynamic_cast(
            access->modules->kinetic->get(4), 0,
            lbl_27_data_2E5F8, lbl_27_data_CDF8, 1);

        Vec2f v;
        Vec2f pos, normal;
        unsigned long long bits;
        bits = e->speed();
        *(Int2*)&v = *(Int2*)&bits;
        fn_27_195528(a, &pos, &normal);

        double angleDouble = atan2(-normal.m_x, normal.m_y);
        Vec3f p;
        Vec3f rot;
        float x, y;
        y = pos.m_y;
        x = pos.m_x;
        float angle = (float)angleDouble;
        rot.m_x = k[1];
        rot.m_y = k[1];
        rot.m_z = angle;
        p.m_x = x;
        p.m_y = y;
        p.m_z = k[1];
        access->modules->effect->make(9, &p, &rot, 0, -1, k[2]);
        access->modules->ground->call(8, 0, 1, -1);

        reflect(v, normal, k);
        v = v * soValueAccesser::getConstantFloat(a, 0xd0b, 0);
        e->setR(Vec2f(v.m_x, v.m_y));
        float sq = v.m_x * v.m_x + v.m_y * v.m_y;
        float mag;
        if ((float)(double)nw4r::math::FAbs(sq) <= k[4])
            mag = k[1];
        else
            mag = sq * rsqrtf(sq);

        if (mag > soValueAccesser::getConstantFloat(a, 0xd0a, 0))
            access->modules->status->change(0x49, a);
    }
}
