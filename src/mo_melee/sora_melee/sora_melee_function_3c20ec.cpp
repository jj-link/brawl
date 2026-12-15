#pragma fp_contract off
#pragma force_active on

#include <types.h>
#include <math.h>
#include <mt/mt_vector.h>
#include <mt/mt_prng.h>
#include <nw4r/ut/ut_algorithm.h>
#include <nw4r/math/math_types.h>

extern "C" {
extern char lbl_27_data_2E5F8[];
extern char lbl_27_data_CDF8[];
void* __dynamic_cast(void*, long, const void*, const void*, long);
void fn_27_3C73F8(void*);
void fn_27_3C710C(void*, const Vec2f&, float);
float fn_27_192278(void*, unsigned long);
}

struct Flag {
    short m_value;
    Flag(short v) : m_value(v) {}
};

struct Energy {
    char pad[8];
    Vec2f speed;
};

class Work {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual int getInt(unsigned int);
    virtual void setInt(int, unsigned int);
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void addInt(int, u32);
    virtual void slot10();
    virtual void slot11();
    virtual float getFloat(unsigned int);
    virtual void setFloat(float, unsigned int);
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual bool isFlag(unsigned int);
    virtual void onFlag(unsigned int);
    virtual void offFlag(unsigned int);
};

class CollAttack {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void clearAll();
};

struct OwnerBase {
    char pad[0x3c];
};

class Owner : public OwnerBase {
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
    virtual void processCamera();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void renderOpa();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void init();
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
    virtual int kind();
};

struct Pad8 {
    char pad[8];
};

class Ground : public Pad8 {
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
    virtual bool isTouch(int, unsigned int);
    virtual void slot56();
    virtual Vec2f getTouchNormal(int, unsigned int);
};

class Status {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual bool changeStatusRequest(int, void*);
};

class Kinetic {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void* getEnergy(int);
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual Vec2f getSumSpeed(Flag);
};

class Posture {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual nw4r::math::VEC3 getPos();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual float getLr();
    virtual void setLr(float);
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void updateRotYLr();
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
};

class Effect {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void req(int, nw4r::math::VEC3*, nw4r::math::VEC3*, float, unsigned int, int);
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void reqFollow(int, int, nw4r::math::VEC3*, nw4r::math::VEC3*, float, bool, unsigned int, unsigned int, int);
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
    virtual void reqCommon(float, int);
    virtual void removeCommon(int);
};

class Situation {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual int getKind();
};

class Model : public Pad8 {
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
    virtual nw4r::math::VEC3 node(int, int);
};

struct Modules {
    void* res;
    Model* model;
    void* motion;
    Posture* posture;
    Ground* ground;
    Situation* situation;
    void* team;
    CollAttack* collAttack;
    char pad20[0x44];
    Work* work;
    char pad68[8];
    Status* status;
    char pad74[8];
    Kinetic* kinetic;
    char pad80[8];
    Effect* effect;
};

struct Fighter {
    char pad0[8];
    Owner* owner;
    char padC[0xcc];
    Modules* modules;
};

struct Rotation : nw4r::math::VEC3 {
    Rotation(float lr, float angle) {
        x = 0.0f;
        y = (1.0f == lr) ? 1.5707963705062866f : -1.5707963705062866f;
        z = angle;
    }
};
static inline nw4r::math::VEC3 nodePos(Fighter* self, Effect*& effect, int id) {
    effect = self->modules->effect;
    return self->modules->model->node(id, 0);
}
static inline nw4r::math::VEC3* addVec(nw4r::math::VEC3* out, const nw4r::math::VEC3& a, const nw4r::math::VEC3& b) {
    nw4r::math::VEC3Add(out, &a, &b);
    return out;
}
static inline void assignSpeed(Vec2f& dest, const Vec2f& src) {
    dest.m_x = src.m_x;
    dest.m_y = src.m_y;
}

