#include <types.h>
#include <mt/mt_vector.h>
#include <mt/mt_matrix.h>
#include <snd/snd_3d_generator.h>
#include <snd/snd_system.h>
#include <ai/ai_mgr.h>
#include <orch_helpers.h>
#include <nw4r/math/math_types.h>
#include <nw4r/math/math_arithmetic.h>
#include <revolution/OS/OSFastCast.h>
#pragma force_active on

extern "C" {
extern const float lbl_57_rodata_300[];
void fn_8003DE70(Vec3f*);
float fn_80162540(float, float);
float fn_801622C4(float);
void fn_800778CC(sndSystem*, int, float);
}

struct Param {
    char pad[0xA0];
    float halfWidth;
    char padA4[8];
    float duration;
};

struct WordPair {
    unsigned int a, b;
};

struct MatrixCopy {
    WordPair w0;
    WordPair w1;
    WordPair w2;
    WordPair w3;
    WordPair w4;
    WordPair w5;
    WordPair w6;
    WordPair w7;
    WordPair w8;
    WordPair w9;
    WordPair w10;
    WordPair w11;
};

struct PathData {
    char pad[0x180];
    Matrix matrix[2];
};

struct Ground_base {
    char pad[0x3C];
};

class Ground : public Ground_base {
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
    virtual void fn_57_EDEC();
    virtual void fn_57_EE88();
    virtual void loadGroundData();
    virtual void bindData();
    virtual void setupMelee();
    virtual void setVisibility(unsigned long);
    virtual void setVisibilityByClipping();
    virtual void setVisibilityAttachedEffect();
    virtual void receiveCollMsg();
    virtual void receiveCollMsg_Landing();
    virtual void receiveCollMsg_Heading();
    virtual void receiveCollMsg_Wall();
    virtual void receiveCollMsg_Attack();
    virtual void unloadData();
    virtual void fn_57_3A9C();
    virtual void startup();
    virtual void setNode();
    virtual void fn_57_638();
    virtual Param* fn_57_3A94();
    virtual void fn_57_3A90();
    virtual void fn_57_3978();
    virtual void fn_57_3A88();
    virtual void fn_57_3A7C();
    virtual void fn_57_3A6C();
    virtual void fn_57_3A5C();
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
    virtual void fn_57_3A58();
    virtual void fn_57_3A54();
    virtual void fn_57_3A4C();
    virtual void setMotionRatio();
    virtual void setMotionFrame();
    virtual void getMotionFrame();
    virtual void setMotionLoop();
    virtual void setMatAlphaMul();
    virtual void setMatAlpha();
    virtual void updateG3dProcCalcWorld();
    virtual void preExit();
    virtual void fn_57_3A44();
    virtual void invalidatedByCameraClipping();
    virtual void setTransparencyFlag();
    virtual void updateCallback();
    virtual void fixedPosition();
    virtual void setTgtNode();
    virtual void getTgtNode();
    virtual void fn_57_3AC8();
    virtual void fn_57_3AC0();
    virtual void changeNodeAnim();
    virtual void createFadeVisibleProduction();
    virtual void createSoundEffectVisibleProductionForExcel();
    virtual void createEffectVisibleProductionForExcel();
    virtual void setSimpleEffectVisibleProduction();
    virtual void dbDispInvalidatedByCameraClippingSphere();
    virtual void setTransparency();
    virtual void fn_57_3AB8();
    virtual void onDamage();
    virtual void fn_57_10380();
    virtual void onInflictEach();
    virtual void onGimmickEvent();
    virtual void enableYakumono();
    virtual void disableYakumono();
    virtual void enableHit();
    virtual void disableHit();
    virtual void disableAttack(unsigned long);
    virtual void enableArea();
    virtual void disableArea();
    virtual void setSleepArea();
    virtual void setTeamYakumonoOwnerId();
    virtual void setTeamYakumono();
    virtual void getTeamYakumono();
    virtual void setOffsetAttack();
    virtual void setAreaGimmick__10grYakumonoFP10soAreaDataP19soSet();
    virtual void setAttackGimmick();
    virtual void setSoCollisionAttackData();
    virtual void setAttackGimmickDetails();
    virtual void isEnableAttackPersonAttacked();
    virtual void isEnableAttackAttribute();
    virtual void fn_57_650();
    virtual void fn_57_658();
    virtual void fn_57_EF14();
    virtual void fn_57_EF6C();
    virtual void fn_57_F5DC();
    virtual void fn_57_FC90();
    virtual void fn_57_1002C(int);
    virtual void fn_57_10258();
    virtual void fn_57_F848(int, int, int, int);
};

