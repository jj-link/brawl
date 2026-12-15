#pragma force_active on
#pragma optimizewithasm on
#pragma schedule on

#include <types.h>
#include <mt/mt_common.h>
#include <mt/mt_prng.h>
#include <mt/mt_vector.h>
#include <orch_helpers.h>
#include <nw4r/math/math_types.h>
#include <nw4r/math/math_arithmetic.h>
#include <revolution/OS/OSFastCast.h>
#include <snd/snd_3d_generator.h>
#include <st/se_util.h>
#include <ft/ft_manager.h>

extern const float lbl_57_rodata_210[];

struct FrRef {
    char pad[0xfc];
    float x;
    char pad100[12];
    float y;
    char pad110[12];
    float z;
};

struct Ground_base {
    char pad[0x3c];
};

#define V(n) virtual void n();

class Ground : public Ground_base {
public:
    V(processDefault)
    V(processBegin)
    V(fn_57_77B8)
    V(processUpdate)
    V(processPreMapCorrection)
    V(processMapCorrection)
    V(processFixPosition)
    V(processPreCollision)
    V(processCollision)
    V(processCatch)
    V(processHit)
    V(processCamera)
    V(processFixCamera)
    V(processEffect)
    V(processGameProc)
    V(processEnd)
    V(renderPre)
    V(renderOpa)
    V(renderXlu)
    V(processDebug)
    V(renderDebug)
    V(init)
    V(fn_57_7740)
    V(fn_57_77BC)
    V(loadGroundData)
    V(bindData)
    V(setupMelee)
    virtual void setVisibility(unsigned long);
    V(setVisibilityByClipping)
    V(setVisibilityAttachedEffect)
    V(receiveCollMsg)
    V(receiveCollMsg_Landing)
    V(receiveCollMsg_Heading)
    V(receiveCollMsg_Wall)
    V(receiveCollMsg_Attack)
    V(unloadData)
    V(fn_57_3A9C)
    V(startup)
    V(setNode)
    V(fn_57_638)
    virtual float* fn_57_3A94();
    V(fn_57_3A90)
    V(fn_57_3978)
    V(fn_57_3A88)
    V(fn_57_3A7C)
    V(fn_57_3A6C)
    V(fn_57_3A5C)
    V(getNodeIndex)
    V(getNodePosition)
    V(getNodePosition_2)
    V(getNodeMatrix)
    V(getNodeMatrix_2)
    V(setNodeVisibility)
    V(setNodeVisibility_2)
    V(setNodeVisibilityAll)
    V(isNodeVisible)
    V(setNodeCollision)
    V(setNodeCollision_2)
    V(getNodeScale)
    V(getNodeScale_2)
    V(setValid)
    V(setValidAttachedEffect)
    V(fn_57_3A58)
    V(fn_57_3A54)
    V(fn_57_3A4C)
    V(setMotionRatio)
    V(setMotionFrame)
    virtual float getMotionFrame(unsigned long);
    V(setMotionLoop)
    V(setMatAlphaMul)
    V(setMatAlpha)
    V(updateG3dProcCalcWorld)
    V(preExit)
    V(fn_57_3A44)
    V(invalidatedByCameraClipping)
    V(setTransparencyFlag)
    V(updateCallback)
    V(fixedPosition)
    V(setTgtNode)
    V(getTgtNode)
    V(fn_57_3AC8)
    V(fn_57_3AC0)
    V(changeNodeAnim)
    V(createFadeVisibleProduction)
    V(createSoundEffectVisibleProductionForExcel)
    V(createEffectVisibleProductionForExcel)
    V(setSimpleEffectVisibleProduction)
    V(dbDispInvalidatedByCameraClippingSphere)
    V(setTransparency)
    V(fn_57_3AB8)
    V(onDamage)
    V(onInflict)
    V(onInflictEach)
    V(onGimmickEvent)
    V(enableYakumono)
    V(disableYakumono)
    V(enableHit)
    V(disableHit)
    V(disableAttack)
    V(enableArea)
    V(disableArea)
    V(setSleepArea)
    V(setTeamYakumonoOwnerId)
    V(setTeamYakumono)
    V(getTeamYakumono)
    V(setOffsetAttack)
    V(setAreaGimmick__10grYakumonoFP10soAreaDataP19soSet_10soAreaData_P10ykAreaDatab)
    V(setAttackGimmick)
    V(setSoCollisionAttackData)
    V(setAttackGimmickDetails)
    V(isEnableAttackPersonAttacked)
    V(isEnableAttackAttribute)
    V(fn_57_650)
    V(fn_57_658)
    V(fn_57_78EC)
    V(fn_57_8118)
    V(fn_57_82F0)
    virtual void fn_57_8408(int, int, int, void*);
    V(fn_57_AB0)
    V(fn_57_AB8)
    V(fn_57_AC0)
    V(fn_57_AC8)
    virtual bool fn_57_8850(int, Vec3f*);

