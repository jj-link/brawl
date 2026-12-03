#include <mt/mt_vector.h>
#include <nw4r/ut/ut_algorithm.h>
#pragma force_active on
#pragma pool_data on

class Point2 : public Vec2f {
public:
    Point2(const Vec3f& p) { m_x = p.m_x; m_y = p.m_y; }
};
class Work {
public:
    virtual void slot0(); virtual void slot1(); virtual void slot2(); virtual void slot3();
    virtual int slot4(unsigned long);
    virtual void slot5(); virtual void slot6(); virtual void slot7(); virtual void slot8();
    virtual void slot9(); virtual void slot10(); virtual void slot11();
    virtual float slot12(unsigned long);
};
class Posture {
public:
    virtual void slot0(); virtual void slot1(); virtual void slot2(); virtual void slot3();
    virtual Vec3f slot4();
    virtual void slot5(); virtual void slot6(); virtual void slot7(); virtual void slot8();
    virtual void slot9(); virtual void slot10(); virtual void slot11(); virtual void slot12();
};
struct Modules {
    char pad[0xc];
    Posture* posture;
    char pad2[0x54];
    Work* work;
};
struct Accesser { char pad[0xd8]; Modules* modules; };
class Energy {
public:
    virtual void slot0();
    virtual void slot1(Accesser*);
    virtual unsigned long long slot2();
    virtual void slot3(); virtual void slot4(); virtual void slot5(); virtual void slot6();
    virtual void slot7(); virtual void slot8(); virtual void slot9(); virtual void slot10();
    virtual void slot11(); virtual void slot12();
    unsigned char flag0;
    unsigned char active : 1;
    unsigned char flag1rest : 7;
    unsigned char flag2;
    unsigned char flag3;
    Vec2f speed;
};
extern "C" {
float fn_27_192278(void*, unsigned long);
void fn_8003DBA8(Vec2f*);
void fn_8003DC64(Vec2f*, float, Vec2f*);
float rsqrtf__Ff(float);
double atan2(double, double);
}
inline void getVector(const unsigned long long& bits, Vec2f& out) {
    Vec2f::copy(out, *(const Vec2f*)&bits);
}
inline float getLengthSq(const unsigned long long& bits) {
    const Vec2f* v = (const Vec2f*)&bits;
    float x = v->m_x;
    float y = v->m_y;
    return x * x + y * y;
}

extern "C" void fn_27_3BD914(Energy* self, void*, Accesser* a) {
    float unused0 = 0.0f;
    float unused1 = -1.0f;
    float unused2 = 0.017453292f;
    double unused3 = 4503601774854144.0;
    float unused4 = 2.0f;
    float unused5 = 1.1754944e-38f;
    float unused6 = 1.0f;
    float unused7 = 0.5f;
    float unused8 = 57.29578f;
    float unused9 = 6.2831855f;
    float unused10 = 3.1415927f;
    Accesser* accesser = a;
    Energy* energy = self;
    float y = accesser->modules->work->slot12(0x21000005);
    float x = accesser->modules->work->slot12(0x21000004);
    Vec2f v(x, y);
    Vec3f pos = accesser->modules->posture->slot4();
    Vec2f delta;
    Vec2f::copy(delta, v - Point2(pos));
    Vec2f r;
    getVector(energy->slot2(), r);
    fn_8003DBA8(&r);
    double rx = r.m_x;
    double ry = r.m_y;
    float ang = (float)atan2(ry, rx);
    if (ang < 0.0f) ang += 6.2831855f;
    Vec2f d2;
    Vec2f::copy(d2, delta);
    fn_8003DBA8(&d2);
    double dx = d2.m_x;
    double dy = d2.m_y;
    float ang2 = (float)atan2(dy, dx);
    if (ang2 < 0.0f) ang2 += 6.2831855f;
    float angle = ang2 - ang;
    if (angle >= 3.1415927f) angle -= 6.2831855f;
    float sq = getLengthSq(energy->slot2());
    float len;
    if ((float)(double)nw4r::ut::Abs(sq) <= 1.1754944e-38f) len = 0.0f;
    else len = sq * rsqrtf__Ff(sq);
    float len2 = 0.0f;
    float ratio = 1.0f;
    if (len > len2) {
        float sq2 = delta.lengthSq();
        if ((float)(double)nw4r::ut::Abs(sq2) <= 1.1754944e-38f) len2 = 0.0f;
        else len2 = sq2 * rsqrtf__Ff(sq2);
        ratio = len2 / len;
    }
    if (ratio > 0.0f) angle /= ratio;
    Vec2f w;
    getVector(energy->slot2(), w);
    if (accesser->modules->work->slot4(0x20000002) <= 0) {
        float sum = w.lengthSq();
        float max = fn_27_192278(accesser, 0xfa6);
        if (sum > max * max) {
            fn_8003DBA8(&w);
            float scale = fn_27_192278(accesser, 0xfa6);
            w.m_x *= scale;
            w.m_y *= scale;
        }
        float sum2 = w.lengthSq();
        float min = fn_27_192278(accesser, 0xfa7);
        if (sum2 <= min * min) {
            w.m_x = 0.0f;
            w.m_y = 0.0f;
        } else {
            float sq3 = w.lengthSq();
            float len3;
            if ((float)(double)nw4r::ut::Abs(sq3) <= 1.1754944e-38f) len3 = 0.0f;
            else len3 = sq3 * rsqrtf__Ff(sq3);
            fn_8003DBA8(&w);
            float scale = len3 - min;
            w.m_x *= scale;
            w.m_y *= scale;
        }
        float absAngle = (float)(double)nw4r::ut::Abs(angle);
        if (absAngle > 0.017453292f * fn_27_192278(accesser, 0xfa8)) {
            long direction = angle < 0.0f ? -1 : 1;
            float sign = direction;
            float limit = 0.017453292f * fn_27_192278(accesser, 0xfa8);
            angle = limit * sign;
        }
    }
    fn_8003DC64(&w, angle, &w);
    energy->speed.m_x = w.m_x;
    energy->speed.m_y = w.m_y;
    if ((unsigned int)(energy->active != 0) == 1 && energy->flag2 == 0) energy->slot1(accesser);
}
