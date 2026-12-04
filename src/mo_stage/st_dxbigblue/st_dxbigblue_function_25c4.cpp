#pragma force_active on

#include <types.h>
#include <mt/mt_vector.h>
#include <mt/mt_prng.h>
#include <snd/snd_3d_generator.h>

struct StageData {
    char pad0[0x18];
    u32 count;
    float f1C;
    char pad1[0x0C];
    float f2C;
    char pad2[0x38];
    float f68;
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
    virtual int fn_81_37E0(Vec3f* a, Vec3f* b, u8 kind);
};

extern "C" void fn_81_25C4(Stage* self) {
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

    char* base = reinterpret_cast<char*>(self);
    StageData* data = *reinterpret_cast<StageData**>(base + 0x9C);

    if (data != 0) {
        u32 r27;
        u32 r28;
        u32 i;
        char* ent;
        u32 denom;
        u32 count;
        unsigned char clamp = 0x1D;
        int raw = (int)(30.0f * randf());
        unsigned char c = (unsigned char)raw;
        *(signed char*)(base + 0xA9A) = (signed char)raw;
        unsigned char m = (c != 0) ? c : 0;
        clamp = (m < 0x1D) ? m : clamp;
        *(unsigned char*)(base + 0xA9A) = clamp;
        r28 = clamp;
        if (r28 >= 0x1E) {
            r28 -= 0x1E;
        }

        unsigned char kind = *(unsigned char*)(base + 0xA7C + r28);
        char* e = base + kind * 0x3C;
        *(unsigned char*)(e + 0x374) = 5;
        *(unsigned char*)(e + 0x3AC) = 1;
        *(float*)(e + 0x378) = *(float*)(base + 0x1E0) - data->f68;
        *(float*)(e + 0x37C) = *(float*)(base + 0x200);
        *(float*)(e + 0x380) = 0.0f;
        snd3DGenerator* gen = reinterpret_cast<snd3DGenerator*>(base + 0xAA0);
        *(int*)(base + 0xAA8) = gen->playSE((SndID)0x1DC9, 0, 0, -1);
        r27 = *(unsigned char*)(base + 0xA9A) + 1;
        *(unsigned char*)(base + 0xAAC) = r28;
        if (r27 >= 0x1E) {
            r27 -= 0x1E;
        }

        kind = *(unsigned char*)(base + 0xA7C + r27);
        e = base + kind * 0x3C;
        *(unsigned char*)(e + 0x374) = 5;
        *(unsigned char*)(e + 0x3AC) = 1;
        *(float*)(e + 0x378) = *(float*)(base + 0x1E0) - data->f68;
        *(float*)(e + 0x37C) = *(float*)(base + 0x200);
        *(float*)(e + 0x380) = 0.0f;
        gen = reinterpret_cast<snd3DGenerator*>(base + 0xAB0);
        *(int*)(base + 0xAB8) = gen->playSE((SndID)0x1DCA, 0, 0, -1);
        r28 = *(unsigned char*)(base + 0xA9A) + 2;
        *(unsigned char*)(base + 0xABC) = r27;
        if (r28 >= 0x1E) {
            r28 -= 0x1E;
        }

        kind = *(unsigned char*)(base + 0xA7C + r28);
        e = base + kind * 0x3C;
        *(unsigned char*)(e + 0x374) = 5;
        *(unsigned char*)(e + 0x3AC) = 0;
        *(float*)(e + 0x378) = *(float*)(base + 0x1EC) + data->f68;
        *(float*)(e + 0x37C) = *(float*)(base + 0x200);
        *(float*)(e + 0x380) = 0.0f;
        gen = reinterpret_cast<snd3DGenerator*>(base + 0xAC0);
        *(int*)(base + 0xAC8) = gen->playSE((SndID)0x1DCB, 0, 0, -1);
        r27 = *(unsigned char*)(base + 0xA9A) + 3;
        *(unsigned char*)(base + 0xACC) = r28;
        if (r27 >= 0x1E) {
            r27 -= 0x1E;
        }

        kind = *(unsigned char*)(base + 0xA7C + r27);
        e = base + kind * 0x3C;
        *(unsigned char*)(e + 0x374) = 5;
        *(unsigned char*)(e + 0x3AC) = 0;
        *(float*)(e + 0x378) = *(float*)(base + 0x1EC) + data->f68;
        *(float*)(e + 0x37C) = *(float*)(base + 0x200);
        *(float*)(e + 0x380) = 0.0f;
        gen = reinterpret_cast<snd3DGenerator*>(base + 0xAD0);
        *(int*)(base + 0xAD8) = gen->playSE((SndID)0x1DCC, 0, 0, -1);

        float rate_scale;
        rate_scale = 0.5f;
        i = 0;
        *(unsigned char*)(base + 0xADC) = r27;
        *(unsigned char*)(base + 0xA9B) = r27;
        *(unsigned char*)(base + 0xA9C) = 4;
        count = data->count;
        denom = count + 1;

        while (i != count) {
            u32 j = *(unsigned char*)(base + 0xA9A) + i;
            if (j >= 0x1E) {
                j -= 0x1E;
            }
            char* row = base + j;
            u8 k = *(unsigned char*)(row + 0xA7C);
            ent = base + k * 0x3C;
            float f4 = rate_scale * -data->f1C;
            *(float*)(ent + 0x378) = f4;
            *(float*)(ent + 0x378) += data->f1C * ((float)(i + 1) / (float)denom);
            *(float*)(ent + 0x380) = 0.0f;
            Vec3f a;
            Vec3f b;
            if (self->fn_81_37E0(&a, &b, *(unsigned char*)(row + 0xA7C)) != 0) {
                if (!(b.m_y <= 0.0f)) {
                    *(float*)(ent + 0x37C) = a.m_y + data->f2C;
                }
            }
            i++;
        }
    }
}