extern "C" void fn_27_3C20EC(void*, Fighter* self) {
    // Preserve the compiler's literal pool order.
    float pool;
    double doublePool;
    pool = 0.0001f;
    pool = 0.0f;
    pool = 1.0f;
    pool = -1.0f;
    pool = 180.0f;
    pool = 0.01745329238474369f;
    pool = 6.2831854820251465f;
    pool = 57.295780181884766f;
    pool = 5.0f;
    pool = 1.5707963705062866f;
    pool = -1.5707963705062866f;
    pool = 0.2f;
    pool = 4.71238899230957f;
    pool = 3.1415927410125732f;
    doublePool = 4503601774854144.0;
    int id;

    if (self->modules->work->isFlag(0x22000015)) {
        self->modules->collAttack->clearAll();
        if (self->owner->kind() == 5) {
            self->modules->status->changeStatusRequest(0x18a, self);
        } else {
            self->modules->status->changeStatusRequest(0x11c, self);
        }
        return;
    }

    fn_27_3C73F8(self);

    int changed = 0;
    if (self->modules->work->getFloat(0x2100000a) == 1.0f) {
        if (self->modules->ground->isTouch(4, 0)) {
            Vec2f normal;
            Vec2f::copy(normal, self->modules->ground->getTouchNormal(4, 0));
            fn_27_3C710C(self, normal, 1.0f);
            changed = 1;
        }
    } else {
        if (self->modules->ground->isTouch(2, 0)) {
            Vec2f normal;
            Vec2f::copy(normal, self->modules->ground->getTouchNormal(2, 0));
            fn_27_3C710C(self, normal, -1.0f);
            changed = 1;
        }
    }

    Vec2f speed;
    Vec2f::copy(speed, self->modules->kinetic->getSumSpeed(Flag(1)));

    if (changed) {
        float mul = fn_27_192278(self, 0xfc4);
        int ticks = (int)(mul * self->modules->work->getFloat(0x21000005));
        Work* tickWork = self->modules->work;
        tickWork->setFloat((float)ticks, 0x21000005);
        if (self->modules->work->getFloat(0x21000005) < 0.0f) {
            self->modules->work->setFloat(0.0f, 0x21000005);
        }
        self->modules->work->setFloat(
            mul * self->modules->work->getFloat(0x21000007), 0x21000007);

        Energy* e = (Energy*)__dynamic_cast(
            self->modules->kinetic->getEnergy(3), 0,
            lbl_27_data_2E5F8, lbl_27_data_CDF8, 1);
        assignSpeed(speed, self->modules->kinetic->getSumSpeed(Flag(1)));
        e->speed = Vec2f(-speed.m_x * mul, 0.0f);

        float f;
        if (e->speed.m_x > 0.0f) {
            f = 1.0f;
        } else {
            f = -1.0f;
        }
        self->modules->work->setFloat(f, 0x2100000a);
        self->modules->posture->setLr(f);
        self->modules->posture->updateRotYLr();
    }

    if (!self->modules->ground->isTouch(8, 0)) {
        Work* work = self->modules->work;
        work->setFloat(fn_27_192278(self, 0xfa6), 0x21000008);
    }

    if (nw4r::ut::Abs(speed.m_x) >= fn_27_192278(self, 0xfc2)) {
        if (self->modules->situation->getKind() == 0) {
            self->modules->work->addInt(1, 0x2000000a);
            if (self->modules->work->getInt(0x2000000a) >= 4) {
                Vec2f v;
                Vec2f::copy(v, self->modules->ground->getTouchNormal(8, 0));
                float y = v.m_y;
                float angle = (float)atan2(-v.m_x, y);
                float lr = self->modules->posture->getLr();
                nw4r::math::VEC3 range(0.0f, 0.0f, 0.0f);
                range.x = 5.0f * randf();
                range.z = 5.0f * randf();
                nw4r::math::VEC3 p;
                const nw4r::math::VEC3& pos = self->modules->posture->getPos();
                nw4r::math::VEC3 rotation;
                register nw4r::math::VEC3* effectPos = &p;
                register const nw4r::math::VEC3* position = &pos;
                register const nw4r::math::VEC3* displacement = &range;
                register f32 positionXY, offsetXY, offsetZ, positionZ, sumXY, sumZ;
                asm { psq_l positionXY, 0(position), 0, 0 }
                asm { psq_l offsetXY, 0(displacement), 0, 0 }
                asm { psq_l positionZ, 8(position), 1, 0 }
                asm { ps_add sumXY, positionXY, offsetXY }
                asm { psq_l offsetZ, 8(displacement), 1, 0 }
                asm { ps_add sumZ, positionZ, offsetZ }
                asm { psq_st sumXY, 0(effectPos), 0, 0 }
                rotation.x = 0.0f;
                asm { psq_st sumZ, 8(effectPos), 1, 0 }
                rotation.y = 1.0f == lr ? 1.5707963705062866f : -1.5707963705062866f;
                rotation.z = angle;
                self->modules->effect->req(0xa, effectPos, &rotation, 1.0f, 0, -1);
                self->modules->work->setInt(0, 0x2000000a);
            }
        }

        id = (self->owner->kind() == 5) ? 0x199 : 6;
        self->modules->work->addInt(1, 0x2000000b);
        if (self->modules->work->getInt(0x2000000b) >= 8) {
            int effectOwnerKind = self->owner->kind();
            int effectID = 0x260002;
            if (effectOwnerKind == 5) {
                effectID = 0x01260001;
            }
            self->modules->effect->reqFollow(
                effectID, id, &nw4r::math::VEC3(0.0f, 0.0f, 0.0f), &nw4r::math::VEC3(0.0f, 0.0f, 0.0f), 1.0f, false, 0, 0, -1);
            self->modules->work->setInt(0, 0x2000000b);
        }

        self->modules->work->addInt(1, 0x2000000c);
        if (self->modules->work->getInt(0x2000000c) >= 4) {
            float lr = self->modules->posture->getLr();
            Effect* effect;
            effect->req(0x1d, &nodePos(self, effect, id), &Rotation(lr, 0.0f), 1.0f, 0, -1);
            self->modules->work->setInt(0, 0x2000000c);
        }

        if (!self->modules->work->isFlag(0x22000013)) {
            self->modules->effect->reqCommon(0.0f, 0x23);
            self->modules->work->onFlag(0x22000013);
        }
    } else {
        self->modules->work->setInt(0, 0x2000000a);
        self->modules->work->setInt(0, 0x2000000b);
        self->modules->work->setInt(0, 0x2000000c);
        if (self->modules->work->isFlag(0x22000013)) {
            self->modules->effect->removeCommon(0x23);
            self->modules->work->offFlag(0x22000013);
        }
    }
}
