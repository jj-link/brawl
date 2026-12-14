#include <types.h>
#include <it/it_manager.h>
#include <so/so_external_value_accesser.h>
#include <snd/snd_3d_generator.h>
#include <nw4r/math/math_types.h>
#include <nw4r/ut/ut_algorithm.h>
#include <orch_helpers.h>

#include <mt/mt_common.h>
#include <mt/mt_prng.h>

namespace {
#include <../../../../../src/mo_stage/st_stadium/st_stadium_function_2e24.cpp>
}

#pragma force_active on
#pragma pool_data on

struct Stage_base { char pad[0x3c]; };

#define V(name) virtual void name();

class Stage : public Stage_base {
public:
    V(processDefault) V(processBegin) V(processAnim) V(processUpdate)
    V(processPreMapCorrection) V(processMapCorrection) V(processFixPosition)
    V(processPreCollision) V(processCollision) V(processCatch) V(processHit)
    V(processCamera) V(processFixCamera) V(processEffect) V(processGameProc)
    V(processEnd) V(renderPre) V(renderOpa) V(renderXlu) V(processDebug)
    V(renderDebug) V(init) V(fn_63_244) V(fn_63_324)
    V(createObjPokeTrainer) V(fn_63_298C) V(fn_63_2988) V(fn_63_297C)
    V(fn_63_2974) V(fn_63_296C) V(getItemPac) V(getItemGenPac)
    V(getItemPacEnemyFigure) V(getEnemyPac) V(getAdvRadarData)
    V(initializeStage) V(closeStage) V(renderDebugPositions) V(fn_63_31C)
    V(process) V(updateStagePositions) V(debugCollision) V(fn_63_2964)
    V(fn_63_295C) V(getZoneLightSetIndex) V(fn_63_2940) V(clearCameraParam)
    V(initCameraParam) V(startLoadLocalData) V(isLoadLocalData)
    V(entryLocalData) V(removeLocalData) V(fn_63_293C)
    V(getFighterStartPos) V(getFighterReStartPos) V(fn_63_2994)
    V(getPokeTrainerStartPos) V(getItemPosCount) V(getItemPos)
    V(getRandItemPos) V(getKirifudaPos) V(getKirifudaAngle)
    V(getKirifudaScale) V(getKirifudaModelType) V(getPokeTrainerPosCount)
    V(getPokeTrainerPos) V(getFighterDeadEffectSizeRate)
    V(getEnemyDeadEffectSizeRate) V(getEnableZ) V(fn_63_292C)
    V(fn_63_2934) V(fn_63_2924) V(fn_63_291C) V(fn_63_2914)
    V(fn_63_2900) V(fn_63_28F0) V(fn_63_28E4) V(fn_63_28D8)
    V(fn_63_28D0) V(fn_63_28C8) V(fn_63_28C0) V(fn_63_28BC)
    V(isEnd) V(isEventEnd) V(enableDevil) V(disableDevil) V(isDevil)
    V(setDevilScrool) V(getLucarioFinalTechniquePosition) V(startAppear)
    V(setAppearKind) V(endAppear) V(getAppearTask) V(forceStopAppear)
    V(getFinalTechniqColor) V(setMotionRatio) V(saveMotionRatio)
    V(restoreMotionRatio) V(setMotionSubRatio) V(saveMotionSubRatio)
    V(restoreMotionSubRatio) V(fn_63_28B4) V(fn_63_28AC) V(fn_63_28A4)
    V(isAppear) V(isStartAppearTimming) V(getMadeinAiData) V(fn_63_29A4)
    V(getBamperVector) V(notifyEventInfoReady) V(notifyEventInfoGo)
    V(getDestroyBossParamCommon) V(stAdventureEventGetItem)
    V(setStageOutEffectInit) V(setStageInEffectInit) V(fn_63_289C)
    V(fn_63_2894) V(fn_63_2890) V(getZoneState) V(getZonePos)
    V(getMagmaHeight) V(getAcidHeight) V(getIteamDropStatus)
    V(createWind2ndOnly) V(fn_63_299C) V(updateWind2ndOnly)
    V(setVision) V(fn_63_1F48) V(setCameraLimitRange)
    V(resetCameraLimitRange) V(checkChangeScene) V(resetChangeScene)
    V(setChangeSceneNumber) V(fn_63_4F0)
};

struct Ground_base { char pad[0x3c]; };

struct GroundConfig {
    char pad[0x20];
    float chance;
    float interval;
    float speed;
};

struct GroundPositions {
    Vec3f left;
    Vec3f right;
    Vec3f current;
};

struct GroundBounds {
    Vec3f left;
    Vec3f right;
};

