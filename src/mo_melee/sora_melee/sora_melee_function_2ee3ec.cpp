#include <mt/mt_vector.h>
#include <nw4r/math/math_types.h>
#include <nw4r/math/math_arithmetic.h>
#include <ft/ft_manager.h>
#include <ft/ft_external_value_accesser.h>
#include <so/so_external_value_accesser.h>
#include <em/em_manager.h>
#pragma force_active on
#pragma fp_contract off

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual int slot4(unsigned int);
    virtual void slot5();
    virtual void slot6();
    virtual void slot7(unsigned int);
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual float slot12(unsigned int);
    virtual void slot13(unsigned int, float);
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
};

class PostureSlots {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual Vec3f slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual float slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
};

class StopSlots {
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
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual int slot16();
};

class KineticSlots {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void* slot6(int);
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual nw4r::math::_VEC2 slot13(short*);
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
};

class EnemyListSlots {
public:
    virtual void slot0();
    virtual int* slot1(int);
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
};

typedef nw4r::math::_VEC2 Vector2;
inline Vector2 unpack(const unsigned long long& bits) { return *(Vector2*)&bits; }
class KineticBits {
public:
    virtual void slot0(); virtual void slot1(); virtual void slot2(); virtual void slot3();
    virtual void slot4(); virtual void slot5(); virtual void slot6(); virtual void slot7();
    virtual void slot8(); virtual void slot9(); virtual void slot10(); virtual void slot11();
    virtual void slot12();
    virtual unsigned long long slot13(short*);
};
struct VectorBits { unsigned long x, y; };

inline Vector2 operator+(const Vector2& a, const Vector2& b) {
    Vector2 out = {a.x + b.x, a.y + b.y};
    return out;
}
inline Vector2 operator-(const Vector2& a, const Vector2& b) {
    Vector2 out = {a.x - b.x, a.y - b.y};
    return out;
}
inline Vector2& operator*=(Vector2& a, float b) {
    a.x *= b;
    a.y *= b;
    return a;
}

struct Modules {
    char pad0[0xc];
    PostureSlots* posture;
    char pad10[0x54];
    Object_vptr_0* work;
    char pad68[8];
    StopSlots* stop;
    char pad74[8];
    KineticSlots* kinetic;
};

struct Access {
    char pad0[8];
    StageObject* owner;
    char padC[0xcc];
    Modules* modules;
};

struct Parameters {
    char pad[8];
    int frames;
    float speed;
    float decay;
    float minSpeed;
    float turnRate;
    float maxAngle;
    float threshold;
};

struct ParameterHolder {
    char pad[0x34];
    Parameters* parameters;
};

struct EnergyData {
    char pad[8];
    Vector2 speed;
};

extern "C" {
extern const float lbl_27_rodata_6470[];
extern char lbl_27_data_7DFD8[];
extern char lbl_27_data_248[];
extern char lbl_27_data_457C0[];
extern char lbl_27_data_CDF8[];
extern EnemyListSlots* lbl_27_bss_5B98;
void* __dynamic_cast(void*, long, const void*, const void*, short);
ParameterHolder* fn_27_2ED9D4(void*);
int fn_27_25E89C(EnemyListSlots*, float, float, Vec3f*);
Enemy* fn_41_CECC(emManager*, int);
void fn_8003DBA8(Vector2*);
void fn_8003DC64(Vector2*, Vector2*, float);
float fn_8003DDD0(const Vector2*, const Vector2*);
}

inline float magnitude(Vec2f v, const float* k) {
    float sum = v.m_x * v.m_x + v.m_y * v.m_y;
    if ((float)(double)nw4r::math::FAbs(sum) <= k[4])
        return k[0];
    return sum * rsqrtf(sum);
}

extern "C" void fn_27_2EE3EC(void*, Access* a) {
    const float* k = lbl_27_rodata_6470;
    int stopped = a->modules->stop->slot16();
    Parameters* p = fn_27_2ED9D4(
        __dynamic_cast(a->owner, 0x3c, lbl_27_data_7DFD8,
                       lbl_27_data_248, 1))->parameters;
    switch (stopped) {
    case 0:
        if (a->modules->work->slot4(0x10000006) <= p->frames) {
            float angle = a->modules->work->slot12(0x11000001);
            float lr = a->modules->posture->slot9();
            short id[1];
            id[0] = 1;
            Vector2 target;
            Vector2 direction;
            Vector2 delta;
            direction = a->modules->kinetic->slot13(id);
            fn_8003DBA8(&direction);
            ftManager* manager = g_ftManager;
            Vec3f pos = a->modules->posture->slot4();
            Fighter* fighter = manager->searchNearFighter(
                lr, k[1], &pos,
                soExternalValueAccesser::getTeamNo(a->owner), false);
            if (fighter) {
                Vec3f hip = ftExternalValueAccesser::getHipPos(fighter);
                target = *(Vector2*)&hip;
            } else {
                int index = -1;
                if (lbl_27_bss_5B98)
                    index = fn_27_25E89C(lbl_27_bss_5B98, lr, k[1], &pos);
                if (index >= 0) {
                    int enemyId = *lbl_27_bss_5B98->slot1(index);
                    Vec3f center =
                        fn_41_CECC(emManager::getInstance(), enemyId)->getCenterPos();
                    target = *(Vector2*)&center;
                } else {
                    target.x = pos.m_x + direction.x;
                    target.y = pos.m_y + direction.y;
                }
            }
            Vec3f current = a->modules->posture->slot4();
            delta.x = target.x - current.m_x;
            delta.y = target.y - current.m_y;
            fn_8003DBA8(&delta);
            if (!(fn_8003DDD0(&direction, &delta) < p->threshold)) {
                Vector2 diff;
                *(VectorBits*)&diff = *(VectorBits*)&(delta - direction);
                if (diff.y > k[2])
                    angle -= p->turnRate * lr;
                else if (diff.y < k[2])
                    angle += p->turnRate * lr;
                if (lr > k[0]) {
                    float limit = p->maxAngle;
                    if (nw4r::math::FAbs(angle) > limit) {
                        angle = angle > k[0] ? limit : -limit;
                    }
                } else {
                    float limit = p->maxAngle;
                    if (nw4r::math::FAbs(angle - k[3]) > limit) {
                        angle = k[3] + (angle - k[3] > k[0] ? limit : -limit);
                    }
                }
                a->modules->work->slot13(0x11000001, angle);
            }
            Vector2 speed = {p->speed, k[0]};
            fn_8003DC64(&speed, &speed, -angle);
            EnergyData* energy = (EnergyData*)__dynamic_cast(
                a->modules->kinetic->slot6(0), 0,
                lbl_27_data_457C0, lbl_27_data_CDF8, 1);
            energy->speed = speed;
            a->modules->work->slot7(0x10000006);
        } else {
            short id[1];
            id[0] = 1;
            Vector2 speed = unpack(((KineticBits*)a->modules->kinetic)->slot13(id));
            float sum = speed.x * speed.x + speed.y * speed.y;
            float mag;
            if ((float)(double)nw4r::math::FAbs(sum) <= k[4]) mag = k[0]; else mag = sum * rsqrtf(sum);
            if (mag > p->minSpeed) {
                speed *= p->decay;
                EnergyData* energy = (EnergyData*)__dynamic_cast(
                    a->modules->kinetic->slot6(0), 0,
                    lbl_27_data_457C0, lbl_27_data_CDF8, 1);
                energy->speed = speed;
            }
        }
        break;
    }
}
