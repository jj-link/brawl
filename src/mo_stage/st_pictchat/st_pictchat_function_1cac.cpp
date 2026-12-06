#include <types.h>
#include <mt/mt_prng.h>
#include <snd/snd_system.h>
#include <gf/gf_application.h>
#pragma force_active on

extern "C" const float lbl_73_rodata_0[];
extern "C" u32 fn_80077DA0(sndSystem*, s32);
extern "C" void fn_80076E30(sndSystem*, s32, float);

struct Params {
    float initial, minWait, maxWait, minDuration, maxDuration;
};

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
    virtual void fn_73_1D4();
    virtual void fn_73_2C8();
    virtual void createObjPokeTrainer();
    virtual void fn_73_2B2C();
    virtual void fn_73_2B28();
    virtual void fn_73_2B1C();
    virtual void fn_73_2B14();
    virtual void fn_73_2B0C();
    virtual void getItemPac();
    virtual void getItemGenPac();
    virtual void getItemPacEnemyFigure();
    virtual void getEnemyPac();
    virtual void getAdvRadarData();
    virtual void initializeStage();
    virtual void closeStage();
    virtual void renderDebugPositions();
    virtual void fn_73_2C0();
    virtual void process();
    virtual void updateStagePositions();
    virtual void debugCollision();
    virtual void fn_73_2B04();
    virtual void fn_73_2AFC();
    virtual void getZoneLightSetIndex();
    virtual void fn_73_2AE0();
    virtual void clearCameraParam();
    virtual void initCameraParam();
    virtual void startLoadLocalData();
    virtual void isLoadLocalData();
    virtual void entryLocalData();
    virtual void removeLocalData();
    virtual void fn_73_2ADC();
    virtual void getFighterStartPos();
    virtual void getFighterReStartPos();
    virtual void fn_73_2B34();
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
    virtual void fn_73_2ACC();
    virtual void fn_73_2AD4();
    virtual void fn_73_2AC4();
    virtual void fn_73_2ABC();
    virtual void fn_73_2AB4();
    virtual void fn_73_2AA0();
    virtual void fn_73_2A90();
    virtual void fn_73_2A84();
    virtual void fn_73_2A78();
    virtual void fn_73_2A70();
    virtual void fn_73_2A68();
    virtual void fn_73_2A60();
    virtual void fn_73_2A5C();
    virtual void isEnd();
    virtual void isEventEnd();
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
    virtual void fn_73_2A54();
    virtual void fn_73_2A4C();
    virtual void fn_73_2A44();
    virtual void isAppear();
    virtual void isStartAppearTimming();
    virtual void getMadeinAiData();
    virtual void fn_73_2B44();
    virtual void getBamperVector();
    virtual void notifyEventInfoReady();
    virtual void notifyEventInfoGo();
    virtual void getDestroyBossParamCommon();
    virtual void stAdventureEventGetItem();
    virtual void setStageOutEffectInit();
    virtual void setStageInEffectInit();
    virtual void fn_73_2A3C();
    virtual void fn_73_2A34();
    virtual void fn_73_2A30();
    virtual void getZoneState();
    virtual void getZonePos();
    virtual void getMagmaHeight();
    virtual void getAcidHeight();
    virtual void getIteamDropStatus();
    virtual void createWind2ndOnly();
    virtual void fn_73_2B3C();
    virtual void updateWind2ndOnly();
    virtual void setVision();
    virtual void fn_73_1C9C();
    virtual void setCameraLimitRange();
    virtual void resetCameraLimitRange();
    virtual void checkChangeScene();
    virtual void resetChangeScene();
    virtual void setChangeSceneNumber();
    virtual void fn_73_7E4();
    virtual void fn_73_8F4();
    virtual void fn_73_9E0();
    virtual void fn_73_B48();
    virtual void fn_73_1330();
    virtual void fn_73_1594();
    virtual void fn_73_16E4();
    virtual void fn_73_1870();
    virtual void fn_73_1B04();
    virtual void fn_73_19BC();
    virtual void fn_73_1CAC();
    virtual void fn_73_2374();
    virtual void fn_73_28B8();
    char pad40[0x9c - 0x40];
    Params* params;
    char pada0[0x1d8 - 0xa0];
    u8 state;
    char pad1d9[3];
    float timer;
    u8 flag, current, previous, pad1e3, count;
    u8 choices[27];
    u8 index;
    char pad201[0x430 - 0x201];
    s32 handle;
};