class Ground : public Ground_base {
public:
    V(processDefault) V(processBegin) V(fn_63_3C84) V(processUpdate)
    V(processPreMapCorrection) V(processMapCorrection) V(processFixPosition)
    V(processPreCollision) V(processCollision) V(processCatch) V(processHit)
    V(processCamera) V(processFixCamera) V(processEffect) V(processGameProc)
    V(processEnd) V(renderPre) V(renderOpa) V(renderXlu) V(processDebug)
    V(renderDebug) V(init) V(fn_63_3BE4) V(fn_63_3D84) V(loadGroundData)
    V(bindData) V(setupMelee) V(setVisibility) V(setVisibilityByClipping)
    V(setVisibilityAttachedEffect) V(receiveCollMsg)
    V(receiveCollMsg_Landing) V(receiveCollMsg_Heading)
    V(receiveCollMsg_Wall) V(receiveCollMsg_Attack) V(unloadData)
    V(fn_63_3378) V(startup) V(setNode) V(fn_63_59C)
    virtual GroundConfig* fn_63_3370();
    V(fn_63_336C) V(fn_63_2B64) V(fn_63_3364) V(fn_63_3358)
    V(fn_63_3348) V(fn_63_3338) V(getNodeIndex) V(getNodePosition)
    V(getNodePosition_2) V(getNodeMatrix) V(getNodeMatrix_2)
    V(setNodeVisibility) V(setNodeVisibility_2) V(setNodeVisibilityAll)
    V(isNodeVisible) V(setNodeCollision) V(setNodeCollision_2)
    V(getNodeScale) V(getNodeScale_2) V(setValid)
    V(setValidAttachedEffect) V(fn_63_3334) V(fn_63_3330)
    V(fn_63_3328) V(setMotionRatio) V(setMotionFrame) V(getMotionFrame)
    V(setMotionLoop) V(setMatAlphaMul) V(setMatAlpha)
    V(updateG3dProcCalcWorld) V(preExit) V(fn_63_3320)
    V(invalidatedByCameraClipping) V(setTransparencyFlag)
    V(updateCallback) V(fixedPosition) V(setTgtNode) V(getTgtNode)
    V(fn_63_1884) V(fn_63_339C) V(changeNodeAnim)
    V(createFadeVisibleProduction) V(createSoundEffectVisibleProductionForExcel)
    V(createEffectVisibleProductionForExcel)
    V(setSimpleEffectVisibleProduction)
    V(dbDispInvalidatedByCameraClippingSphere) V(setTransparency)
    V(fn_63_3394) V(onDamage) V(onInflict) V(onInflictEach)
    V(onGimmickEvent) V(enableYakumono) V(disableYakumono)
    V(enableHit) V(disableHit) V(disableAttack) V(enableArea)
    V(disableArea) V(setSleepArea) V(setTeamYakumonoOwnerId)
    V(setTeamYakumono) V(getTeamYakumono) V(setOffsetAttack)
    V(setAreaGimmick)
    V(setAttackGimmick) V(setSoCollisionAttackData)
    V(setAttackGimmickDetails) V(isEnableAttackPersonAttacked)
    V(isEnableAttackAttribute) V(fn_63_2D00) V(fn_63_2E10)
    V(fn_63_2ED8) V(fn_63_8FC) V(fn_63_904) V(fn_63_3DD4)
    V(fn_63_3E24) V(fn_63_462C) V(fn_63_470C) V(fn_63_484C)
    V(fn_63_4D18) V(fn_63_90C) V(fn_63_914) V(fn_63_91C)
    V(fn_63_924) V(fn_63_92C) V(fn_63_3E58) V(fn_63_3F00)
    V(fn_63_49B8) V(fn_63_4AE8) V(fn_63_4DD8)
    virtual unsigned long fn_63_4E24(int);

    char pad40[0x168];
    unsigned char state;
    char pad1a9[3];
    float timer;
    GroundPositions* positions;
    unsigned char* animation;
    unsigned char direction;
    char pad1b9[3];
    float targetX;
    int targetId;
    GroundBounds* bounds;
    snd3DGenerator sound;
};

#undef V

extern "C" {
extern const float lbl_63_rodata_50[];
void fn_8003DE70(Vec3f*);
BaseItem* fn_27_2A8A00(itManager*, int);
}

static inline float vectorLength(float lengthSquared, const float* k)
{
    float length = k[1];
    if ((float)(double)nw4r::ut::Abs(lengthSquared) <= k[4])
        return length;
    length = lengthSquared * rsqrtf(lengthSquared);
    return length;
}