struct Stage_base {
    char pad[0x3C];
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
    virtual void fn_57_298();
    virtual void fn_57_318();
    virtual void createObjPokeTrainer();
    virtual void fn_57_3844();
    virtual void fn_57_3840();
    virtual void fn_57_3834();
    virtual void fn_57_382C();
    virtual void fn_57_3824();
    virtual void getItemPac();
    virtual void getItemGenPac();
    virtual void getItemPacEnemyFigure();
    virtual void getEnemyPac();
    virtual void getAdvRadarData();
    virtual void initializeStage();
    virtual void closeStage();
    virtual void renderDebugPositions();
    virtual void fn_57_310();
    virtual void process();
    virtual void updateStagePositions();
    virtual void debugCollision();
    virtual void fn_57_381C();
    virtual void fn_57_3814();
    virtual void getZoneLightSetIndex();
    virtual void fn_57_37F8();
    virtual void clearCameraParam();
    virtual void initCameraParam();
    virtual void startLoadLocalData();
    virtual void isLoadLocalData();
    virtual void entryLocalData();
    virtual void removeLocalData();
    virtual void fn_57_37F4();
    virtual void getFighterStartPos();
    virtual void getFighterReStartPos();
    virtual void fn_57_384C();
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
    virtual void fn_57_37E4();
    virtual void fn_57_37EC();
    virtual void fn_57_37DC();
    virtual void fn_57_37D4();
    virtual void fn_57_37CC();
    virtual void fn_57_37B8();
    virtual void fn_57_37A8();
    virtual void fn_57_379C();
    virtual void fn_57_3790();
    virtual void fn_57_3788();
    virtual void fn_57_3780();
    virtual void fn_57_3778();
    virtual void fn_57_3774();
    virtual void isEnd();
    virtual void fn_57_371C();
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
    virtual void fn_57_385C();
    virtual void setMotionRatio();
    virtual void saveMotionRatio();
    virtual void restoreMotionRatio();
    virtual void setMotionSubRatio();
    virtual void saveMotionSubRatio();
    virtual void restoreMotionSubRatio();
    virtual void fn_57_376C();
    virtual void fn_57_3764();
    virtual void fn_57_375C();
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
    virtual void fn_57_3754();
    virtual void fn_57_374C();
    virtual void fn_57_3748();
    virtual void getZoneState();
    virtual void getZonePos();
    virtual void getMagmaHeight();
};

struct Self : Ground {
    char pad40[0x110];
    unsigned char state;
    char pad151[3];
    float timer;
    char pad158[4];
    unsigned char* status;
    PathData* data;
    Matrix matrix[2];
    Vec3f position;
    Vec3f* path;
    char pad1D4[4];
    float timer2;
    char pad1DC[0x10];
    unsigned int bits;
    char pad1F0[0x78];
    snd3DGenerator soundGenerator;
    int soundHandle;
    int dangerId;
};