    char pad40[0x150 - 0x40];
    unsigned char state;
    char pad151[3];
    float timer;
    char pad158[4];
    unsigned char* status;
    float timer2;
    char pad164[4];
    FrRef* fighter;
    Vec3f* pos;
    int* target;
    float speed;
    Vec3f origin;
    Vec3f cur;
    Vec3f dest;
    unsigned char soundState;
    char pad19d[3];
    float seTimer;
    char pad1a4[0x244 - 0x1a4];
    char generator[0x24c - 0x244];
    int handle;
    int handle2;
};

struct Stage_base {
    char pad[0x3c];
};

class Stage : public Stage_base {
public:
    V(processDefault)
    V(processBegin)
    V(processAnim)
    V(processUpdate)
    V(processPreMapCorrection)
    V(processMapCorrection)
    V(processFixPosition)
    V(processPreCollision)
    V(processCollision)
    V(processCatch)
    V(processHit)
    V(processCamera)
    V(processFixCamera)
    V(processEffect)
    V(processGameProc)
    V(processEnd)
    V(renderPre)
    V(renderOpa)
    V(renderXlu)
    V(processDebug)
    V(renderDebug)
    V(init)
    V(fn_57_298)
    V(fn_57_318)
    V(createObjPokeTrainer)
    V(fn_57_3844)
    V(fn_57_3840)
    V(fn_57_3834)
    V(fn_57_382C)
    V(fn_57_3824)
    V(getItemPac)
    V(getItemGenPac)
    V(getItemPacEnemyFigure)
    V(getEnemyPac)
    V(getAdvRadarData)
    V(initializeStage)
    V(closeStage)
    V(renderDebugPositions)
    V(fn_57_310)
    V(process)
    V(updateStagePositions)
    V(debugCollision)
    V(fn_57_381C)
    V(fn_57_3814)
    V(getZoneLightSetIndex)
    V(fn_57_37F8)
    V(clearCameraParam)
    V(initCameraParam)
    V(startLoadLocalData)
    V(isLoadLocalData)
    V(entryLocalData)
    V(removeLocalData)
    V(fn_57_37F4)
    V(getFighterStartPos)
    V(getFighterReStartPos)
    V(fn_57_384C)
    V(getPokeTrainerStartPos)
    V(getItemPosCount)
    V(getItemPos)
    V(getRandItemPos)
    V(getKirifudaPos)
    V(getKirifudaAngle)
    V(getKirifudaScale)
    V(getKirifudaModelType)
    V(getPokeTrainerPosCount)
    V(getPokeTrainerPos)
    V(getFighterDeadEffectSizeRate)
    V(getEnemyDeadEffectSizeRate)
    V(getEnableZ)
    V(fn_57_37E4)
    V(fn_57_37EC)
    V(fn_57_37DC)
    V(fn_57_37D4)
    V(fn_57_37CC)
    V(fn_57_37B8)
    V(fn_57_37A8)
    V(fn_57_379C)
    V(fn_57_3790)
    V(fn_57_3788)
    V(fn_57_3780)
    V(fn_57_3778)
    V(fn_57_3774)
    V(isEnd)
    V(fn_57_371C)
    V(enableDevil)
    V(disableDevil)
    V(isDevil)
    V(setDevilScrool)
    V(getLucarioFinalTechniquePosition)
    V(startAppear)
    V(setAppearKind)
    V(endAppear)
    V(getAppearTask)
    V(forceStopAppear)
    V(fn_57_385C)
    V(setMotionRatio)
    V(saveMotionRatio)
    V(restoreMotionRatio)
    V(setMotionSubRatio)
    V(saveMotionSubRatio)
    V(restoreMotionSubRatio)
    V(fn_57_376C)
    V(fn_57_3764)
    V(fn_57_375C)
    V(isAppear)
    V(isStartAppearTimming)
    V(getMadeinAiData)
    V(isBamperVector)
    V(getBamperVector)
    V(notifyEventInfoReady)
    V(notifyEventInfoGo)
    V(getDestroyBossParamCommon)
    V(stAdventureEventGetItem)
    V(setStageOutEffectInit)
    V(setStageInEffectInit)
    V(fn_57_3754)
    V(fn_57_374C)
    V(fn_57_3748)
    V(getZoneState)
    V(getZonePos)
    V(getMagmaHeight)
    V(getAcidHeight)
    V(getIteamDropStatus)
};

