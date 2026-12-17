#include <mt/mt_vector.h>
#include <mt/mt_matrix.h>
#include <nw4r/math/math_types.h>
#include <gr/gr_madein.h>
#include <ec/ec_mgr.h>
#include <snd/snd_3d_generator.h>
#include <types.h>
#include <mt/mt_prng.h>
#pragma force_active on

static inline void Vec3fAddPS(register Vec3f* out, register const Vec3f* lhs,
                              register const Vec3f* rhs) {
    register f32 fr3;
    register f32 fr1;
    register f32 fr2;
    register f32 o1;
    register f32 o0;
    register f32 fr0;
    asm { psq_l fr0, 0(lhs), 0, 0 }
    asm { psq_l fr1, 0(rhs), 0, 0 }
    asm { psq_l fr2, 8(lhs), 1, 0 }
    asm { psq_l fr3, 8(rhs), 1, 0 }
    asm { ps_add o0, fr0, fr1 }
    asm { ps_add o1, fr2, fr3 }
    asm { psq_st o0, 0(out), 0, 0 }
    asm { psq_st o1, 8(out), 1, 0 }
}

#pragma fp_contract off
#pragma opt_common_subs off
#pragma pool_data on
#pragma pool_fp_consts on

struct Object_vptr_3c_base {
    char pad[0x3c];
};

class Object_vptr_3c : public Object_vptr_3c_base {
public:
    virtual void processDefault();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void processPreMapCorrection();
    virtual void slot5();
    virtual void processFixPosition();
    virtual void processPreCollision();
    virtual void processCollision();
    virtual void processCatch();
    virtual void processHit();
    virtual void processCamera();
    virtual void slot12();
    virtual void processEffect();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void renderOpa();
    virtual void renderXlu();
    virtual void processDebug();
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
    virtual void slot50(Matrix*, unsigned long, unsigned long);
    virtual void slot51();
    virtual void slot52(bool, unsigned long, unsigned long, bool, bool);
    virtual void slot53();
    virtual void slot54();
    virtual void slot55();
    virtual void slot56(bool, unsigned long, unsigned long, bool);

    char pad40[4];
    nw4r::g3d::ScnMdl** model;
};

struct DamageData {
    char pad[0x28];
    float damage;
};

struct LocalGimmick {
    char pad[0x160];
    DamageData* damageData;
    char pad164[8];
    unsigned char flags;
};

struct Parameters {
    char pad[0x18];
    float intervalMin;
    float intervalMax;
    float delay;
    float chance;
    float shortDelay;
    float longDelay;
    unsigned int countMin;
    unsigned int countMax;
};

struct Shot {
    char pad[8];
    int type;
    int node;
    int active;
    char pad14[4];
    unsigned char flag18;
    unsigned char flag19;
    unsigned char flag1a;
    unsigned char flag1b;
    char pad1c[0x18];
    int isActive() const { return active; }
    void start(int t, unsigned int n) {
        if (active == 0) {
            active = 1;
            node = n;
            type = t;
            flag1b = 0;
            flag18 = 1;
            flag19 = 1;
            flag1a = 1;
        }
    }
};
struct State {
    char pad0[0x1d8];
    Parameters* params;
    char pad1dc[4];
    Object_vptr_3c* ground;
    LocalGimmick* target;
    LocalGimmick* entity;
    char pad1ec[0x6a0];
    Shot shots[32];
    int shotCount;
    char padf10[0x68];
    unsigned int nodeA;
    unsigned int nodeB;
    unsigned int muzzle[2];
    int state;
    int kind;
    float health;
    float timer;
    int remaining;
    float value;
    unsigned long effects[2];
    char padfa8[0x8c];
    snd3DGenerator sound;

    void startShot(unsigned int node, int type) {
        Shot* shot = shots;
        int count = shotCount;
        for (int i = count; i > 0; --i, ++shot) {
            if (!shot->isActive()) {
                shot->start(type, node);
                break;
            }
        }
    }
};

struct Constants {
    int shotTypes[2];
    float angle;
    float six;
    float zero;
    float ten;
    float seven;
    float minus1000;
    float one;
    float fifty;
    float minus250;
    float four;
    float eighty;
    float minusThree;
    float minus200;
    float minusOne;
    float eight;
};

extern "C" int fn_82_2E88(State*, Vec3f*, Vec3f*);
static const int shotTypes[] = {30, 5};

