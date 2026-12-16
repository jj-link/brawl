#include <gm/gm_global.h>
#include <types.h>
#include <it/it_manager.h>
#include <ft/ft_manager.h>
#include <mt/mt_prng.h>
#include <orch_helpers.h>
#include <nw4r/ut/ut_algorithm.h>
#include <nw4r/math/math_arithmetic.h>
#include <nw4r/math/math_types.h>
#pragma force_active on

extern "C" {
extern const float lbl_62_rodata_0[];
int fn_8005136C(int);
void fn_8003DE70(Vec3f*);
}

struct Params {
    char pad[0x58];
    float min;
    float max;
    float chance;
    float multiplier;
    float radius;
};

struct Stage_base {
    char pad[0x3c];
};

class Stage : public Stage_base {
public:
    virtual void processDefault();
    virtual void processBegin();
    virtual void processAnim();
    virtual void processUpdate();
    virtual void processPreMapCorrection();
    virtual void processMapCorrection();
    virtual void processFixPosition();
    virtual void processPreCollision();
    virtual void processCollision();
    virtual void processCatch();
    virtual void processHit();
    virtual void processCamera();
    virtual void processFixCamera();
    virtual void processEffect();
    virtual void processGameProc();
    virtual void processEnd();
    virtual void renderPre();
    virtual void renderOpa();
    virtual void renderXlu();
    virtual void processDebug();
    virtual void renderDebug();
    virtual void init();
    virtual void fn_62_258();
    virtual void fn_62_368();
    virtual void createObjPokeTrainer();
    virtual void fn_62_2A4C();
    virtual void fn_62_2A48();
    virtual void fn_62_2A3C();
    virtual void fn_62_2A34();
    virtual void fn_62_2A2C();
    virtual void fn_62_28A8();
    virtual void getItemGenPac();
    virtual void getItemPacEnemyFigure();
    virtual void getEnemyPac();
    virtual void getAdvRadarData();
    virtual void initializeStage();
    virtual void closeStage();
    virtual void renderDebugPositions();
    virtual void fn_62_360();
    virtual void process();
    virtual void updateStagePositions();
    virtual void debugCollision();
    virtual void fn_62_2A24();
    virtual void fn_62_2A1C();
    virtual void getZoneLightSetIndex();
    virtual void fn_62_2A00();
    virtual void clearCameraParam();
    virtual void initCameraParam();
    virtual void startLoadLocalData();
    virtual void isLoadLocalData();
    virtual void entryLocalData();
    virtual void removeLocalData();
    virtual void fn_62_29FC();
    virtual void getFighterStartPos();
    virtual void getFighterReStartPos();
    virtual void fn_62_2A54();
    virtual void getPokeTrainerStartPos();
    virtual unsigned char getItemPosCount();
    virtual void getItemPos(Vec3f*, Vec3f*, unsigned char);

    char pad40[0x5c];
    Params* params;
    char padA0[0x440];
    unsigned char state;
    char pad4e1[3];
    float timer;
    unsigned char variation;
};

inline bool isNearZeroScalar(float value, const float* k) {
    bool result = false;
    if ((float)(double)nw4r::ut::Abs(value) < 0.00001f)
        result = true;
    return result;
}

inline bool isNearZero(const Vec3f& v, const float* k) {
    bool result = false;
    if (isNearZeroScalar(v.m_x, k) &&
        isNearZeroScalar(v.m_y, k) &&
        isNearZeroScalar(v.m_z, k))
        result = true;
    return result;
}

static inline void subtractPaired(register Vec3f* out, register const Vec3f* lhs,
                           register const Vec3f* rhs) {
    register f32 lxy, rxy, lz, rz, xy;

    asm { psq_l lxy, Vec3f.m_x(lhs), 0, 0 }
    asm { psq_l rxy, Vec3f.m_x(rhs), 0, 0 }
    asm { psq_l lz, Vec3f.m_z(lhs), 1, 0 }
    asm { ps_sub xy, lxy, rxy }
    asm { psq_l rz, Vec3f.m_z(rhs), 1, 0 }
    asm { ps_sub rz, lz, rz }
    asm { psq_st xy, Vec3f.m_x(out), 0, 0 }
    asm { psq_st rz, Vec3f.m_z(out), 1, 0 }
}

inline Vec3f vsub(const Vec3f& l, const Vec3f& r) {
    Vec3f t;
    subtractPaired(&t, &l, &r);
    return t;
}

static inline void addPaired(register Vec3f* out, register const Vec3f* lhs,
                           register const Vec3f* rhs) {
    register f32 lz, lxy, rxy, rz;
    asm { psq_l lxy, Vec3f.m_x(lhs), 0, 0 }
    asm { psq_l lz, Vec3f.m_z(lhs), 1, 0 }
    asm { psq_l rxy, Vec3f.m_x(rhs), 0, 0 }
    asm { psq_l rz, Vec3f.m_z(rhs), 1, 0 }
    asm { ps_add rxy, lxy, rxy }
    asm { ps_add rz, lz, rz }
    asm { psq_st rxy, Vec3f.m_x(out), 0, 0 }
    asm { psq_st rz, Vec3f.m_z(out), 1, 0 }
}

