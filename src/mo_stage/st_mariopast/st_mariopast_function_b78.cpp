#include <mt/mt_vector.h>
#include <types.h>
#pragma force_active on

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
    virtual void fn_48_204();
    virtual void fn_48_30C();
    virtual void createObjPokeTrainer();
    virtual void fn_48_1DF0();
    virtual void fn_48_1DEC();
    virtual void fn_48_1DE0();
    virtual void fn_48_1DD8();
    virtual void fn_48_1DD0();
    virtual void getItemPac();
    virtual void getItemGenPac();
    virtual void getItemPacEnemyFigure();
    virtual void getEnemyPac();
    virtual void getAdvRadarData();
    virtual void initializeStage();
    virtual void closeStage();
    virtual void renderDebugPositions();
    virtual void fn_48_304();
    virtual void process();
    virtual void updateStagePositions();
    virtual void debugCollision();
    virtual void fn_48_1DC8();
    virtual void fn_48_1DC0();
    virtual void getZoneLightSetIndex();
    virtual void fn_48_1060();
    virtual void clearCameraParam();
    virtual void initCameraParam();
    virtual void startLoadLocalData();
    virtual void isLoadLocalData();
    virtual void entryLocalData();
    virtual void removeLocalData();
    virtual void fn_48_1DBC();
    virtual void getFighterStartPos();
    virtual void getFighterReStartPos();
    virtual void fn_48_1DF8();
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
    virtual void fn_48_1DAC();
    virtual void fn_48_1DB4();
    virtual void fn_48_1DA4();
    virtual void fn_48_1D9C();
    virtual void fn_48_1D94();
    virtual void fn_48_1D80();
    virtual void fn_48_1D70();
    virtual void fn_48_1D64();
    virtual void fn_48_1D58();
    virtual void fn_48_1D50();
    virtual void fn_48_1D48();
    virtual void fn_48_1D40();
    virtual void fn_48_1D3C();
    virtual void isEnd();
    virtual void fn_48_1080();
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
    virtual void fn_48_1CF4();
    virtual void setMotionRatio();
    virtual void saveMotionRatio();
    virtual void restoreMotionRatio();
    virtual void setMotionSubRatio();
    virtual void saveMotionSubRatio();
    virtual void restoreMotionSubRatio();
    virtual void fn_48_1D34();
    virtual void fn_48_1D2C();
    virtual void fn_48_1D24();
    virtual void isAppear();
    virtual void isStartAppearTimming();
    virtual void getMadeinAiData();
    virtual void fn_48_1E08();
    virtual void fn_48_10E0();
    virtual void notifyEventInfoReady();
    virtual void notifyEventInfoGo();
    virtual void getDestroyBossParamCommon();
    virtual void stAdventureEventGetItem();
    virtual void setStageOutEffectInit();
    virtual void setStageInEffectInit();
    virtual void fn_48_1D1C();
    virtual void fn_48_1D14();
    virtual void fn_48_1D10();
    virtual void getZoneState();
    virtual void getZonePos();
    virtual void getMagmaHeight();
    virtual void getAcidHeight();
    virtual void getIteamDropStatus();
    virtual void createWind2ndOnly();
    virtual void fn_48_1E00();
    virtual void updateWind2ndOnly();
    virtual void setVision();
    virtual void fn_48_B78();
    virtual void setCameraLimitRange();
    virtual void resetCameraLimitRange();
    virtual void checkChangeScene();
    virtual void resetChangeScene();
    virtual void setChangeSceneNumber();
    virtual void fn_48_7DC();
    virtual void fn_48_68C();
    virtual void fn_48_1104();
    virtual void fn_48_924();
    virtual void fn_48_C68(float);
    virtual void fn_48_CC4(float);
    virtual void fn_48_DF4();
    virtual void fn_48_E6C(float);

    char pad40[0x5c];
    int active;
    char padA0[0x1f4];
    Vec3f current;
    char pad2A0[0xc];
    Vec3f previous;
    Vec3f difference;
};

extern "C" void fn_48_B78(Stage* self, float deltaFrame) {
    if (self->active) {
        if (self->current.m_x < self->previous.m_x) {
            Vec3f result;
            register Vec3f* out = &result;
            register const Vec3f* current = &self->current;
            register const Vec3f* previous = &self->previous;
            register f32 lhsXY, rhsXY, lhsZ, rhsZ, differenceZ;
            asm { psq_l lhsXY, Vec3f.m_x(current), 0, 0 }
            asm { psq_l rhsXY, Vec3f.m_x(previous), 0, 0 }
            asm { psq_l lhsZ, Vec3f.m_z(current), 1, 0 }
            asm { psq_l rhsZ, Vec3f.m_z(previous), 1, 0 }
            asm { ps_sub lhsXY, lhsXY, rhsXY }
            asm { ps_sub differenceZ, lhsZ, rhsZ }
            asm { psq_st lhsXY, Vec3f.m_x(out), 0, 0 }
            asm { psq_st differenceZ, Vec3f.m_z(out), 1, 0 }
            self->difference = result;
        }
        self->previous.m_x = self->current.m_x;
        self->previous.m_y = self->current.m_y;
        self->previous.m_z = self->current.m_z;
        self->fn_48_C68(deltaFrame);
        self->fn_48_CC4(deltaFrame);
        self->fn_48_E6C(deltaFrame);
    }
}