extern "C" void fn_63_3F00(Ground* self, float dt)
{
    Vec3f pos;
    Vec3f midpoint;
    Vec3f difference;
    Vec3f itemPos;
    const float* k = lbl_63_rodata_50;
    GroundConfig* config = self->fn_63_3370();

    if (config == 0)
        return;

    self->timer -= dt;
    if (self->timer < k[1])
        self->timer = k[1];

    switch (self->state) {
    case 0:
        *self->animation = 16;
        self->timer = k[2];
        self->state = 1;
        break;

    case 1:
        if (k[1] == self->timer) {
            self->timer = k[2];
            if (!(randf() > config->chance)) {
                itManager* manager;
                BaseItem* item = 0;
                manager = itManager::getInstance();
                if (manager != 0) {
                    int i = 0;
                    int count = reinterpret_cast<soArrayFixed<BaseItem*>*>(
                        &manager->m_itemArrayList)->size();
                    if (count >= 0) {
                        for (; i != count; ++i) {
                            item = fn_27_2A8A00(manager, i);
                            if (item != 0 &&
                                self->fn_63_4E24(item->m_instanceId) == 1)
                                break;
                        }
                        if (i != count && item != 0) {
                            Vec3f posTemp = soExternalValueAccesser::getPos(item);
                            pos = posTemp;
                            self->targetX = pos.m_x;
                            self->targetId = item->m_instanceId;

                            if (randf() < k[3])
                                self->direction = 1;
                            else
                                self->direction = 2;

                            switch (self->direction) {
                            case 1:
                                self->positions->current = self->positions->left;
                                *self->animation = 10;
                                break;
                            case 2:
                                self->positions->current = self->positions->right;
                                *self->animation = 13;
                                break;
                            }
                            self->timer = config->interval;
                            self->state = 2;
                        }
                    }
                }
            }
        }
        break;

    case 2:
        if (k[1] == self->timer) {
            Vec3f differenceTemp;
            Vec3fSub_v905145(&differenceTemp, &self->bounds->right,
                             &self->bounds->left);
            difference = differenceTemp;
            float lengthSquared =
                difference.m_z * difference.m_z +
                (difference.m_x * difference.m_x +
                 difference.m_y * difference.m_y);
            float length = vectorLength(lengthSquared, k);

            fn_8003DE70(&difference);
            float scale = k[3] * length;
            difference.m_x *= scale;
            difference.m_y *= scale;
            difference.m_z *= scale;
            Vec3f sum;
            Vec3fAddPS(&sum, &self->bounds->left, &difference);
            midpoint = sum;
            switch (self->direction) {
            case 1:
                self->positions->current.m_x += config->speed;
                switch (*self->animation) {
                case 10: *self->animation = 11; break;
                case 11: *self->animation = 10; break;
                }
                if (self->positions->current.m_x > self->targetX - k[5]) {
                    if (self->fn_63_4E24(self->targetId) == 1) {
                        *self->animation = 12;
                        self->timer = k[0];
                    } else {
                        self->timer = k[2];
                    }
                    self->state = 3;
                } else {
                    self->timer = config->interval;
                }
                break;

            case 2:
                self->positions->current.m_x -= config->speed;
                switch (*self->animation) {
                case 13: *self->animation = 14; break;
                case 14: *self->animation = 13; break;
                }
                if (self->positions->current.m_x < k[5] + self->targetX) {
                    if (self->fn_63_4E24(self->targetId) == 1) {
                        *self->animation = 15;
                        self->timer = k[0];
                    } else {
                        self->timer = k[2];
                    }
                    self->state = 3;
                } else {
                    self->timer = config->interval;
                }
                break;
            }
        }
        break;

    case 3:
        if (k[1] == self->timer) {
            switch (self->direction) {
            case 1: *self->animation = 13; break;
            case 2: *self->animation = 10; break;
            }
            self->state = 4;
        } else if (self->timer < k[2]) {
            if (self->fn_63_4E24(self->targetId) == 1) {
                BaseItem* item =
                    itManager::getInstance()->getItemFromInstanceId(self->targetId);
                if (item != 0) {
                    itemPos = soExternalValueAccesser::getPos(item);
                    if (nw4r::ut::Abs(itemPos.m_x - self->positions->current.m_x) < k[5]) {
                        itManager::getInstance()->removeItem(item);
                        self->sound.playSE(static_cast<SndID>(0x1c92), 0, 0, -1);
                        self->sound.setPos(&self->positions->current);
                    }
                }
                self->targetId = 0;
            }
        }
        break;

    case 4:
        if (k[1] == self->timer) {
            switch (self->direction) {
            case 1:
                self->positions->current.m_x -= config->speed;
                switch (*self->animation) {
                case 13: *self->animation = 14; break;
                case 14: *self->animation = 13; break;
                }
                if (self->positions->current.m_x < self->bounds->left.m_x)
                    self->state = 0;
                else
                    self->timer = config->interval;
                break;

            case 2:
                self->positions->current.m_x += config->speed;
                switch (*self->animation) {
                case 10: *self->animation = 11; break;
                case 11: *self->animation = 10; break;
                }
                if (self->positions->current.m_x > self->bounds->right.m_x)
                    self->state = 0;
                else
                    self->timer = config->interval;
                break;
            }
        }
        break;
    }
}