#undef V

extern "C" {
float fn_801622C4(float);
float fn_80162540(float, float);
void fn_8003DE70(Vec3f*);
}

static inline void subtractInterpolation(register Vec3f* out, register const Vec3f* lhs, register const Vec3f* rhs) {
    register f32 f, g, h, j, k;
    asm { psq_l f, Vec3f.m_x(lhs), 0, 0 }
    asm { psq_l g, Vec3f.m_x(rhs), 0, 0 }
    asm { psq_l j, Vec3f.m_z(rhs), 1, 0 }
    asm { ps_sub k, f, g }
    asm { psq_l h, Vec3f.m_z(lhs), 1, 0 }
    asm { ps_sub g, h, j }
    asm { psq_st k, Vec3f.m_x(out), 0, 0 }
    asm { psq_st g, Vec3f.m_z(out), 1, 0 }
}

static inline Vec3f subtractVec(const Vec3f& lhs, const Vec3f& rhs) {
    Vec3f difference;
    subtractInterpolation(&difference, &lhs, &rhs);
    return difference;
}

static inline void subtractDisplacement(register Vec3f* out, register const Vec3f* lhs, register const Vec3f* rhs) {
    register f32 f, g, h, j;
    asm { psq_l f, Vec3f.m_x(lhs), 0, 0 }
    asm { psq_l g, Vec3f.m_x(rhs), 0, 0 }
    asm { psq_l h, Vec3f.m_z(lhs), 1, 0 }
    asm { ps_sub j, f, g }
    asm { psq_l g, Vec3f.m_z(rhs), 1, 0 }
    asm { ps_sub g, h, g }
    asm { psq_st j, Vec3f.m_x(out), 0, 0 }
    asm { psq_st g, Vec3f.m_z(out), 1, 0 }
}

static inline Vec3f subtractVec2(const Vec3f& lhs, const Vec3f& rhs) {
    Vec3f difference;
    subtractDisplacement(&difference, &lhs,  &rhs);
    return difference;
}

static inline Vec3f interpolationDelta0(const Vec3f& lhs, const Vec3f& rhs) {
    Vec3f result;
    Vec3fSub_v0420ad(&result, &lhs, &rhs);
    return result;
}

static inline Vec3f interpolationDelta1(const Vec3f& lhs, const Vec3f& rhs) {
    Vec3f result;
    Vec3fSub_v464519(&result, &lhs, &rhs);
    return result;
}

static inline Vec3f interpolationDelta2(const Vec3f& lhs, const Vec3f& rhs) {
    Vec3f result;
    Vec3fSub_v6fb5be(&result, &lhs, &rhs);
    return result;
}

static inline Vec3f interpolationDelta3(const Vec3f& lhs, const Vec3f& rhs) {
    Vec3f result;
    Vec3fSub(&result, &lhs, &rhs);
    return result;
}

