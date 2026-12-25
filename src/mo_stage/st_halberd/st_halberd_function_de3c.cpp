#pragma force_active on
#define MATCHING 1
#include <types.h>
#include <mt/mt_vector.h>
#include <snd/snd_3d_generator.h>
#include <nw4r/math/math_arithmetic.h>
#include <revolution/OS/OSFastCast.h>

extern "C" {
extern const float lbl_57_rodata_2C0[];
float fn_801622C4(float);
float fn_80162540(float, float);
void fn_8003DE70(Vec3f*);
}

struct ObjA {
    char pad0[0x18c];
    float m_a;
    char pad1[0xc];
    float m_b;
    char pad2[0xc];
    float m_c;
};

static inline float atan2Wrap(float y, float x) {
    return fn_80162540(y, x);
}

static inline void subtractDistanceVector(register Vec3f* pOut,
                                          register const Vec3f* lhs,
                                          register const Vec3f* rhs) {
    register f32 ax, bx, az, bz, dx, dz;
    asm {
        psq_l bz, Vec3f.m_z(rhs), 1, 0
        psq_l az, Vec3f.m_z(lhs), 1, 0
        ps_sub dz, az, bz
        psq_st dz, Vec3f.m_z(pOut), 1, 0
        psq_l bx, Vec3f.m_x(rhs), 0, 0
        psq_l ax, Vec3f.m_x(lhs), 0, 0
        ps_sub dx, ax, bx
        psq_st dx, Vec3f.m_x(pOut), 0, 0
    }
}

static inline Vec3f vecSubLater(const Vec3f& a, const Vec3f& b) {
    Vec3f r;
    subtractDistanceVector(&r, &a, &b);
    return r;
}

static inline void subtractTimerVector(register Vec3f* pOut,
                                       register const Vec3f* lhs,
                                       register const Vec3f* rhs) {
    register f32 ax, bx, bz, dx;
    asm {
        psq_l bx, Vec3f.m_x(rhs), 0, 0
        psq_l bz, Vec3f.m_z(rhs), 1, 0
        psq_l ax, Vec3f.m_x(lhs), 0, 0
        ps_sub dx, ax, bx
        psq_l bx, Vec3f.m_z(lhs), 1, 0
        ps_sub bx, bx, bz
        psq_st dx, Vec3f.m_x(pOut), 0, 0
        psq_st bx, Vec3f.m_z(pOut), 1, 0
    }
}

static inline Vec3f vecSubT(const Vec3f& a, const Vec3f& b) {
    Vec3f r;
    subtractTimerVector(&r, &a, &b);
    return r;
}

static inline void subtractAimingVector(register Vec3f* pOut,
                                        register const Vec3f* lhs,
                                        register const Vec3f* rhs) {
    register f32 ax, bx, az, bz, dx, dz;
    asm {
        psq_l az, Vec3f.m_z(lhs), 1, 0
        psq_l bz, Vec3f.m_z(rhs), 1, 0
        psq_l bx, Vec3f.m_x(rhs), 0, 0
        ps_sub dz, az, bz
        psq_l ax, Vec3f.m_x(lhs), 0, 0
        psq_st dz, Vec3f.m_z(pOut), 1, 0
        ps_sub dx, ax, bx
        psq_st dx, Vec3f.m_x(pOut), 0, 0
    }
}

static inline Vec3f vecSubC(const Vec3f& a, const Vec3f& b) {
    Vec3f r;
    subtractAimingVector(&r, &a, &b);
    return r;
}

