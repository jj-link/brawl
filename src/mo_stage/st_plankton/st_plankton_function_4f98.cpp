#include <gr/ground.h>
#include <mt/mt_vector.h>
#include <orch_helpers.h>
#include <nw4r/ut/ut_algorithm.h>
#include <snd/snd_3d_generator.h>

#pragma force_active on
#pragma fp_contract off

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
    virtual void fn_74_3B4();
    virtual void fn_74_A6C();
    virtual void createObjPokeTrainer();
    virtual void fn_74_2508();
    virtual void fn_74_2504();
    virtual void fn_74_24F8();
    virtual void fn_74_24F0();
    virtual void fn_74_24E8();
    virtual void getItemPac();
    virtual void getItemGenPac();
    virtual void getItemPacEnemyFigure();
    virtual void getEnemyPac();
    virtual void getAdvRadarData();
    virtual void initializeStage();
    virtual void closeStage();
    virtual void renderDebugPositions();
    virtual void fn_74_A64();
    virtual void process();
    virtual void updateStagePositions();
    virtual void debugCollision();
    virtual void fn_74_24E0();
    virtual void fn_74_24D8();
    virtual void getZoneLightSetIndex();
    virtual void fn_74_24BC();
    virtual void clearCameraParam();
    virtual void initCameraParam();
    virtual void startLoadLocalData();
    virtual void isLoadLocalData();
    virtual void entryLocalData();
    virtual void removeLocalData();
    virtual void fn_74_24B8();
    virtual void getFighterStartPos();
    virtual void getFighterReStartPos();
    virtual void fn_74_2510();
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
    virtual void fn_74_24A8();
    virtual void fn_74_24B0();
    virtual void fn_74_24A0();
    virtual void fn_74_2498();
    virtual void fn_74_2490();
    virtual void fn_74_247C();
    virtual void fn_74_246C();
    virtual void fn_74_2460();
    virtual void fn_74_2454();
    virtual void fn_74_244C();
    virtual void fn_74_2444();
    virtual void fn_74_243C();
    virtual void fn_74_2438();
    virtual void isEnd();
    virtual void fn_74_2320();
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
    virtual void fn_74_2528();
    virtual void setMotionRatio();
    virtual void saveMotionRatio();
    virtual void restoreMotionRatio();
    virtual void setMotionSubRatio();
    virtual void saveMotionSubRatio();
    virtual void restoreMotionSubRatio();
    virtual void fn_74_2430();
    virtual void fn_74_2428();
    virtual void fn_74_2420();
    virtual void isAppear();
    virtual void isStartAppearTimming();
    virtual void getMadeinAiData();
    virtual void fn_74_2520();
    virtual void getBamperVector();
    virtual void fn_74_1E14();
    virtual void fn_74_1E18();
    virtual void getDestroyBossParamCommon();
    virtual void stAdventureEventGetItem();
    virtual void setStageOutEffectInit();
    virtual void setStageInEffectInit();
    virtual void fn_74_2418();
    virtual void fn_74_2410();
    virtual void fn_74_240C();
    virtual void getZoneState();
    virtual void getZonePos();
    virtual void getMagmaHeight();
    virtual void getAcidHeight();
    virtual void getIteamDropStatus();
    virtual void createWind2ndOnly();
    virtual void fn_74_2518();
    virtual void updateWind2ndOnly();
    virtual void setVision();
    virtual void fn_74_15D8();
    virtual void setCameraLimitRange();
    virtual void resetCameraLimitRange();
    virtual void checkChangeScene();
    virtual void resetChangeScene();
    virtual void setChangeSceneNumber();
    virtual void fn_74_E08();
    virtual void fn_74_F1C();
    virtual void fn_74_FD4();
    virtual void fn_74_1318();
    virtual void fn_74_13F0();
    virtual void fn_74_1500();
    virtual void fn_74_15D4();
    virtual void fn_74_170C();
    virtual void fn_74_1754();
    virtual void fn_74_17DC();
    virtual void fn_74_1B20();
    virtual void fn_74_1BC8();
    virtual void fn_74_1C64();
    virtual void fn_74_1E24(Vec3f*, unsigned char);
};

