#pragma fp_contract off
#include <types.h>
#include <mt/mt_vector.h>
#include <revolution/OS/OSFastCast.h>
#include <nw4r/math/math_arithmetic.h>
#pragma force_active on

extern "C" const float lbl_81_rodata_0[];
extern "C" float fn_8016232C(float);
extern "C" float fn_80162540(float, float);
extern "C" void fn_8003DE70(Vec3f*);

static inline void setVector(Vec3f& vector, float x, float y, float z) {
    vector.m_x = x;
    vector.m_y = y;
    vector.m_z = z;
}

static inline void subtractVector(register Vec3f* out, register const Vec3f* lhs,
                                  register const Vec3f* rhs) {
    register f32 lhsZ, rhsZ, rhsXY, lhsXY, xy;
    asm { psq_l rhsZ, Vec3f.m_z(rhs), 1, 0 }
    asm { psq_l lhsZ, Vec3f.m_z(lhs), 1, 0 }
    asm { ps_sub lhsZ, lhsZ, rhsZ }
    asm { psq_st lhsZ, Vec3f.m_z(out), 1, 0 }
    asm { psq_l lhsXY, Vec3f.m_x(lhs), 0, 0 }
    asm { psq_l rhsXY, Vec3f.m_x(rhs), 0, 0 }
    asm { ps_sub xy, lhsXY, rhsXY }
    asm { psq_st xy, Vec3f.m_x(out), 0, 0 }
}
 
inline Vec3f subVec(const Vec3f& lhs, const Vec3f& rhs) {
    Vec3f result;
    subtractVector(&result, &lhs, &rhs);
    return result;
}

static inline float clamp01(float value, float lo, float hi) {
    float t = nw4r::math::FSelect(value - lo, value, lo);
    return nw4r::math::FSelect(t - hi, hi, t);
}

struct Params {
    char p0[0x18];
    unsigned count;
    char p1[0x2c - 0x1c];
    float height;
    char p2[0x58 - 0x30];
    float angle;
    char p3[0x6c - 0x5c];
    float target;
    char p4[0x80 - 0x70];
    float gravity;
    float speed;
};

struct Item {
    Vec3f pos;
    Vec3f prev;
    char p0[8];
    float angle;
    float velocity;
    char p1[4];
    unsigned char state;
    char p2[15];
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
    virtual void fn_81_570();
    virtual void fn_81_620();
    virtual void createObjPokeTrainer();
    virtual void fn_81_4050();
    virtual void fn_81_404C();
    virtual void fn_81_4040();
    virtual void fn_81_4038();
    virtual void fn_81_4030();
    virtual void getItemPac();
    virtual void getItemGenPac();
    virtual void getItemPacEnemyFigure();
    virtual void getEnemyPac();
    virtual void getAdvRadarData();
    virtual void initializeStage();
    virtual void closeStage();
    virtual void renderDebugPositions();
    virtual void fn_81_618();
    virtual void process();
    virtual void updateStagePositions();
    virtual void debugCollision();
    virtual void fn_81_4028();
    virtual void fn_81_4020();
    virtual void getZoneLightSetIndex();
    virtual void fn_81_4004();
    virtual void clearCameraParam();
    virtual void initCameraParam();
    virtual void startLoadLocalData();
    virtual void isLoadLocalData();
    virtual void entryLocalData();
    virtual void removeLocalData();
    virtual void fn_81_4000();
    virtual void getFighterStartPos();
    virtual void getFighterReStartPos();
    virtual void fn_81_4058();
    virtual void getPokeTrainerStartPos();
    virtual void getItemPosCount();
    virtual void getItemPos();
    virtual void getRandItemPos();
    virtual void getKirifudaPos();
    virtual void getKirifudaAngle();
    virtual void getKirifudaScale();
    virtual void getKirifudaModelType();
    virtual void getPokeTrainerPosCount();
    virtual void getPokeTrainerPos();
    virtual void getFighterDeadEffectSizeRate();
    virtual void getEnemyDeadEffectSizeRate();
    virtual void getEnableZ();
    virtual void fn_81_3FF0();
    virtual void fn_81_3FF8();
    virtual void fn_81_3FE8();
    virtual void fn_81_3FE0();
    virtual void fn_81_3FD8();
    virtual void fn_81_3FC4();
    virtual void fn_81_3FB4();
    virtual void fn_81_3FA8();
    virtual void fn_81_3F9C();
    virtual void fn_81_3F94();
    virtual void fn_81_3F8C();
    virtual void fn_81_3F84();
    virtual void fn_81_3F80();
    virtual void isEnd();
    virtual void fn_81_3F40();
    virtual void enableDevil();
    virtual void disableDevil();
    virtual void isDevil();
    virtual void setDevilScrool();
    virtual void getLucarioFinalTechniquePosition();
    virtual void startAppear();
    virtual void setAppearKind();
    virtual void endAppear();
    virtual void getAppearTask();
    virtual void forceStopAppear();
    virtual void getFinalTechniqColor();
    virtual void setMotionRatio();
    virtual void saveMotionRatio();
    virtual void restoreMotionRatio();
    virtual void setMotionSubRatio();
    virtual void saveMotionSubRatio();
    virtual void restoreMotionSubRatio();
    virtual void fn_81_3F78();
    virtual void fn_81_3F70();
    virtual void fn_81_3F68();
    virtual void isAppear();
    virtual void isStartAppearTimming();
    virtual void getMadeinAiData();
    virtual void isBamperVector();
    virtual void getBamperVector();
    virtual void notifyEventInfoReady();
    virtual void notifyEventInfoGo();
    virtual void getDestroyBossParamCommon();
    virtual void stAdventureEventGetItem();
    virtual void setStageOutEffectInit();
    virtual void setStageInEffectInit();
    virtual void fn_81_3F60();
    virtual void fn_81_3F58();
    virtual void fn_81_3F54();
    virtual void getZoneState();
    virtual void getZonePos();
    virtual void getMagmaHeight();
    virtual void getAcidHeight();
    virtual void getIteamDropStatus();
    virtual void createWind2ndOnly();
    virtual void fn_81_4060();
    virtual void updateWind2ndOnly();
    virtual void setVision();
    virtual void fn_81_1498();
    virtual void setCameraLimitRange();
    virtual void resetCameraLimitRange();
    virtual void checkChangeScene();
    virtual void resetChangeScene();
    virtual void setChangeSceneNumber();
    virtual void fn_81_984();
    virtual void fn_81_ABC();
    virtual void fn_81_C04();
    virtual void fn_81_D20();
    virtual void fn_81_DFC();
    virtual void fn_81_ED8();
    virtual void fn_81_11BC();
    virtual void fn_81_130C();
    virtual void fn_81_153C();
    virtual void fn_81_1598();
    virtual void fn_81_16A4();
    virtual void fn_81_1714();
    virtual void fn_81_191C();
    virtual void fn_81_19A8();
    virtual void fn_81_1C84();
    virtual void fn_81_1DE4();
    virtual void fn_81_21EC();
    virtual void fn_81_22DC();
    virtual void fn_81_245C();
    virtual void fn_81_25C4();
    virtual void fn_81_293C();
    virtual void fn_81_2CA0();
    virtual void fn_81_2DB4();
    virtual void fn_81_31C0();
    virtual void fn_81_344C();
    virtual int fn_81_37E0(Vec3f*, Vec3f*, unsigned);

