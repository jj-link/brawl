// CodeWarrior check: 98.7% match. Twenty instruction lines differ across
// four paired-single vector operations.

#include <types.h>
#include <math.h>
#include <mt/mt_common.h>
#include <mt/mt_prng.h>
#include <mt/mt_vector.h>
#include <orch_helpers.h>
#include <nw4r/math/math_types.h>
#include <nw4r/math/math_arithmetic.h>
#include <revolution/OS/OSFastCast.h>
#include <snd/snd_system.h>
#include <st/se_util.h>
#pragma force_active on

using nw4r::math::VEC3;
using nw4r::math::FSelect;

extern "C" {
void fn_800777DC(sndSystem*, int, int, float);
void fn_8003DE70(VEC3*);
float fn_8016232C(float);
float fn_80162540(float, float);
extern const float lbl_71_rodata_58[];
}

static inline float clampf(float value, float lo, float hi) {
    float t = FSelect(value - lo, value, lo);
    return FSelect(t - hi, hi, t);
}

static inline bool absLess(float x, const float* c) {
    bool r = false;
    if ((float)fabs(x) < c[36]) {
        r = true;
    }
    return r;
}

static inline bool isZeroVec(const VEC3& v, const float* c) {
    bool r = false;
    if (absLess(v.x, c)) {
        if (absLess(v.y, c)) {
            if (absLess(v.z, c)) {
                r = true;
            }
        }
    }
    return r;
}

static inline void addPaired(register VEC3* out, register const VEC3* lhs,
                             register const VEC3* rhs) {
    register f32 rhsZ;
    register f32 rhsXY;
    register f32 lhsZ;
    register f32 lhsXY;
    asm { psq_l rhsXY, VEC3.x(rhs), 0, 0 }
    asm { psq_l lhsXY, VEC3.x(lhs), 0, 0 }
    asm { psq_l lhsZ, VEC3.z(lhs), 1, 0 }
    asm { psq_l rhsZ, VEC3.z(rhs), 1, 0 }
    asm { ps_add lhsXY, lhsXY, rhsXY }
    asm { ps_add lhsZ, lhsZ, rhsZ }
    asm { psq_st lhsXY, VEC3.x(out), 0, 0 }
    asm { psq_st lhsZ, VEC3.z(out), 1, 0 }
}

static inline void subtractPaired(register VEC3* out, register const VEC3* lhs,
                                  register const VEC3* rhs) {
    register f32 xy;
    register f32 b;
    register f32 a;
    register f32 z;
    asm { psq_l a, VEC3.x(lhs), 0, 0 }
    asm { psq_l b, VEC3.x(rhs), 0, 0 }
    asm { ps_sub xy, a, b }
    asm { psq_st xy, VEC3.x(out), 0, 0 }
    asm { psq_l a, VEC3.z(lhs), 1, 0 }
    asm { psq_l b, VEC3.z(rhs), 1, 0 }
    asm { ps_sub z, a, b }
    asm { psq_st z, VEC3.z(out), 1, 0 }
}

static inline void subtractHeading(register VEC3* out, register const VEC3* lhs,
                                   register const VEC3* rhs) {
    register f32 rhsZ;
    register f32 lhsZ;
    register f32 rhsXY;
    register f32 lhsXY;
    register f32 xy;
    asm { psq_l lhsXY, VEC3.x(lhs), 0, 0 }
    asm { psq_l rhsXY, VEC3.x(rhs), 0, 0 }
    asm { psq_l lhsZ, VEC3.z(lhs), 1, 0 }
    asm { psq_l rhsZ, VEC3.z(rhs), 1, 0 }
    asm { ps_sub xy, lhsXY, rhsXY }
    asm { ps_sub lhsXY, lhsZ, rhsZ }
    asm { psq_st xy, VEC3.x(out), 0, 0 }
    asm { psq_st lhsXY, VEC3.z(out), 1, 0 }
}

