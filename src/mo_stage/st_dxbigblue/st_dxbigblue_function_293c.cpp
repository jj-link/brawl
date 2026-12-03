#pragma force_active on
#pragma fp_contract off

#include <types.h>
#include <mt/mt_prng.h>

extern "C" const float lbl_81_rodata_0[];

struct Params {
    char pad0[0x88];
    float f88;
    float f8c;
    float f90;
    float f94;
    char pad98[0xcc - 0x98];
    float fcc;
    char padd0[0xdc - 0xd0];
    u32 dc;
    u32 e0;
    char pade4[0xf4 - 0xe4];
    float f4;
    float f8;
    char padfc[0x11c - 0xfc];
    u32 n11c;
    u32 n120;
};

struct Entry {
    u8 state;
    char pad[0x2b];
    float timer;
    char pad30[4];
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
    virtual void fn_81_2CA0(float);

    char pad40[0x5c];
    Params* params;
    char pada0[0xaf0 - 0xa0];
    u8 active;
    u8 state;
    char padaf2[2];
    float timer;
    s32 count1;
    s32 count2;
    Entry entries[3];
    u8 b9c;
    char padb9d[0xbc8 - 0xb9d];
    float bc8;
    char padbcc[4];
    u8 bd0;
    char padbd1[0xbfc - 0xbd1];
    float bfc;
    char padc00[4];
    u8 c04;
    char padc05[0xc30 - 0xc05];
    float c30;
};

extern "C" u32 fn_27_2249E0(Stage*);

extern "C" void fn_81_293C(Stage* self, float delta) {
    Params* p = self->params;

    (void)0.0f;
    (void)4503601774854144.0;
    (void)11.0f;
    (void)700.0f;
    (void)3000.0f;
    (void)360.0f;
    (void)500.0f;
    (void)-1000.0f;
    (void)20.0f;
    (void)1.0f;
    (void)16384.0f;
    (void)0.00390625f;
    (void)0.15f;
    (void)0.25f;
    (void)0.75f;
    (void)-1.0f;
    (void)1.40625f;
    (void)90.0f;
    (void)0.5f;
    (void)30.0f;
    (void)4503599627370496.0;

    if (p != 0) {
        float t = self->timer - delta;
        self->timer = t;
        if (t < 0.0f)
            self->timer = 0.0f;

        switch (self->state) {
        case 0:
            if (!self->active)
                break;

            self->bd0 = 1;
            self->bfc = p->fcc;
            if (fn_27_2249E0(self) == 1) {
                self->b9c = 1;
                self->bc8 = p->fcc;
            }
            self->state = 1;

        case 1: {
            u32 low = p->dc;
            self->count1 =
                (s32)((float)low + (float)(p->e0 - low) * randf());

            low = p->n11c;
            self->count2 =
                (s32)((float)low + (float)(p->n120 - low) * randf());
            self->state = 2;
        }

        case 2: {
            float r = randf();
            float hi = p->f8c;
            float lo = p->f88;
            float range = hi - lo;
            self->state = 3;
            self->timer = lo + range * r;
        }

        case 3:
            if (0.0f == self->timer) {
                if (self->bd0 == 10) {
                    if (self->count1 == 0) {
                        self->bd0 = 1;
                        self->bfc = p->fcc;
                        u32 low = p->dc;
                        self->count1 =
                            (s32)((float)low + (float)(p->e0 - low) * randf());
                    } else if (self->count2 == 0) {
                        self->c04 = 1;
                        float r = randf();
                        float hi = p->f8;
                        float lo = p->f4;
                        float range = hi - lo;
                        self->c30 = lo + range * r;
                        u32 low = p->n11c;
                        self->count2 =
                            (s32)((float)low +
                                  (float)(p->n120 - low) * randf());
                    } else {
                        float r = randf();
                        int index;
                        if (r < 0.33333334f)
                            index = 0;
                        else if (r < (2.0f / 3.0f))
                            index = 1;
                        else
                            index = 2;

                        if (self->entries[index].state == 10) {
                            self->entries[index].state = 1;
                            float r2 = randf();
                            float hi = p->f94;
                            float lo = p->f90;
                            float range = hi - lo;
                            self->entries[index].timer = lo + range * r2;

                            if (--self->count1 < 0)
                                self->count1 = 0;

                            if (--self->count2 < 0)
                                self->count2 = 0;
                        }
                    }
                }
                self->state = 2;
            }
            self->fn_81_2CA0(delta);
            break;
        }
    }
}
