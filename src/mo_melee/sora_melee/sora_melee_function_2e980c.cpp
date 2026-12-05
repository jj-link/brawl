#include <so/stageobject.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_arithmetic.h>
#pragma force_active on

class soNullableCmd {
public:
    virtual void isNull();
    virtual signed char slot1();
    virtual signed char slot2();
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
};
class EnergyModule {
public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void* s6(int);
    virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(); virtual void s12(); virtual Vec2f s13(const short&);
};
class Situation {
public: virtual void s0(); virtual void s1(); virtual void s2(); virtual int s3();
};
struct Mods { char p0[0x10]; soGroundModule* ground; Situation* situation; char p1[0x7c-0x18]; EnergyModule* energy; };
struct Target { char pad[0xd8]; Mods* mods; };
struct Params { char pad[0x1c]; float scale; float limit; };
class Self : public StageObject { public: char pad[0x1a80-0x64]; Params* params; };
struct Energy {
    char pad[5];
    unsigned char enabled : 1;
    char pad2[2];
    Vec2f pos;
    void set(const Vec2f& v) { pos = v; }
};
extern "C" {
extern const float lbl_27_rodata_6428[];
extern char lbl_27_data_457C0[], lbl_27_data_45940[], lbl_27_data_CDF8[];
void* __dynamic_cast(void*, long, const void*, const void*, short);
int fn_27_1DA24C(void*, void*, void*);
float rsqrtf__Ff(float);
void fn_8003DBA8(Vec2f*);
void* __memcpy(void*, const void*, unsigned long);
}

inline float dot(const Vec2f& a, const Vec2f& b) { return a.m_x * b.m_x + a.m_y * b.m_y; }
inline void reflectA(Vec2f& v, const Vec2f& n, const float& k) { v = v - (n * k) * dot(n, v); }
inline void reflectW(Vec2f& v, const Vec2f& n, const float& k) { reflectA(v, n, k); }
struct FlatSpeed : Vec2f {
    FlatSpeed(float x, float y) { m_y = y; m_x = x; }
};
struct FlatSpeedRef : Vec2f {
    FlatSpeedRef(const float& x, const float& y) { m_y = y; m_x = x; }
};
struct FlatSpeedYX : Vec2f {
    FlatSpeedYX(float y, float x) { m_y = y; m_x = x; }
};
struct FlatSpeedYXRef : Vec2f {
    FlatSpeedYXRef(const float& y, const float& x) { m_y = y; m_x = x; }
};
struct FlatSpeedVec : Vec2f {
    FlatSpeedVec(const Vec2f& speed, float y) { m_y = y; m_x = speed.m_x; }
};
struct FlatSpeedVecRef : Vec2f {
    FlatSpeedVecRef(const Vec2f& speed, const float& y) { m_y = y; m_x = speed.m_x; }
};
struct FlatSpeedBase {
    float x, y;
    FlatSpeedBase(float x, float y) { this->y = y; this->x = x; }
    operator const Vec2f&() const { return reinterpret_cast<const Vec2f&>(*this); }
};
extern "C" int fn_27_2E980C(Self* self, soNullableCmd* cmd, Target* target) {
    const float* c = lbl_27_rodata_6428;
    if (fn_27_1DA24C(self, cmd, target)) return 1;
    signed char group = cmd->slot1();
    if (!self->isObserv(group)) return 0;
    if (cmd->slot2() <= -1 || cmd->slot2() >= 11) return 0;
    switch (cmd->slot2()) {
    case 6: {
        Energy* e0 = (Energy*)__dynamic_cast(target->mods->energy->s6(0), 0, lbl_27_data_457C0, lbl_27_data_CDF8, 1);
        Energy* e2 = (Energy*)__dynamic_cast(target->mods->energy->s6(2), 0, lbl_27_data_45940, lbl_27_data_CDF8, 1);
        Vec2f normal;
        Vec2f::copy(normal, target->mods->ground->getTouchNormal((grCollStatus::TouchMask)0xff, 0));
        short mask = 1;
        Vec2f speed;
        Vec2f::copy(speed, target->mods->energy->s13(mask));
        int situation = target->mods->situation->s3();
        float sq = speed.lengthSq();
        float len;
        if ((float)(double)nw4r::math::FAbs(sq) <= c[4]) len = c[1];
        else len = sq * rsqrtf__Ff(sq);
        if (len < self->params->limit) {
            if (situation != 2) e2->enabled = 0;
        } else {
            Vec2f norm;
            reflectW(speed, normal, c[5]);
            Vec2f::copy(norm, normal);
            Vec2f speedCopy;
            __memcpy(&speedCopy, &speed, sizeof(Vec2f));
            fn_8003DBA8(&norm);
            fn_8003DBA8(&speedCopy);
            if (nw4r::math::FAbs(norm.m_x * speedCopy.m_x + norm.m_y * speedCopy.m_y) > c[6]) {
                float s = self->params->scale;
                speed = speed * s;
                e0->set(FlatSpeedRef(speed.m_x, c[1]));
                e2->pos.m_x = speed.m_y;
            }
        }
        return 1;
    }
    }
    return 0;
}