static inline void scaleThenAdd(register Vec3f* out, register const Vec3f* lhs,
                                register Vec3f* rhs, float scale) {
    register f32 lxy, lz, rxy, rz;
    rhs->m_x *= scale;
    rhs->m_y *= scale;
    rhs->m_z *= scale;
    asm { psq_l lxy, Vec3f.m_x(lhs), 0, 0 }
    asm { psq_l lz, Vec3f.m_z(lhs), 1, 0 }
    asm { psq_l rxy, Vec3f.m_x(rhs), 0, 0 }
    asm { psq_l rz, Vec3f.m_z(rhs), 1, 0 }
    asm { ps_add rxy, lxy, rxy }
    asm { ps_add rz, lz, rz }
    asm { psq_st rxy, Vec3f.m_x(out), 0, 0 }
    asm { psq_st rz, Vec3f.m_z(out), 1, 0 }
}

inline Vec3f scaleAndAdd(const Vec3f& base, Vec3f& diff, float scale) {
    Vec3f result;
    scaleThenAdd(&result, &base, &diff, scale);
    return result;
}

inline float vectorLength(const Vec3f& v, const float* k) {
    float length = v.m_z * v.m_z + (v.m_x * v.m_x + v.m_y * v.m_y);
    if ((float)(double)nw4r::math::FAbs(length) <= 1.17549435e-38f)
        return 0.0f;
    return length * rsqrtf(length);
}

extern "C" void fn_62_2444(Stage* self, float delta) {
    (void)0.0f;
    (void)1.30899704f;
    (void)1.0f;
    (void)-25.0f;
    (void)500.0f;
    (void)25.0f;
    (void)10.666667f;
    (void)0.25f;
    (void)-200.0f;
    (void)200.0f;
    (void)180.0f;
    (void)1800.0f;
    (void)280.0f;
    (void)320.0f;
    (void)3050.0f;
    (void)5640.0f;
    (void)0.5f;
    (void)50.0f;
    (void)4503601774854144.0;
    (void)10.0f;
    (void)0.00001f;
    (void)1.17549435e-38f;
    (void)4503599627370496.0;
    const float* k = lbl_62_rodata_0;
    Params* p = self->params;
    if (!p)
        return;

    itManager* manager = itManager::getInstance();
    if (!manager)
        return;

    self->timer -= delta;
    if (self->timer < 0.0f)
        self->timer = 0.0f;

    switch (self->state) {
    case 0: {
        gmGlobalModeMelee* mode = g_GameGlobal->m_modeMelee;
        if (!mode)
            break;

        if ((unsigned int)((((const u8*)&mode->m_meleeInitData)[0] >> 2) & 0x3f) == 4u) {
            self->state = 8;
            break;
        }

        self->variation = (unsigned char)(int)(10.0f * randf());
        self->timer = p->min + randf() * (p->max - p->min);
        self->state = 1;
        break;
    }

    case 1: {
        if (0.0f != self->timer)
            break;

        gmGlobalModeMelee* mode = g_GameGlobal->m_modeMelee;
        if (!mode)
            break;

        if (!((const s8*)&mode->m_meleeInitData)[0x0e] || !fn_8005136C(0x4e)) {
            self->state = 3;
            break;
        }

        unsigned char count = self->getItemPosCount();
        if (!(unsigned char)count)
            break;

        Vec3f out, a, b, diff;
        float random = randf();
        self->getItemPos(&a, &b, (unsigned char)(int)((float)count * random));
        Vec3f displacement = vsub(a, b);
        bool same = false;
        bool nearX = false;
        float absX = (float)(double)nw4r::math::FAbs(displacement.m_x);
        diff.m_x = displacement.m_x;
        diff.m_y = displacement.m_y;
        diff.m_z = displacement.m_z;
        if ((float)absX < 0.00001f)
            nearX = true;
        if (nearX && isNearZeroScalar(diff.m_y, k) && isNearZeroScalar(diff.m_z, k))
            same = true;
        if (same) {
            out = a;
        } else {
            float length = vectorLength(diff, k);
            fn_8003DE70(&diff);
            out = scaleAndAdd(b, diff, length * randf());
        }

        if (!g_ftManager->searchNearFighter(0.0f, p->radius, &out, -1, false)) {
            if (randf() < p->chance * p->multiplier) {
                BaseItem* item = manager->createItem(
                    (itKind)0x4e, self->variation, -1, 0, 0, 0xffff, 0, 0xffff);
                if (item) {
                    item->warp(&out);
                    self->state = 3;
                }
            }
        } else if (randf() < p->chance) {
            BaseItem* item = manager->createItem(
                (itKind)0x4e, self->variation, -1, 0, 0, 0xffff, 0, 0xffff);
            if (item) {
                item->warp(&out);
                self->state = 3;
            }
        }
        break;
    }

    case 2:
        break;

    case 3:
        self->state = 0;
        break;
    }
}