static inline void copyVec(VEC3* dst, const VEC3* src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

struct Anim {
    VEC3 p0;
    char pad0c[0x48 - sizeof(VEC3)];
    VEC3 v48;
    VEC3 v54;
    VEC3 v60;
    VEC3 v6c;
};

struct Ground_base {
    char pad[0x3c];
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
    virtual void fn_71_1D08();
    virtual void renderXlu();
    virtual void processDebug();
    virtual void renderDebug();
    virtual void init();
    virtual void fn_71_1EC();
    virtual void fn_71_284();
    virtual void createObjPokeTrainer();
    virtual void fn_71_24E4();
    virtual void fn_71_24E0();
    virtual void fn_71_24D4();
    virtual void fn_71_24CC();
    virtual void fn_71_24C4();
    virtual void getItemPac();
    virtual void getItemGenPac();
    virtual void getItemPacEnemyFigure();
    virtual void getEnemyPac();
    virtual void getAdvRadarData();
    virtual void initializeStage();
    virtual void closeStage();
    virtual void renderDebugPositions();
    virtual void fn_71_27C();
    virtual void process();
    virtual void updateStagePositions();
    virtual void debugCollision();
    virtual void fn_71_24BC();
    virtual void fn_71_24B4();
    virtual void getZoneLightSetIndex();
    virtual void fn_71_2498();
    virtual void clearCameraParam();
    virtual void initCameraParam();
    virtual void startLoadLocalData();
    virtual void isLoadLocalData();
    virtual void entryLocalData();
    virtual void removeLocalData();
    virtual void fn_71_2494();
    virtual void getFighterStartPos();
    virtual void getFighterReStartPos();
    virtual void fn_71_24EC();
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
    virtual void fn_71_2484();
    virtual void fn_71_248C();
    virtual void fn_71_247C();
    virtual void fn_71_2474();
    virtual void fn_71_246C();
    virtual void fn_71_2458();
    virtual void fn_71_2448();
    virtual void fn_71_243C();
    virtual void fn_71_2430();
    virtual void fn_71_2428();
    virtual void fn_71_2420();
    virtual void fn_71_2060();
    virtual void fn_71_241C();
    virtual void isEnd();
    virtual void fn_71_2358();
    virtual void enableDevil();
    virtual void disableDevil();
    virtual void isDevil();
    virtual void setDevilScrool();
    virtual void getLucarioFinalTechniquePosition();
    virtual void fn_71_215C();
    virtual void setAppearKind();
    virtual void fn_71_22EC();
    virtual void fn_71_2510();
    virtual void fn_71_23CC();
    virtual void fn_71_2504();
    virtual void setMotionRatio();
    virtual void saveMotionRatio();
    virtual void restoreMotionRatio();
    virtual void setMotionSubRatio();
    virtual void saveMotionSubRatio();
    virtual void restoreMotionSubRatio();
    virtual void fn_71_2414();
    virtual void fn_71_240C();
    virtual void fn_71_2404();
    virtual void fn_71_23B8();
    virtual void fn_71_2348();
    virtual void getMadeinAiData();
    virtual void fn_71_24FC();
    virtual void getBamperVector();
    virtual void notifyEventInfoReady();
    virtual void fn_71_2150();
    virtual void getDestroyBossParamCommon();
    virtual void stAdventureEventGetItem();
    virtual void setStageOutEffectInit();
    virtual void setStageInEffectInit();
    virtual void fn_71_23FC();
    virtual void fn_71_23F4();
    virtual void fn_71_23F0();
    virtual void getZoneState();
    virtual void getZonePos();
    virtual void getMagmaHeight();
    virtual void getAcidHeight();
};

struct Ground : Ground_base {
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
    virtual void fn_71_36B8();
    virtual void fn_71_2D18();
    virtual void loadGroundData();
    virtual void bindData();
    virtual void setupMelee();
    virtual void setVisibility(u32);
    virtual void setVisibilityByClipping();
    virtual void setVisibilityAttachedEffect();
    virtual void receiveCollMsg();
    virtual void receiveCollMsg_Landing();
    virtual void receiveCollMsg_Heading();
    virtual void receiveCollMsg_Wall();
    virtual void receiveCollMsg_Attack();
    virtual void unloadData();
    virtual void fn_71_2B8C();
    virtual void startup();
    virtual void setNode();
    virtual void fn_71_85C();
    virtual int fn_71_2B84();
    virtual void fn_71_2B80();
    virtual void fn_71_2700();
    virtual void fn_71_2B78();
    virtual void fn_71_2B6C();
    virtual void fn_71_2B5C();
    virtual void fn_71_F04();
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
    virtual void fn_71_2B58();
    virtual void fn_71_2B54();
    virtual void fn_71_2B4C();
    virtual void setMotionRatio();
    virtual void setMotionFrame();
    virtual float getMotionFrame(u32);
    virtual void setMotionLoop();
    virtual void setMatAlphaMul();
    virtual void setMatAlpha();
    virtual void updateG3dProcCalcWorld();
    virtual void preExit();
    virtual void fn_71_2B44();
    virtual void invalidatedByCameraClipping();
    virtual void setTransparencyFlag();
    virtual void updateCallback();
    virtual void fixedPosition();
    virtual void setTgtNode();
    virtual void getTgtNode();
    virtual void fn_71_2BB8();
    virtual void fn_71_2BB0();
    virtual void changeNodeAnim();
    virtual void createFadeVisibleProduction();
    virtual void createSoundEffectVisibleProductionForExcel();
    virtual void createEffectVisibleProductionForExcel();
    virtual void setSimpleEffectVisibleProduction();
    virtual void dbDispInvalidatedByCameraClippingSphere();
    virtual void setTransparency();
    virtual void fn_71_2BA8();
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
    virtual void fn_71_372C(float);
    virtual void fn_71_2D90();
    virtual void fn_71_2E5C(int, int, int, float*);
    virtual void fn_71_121C();
    virtual void fn_71_1224();
    virtual void fn_71_122C();
    virtual void fn_71_1234();
    virtual void fn_71_433C();
    virtual u32 fn_71_470C();
    virtual int fn_71_47E8();

    char pad40[0x150 - 0x40];
    unsigned char state;
    char pad151[3];
    float timer;
    Anim* ptrA;
    unsigned char* ptrB;
    VEC3 pos;
    char pad16c[4];
    float f170;
    char pad174[0x186 - 0x174];
    unsigned char b186;
    unsigned char b187;
    float f188;
    float f18c;
    unsigned char b190;
    unsigned char b191;
    int i194;
    VEC3 v198;
    VEC3 v1a4;
    char pad1b0[4];
    int i1b4;
    char seq[0x20];
};

extern "C" void fn_71_372C(Ground* self, float dt) {
    const float* c = lbl_71_rodata_58;
    VEC3 d;
    if (self->fn_71_2B84() != 0) {
        self->timer -= dt;
        if (self->timer < c[0]) {
            self->timer = c[0];
        }
        switch (self->state) {
        case 0:
            self->fn_71_2E5C(5, 0, 1, 0);
            self->setVisibility(0);
            switch (self->b186) {
            case 0: {
                Anim* p = self->ptrA;
                self->pos.x = p->p0.x;
                self->pos.y = p->p0.y;
                self->pos.z = p->p0.z - c[26];
                self->v198.x = self->pos.x;
                self->v198.y = self->pos.y;
                self->v198.z = self->pos.z;
                self->v1a4.x = p->p0.x;
                self->v1a4.y = p->p0.y;
                self->v1a4.z = p->p0.z + c[26];
                break;
            }
            case 1: {
                Anim* p = self->ptrA;
                self->pos.x = p->p0.x;
                self->pos.y = p->p0.y;
                self->pos.z = p->p0.z;
                if (randf() < c[27]) {
                    self->pos.x = self->pos.x + c[26];
                } else {
                    self->pos.x = self->pos.x - c[26];
                }
                self->v198.x = self->pos.x;
                self->v198.y = self->pos.y;
                self->v198.z = self->pos.z;
                VEC3 tmp;
                Vec3fSub((Vec3f*)&tmp, (const Vec3f*)&self->ptrA->p0, (const Vec3f*)&self->pos);
                d.x = tmp.x;
                d.y = tmp.y;
                d.z = tmp.z;
                fn_8003DE70(&d);
                float random = randf();
                float s = c[26] + c[26] * random;
                d.x *= s;
                d.y *= s;
                d.z *= s;
                VEC3 tmp2;
                addPaired(&tmp2, &self->pos, &d);
                self->v1a4.x = tmp2.x;
                self->v1a4.y = tmp2.y;
                self->v1a4.z = tmp2.z;
                break;
            }
            default:
                break;
            }
            self->state = 1;
            break;
        case 1:
            if (*self->ptrB == 4) {
                self->fn_71_2E5C(2, 0, 1, &self->f18c);
                self->i194 = 2;
                float frame = self->getMotionFrame(0);
                reinterpret_cast<StSeUtil::SeSeq*>(self->seq)->playFrame(self->i194, frame, c[0]);
                self->setVisibility(1);
                self->state = 6;
            }
            break;
        case 6:
            self->b190 = 0;
            if (self->b191 == 0) {
                if (self->getMotionFrame(0) >= self->f18c) {
                    self->b190 = 1;
                }
            } else {
                if (self->getMotionFrame(0) < self->f188) {
                    self->b190 = 1;
                } else {
                    self->f188 = self->getMotionFrame(0);
                }
            }
            switch (self->b187) {
            case 1:
                if (self->i1b4 == -1) {
                    if (self->getMotionFrame(0) >= c[28]) {
                        int h = g_sndSystem->playSE(static_cast<SndID>(0x1d10), 0, 0, 0, -1);
                        self->i1b4 = h;
                        if (h != -1) {
                            fn_800777DC(g_sndSystem, h, 0, c[29]);
                        }
                    }
                }
                /* fallthrough */
            case 2: {
                float t = self->getMotionFrame(0) / c[30];
                float t2 = clampf(t, c[0], c[1]);
                u16 angle = (u16)(s32)(c[31] * t2);
                float cosine = fn_8016232C(c[32] * __OSu16tof32(&angle));
                VEC3 tmp;
                subtractPaired(&tmp, &self->v1a4, &self->v198);
                float f31v = c[1] - cosine;
                d.x = tmp.x;
                d.y = tmp.y;
                d.z = tmp.z;
                float len = d.z * d.z + (d.x * d.x + d.y * d.y);
                if ((float)fabs(len) <= c[33]) {
                    len = c[0];
                } else {
                    len = len * rsqrtf(len);
                }
                fn_8003DE70(&d);
                float scale = len * f31v;
                d.x *= scale;
                d.y *= scale;
                d.z *= scale;
                VEC3 tmp2;
                addPaired(&tmp2, &self->v198, &d);
                self->pos.x = tmp2.x;
                self->pos.y = tmp2.y;
                self->pos.z = tmp2.z;
                float az = d.z;
                self->f170 = c[34] * fn_80162540(d.x, az);
                if (c[1] == f31v) {
                    self->pos.x = self->v1a4.x;
                    self->pos.y = self->v1a4.y;
                    self->pos.z = self->v1a4.z;
                }
                break;
            }
            case 4: {
                VEC3 tmp;
                Vec3fSub_vb75923((Vec3f*)&tmp, (const Vec3f*)&self->v1a4, (const Vec3f*)&self->v198);
                d.x = tmp.x;
                d.y = tmp.y;
                d.z = tmp.z;
                float diff;
                float target = c[34] * fn_80162540(d.x, d.z);
                diff = target - self->f170;
                if (nw4r::math::FAbs(diff) > c[35]) {
                    if (diff > c[0]) {
                        self->f170 = self->f170 + c[35];
                    }
                    if (target - self->f170 < c[0]) {
                        self->f170 = self->f170 - c[35];
                    }
                } else if (self->b190 == 1) {
                    self->f170 = target;
                    if (self->fn_71_470C() == 1) {
                        int r29 = (randf() < c[27]) ? 0 : 3;
                        self->fn_71_2E5C(r29, 0, 1, &self->f18c);
                        switch (r29) {
                        case 0:
                            self->i194 = 0;
                            break;
                        case 3:
                            self->i194 = 3;
                            break;
                        }
                        if (self->i194 != -1) {
                            float frame = self->getMotionFrame(0);
                            reinterpret_cast<StSeUtil::SeSeq*>(self->seq)->playFrame(self->i194, frame, c[0]);
                        }
                        self->v198.x = self->pos.x;
                        self->v198.y = self->pos.y;
                        self->v198.z = self->pos.z;
                        self->v1a4.x = self->pos.x;
                        self->v1a4.y = self->pos.y;
                        self->v1a4.z = self->pos.z;
                        self->f170 = c[0];
                    } else {
                        float f30;
                        if (isZeroVec(d, c) == true) {
                            f30 = c[0];
                        } else {
                            float l = d.z * d.z + (d.x * d.x + d.y * d.y);
                            if ((float)fabs(l) <= c[33]) {
                                f30 = c[0];
                            } else {
                                f30 = l * rsqrtf(l);
                            }
                        }
                        if (self->fn_71_47E8() == 0) {
                            self->v1a4.x = self->pos.x;
                            self->v1a4.y = self->pos.y;
                            self->v1a4.z = self->pos.z;
                            f30 = c[0];
                            self->v198.x = self->pos.x;
                            self->v198.y = self->pos.y;
                            self->v198.z = self->pos.z;
                        }
                        int r29;
                        if (f30 < c[37]) {
                            self->i1b4 = -1;
                            r29 = 1;
                        } else {
                            r29 = 2;
                        }
                        self->fn_71_2E5C(r29, 0, 1, &self->f18c);
                        switch (r29) {
                        case 1:
                            self->i194 = 1;
                            break;
                        case 2:
                            self->i194 = 2;
                            break;
                        }
                        if (self->i194 != -1) {
                            float frame = self->getMotionFrame(0);
                            reinterpret_cast<StSeUtil::SeSeq*>(self->seq)->playFrame(self->i194, frame, c[0]);
                        }
                    }
                    self->b190 = 0;
                }
                break;
            }
            default:
                break;
            }
            break;
        }

        if (self->b190 == 1) {
            switch (self->b187) {
            case 0:
                self->fn_71_433C();
                break;
            case 1:
            case 2:
                if (self->fn_71_470C() == 1) {
                    int r29 = (randf() < c[27]) ? 0 : 3;
                    self->fn_71_2E5C(r29, 0, 1, &self->f18c);
                    switch (r29) {
                    case 0:
                        self->i194 = 0;
                        break;
                    case 3:
                        self->i194 = 3;
                        break;
                    }
                    if (self->i194 != -1) {
                        float frame = self->getMotionFrame(0);
                        reinterpret_cast<StSeUtil::SeSeq*>(self->seq)->playFrame(self->i194, frame, c[0]);
                    }
                    self->v198.x = self->pos.x;
                    self->v198.y = self->pos.y;
                    self->v198.z = self->pos.z;
                    self->v1a4.x = self->pos.x;
                    self->v1a4.y = self->pos.y;
                    self->v1a4.z = self->pos.z;
                    self->f170 = c[0];
                } else {
                    self->fn_71_433C();
                }
                break;
            case 3: {
                Anim* p = self->ptrA;
                self->v198.x = self->pos.x;
                self->v198.y = self->pos.y;
                self->v198.z = self->pos.z;
                self->v1a4.x = p->p0.x;
                self->v1a4.y = p->p0.y;
                self->v1a4.z = p->p0.z - c[26];
                VEC3 tmp;
                subtractHeading(&tmp, &self->v1a4, &self->v198);
                d.x = tmp.x;
                d.y = tmp.y;
                d.z = tmp.z;
                self->f170 = c[34] * fn_80162540(d.x, d.z);
                self->fn_71_2E5C(2, 0, 1, &self->f18c);
                self->i194 = 2;
                float frame = self->getMotionFrame(0);
                reinterpret_cast<StSeUtil::SeSeq*>(self->seq)->playFrame(self->i194, frame, c[0]);
                break;
            }
            case 4:
            default:
                break;
            }
        }

        if (self->i194 != -1) {
            float frame = self->getMotionFrame(0);
            reinterpret_cast<StSeUtil::SeSeq*>(self->seq)->playFrame(self->i194, frame);
        }

        switch (self->b186) {
        case 0:
            copyVec(&self->ptrA->v48, &self->v1a4);
            copyVec(&self->ptrA->v54, &self->pos);
            break;
        case 1:
            copyVec(&self->ptrA->v60, &self->v1a4);
            copyVec(&self->ptrA->v6c, &self->pos);
            break;
        default:
            break;
        }
    }
}