extern "C" void fn_82_11DC(State* self, float delta) {
        unsigned int node;

    float pool;
    pool = 1.3089970350265503f;
    pool = 6.0f;
    pool = 0.0f;
    pool = 10.0f;
    pool = 7.0f;
    pool = -1000.0f;
    pool = 1.0f;
    pool = 50.0f;
    pool = -250.0f;
    pool = 4.0f;
    pool = 80.0f;
    pool = -3.0f;
    pool = -200.0f;
    pool = -1.0f;
    pool = 8.0f;
    Matrix matrix(true);
    self->ground->slot50(&matrix, 0, self->muzzle[0]);

    float z = matrix.m[2][3];
    float y = matrix.m[1][3];
    float x = matrix.m[0][3];
    Vec3f pos(x, y, z);

    if (self->state < 5) {
        nw4r::math::_VEC3 targetPos =
            *reinterpret_cast<nw4r::math::_VEC3*>(&pos);
        targetPos.z = 0.0f;
        targetPos.y += 4.0f;
        reinterpret_cast<grGimmick*>(self->target)->setPos(
            reinterpret_cast<Vec3f*>(&targetPos));
        reinterpret_cast<grGimmick*>(self->entity)->setPos(
            reinterpret_cast<Vec3f*>(&targetPos));

        if (self->state == 0 && ((self->target->flags >> 4) & 1)) {
            float damage = self->target->damageData->damage;
            self->health = self->health - damage;
            self->target->flags &= ~0x10;
            if (self->health <= 0.0f) {
                self->state = 5;
            }
        }
    }

    self->sound.setPos(&pos);
    self->timer -= delta;

    switch ((unsigned int)self->state) {
    case 0:
        if (self->timer <= 0.0f) {
            int kind = 1;
            self->state = 1;
            float value = randf();
            float one = 1.0f;
            if (one * value <= self->params->chance) {
                kind = 0;
            }
            self->kind = kind;
            if (kind == 0) {
                self->timer = self->params->shortDelay;
                self->value = 80.0f;
                self->remaining = 1;
                self->sound.playSE(static_cast<SndID>(0x1dc4), -1, 0, -1);
            } else {
                self->timer = self->params->longDelay;
                self->value = 10.0f;
                unsigned int range =
                    self->params->countMax - self->params->countMin;
                unsigned int count = randi(range + 1);
                if (count >= range) {
                    count = range;
                }
                self->remaining = self->params->countMin + count;
                self->sound.playSE(static_cast<SndID>(0x1dc5), -1, 0, -1);
            }

            unsigned long effect = g_ecMgr->setEffect(static_cast<EfID>(0x610001));
            g_ecMgr->setParent(effect, *self->ground->model,
                               (unsigned short)self->muzzle[0], false);
            self->effects[0] = effect;

            effect = g_ecMgr->setEffect(static_cast<EfID>(0x610001));
            g_ecMgr->setParent(effect, *self->ground->model,
                               (unsigned short)self->muzzle[1], false);
            self->effects[1] = effect;
            reinterpret_cast<grMadein*>(self->entity)->startEntity();
        }
        break;

    case 1:
        if (self->timer <= 0.0f) {
            self->state = 2;
            self->timer = self->params->delay;
            reinterpret_cast<grMadein*>(self->entity)->endEntity();
            g_ecMgr->endEffect(self->effects[0]);
            g_ecMgr->endEffect(self->effects[1]);
        }
        break;

    case 2: {
        if (self->timer <= 0.0f) {
            self->state = 3;
        }

        Vec3f upper;
        Vec3f lower;
        Vec3f upperOffset;
        Vec3f lowerOffset;
        upper = pos;
        upperOffset.m_x = 1.0f;
        upperOffset.m_y = -3.0f;
        upperOffset.m_z = 0.0f;
        Vec3fAddPS(&upper, &upper, &upperOffset);
        lower = pos;
        lowerOffset.m_x = -200.0f;
        lowerOffset.m_y = 10.0f;
        lowerOffset.m_z = 0.0f;
        Vec3fAddPS(&lower, &lower, &lowerOffset);
        lower.m_z *= -1.0f;
        if (fn_82_2E88(self, &upper, &lower)) {
            self->state = 3;
        }
        break;
    }

    case 3: {
        const int* table = shotTypes;
        int kind = self->kind;
        int type = table[kind];
        int remaining = self->remaining;
        self->remaining = --remaining;
        const unsigned int& muzzle = self->muzzle[remaining & 1];
        node = muzzle;
        Shot* shot = self->shots;
        int count = self->shotCount;
        for (int i = count; i > 0; --i, ++shot) {
            if (!shot->isActive()) {
                shot->start(type, node);
                break;
            }
        }

        unsigned long effect = g_ecMgr->setEffect(static_cast<EfID>(0x610002));
        g_ecMgr->setParent(effect, *self->ground->model,
                           (unsigned short)muzzle, false);
        self->sound.playSE(static_cast<SndID>(self->kind == 0 ? 0x1dc0 : 0x1dc1),
                           -1, 0, -1);

        if (self->remaining > 0) {
            self->state = 4;
            self->timer = 8.0f;
        } else {
            self->state = 0;
            self->kind = 0;
            float value = randf();
            float one = 1.0f;
            float random = one * value;
            float range = self->params->intervalMax - self->params->intervalMin;
            self->timer = self->params->intervalMin + range * random;
        }
        break;
    }

    case 4:
        if (self->timer <= 0.0f) {
            self->state = 3;
        }
        break;

    case 5: {
        self->ground->slot52(false, 0, self->nodeA, false, false);
        self->ground->slot56(false, 0, (unsigned short)self->nodeA, false);
        self->ground->slot52(true, 0, self->nodeB, false, false);
        reinterpret_cast<grMadein*>(self->target)->endEntity();
        self->state = 6;

        unsigned long effect = g_ecMgr->setEffect(static_cast<EfID>(0x610004));
        g_ecMgr->setParent(effect, *self->ground->model,
                           (unsigned short)self->muzzle[0], false);
        effect = g_ecMgr->setEffect(static_cast<EfID>(0x610004));
        g_ecMgr->setParent(effect, *self->ground->model,
                           (unsigned short)self->muzzle[1], false);
        self->sound.playSE(static_cast<SndID>(0x51), -1, 0, -1);
        break;
    }

    case 6:
        break;
    }
}