struct Stage_base { char pad[0x3c]; };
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
    virtual void fn_57_298();
    virtual void fn_57_318();
    virtual void createObjPokeTrainer();
    virtual void fn_57_3844();
    virtual void fn_57_3840();
    virtual void fn_57_3834();
    virtual void fn_57_382C();
    virtual void fn_57_3824();
    virtual void getItemPac();
    virtual void getItemGenPac();
    virtual void getItemPacEnemyFigure();
    virtual void getEnemyPac();
    virtual void getAdvRadarData();
    virtual void initializeStage();
    virtual void closeStage();
    virtual void renderDebugPositions();
    virtual void fn_57_310();
    virtual void process();
    virtual void updateStagePositions();
    virtual void debugCollision();
    virtual void fn_57_381C();
    virtual void fn_57_3814();
    virtual void getZoneLightSetIndex();
    virtual void fn_57_37F8();
    virtual void clearCameraParam();
    virtual void initCameraParam();
    virtual void startLoadLocalData();
    virtual void isLoadLocalData();
    virtual void entryLocalData();
    virtual void removeLocalData();
    virtual void fn_57_37F4();
    virtual void getFighterStartPos();
    virtual void getFighterReStartPos();
    virtual void fn_57_384C();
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
    virtual void fn_57_37E4();
    virtual void fn_57_37EC();
    virtual void fn_57_37DC();
    virtual void fn_57_37D4();
    virtual void fn_57_37CC();
    virtual void fn_57_37B8();
    virtual void fn_57_37A8();
    virtual void fn_57_379C();
    virtual void fn_57_3790();
    virtual void fn_57_3788();
    virtual void fn_57_3780();
    virtual void fn_57_3778();
    virtual void fn_57_3774();
    virtual void isEnd();
    virtual void fn_57_371C();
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
    virtual void fn_57_385C();
    virtual void setMotionRatio();
    virtual void saveMotionRatio();
    virtual void restoreMotionRatio();
    virtual void setMotionSubRatio();
    virtual void saveMotionSubRatio();
    virtual void restoreMotionSubRatio();
    virtual void fn_57_376C();
    virtual void fn_57_3764();
    virtual void fn_57_375C();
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
    virtual void fn_57_3754();
    virtual void fn_57_374C();
    virtual void fn_57_3748();
};

struct Ground_base { char pad[0x3c]; };
class Ground : public Ground_base {
public:
    virtual void processDefault();
    virtual void processBegin();
    virtual void fn_57_DD54();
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
    virtual void fn_57_DCEC();
    virtual void fn_57_DDB0();
    virtual void loadGroundData();
    virtual void bindData();
    virtual void setupMelee();
    virtual void setVisibility();
    virtual void setVisibilityByClipping();
    virtual void setVisibilityAttachedEffect();
    virtual void receiveCollMsg();
    virtual void receiveCollMsg_Landing();
    virtual void receiveCollMsg_Heading();
    virtual void receiveCollMsg_Wall();
    virtual void receiveCollMsg_Attack();
    virtual void unloadData();
    virtual void fn_57_3A9C();
    virtual void startup();
    virtual void setNode();
    virtual void fn_57_638();
    virtual void* fn_57_3A94();
    virtual void fn_57_3A90();
    virtual void fn_57_3978();
    virtual void fn_57_3A88();
    virtual void fn_57_3A7C();
    virtual void fn_57_3A6C();
    virtual void fn_57_3A5C();
    virtual void getNodeIndex();
    virtual void getNodePosition();
    virtual void getNodePosition_2();
    virtual void getNodeMatrix();
    virtual void getNodeMatrix_2();
    virtual void setNodeVisibility();
    virtual void setNodeVisibility_2();
    virtual void setNodeVisibilityAll();
    virtual void isNodeVisible();
    virtual void setNodeCollision();
    virtual void setNodeCollision_2();
    virtual void getNodeScale();
    virtual void getNodeScale_2();
    virtual void setValid();
    virtual void setValidAttachedEffect();
    virtual void fn_57_3A58();
    virtual void fn_57_3A54();
    virtual void fn_57_3A4C();
    virtual void setMotionRatio();
    virtual void setMotionFrame();
    virtual float getMotionFrame(u32);
    virtual void setMotionLoop();
    virtual void setMatAlphaMul();
    virtual void setMatAlpha();
    virtual void updateG3dProcCalcWorld();
    virtual void preExit();
    virtual void fn_57_3A44();
    virtual void invalidatedByCameraClipping();
    virtual void setTransparencyFlag();
    virtual void updateCallback();
    virtual void fixedPosition();
    virtual void setTgtNode();
    virtual void getTgtNode();
    virtual void fn_57_3AC8();
    virtual void fn_57_3AC0();
    virtual void changeNodeAnim();
    virtual void createFadeVisibleProduction();
    virtual void createSoundEffectVisibleProductionForExcel();
    virtual void createEffectVisibleProductionForExcel();
    virtual void setSimpleEffectVisibleProduction();
    virtual void dbDispInvalidatedByCameraClippingSphere();
    virtual void setTransparency();
    virtual void fn_57_3AB8();
    virtual void onDamage();
    virtual void onInflict();
    virtual void onInflictEach();
    virtual void onGimmickEvent();
    virtual void enableYakumono();
    virtual void disableYakumono();
    virtual void enableHit();
    virtual void disableHit();
    virtual void disableAttack();
    virtual void enableArea();
    virtual void disableArea();
    virtual void setSleepArea();
    virtual void setTeamYakumonoOwnerId();
    virtual void setTeamYakumono();
    virtual void getTeamYakumono();
    virtual void setOffsetAttack();
    virtual void setAreaGimmick();
    virtual void setAttackGimmick();
    virtual void setSoCollisionAttackData();
    virtual void setAttackGimmickDetails();
    virtual void isEnableAttackPersonAttacked();
    virtual void isEnableAttackAttribute();
    virtual void fn_57_650();
    virtual void fn_57_658();
    virtual void fn_57_DE3C(float);
    virtual void fn_57_E530();
    virtual void fn_57_E6C4();
    virtual void fn_57_E7E8(int, int, int, float*);