static inline void subtractAimOffset(register Vec3f* out, register const Vec3f* lhs, register const Vec3f* rhs) {
    register f32 f, g, h, j, k;
    asm { psq_l j, Vec3f.m_z(rhs), 1, 0 }
    asm { psq_l h, Vec3f.m_z(lhs), 1, 0 }
    asm { ps_sub h, h, j }
    asm { psq_st h, Vec3f.m_z(out), 1, 0 }
    asm { psq_l g, Vec3f.m_x(rhs), 0, 0 }
    asm { psq_l f, Vec3f.m_x(lhs), 0, 0 }
    asm { ps_sub k, f, g }
    asm { psq_st k, Vec3f.m_x(out), 0, 0 }
}

static inline Vec3f subtractTarget(const Vec3f& lhs, const Vec3f& rhs) {
    Vec3f difference;
    subtractAimOffset(&difference, &lhs, &rhs);
    return difference;
}

static inline void addPositionDelta(register Vec3f* out, register const Vec3f* lhs, register const Vec3f* rhs) {
    register f32 h, j, f, g;
    asm { psq_l h, Vec3f.m_x(lhs), 0, 0 }
    asm { psq_l j, Vec3f.m_z(lhs), 1, 0 }
    asm { psq_l f, Vec3f.m_x(rhs), 0, 0 }
    asm { psq_l g, Vec3f.m_z(rhs), 1, 0 }
    asm { ps_add h, h, f }
    asm { ps_add j, j, g }
    asm { psq_st h, Vec3f.m_x(out), 0, 0 }
    asm { psq_st j, Vec3f.m_z(out), 1, 0 }
}

static inline Vec3f addVec(const Vec3f& lhs, const Vec3f& rhs) {
    Vec3f sum;
    addPositionDelta(&sum, &lhs, &rhs);
    return sum;
}

extern "C" Fighter* searchNearFighter__9ftManagerFffP5Vec3fib(ftManager*, Vec3f*, float, float, int, bool);

