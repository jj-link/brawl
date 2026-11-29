#pragma force_active on
#pragma pool_data on

#include <types.h>
#include <mt/mt_vector.h>
#include <mt/mt_prng.h>
#include <nw4r/g3d/g3d_scnmdl.h>
#include <snd/snd_3d_generator.h>
#include <snd/snd_system.h>
#include <ec/ec_mgr.h>
#include <cm/cm_quake.h>

extern "C" {
extern const float lbl_47_rodata_D0[];
void cmReqQuake__FiP5Vec3f(int, Vec3f*);
}

struct Ground_base {
    char pad[0x3c];
};

class Ground : public Ground_base {
public:
    virtual void processDefault();
    virtual void processBegin();
    virtual void fn_47_9ADC();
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
    virtual void fn_47_A640();
    virtual void fn_47_9B30();
    virtual void loadGroundData();
    virtual void bindData();
    virtual void setupMelee();
    virtual void setVisibility(u32);
    virtual void setVisibilityByClipping(u32);
    virtual void setVisibilityAttachedEffect();
    virtual void receiveCollMsg();
    virtual void receiveCollMsg_Landing();
    virtual void receiveCollMsg_Heading();
    virtual void receiveCollMsg_Wall();
    virtual void receiveCollMsg_Attack();
    virtual void unloadData();
    virtual void fn_47_1A28();
    virtual void startup();
    virtual void setNode();
    virtual void fn_47_5A0();
    virtual void fn_47_1A20();
    virtual void fn_47_1A1C();
    virtual void fn_47_1748();
    virtual void fn_47_1A14();
    virtual void fn_47_1A08();
    virtual void fn_47_19F8();
    virtual void fn_47_19E8();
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
    virtual void fn_47_19E4();
    virtual void fn_47_19E0();
    virtual void fn_47_19D8();
    virtual void setMotionRatio();
    virtual void setMotionFrame(float, u32);
    virtual float getMotionFrame(u32);
    virtual void setMotionLoop();
    virtual void setMatAlphaMul();
    virtual void setMatAlpha();
    virtual void updateG3dProcCalcWorld();
    virtual void preExit();
    virtual void fn_47_19D0();
    virtual void invalidatedByCameraClipping();
    virtual void setTransparencyFlag();
    virtual void updateCallback();
    virtual void fixedPosition();
    virtual void setTgtNode();
    virtual void getTgtNode();
    virtual void fn_47_1A54();
    virtual void fn_47_1A4C();
    virtual void changeNodeAnim();
    virtual void createFadeVisibleProduction();
    virtual void createSoundEffectVisibleProductionForExcel();
    virtual void createEffectVisibleProductionForExcel();
    virtual void setSimpleEffectVisibleProduction();
    virtual void dbDispInvalidatedByCameraClippingSphere();
    virtual void setTransparency();
    virtual void fn_47_1A44();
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
    virtual void fn_47_A698(float);
    virtual void fn_47_9BBC();
    virtual void fn_47_9CBC(int, int, int, float*);

    void setEnableCollisionStatus(bool);

    u8 pad40[0x44 - 0x40];
    nw4r::g3d::ScnMdl** unk44;
    u8 pad48[0x150 - 0x48];
    u8 unk150;
    u8 pad151[0x154 - 0x151];
    float unk154;
    u8 pad158[0x15C - 0x158];
    u8* unk15C;
    u8 pad160[0x16E - 0x160];
    u8 unk16E;
    u8 pad16F[0x170 - 0x16F];
    u32 unk170;
    u8 pad174[0x178 - 0x174];
    float unk178;
    snd3DGenerator unk17C;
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
    virtual void fn_47_184();
    virtual void fn_47_1F8();
    virtual void createObjPokeTrainer();
    virtual void fn_47_1534();
    virtual void fn_47_1530();
    virtual void fn_47_1524();
    virtual void fn_47_151C();
    virtual void fn_47_1514();
    virtual void getItemPac();
    virtual void getItemGenPac();
    virtual void getItemPacEnemyFigure();
    virtual void getEnemyPac();
    virtual void getAdvRadarData();
    virtual void initializeStage();
    virtual void closeStage();
    virtual void renderDebugPositions();
    virtual void fn_47_1F0();
    virtual void process();
    virtual void updateStagePositions();
    virtual void debugCollision();
    virtual void fn_47_150C();
    virtual void fn_47_1504();
    virtual void fn_47_12C4();
    virtual void fn_47_14E8();
    virtual void clearCameraParam();
    virtual void initCameraParam();
    virtual void startLoadLocalData();
    virtual void isLoadLocalData();
    virtual void entryLocalData();
    virtual void removeLocalData();
    virtual void fn_47_14E4();
    virtual void getFighterStartPos();
    virtual void getFighterReStartPos();
    virtual void fn_47_153C();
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
    virtual void fn_47_14D4();
    virtual void fn_47_14DC();
    virtual void fn_47_14CC();
    virtual void fn_47_14C4();
    virtual void fn_47_14BC();
    virtual void fn_47_14A8();
    virtual void fn_47_1498();
    virtual void fn_47_148C();
    virtual void fn_47_1480();
    virtual void fn_47_1478();
    virtual void fn_47_1470();
    virtual void fn_47_1468();
    virtual void fn_47_1464();
    virtual void isEnd();
    virtual void fn_47_13DC();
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
    virtual void fn_47_1554();
    virtual void setMotionRatio();
    virtual void saveMotionRatio();
    virtual void restoreMotionRatio();
    virtual void setMotionSubRatio();
    virtual void saveMotionSubRatio();
    virtual void restoreMotionSubRatio();
    virtual void fn_47_145C();
    virtual void fn_47_1454();
    virtual void fn_47_144C();
    virtual void isAppear();
    virtual void isStartAppearTimming();
    virtual void getMadeinAiData();
    virtual void fn_47_154C();
    virtual void getBamperVector();
    virtual void notifyEventInfoReady();
    virtual void fn_47_12B8();
    virtual void getDestroyBossParamCommon();
    virtual void stAdventureEventGetItem();
    virtual void setStageOutEffectInit();
    virtual void setStageInEffectInit();
};