extern "C" void fn_73_1CAC(Stage* self, float delta) {
    Params* p = self->params;
    (void)0.0f;
    (void)27.0f;
    (void)10.0f;
    (void)54.0f;
    (void)3.5f;
    (void)30.0f;
    (void)36.0f;
    (void)0.5f;
    (void)200.0f;
    (void)80.0f;
    (void)195.0f;
    (void)20.0f;
    (void)1.5f;
    (void)60.0f;
    (void)1.0f;
    if (p) {
        float t = self->timer - delta;
        self->timer = t;
        if (t < 0.0f)
            self->timer = 0.0f;
        switch ((int)self->state) {
        case 0:
            if (self->flag == 1) {
                self->timer = p->initial;
                g_sndSystem->playSE((SndID)0x1d1d, 0, 0, 0, -1);
                self->flag = 0;
            } else {
                float x = randf();
                float d = p->maxWait - p->minWait;
                self->timer = p->minWait + d * x;
            }
            self->state = 1;
            break;
        case 1:
            if (0.0f == self->timer) {
                if (self->index >= 27) {
                    self->fn_73_28B8();
                    self->index = 0;
                }
                u8 index = self->index;
                self->current = self->choices[index];
                self->index = index + 1;
                float x = randf();
                float high = p->maxDuration;
                float low = p->minDuration;
                float d = high - low;
                self->previous = self->current;
                self->count++;
                self->timer = low + d * x;
                if (self->count > 23)
                    self->count = 23;
                switch (self->current) {
                case 1: self->handle = g_sndSystem->playSE((SndID)0x2057, 0, 0, 0, -1); break;
                case 2: self->handle = g_sndSystem->playSE((SndID)0x2058, 0, 0, 0, -1); break;
                case 3: self->handle = g_sndSystem->playSE((SndID)0x2059, 0, 0, 0, -1); break;
                case 4: self->handle = g_sndSystem->playSE((SndID)0x205a, 0, 0, 0, -1); break;
                case 5: self->handle = g_sndSystem->playSE((SndID)0x205b, 0, 0, 0, -1); break;
                case 6: self->handle = g_sndSystem->playSE((SndID)0x205c, 0, 0, 0, -1); break;
                case 7: self->handle = g_sndSystem->playSE((SndID)0x205d, 0, 0, 0, -1); break;
                case 8: self->handle = g_sndSystem->playSE((SndID)0x205e, 0, 0, 0, -1); break;
                case 9: self->handle = g_sndSystem->playSE((SndID)0x205f, 0, 0, 0, -1); break;
                case 10: self->handle = g_sndSystem->playSE((SndID)0x2060, 0, 0, 0, -1); break;
                case 11: self->handle = g_sndSystem->playSE((SndID)0x2061, 0, 0, 0, -1); break;
                case 12: self->handle = g_sndSystem->playSE((SndID)0x2062, 0, 0, 0, -1); break;
                case 13: self->handle = g_sndSystem->playSE((SndID)0x2063, 0, 0, 0, -1); break;
                case 14: self->handle = g_sndSystem->playSE((SndID)0x2064, 0, 0, 0, -1); break;
                case 15: self->handle = g_sndSystem->playSE((SndID)0x2065, 0, 0, 0, -1); break;
                case 16: self->handle = g_sndSystem->playSE((SndID)0x2066, 0, 0, 0, -1); break;
                case 17: self->handle = g_sndSystem->playSE((SndID)0x2067, 0, 0, 0, -1); break;
                case 18: self->handle = g_sndSystem->playSE((SndID)0x2068, 0, 0, 0, -1); break;
                case 19: self->handle = g_sndSystem->playSE((SndID)0x2069, 0, 0, 0, -1); break;
                case 20: self->handle = g_sndSystem->playSE((SndID)0x206a, 0, 0, 0, -1); break;
                case 21: self->handle = g_sndSystem->playSE((SndID)0x206b, 0, 0, 0, -1); break;
                case 22: self->handle = g_sndSystem->playSE((SndID)0x206c, 0, 0, 0, -1); break;
                case 23: self->handle = g_sndSystem->playSE((SndID)0x206d, 0, 0, 0, -1); break;
                case 24: self->handle = g_sndSystem->playSE((SndID)0x206e, 0, 0, 0, -1); break;
                case 25: self->handle = g_sndSystem->playSE((SndID)0x206f, 0, 0, 0, -1); break;
                case 26: self->handle = g_sndSystem->playSE((SndID)0x2070, 0, 0, 0, -1); break;
                case 27: self->handle = g_sndSystem->playSE((SndID)0x2071, 0, 0, 0, -1); break;
                }
                self->state = 2;
            }
            break;
        case 2:
            if (self->handle != -1) {
                if (fn_80077DA0(g_sndSystem, self->handle) == 1U) {
                    float rate = (float)g_gfApplication->m_frameRate / 60.0f;
                    fn_80076E30(g_sndSystem, self->handle, rate > 1.0f ? delta * rate : delta);
                } else {
                    self->handle = -1;
                }
            }
            if (0.0f == self->timer || self->current == 29) {
                self->current = 29;
                self->state = 3;
            }
            break;
        case 3:
            if (self->current == 30)
                self->state = 0;
            break;
        }
    }
}