extern "C" void fn_57_78EC(Ground* self, float dt) {
    const float* c = lbl_57_rodata_210;
    if (self->status == NULL)
        return;

    float* p = self->fn_57_3A94();
    if (p == NULL)
        return;

    self->timer -= dt;
    if (self->timer < c[0])
        self->timer = c[0];

    self->seTimer -= dt;
    if (self->seTimer < c[0])
        self->seTimer = c[0];

    self->timer2 -= dt;
    if (self->timer2 < c[0])
        self->timer2 = c[0];

    switch (self->state) {
    case 0:
        self->fn_57_8408(4, 0, 1, 0);
        self->state = 2;
        self->timer = c[5];
        // fallthrough
    case 2:
        if (*self->status == 5) {
            self->fn_57_8408(2, 0, 1, &self->seTimer);
            self->handle = ((snd3DGenerator*)self->generator)->playSE(
                (SndID)0x1BF8, 0, 0, -1);
            Vec3f* position = self->pos;
            position->m_x = c[0];
            position->m_y = c[1];
            position->m_z = c[0];
            *self->target = -1;
            self->speed = c[0];
            float r = randf();
            float maximum = p[31];
            float minimum = p[30];
            float range = maximum - minimum;
            self->state = 5;
            self->timer = minimum + range * r;
        } else {
            float t1 = c[6] - (self->timer / c[5]);
            if (t1 < c[0])
                t1 = c[0];
            if (t1 > c[6])
                t1 = c[6];

            u16 a = (u16)(int)(c[7] * t1);
            float t2 = fn_801622C4(c[8] * __OSu16tof32(&a));
            Vec3f d(c[0], c[0], c[0]);
            d = subtractVec(d, self->origin);
            float dx = d.m_x;
            float dy = d.m_y;
            self->cur.m_z = c[0];
            self->cur.m_x = self->origin.m_x + dx * t2;
            self->cur.m_y = self->origin.m_y + dy * t2;
        }
        break;

    case 5: {
        Vec3f target;
        if (c[0] == self->timer) {
            self->timer = p[37] + (p[38] - p[37]) * randf();
            self->handle2 = ((snd3DGenerator*)self->generator)->playSE(
                (SndID)0x1BFB, 0, 0, -1);
            *self->status = 9;
            self->state = 6;
        } else if (*self->target == -1) {
            int idx = (int)(c[9] * randf());
            if (self->fn_57_8850(idx, &target)) {
                *self->target = idx;
                *self->status = 8;
                self->timer2 = p[33];
            }
        } else {
            if (self->fn_57_8850(*self->target, &target)) {
                self->speed += p[34] * dt;
                if (self->speed > p[35])
                    self->speed = p[35];

                Vec3f d;
                d = subtractVec2(target, *self->pos);
                float absX = (float)(double)nw4r::math::FAbs(d.m_x);
                bool nearX;
                bool near = false;
                nearX = false;
                if (absX < c[10])
                    nearX = true;
                if (nearX) {
                    bool nearY = false;
                    if ((float)(double)nw4r::math::FAbs(d.m_y) < c[10])
                        nearY = true;
                    if (nearY) {
                        bool nearZ = false;
                        if ((float)(double)nw4r::math::FAbs(d.m_z) < c[10])
                            nearZ = true;
                        if (nearZ)
                            near = true;
                    }
                }
                if (!near) {
                    float len = d.m_z * d.m_z +
                                (d.m_x * d.m_x + d.m_y * d.m_y);
                    float al = (float)(double)nw4r::math::FAbs(len);
                    float mag;
                    if (al <= c[11])
                        mag = c[0];
                    else
                        mag = len * rsqrtf(len);

                    if (mag > self->speed)
                        mag = self->speed;

                    fn_8003DE70(&d);
                    d.m_x *= mag;
                    d.m_y *= mag;
                    d.m_z *= mag;
                    *self->pos = addVec(*self->pos, d);
                }

                if (c[0] == self->timer2) {
                    self->timer2 = p[33];
                    if (randf() > p[32])
                        break;
                    Fighter* f = searchNearFighter__9ftManagerFffP5Vec3fib(
                        g_ftManager, self->pos, c[0], c[12], -1, false);
                    if (f == NULL)
                        break;
                    *self->target = g_ftManager->getPlayerNo(f->m_entryId);
                }
                {
                    FrRef* fr = self->fighter;
                    Vec3f* position = self->pos;
                    float bz = fr->z; float by = fr->y; float bx = fr->x; Vec3f b(bx, by, bz);
                    Vec3f a; a = *position;
                    d = subtractTarget(a, b);
                    fn_8003DE70(&d);
                    { float yy = d.m_y; float zz = d.m_z;
                    self->cur.m_x =
                        c[13] * fn_80162540(zz, yy) - c[5]; }
                    { float zz = d.m_z; float xx = d.m_x;
                    self->cur.m_y =
                        c[13] * fn_80162540(xx, zz); }
                    self->cur.m_z = c[0];
                }
            }
        }
        break;
    }

    case 6:
        if (c[0] == self->timer) {
            self->fn_57_8408(3, 0, 1, &self->seTimer);
            if (self->handle2 != -1)
                ((snd3DGenerator*)self->generator)->stopSE(self->handle2, 0);
            self->handle2 = -1;
            ((snd3DGenerator*)self->generator)->playSE(
                (SndID)0x1BFC, 0, 0, -1);
            *self->status = 0xA;
            self->state = 8;
        }
        break;

    case 8:
        if (*self->status == 0xB) {
            self->fn_57_8408(0, 0, 1, &self->seTimer);
            *self->status = 0x15;
        }
        break;
    }

    switch (self->soundState) {
    case 2:
        if (c[0] != self->seTimer) {
            ((StSeUtil::SeSeq*)((char*)self + 0x1a4))->playFrame(
                0, self->getMotionFrame(0));
        } else {
            self->fn_57_8408(1, 1, 1, 0);
        }
        break;

    case 1:
        break;

    case 0:
        if (c[0] != self->seTimer) {
            ((StSeUtil::SeSeq*)((char*)self + 0x1a4))->playFrame(
                1, self->getMotionFrame(0));
        } else {
            int handle = self->handle;
            self->origin = self->dest;
            if (handle != -1)
                ((snd3DGenerator*)self->generator)->stopSE(handle, 0);
            self->handle = -1;
            ((snd3DGenerator*)self->generator)->playSE(
                (SndID)0x1BFD, 0, 0, -1);
            self->state = 0;
        }
        break;
    }
}