    char p1[0x9c - 0x40];
    Params* params;
    char p2[0x1e0 - 0xa0];
    Vec3f min;
    Vec3f max;
    char p3[0x378 - 0x1f8];
    Item items[30];
};

extern "C" void fn_81_1DE4(Stage* self, float dt) {
    Params* p = self->params;
    const float* c = lbl_81_rodata_0;

    if (p) {
        unsigned i = 0;
        unsigned count = p->count;
        float terminal, gravity, rise, fall, radians, scale, zero, one;

        one = c[11];
        zero = c[0];
        scale = c[12];
        radians = c[13];
        rise = c[15];
        fall = c[14];
        gravity = c[16];
        terminal = c[17];

        for (; i != count; ++i) {
            unsigned index = *((unsigned char*)self + 0xa9a) + i;
            if (index >= 30)
                index -= 30;

            unsigned id = *((unsigned char*)self + 0xa7c + index);
            Item* item = &self->items[id];
            Vec3f point, normal;

            if (!self->fn_81_37E0(&point, &normal, id) || normal.m_y <= zero) {
                if (item->state == 0) {
                    item->state = 1;
                    Vec3f a;
                    Vec3f b;
                    setVector(b, zero, item->prev.m_y, zero);
                    setVector(a, p->target, item->pos.m_y, zero);
                    Vec3f direction;
                    direction = subVec(a, b);
                    fn_8003DE70(&direction);
                    float magnitude = p->speed;
                    direction.m_x *= magnitude;
                    direction.m_y *= magnitude;
                    direction.m_z *= magnitude;
                    item->velocity = direction.m_y;
                }

                item->velocity = zero;
                item->prev = item->pos;

                if (item->pos.m_y > zero) {
                    float t = item->pos.m_x;
                    if (t > zero)
                        t /= self->max.m_x;
                    else
                        t /= self->min.m_x;

                    t = clamp01(t, zero, one);
                    unsigned short angle = (unsigned short)(int)(scale * t);
                    float s = fn_8016232C(radians * __OSu16tof32(&angle));
                    float speed = fall + fall * (one - s);
                    item->pos.m_y -= speed * dt;
                    if (item->pos.m_y < zero)
                        item->pos.m_y = zero;
                } else if (item->pos.m_y < zero) {
                    item->pos.m_y += rise * dt;
                    if (item->pos.m_y > zero)
                        item->pos.m_y = zero;
                }

                item->angle = p->angle;
            } else if (item->state == 1) {
                float acceleration = gravity * p->gravity;
                acceleration *= dt;
                item->velocity -= acceleration;
                if (item->velocity < terminal)
                    item->velocity = terminal;

                item->prev = item->pos;
                item->pos.m_y += item->velocity * dt;

                if (point.m_y + p->height > item->pos.m_y) {
                    item->state = 0;
                    item->pos.m_y = point.m_y + p->height;
                }
            } else {
                item->prev = item->pos;
                item->pos.m_y = point.m_y + p->height;

                float normalX = normal.m_x;
                float normalY = normal.m_y;
                item->angle = c[18] * fn_80162540(normalY, normalX) - c[19];

                if (nw4r::math::FAbs(item->pos.m_y - item->prev.m_y) > c[10]) {
                    item->state = 1;
                    item->velocity = zero;
                    item->pos.m_y = item->prev.m_y;
                }
            }
        }
    }
}