    char pad40[0x150 - 0x40];
    unsigned char state;
    char pad151[3];
    float timer;
    char pad158[4];
    unsigned char* cmd;
    char pad160[4];
    ObjA* ptrA;
    Vec3f* ptrB;
    char pad16c[0x178 - 0x16c];
    Vec3f pos178;
    float f184;
    float f188;
    float f18c;
    Vec3f pos190;
    unsigned char st19c;
    unsigned char st19d;
    char pad19e[2];
    float f1a0;
    float f1a4;
    snd3DGenerator sound;
};

static inline void buildPair(Vec3f& a, Vec3f& b, Ground* self) {
float ax;
float ay;
float az;
float bx;
float by;
float bz;
    ay = self->ptrA->m_b;
    ax = self->ptrA->m_a;
    az = self->ptrA->m_c;
    bx = self->ptrB->m_x;
    by = self->ptrB->m_y;
    bz = self->ptrB->m_z;
    a.m_x = ax;
    a.m_y = ay;
    a.m_z = az;
    b.m_x = bx;
    b.m_y = by;
    b.m_z = bz;
}

extern "C" void fn_57_DE3C(Ground* self, float dt) {
    const float* c = lbl_57_rodata_2C0;
    if (self->cmd == 0)
        return;
    if (self->fn_57_3A94() == 0)
        return;
    self->timer -= dt;
    if (self->timer < c[0])
        self->timer = c[0];

    switch (self->state) {
    case 0:
        self->fn_57_E7E8(2, 0, 1, 0);
        self->state = 2;
        self->timer = c[1];
        /* fallthrough */
    case 2:
        if (*self->cmd == 7) {
            self->fn_57_E7E8(0, 1, 1, &self->f1a4);
            self->f1a0 = c[0];
            self->sound.playSE((SndID)0x1c01, 0, 0, -1);
            self->st19c = 1;
            *self->cmd = 0xc;
            self->state = 5;
            self->timer = c[2] * self->f1a4;
        } else {
            float t = c[3] - self->timer / c[1];
            if (t < c[0])
                t = c[0];
            if (t > c[3])
                t = c[3];
            u16 angle = (u16)(s32)(c[4] * t);
            Vec3f v;
            float r = fn_801622C4(c[5] * __OSu16tof32(&angle));
            v.m_x = c[0];
            v.m_y = c[0];
            v.m_z = c[0];
            self->f18c = c[0];
            v = vecSubT(v, self->pos178);
            self->f184 = self->pos178.m_x + v.m_x * r;
            self->f188 = self->pos178.m_y + v.m_y * r;
        }
        break;
    case 5:
        switch (self->st19c) {
        case 0:
            if (self->getMotionFrame(0) < self->f1a0) {
                self->sound.playSE((SndID)0x1c01, 0, 0, -1);
                self->st19c = 1;
            }
            break;
        case 1:
            if (self->getMotionFrame(0) >= c[6]) {
                self->sound.playSE((SndID)0x1c02, 0, 0, -1);
                self->st19c = 2;
            }
            break;
        case 2:
            if (self->getMotionFrame(0) >= c[7]) {
                self->sound.playSE((SndID)0x1c03, 0, 0, -1);
                self->st19c = 0;
            }
            break;
        }
        self->f1a0 = self->getMotionFrame(0);
        if (c[0] == self->timer && *self->cmd == 0xd) {
            self->fn_57_E7E8(3, 1, 1, 0);
            self->sound.playSE((SndID)0x1c04, 0, 0, -1);
            u32 flag = 0;
            int t = 0;
            self->pos178 = self->pos190;
            Vec3f a;
            Vec3f b;
            buildPair(a, b, self);
            Vec3f d;
            d = vecSubLater(b, a);
            if ((float)(double)nw4r::math::FAbs(d.m_x) < c[8])
                t = 1;
            if (t != 0) {
                t = 0;
                if ((float)(double)nw4r::math::FAbs(d.m_y) < c[8])
                    t = 1;
                if (t != 0) {
                    t = 0;
                    if ((float)(double)nw4r::math::FAbs(d.m_z) < c[8])
                        t = 1;
                    if (t != 0)
                        flag = 1;
                }
            }
            float len;
            if (flag == 1) {
                len = c[0];
            } else {
                float len2 = d.m_x * d.m_x + d.m_y * d.m_y + d.m_z * d.m_z;
                if ((float)(double)nw4r::math::FAbs(len2) <= c[9])
                    len = c[0];
                else
                    len = len2 * rsqrtf(len2);
            }
            b.m_y = a.m_y + c[10] * len;
            d = vecSubC(b, a);
            fn_8003DE70(&d);
            self->f184 = c[11] * atan2Wrap(d.m_z, d.m_y) - c[1];
            float rotation = c[11] * atan2Wrap(d.m_x, d.m_z);
            self->state = 6;
            self->f18c = c[0];
            self->f188 = rotation;
        }
        break;
    case 6:
        if (self->f184 == self->pos190.m_x && self->f188 == self->pos190.m_y) {
            self->fn_57_E7E8(1, 0, 1, &self->f1a4);
            self->sound.playSE((SndID)0x1c02, 0, 0, -1);
            self->sound.playSE((SndID)0x1c05, 0, 0, -1);
            *self->cmd = 0xf;
            self->state = 8;
        }
        break;
    case 8:
        if (*self->cmd == 0x11) {
            *self->cmd = 0x15;
            self->pos178 = self->pos190;
            self->sound.playSE((SndID)0x1c03, 0, 0, -1);
            self->state = 0;
        }
        break;
    }

    if (self->getMotionFrame(0) >= self->f1a4) {
        switch (self->st19d) {
        case 1:
            self->fn_57_E7E8(2, 0, 1, 0);
            *self->cmd = 0x10;
            break;
        }
    }
}
