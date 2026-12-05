#include <mt/mt_prng.h>
#pragma force_active on

extern "C" const float lbl_66_rodata_0[22];

struct EarthEntry {
    unsigned char state;
    char pad1[8];
    unsigned char kind;
    unsigned char index;
    char pad2[0x19];
    float value;
    char pad3[0x30];
};

struct EarthParams {
    float initialMin;
    float initialMax;
    float intervalMin;
    float intervalMax;
    float chance;
    char pad[0x28];
    unsigned char count;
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
    virtual void fn_66_1B4();
    virtual void fn_66_274();
    virtual void createObjPokeTrainer();
    virtual void fn_66_2AC4();
    virtual void fn_66_2AC0();
    virtual void fn_66_2AB4();
    virtual void fn_66_2AAC();
    virtual void fn_66_2AA4();
    virtual void fn_66_29AC();
    virtual void getItemGenPac();
    virtual void getItemPacEnemyFigure();
    virtual void getEnemyPac();
    virtual void getAdvRadarData();
    virtual void initializeStage();
    virtual void closeStage();
    virtual void renderDebugPositions();
    virtual void fn_66_26C();
    virtual void process();
    virtual void updateStagePositions();
    virtual void debugCollision();
    virtual void fn_66_2A9C();
    virtual void fn_66_2A94();
    virtual void getZoneLightSetIndex();
    virtual void fn_66_2A78();
    virtual void clearCameraParam();
    virtual void initCameraParam();
    virtual void startLoadLocalData();
    virtual void isLoadLocalData();
    virtual void entryLocalData();
    virtual void removeLocalData();
    virtual void fn_66_2A74();
    virtual void getFighterStartPos();
    virtual void getFighterReStartPos();
    virtual void fn_66_2ACC();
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
    virtual void fn_66_2A64();
    virtual void fn_66_2A6C();
    virtual void fn_66_2A5C();
    virtual void fn_66_2A54();
    virtual void fn_66_2A4C();
    virtual void fn_66_2A38();
    virtual void fn_66_2A28();
    virtual void fn_66_2A1C();
    virtual void fn_66_2A10();
    virtual void fn_66_2A08();
    virtual void fn_66_2A00();
    virtual void fn_66_29F8();
    virtual void fn_66_29F4();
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
    virtual void fn_66_29EC();
    virtual void fn_66_29E4();
    virtual void fn_66_29DC();
    virtual void isAppear();
    virtual void isStartAppearTimming();
    virtual void getMadeinAiData();
    virtual void fn_66_2ADC();
    virtual void getBamperVector();
    virtual void notifyEventInfoReady();
    virtual void notifyEventInfoGo();
    virtual void getDestroyBossParamCommon();
    virtual void stAdventureEventGetItem();
    virtual void setStageOutEffectInit();
    virtual void setStageInEffectInit();
    virtual void fn_66_29D4();
    virtual void fn_66_29CC();
    virtual void fn_66_29C8();
    virtual void getZoneState();
    virtual void getZonePos();
    virtual void getMagmaHeight();
    virtual void getAcidHeight();
    virtual void getIteamDropStatus();
    virtual void createWind2ndOnly();
    virtual void fn_66_2AD4();
    virtual void updateWind2ndOnly();
    virtual void setVision();
    virtual void fn_66_11BC();
    virtual void setCameraLimitRange();
    virtual void resetCameraLimitRange();
    virtual void checkChangeScene();
    virtual void resetChangeScene();
    virtual void setChangeSceneNumber();
    virtual void fn_66_6C8();
    virtual void fn_66_774();
    virtual void fn_66_860();
    virtual void fn_66_90C();
    virtual void fn_66_AC0();
    virtual void fn_66_BCC();
    virtual void fn_66_D28();
    virtual void fn_66_C5C();
    virtual void fn_66_DF4();
    virtual void fn_66_EAC();
    virtual void fn_66_F64();
    virtual void fn_66_10CC();
    virtual void fn_66_12B8();
    virtual void fn_66_181C();
    virtual void fn_66_1EB0();
    virtual void fn_66_2170();
    virtual void fn_66_24B4();
    virtual void fn_66_2680(EarthEntry*);
    virtual unsigned char fn_66_2738(unsigned char);
    virtual int fn_66_281C();
    virtual int fn_66_289C(float);

    char pad0[0x5c];
    EarthParams* params;
    char pad1[0x18a];
    unsigned char currentKind;
    char pad2[0x45];
    unsigned char state;
    char pad3[3];
    float timer;
    EarthEntry* entries;
    unsigned char initial;
    unsigned char lastIndex;
    void updateEarth(float delta, EarthParams* params, const float* constants);
};

inline void Stage::updateEarth(float delta, EarthParams* params, const float* constants)
{
    Stage* self = this;
    unsigned int i;
    unsigned int count;
    const float* c = constants + 1;
#define EARTH_CONSTANT(index) c[(index) - 1]

    if (params != 0) {
        self->timer -= delta;
        if (self->timer < EARTH_CONSTANT(0))
            self->timer = EARTH_CONSTANT(0);

        switch (self->state) {
        case 0:
            if (self->initial == 1) {
                float r = randf();
                float high = params->initialMax;
                float low = params->initialMin;
                float range = high - low;
                self->initial = 0;
                self->timer = low + range * r;
            } else {
                self->timer = params->intervalMin +
                    (params->intervalMax - params->intervalMin) * randf();
            }
            self->state = 1;
            break;

        case 1:
            if (EARTH_CONSTANT(0) == self->timer) {
                self->timer = params->intervalMin +
                    (params->intervalMax - params->intervalMin) * randf();
                if (!(randf() > params->chance)) {
                    unsigned char count = params->count;
                    for (unsigned char i = 0; i != count; ++i) {
                        unsigned int done = 0;
                        EarthEntry* entry = &self->entries[(unsigned char)i];

                        switch (entry->state) {
                        case 0:
                            self->fn_66_2680(entry);
                            entry->state = 1;
                        case 1: {
                            int busy = self->fn_66_281C();
                            float r = randf();
                            if (r < EARTH_CONSTANT(16)) {
                                if (busy != 0 || self->currentKind == 0)
                                    break;
                                entry->kind = 0;
                                entry->value = EARTH_CONSTANT(17) + EARTH_CONSTANT(18) * randf();
                            } else if (r < EARTH_CONSTANT(11)) {
                                if (busy != 0 || self->currentKind == 1)
                                    break;
                                entry->kind = 1;
                                entry->value = EARTH_CONSTANT(17) + EARTH_CONSTANT(18) * randf();
                            } else if (r < EARTH_CONSTANT(19)) {
                                if (busy != 0 || self->currentKind == 2)
                                    break;
                                entry->kind = 2;
                                entry->value = EARTH_CONSTANT(17) + EARTH_CONSTANT(18) * randf();
                            } else {
                                float value = EARTH_CONSTANT(20) + EARTH_CONSTANT(21) * randf();
                                if (!self->fn_66_289C(value))
                                    break;
                                entry->kind = 3;
                                entry->value = value;
                            }

                            self->lastIndex = self->fn_66_2738(self->lastIndex);
                            done = 1;
                            entry->index = self->lastIndex;
                            entry->state = 2;
                            break;
                        }
                        }

                        if (done == 1)
                            break;
                    }
                }
            }
            break;
        }
    }
}

extern "C" void fn_66_2170(Stage* self, float delta)
{
    self->updateEarth(delta, self->params, lbl_66_rodata_0);
}