extern "C" void fn_57_EF6C(Self* arg, float delta) {
    Param* param;
    Self* self = arg;
    const float* c = lbl_57_rodata_300;

    if (self->status == 0)
        return;

    param = self->fn_57_3A94();
    if (param == 0)
        return;

    self->timer -= delta;
    if (self->timer < c[0])
        self->timer = c[0];

    self->timer2 -= delta;
    if (self->timer2 < c[0])
        self->timer2 = c[0];

    switch (self->state) {
    case 0:
        self->fn_57_F848(1, 0, 1, 0);
        self->setVisibility(0);
        self->state = 2;
    case 2:
        if (*self->status == 0x10) {
            self->fn_57_F848(0, 1, 1, 0);
            self->setVisibility(1);
            self->soundHandle = self->soundGenerator.playSE(
                static_cast<SndID>(0x1C06), 0, 0, -1);
            self->fn_57_1002C(0);
            *reinterpret_cast<MatrixCopy*>(self->matrix) =
                *reinterpret_cast<MatrixCopy*>(self->data->matrix);
            self->bits &= 0x1FFFFFFF;
            self->timer = param->duration;
            self->state = 8;
            return;
        }
        {
            float z = self->data->matrix[1].m[2][3];
            float y = self->data->matrix[1].m[1][3];
            float x = self->data->matrix[1].m[0][3];
            self->position.m_x = x;
            self->position.m_y = y;
            self->position.m_z = z;
        }
        return;

    case 8: {
        float t = c[1] - self->timer / param->duration;
        if (t < c[0])
            t = c[0];
        if (t > c[1])
            t = c[1];

        Vec3f previous;
        Vec3f from;
        const Vec3f* target = self->path;
        const float* originX = &self->matrix[1].m[0][3];
        const float* originY = &self->matrix[1].m[1][3];
        const float* originZ = &self->matrix[1].m[2][3];
        const float fromValueY = *originY;
        const float fromValueX = *originX;
        from.m_x = fromValueX;
        from.m_y = fromValueY;
        from.m_z = *originZ;
        Vec3f diff;
        struct DangerCorners {
            Vec2f a, b;
        } corners;
        Vec3f displacement;
        Vec3f interpolatedPosition;
        Vec3f previousDisplacement;
        Vec3f referenceDirection;
        register const Vec3f* firstTarget = target;
        register const Vec3f* firstOrigin = &from;
        register Vec3f* firstResult = &displacement;
        register f32 initialTargetXY, initialOriginXY, initialTargetZ, initialOriginZ;
        asm { psq_l initialTargetXY, 0(firstTarget), 0, 0 }
        asm { psq_l initialOriginXY, 0(firstOrigin), 0, 0 }
        asm { ps_sub initialOriginXY, initialTargetXY, initialOriginXY }
        asm { psq_l initialTargetZ, 8(firstTarget), 1, 0 }
        asm { psq_l initialOriginZ, 8(firstOrigin), 1, 0 }
        asm { psq_st initialOriginXY, 0(firstResult), 0, 0 }
        asm { ps_sub initialOriginZ, initialTargetZ, initialOriginZ }
        asm { psq_st initialOriginZ, 8(firstResult), 1, 0 }
        const float previousZ = self->matrix[0].m[2][3];
        const float previousY = self->matrix[0].m[1][3];
        const float previousX = self->matrix[0].m[0][3];
        previous.m_x = previousX;
        previous.m_y = previousY;
        previous.m_z = previousZ;
        diff = displacement;
        float lenSq = diff.m_x * diff.m_x + diff.m_y * diff.m_y +
                      diff.m_z * diff.m_z;
        float len;
        if (static_cast<float>(static_cast<double>(nw4r::math::FAbs(lenSq))) <= c[2])
            len = c[0];
        else
            len = lenSq * rsqrtf(lenSq);

        float savedY = diff.m_y;
        fn_8003DE70(&diff);
        diff.m_x *= len * t;
        diff.m_y *= len * t;
        diff.m_z *= len * t;

        register const Vec3f* fromPair = &from;
        register const Vec3f* diffPair = &diff;
        register Vec3f* positionPair = &interpolatedPosition;
        register const Vec3f* previousPair = &previous;
        register Vec3f* previousDisplacementPair = &previousDisplacement;
        register f32 fromXY, fromZ, diffXY, diffZ;
        register f32 previousXY, previousZPair, targetXY, targetZ;
        asm { psq_l previousXY, 0(previousPair), 0, 0 }
        asm { psq_l fromXY, 0(fromPair), 0, 0 }
        asm { psq_l fromZ, 8(fromPair), 1, 0 }
        asm { psq_l diffXY, 0(diffPair), 0, 0 }
        asm { psq_l previousZPair, 8(previousPair), 1, 0 }
        asm { psq_l diffZ, 8(diffPair), 1, 0 }
        asm { ps_add diffXY, fromXY, diffXY }
        asm { ps_add diffZ, fromZ, diffZ }
        asm { psq_st diffXY, 0(positionPair), 0, 0 }
        asm { psq_st diffZ, 8(positionPair), 1, 0 }
        self->position = interpolatedPosition;

        register const Vec3f* previousTarget = self->path;
        asm { psq_l targetXY, 0(previousTarget), 0, 0 }
        asm { psq_l targetZ, 8(previousTarget), 1, 0 }
        asm { ps_sub targetXY, targetXY, previousXY }
        asm { ps_sub targetZ, targetZ, previousZPair }
        asm { psq_st targetXY, 0(previousDisplacementPair), 0, 0 }
        asm { psq_st targetZ, 8(previousDisplacementPair), 1, 0 }
        diff = previousDisplacement;
        float lenSq2 = diff.m_x * diff.m_x + diff.m_y * diff.m_y +
                       diff.m_z * diff.m_z;
        float len2;
        if (static_cast<float>(static_cast<double>(nw4r::math::FAbs(lenSq2))) <= c[2])
            len2 = c[0];
        else
            len2 = lenSq2 * rsqrtf(lenSq2);

        register const Vec3f* startPair = &from;
        register const Vec3f* priorPair = &previous;
        register Vec3f* directionPair = &referenceDirection;
        register f32 startXY, priorXY, startZ, priorZ, outZ;
        asm { psq_l startXY, 0(startPair), 0, 0 }
        asm { psq_l priorXY, 0(priorPair), 0, 0 }
        asm { psq_l startZ, 8(startPair), 1, 0 }
        asm { psq_l priorZ, 8(priorPair), 1, 0 }
        asm { ps_sub startXY, startXY, priorXY }
        asm { ps_sub outZ, startZ, priorZ }
        asm { psq_st startXY, 0(directionPair), 0, 0 }
        asm { psq_st outZ, 8(directionPair), 1, 0 }
        diff = referenceDirection;
        fn_8003DE70(&diff);

        float directionY = diff.m_y;
        float directionZ = diff.m_z;
        float angle = c[3] * fn_80162540(directionZ, directionY) - c[4];
        if (angle > c[5])
            angle -= c[6];

        float angleScale = nw4r::math::FAbs(angle) / param->halfWidth;
        if (angleScale < c[0])
            angleScale = c[0];
        if (angleScale > c[1])
            angleScale = c[1];

        float arcScale = c[7] * len2;
        float arc = arcScale * angleScale;
        unsigned short half = static_cast<unsigned short>(c[8] * t);
        float y = from.m_y + arc * fn_801622C4(c[9] * __OSu16tof32(&half));
        self->position.m_y = y + savedY * t;

        self->soundGenerator.setPos(&self->position);
        if (self->soundHandle != -1)
            fn_800778CC(g_sndSystem, self->soundHandle, c[1] - c[10] * t);

        {
            float top = c[11] + self->path->m_y;
            float left = self->path->m_x - c[11];
            corners.a.m_y = top;
            corners.a.m_x = left;
            float bottom = self->path->m_y - c[11];
            float right = c[11] + self->path->m_x;
            corners.b.m_y = bottom;
            corners.b.m_x = right;
            self->dangerId = g_aiMgr->setDangerZone(
                &corners.a, &corners.b, self->dangerId, false, false);
        }

        if (c[1] == t) {
            self->fn_57_10258();
            self->state = 9;
            return;
        }
        break;
    }

    case 9:
        if (c[0] == self->timer) {
            self->disableAttack(1);
            self->state = 0;
        }
        break;
    }
}