struct PlanktonData {
    char pad[8];
    Vec3f a;
    Vec3f b;
    unsigned char id;
};

class PlanktonGround : public Ground {
public:
    virtual void* getStageData();

    char pad9c[0xbc];
    PlanktonData* data;
    char pad15c[0x18];
    float timer;
    char pad178[0x18];
    snd3DGenerator sound;
};

extern "C" {
extern const float lbl_74_rodata_D0[];
extern int lbl_74_data_ED8;
extern Stage* lbl_27_bss_5668;

bool isCollisionStatusOwnerTask__6GroundFP12grCollStatusPi(
    Ground*, grCollStatus*, int*);
void fn_801342C8(grCollStatus*, Vec2f*);
}

inline float planktonLength(const Vec3f& delta, const float* k) {
    float length = delta.m_z * delta.m_z +
                   (delta.m_x * delta.m_x + delta.m_y * delta.m_y);
    if ((float)(double)nw4r::ut::Abs(length) <= k[17])
        length = k[0];
    else
        length = length * rsqrtf(length);
    return length;
}

inline void planktonDifference(Vec3f* out, const PlanktonData* data) {
    Vec3fSub_v6fb5be(out, &data->a, &data->b);
}

inline void handleCollision(PlanktonGround* self, grCollStatus* status,
                            unsigned int kind, const float* k) {
    if (!isCollisionStatusOwnerTask__6GroundFP12grCollStatusPi(
            self, status, &lbl_74_data_ED8))
        return;

    self->timer = k[16];
    if (kind != 1)
        return;
    if (!self->getStageData())
        return;

    Stage* stage = lbl_27_bss_5668;
    if (!stage)
        return;

    Vec3f d2;
    Vec3f d1;
    Vec3f delta;
    Vec3f point;
    Vec2f p;

    fn_801342C8(status, &p);
    float y = p.m_y;
    point.m_x = p.m_x;
    point.m_y = y;
    point.m_z = k[0];
    stage->fn_74_1E24(&point, self->data->id);

    planktonDifference(&d1, self->data);
    delta = d1;
    float length1 = planktonLength(delta, k);

    {
        register Vec3f* out = &d2;
        register const Vec3f* lhs = &point;
        register const Vec3f* rhs = &self->data->b;
        register float xy, az, bx, ax;
        asm { psq_l ax, Vec3f.m_x(lhs), 0, 0 }
        asm { psq_l bx, Vec3f.m_x(rhs), 0, 0 }
        asm { psq_l az, Vec3f.m_z(lhs), 1, 0 }
        asm { ps_sub xy, ax, bx }
        asm { psq_l bx, Vec3f.m_z(rhs), 1, 0 }
        asm { ps_sub bx, az, bx }
        asm { psq_st xy, Vec3f.m_x(out), 0, 0 }
        asm { psq_st bx, Vec3f.m_z(out), 1, 0 }
    }
    delta = d2;
    float length2 = (delta.m_x * delta.m_x + delta.m_y * delta.m_y) +
                    delta.m_z * delta.m_z;
    const float absLength2 = (float)(double)nw4r::ut::Abs(length2);
    if (absLength2 <= k[17])
        length2 = k[0];
    else
        length2 = length2 * rsqrtf(length2);

    float ratio = length2 / length1;
    SndID id;
    if (ratio < k[18])
        id = (SndID)0x1d8a;
    else if (ratio < k[19])
        id = (SndID)0x1d8b;
    else if (ratio < k[20])
        id = (SndID)0x1d8c;
    else if (ratio < k[21])
        id = (SndID)0x1d8d;
    else if (ratio < k[22])
        id = (SndID)0x1d8e;
    else if (ratio < k[23])
        id = (SndID)0x1d8f;
    else if (ratio < k[24])
        id = (SndID)0x1d90;
    else
        id = (SndID)0x1d91;

    self->sound.playSE(id, 0, 0, -1);
    self->sound.setPos(&point);
}

extern "C" void fn_74_4F98(PlanktonGround* self, grCollStatus* status,
                          void* unused, unsigned int kind) {
    handleCollision(self, status, kind, lbl_74_rodata_D0);
}
