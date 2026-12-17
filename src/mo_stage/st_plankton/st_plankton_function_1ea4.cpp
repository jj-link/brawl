#include <types.h>
#include <mt/mt_vector.h>
#pragma force_active on

struct Entry {
    f32 x, y, z, w, vx, vy, ang;
    u8 flag;
};

struct Stage_base {
    unsigned char pad[0x3c];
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
    virtual void fn_74_1E24();
    virtual void fn_74_1EA4(float);
    virtual void fn_74_1FC8();
    virtual void fn_74_20B4();
    virtual int fn_74_21AC();

    char pad40[0x37c - 0x40];
    Vec3f end;
    Vec3f start;
    char pad394[0x490 - 0x394];
    Entry entries[8];
};

extern "C" void fn_8003DE70(Vec3f* v);
extern "C" float fn_80162540(float y, float x);
extern const float lbl_74_rodata_0;
extern const float lbl_74_rodata_5C;

extern "C" void fn_74_1EA4(Stage* self, float scale) {
    Vec3f pos;
    Vec3f diff;
    int idx = self->fn_74_21AC();
    if ((u8)idx != 8) {
        pos = self->start;
        Vec3f tmp;
        register Vec3f* out = &tmp;
        register const Vec3f* lhs = &self->end;
        register const Vec3f* rhs = &self->start;
        register f32 lhsXY, rhsXY, lhsZ, rhsZ, outZ;
        asm { psq_l lhsXY, Vec3f.m_x(lhs), 0, 0 }
        asm { psq_l rhsXY, Vec3f.m_x(rhs), 0, 0 }
        asm { psq_l lhsZ, Vec3f.m_z(lhs), 1, 0 }
        asm { psq_l rhsZ, Vec3f.m_z(rhs), 1, 0 }
        asm { ps_sub lhsXY, lhsXY, rhsXY }
        asm { ps_sub outZ, lhsZ, rhsZ }
        asm { psq_st lhsXY, Vec3f.m_x(out), 0, 0 }
        asm { psq_st outZ, Vec3f.m_z(out), 1, 0 }
        diff = tmp;
        fn_8003DE70(&diff);
        Entry* e = &self->entries[(u8)idx];
        e->x = pos.m_x;
        e->y = pos.m_y;
        e->z = lbl_74_rodata_0;
        e->w = lbl_74_rodata_0;
        f32 a = diff.m_x;
        f32 b = diff.m_y;
        a *= scale;
        b *= scale;
        e->vx = a;
        e->vy = b;
        f32 dx = diff.m_x;
        f32 angle = fn_80162540(diff.m_y, dx);
        self->entries[(u8)idx].ang = lbl_74_rodata_5C * angle;
        self->entries[(u8)idx].flag = 0;
    }
}