extern "C" void fn_47_A698(Ground* self, float delta) {
    const float* rodata = &lbl_47_rodata_D0[0];

    float result = self->unk154 - delta;
    self->unk154 = result;
    if (result < 0.0f) {
        self->unk154 = 0.0f;
    }

    switch (self->unk150) {
    case 0:
        self->fn_47_9CBC(0, 0, 1, &self->unk178);
        self->setVisibility(1);
        self->setEnableCollisionStatus(true);
        self->unk150 = 2;
        break;

    case 2:
        if (self->unk15C[-1] == 2) {
            self->setMotionFrame(1.0f, 0);
        } else {
            self->setMotionFrame(0.0f, 0);
        }
        if (*self->unk15C == 1) {
            self->setEnableCollisionStatus(false);
            self->unk150 = 3;
            self->unk154 = 10.0f;
        }
        break;

    case 3:
        if (self->unk15C[-1] == 2) {
            self->setMotionFrame(1.0f, 0);
        } else {
            self->setMotionFrame(0.0f, 0);
        }
        if (0.0f == self->unk154) {
            u32 eff;
            switch (self->unk16E) {
            case 0:
                eff = g_ecMgr->setEffect((EfID)0x350002);
                break;
            case 1:
                eff = g_ecMgr->setEffect((EfID)0x350004);
                break;
            }

            g_ecMgr->setParent(
                eff, *self->unk44, (u32)(u16)self->unk170, true);

            float rnd = randf();
            if (rnd < 0.3333333432674408f) {
                self->unk17C.playSE((SndID)0x1B68, 0, 0, -1);
            } else if (rnd < 0.6666666865348816f) {
                self->unk17C.playSE((SndID)0x1B69, 0, 0, -1);
            } else {
                self->unk17C.playSE((SndID)0x1B6A, 0, 0, -1);
            }

            Vec3f pos;
            pos.m_x = 0.0f;
            pos.m_y = 0.0f;
            pos.m_z = 0.0f;
            cmReqQuake__FiP5Vec3f(4, &pos);
            self->unk150 = 4;
        }
        break;

    case 4:
        self->unk178 = self->unk178 - delta;
        if (self->unk178 < 0.0f) {
            self->unk178 = 0.0f;
        }
        if (0.0f == self->unk178) {
            Vec3f pos;
            pos.m_x = 0.0f;
            pos.m_y = 0.0f;
            pos.m_z = 0.0f;
            cmReqQuake__FiP5Vec3f(5, &pos);
            self->setVisibility(0);
            *self->unk15C = 2;
            g_sndSystem->playSE((SndID)0x1B6E, 0, 0, 0, -1);
            self->unk150 = 5;
        }
        break;

    case 5:
        if (*self->unk15C == 4) {
            self->fn_47_9CBC(0, 0, 1, &self->unk178);
            self->setVisibility(1);
            self->setEnableCollisionStatus(true);
            self->unk150 = 6;
        }
        break;

    case 6:
        self->setMotionFrame(0.0f, 0);
        if (*self->unk15C == 0) {
            self->unk150 = 0;
        }
        break;
    }
}
