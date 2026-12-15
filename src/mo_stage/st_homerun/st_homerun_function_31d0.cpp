#include <types.h>
#include <gf/gf_camera.h>
#include <it/item.h>
#include <mt/mt_vector.h>
#include <mt/mt_prng.h>
#include <nw4r/math/math_arithmetic.h>
#include <revolution/OS/OSFastCast.h>
#include <orch_helpers.h>
#pragma force_active on
#pragma fp_contract off

extern "C" const float lbl_88_rodata_0[];
extern "C" void fn_8003DE70(Vec3f*);
extern "C" float fn_801622A0(float);
extern "C" float fn_801622C4(float);
extern "C" float fn_801623F0(float);
struct Stage_base { char pad[0x3c]; };
class Stage : public Stage_base {
public:
    virtual void processDefault();
    virtual void processBegin();
    virtual void processAnim();
    virtual void processUpdate();
    virtual void processPreMapCorrection();
    virtual void processMapCorrection();
    virtual void fn_88_2D10();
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
    virtual void fn_88_320();
    virtual void fn_88_3E8();
    virtual void createObjPokeTrainer();
    virtual void fn_88_41E4();
    virtual void fn_88_41E0();
    virtual void fn_88_41D4();
    virtual void fn_88_41CC();
    virtual void fn_88_41C4();
    virtual void fn_88_3CB8();
    virtual void getItemGenPac();
    virtual void getItemPacEnemyFigure();
    virtual void getEnemyPac();
    virtual void getAdvRadarData();
    virtual void initializeStage();
    virtual void closeStage();
    virtual void renderDebugPositions();
    virtual void fn_88_3E0();
    virtual void process();
    virtual void updateStagePositions();
    virtual void debugCollision();
    virtual void fn_88_41BC();
    virtual void fn_88_41B4();
    virtual void getZoneLightSetIndex();
    virtual void fn_88_4198();
    virtual void clearCameraParam();
    virtual void initCameraParam();
    virtual void startLoadLocalData();
    virtual void isLoadLocalData();
    virtual void entryLocalData();
    virtual void removeLocalData();
    virtual void fn_88_4194();
    virtual void getFighterStartPos();
    virtual void getFighterReStartPos();
    virtual void fn_88_41EC();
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
    virtual void fn_88_4184();
    virtual void fn_88_418C();
    virtual void fn_88_417C();
    virtual void fn_88_4174();
    virtual void fn_88_416C();
    virtual void fn_88_4158();
    virtual void fn_88_4148();
    virtual void fn_88_413C();
    virtual void fn_88_4130();
    virtual void fn_88_4128();
    virtual void fn_88_4120();
    virtual void fn_88_2590();
    virtual void fn_88_411C();
    virtual void fn_88_3B5C();
    virtual void fn_88_3B4C();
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
    virtual void fn_88_4114();
    virtual void fn_88_410C();
    virtual void fn_88_4104();
    virtual void isAppear();
    virtual void isStartAppearTimming();
    virtual void getMadeinAiData();
    virtual bool isBamperVector();
    virtual void getBamperVector();
    virtual void notifyEventInfoReady();
    virtual void notifyEventInfoGo();
    virtual void getDestroyBossParamCommon();
    virtual void stAdventureEventGetItem();
    virtual void setStageOutEffectInit();
    virtual void setStageInEffectInit();
    virtual void fn_88_40FC();
    virtual void fn_88_40F4();
    virtual void fn_88_40F0();
    virtual void getZoneState();
    virtual void getZonePos();
    virtual void getMagmaHeight();
    virtual void getAcidHeight();
    virtual void getIteamDropStatus();
    virtual void createWind2ndOnly();
    virtual void fn_88_41F4();
    virtual void updateWind2ndOnly();
    virtual void setVision();
    virtual void fn_88_18C0();
    virtual void setCameraLimitRange();
    virtual void resetCameraLimitRange();
    virtual void checkChangeScene();
    virtual void resetChangeScene();
    virtual void setChangeSceneNumber();
    virtual void fn_88_9D0();
    virtual void fn_88_B5C();
    virtual void fn_88_DE0();
    virtual void fn_88_106C();
    virtual void fn_88_14D0();
    virtual void fn_88_15B4();
    virtual void fn_88_1630();
    virtual void fn_88_1800();
    virtual void fn_88_1B18();
    virtual void fn_88_2598();
    virtual void fn_88_26DC();
    virtual void fn_88_2858();
    virtual void fn_88_2A00();
    virtual void fn_88_19AC();
    virtual void fn_88_1A08();
    virtual void fn_88_2D70();
    virtual void fn_88_2F18();
    virtual void fn_88_31D0();
    virtual void fn_88_3AD4();
    virtual void fn_88_3B54();
    virtual void fn_88_3B90();
    virtual void fn_88_3BB8();
    virtual void fn_88_3BDC();
    virtual void fn_88_3C00();
    virtual void fn_88_3C40();
    virtual void fn_88_4224();
    virtual void fn_88_421C();
    virtual void fn_88_3C9C();
    virtual void fn_88_3CA4();
    virtual void fn_88_420C();
    virtual void fn_88_4204();
    virtual void fn_88_41FC();
    virtual void fn_88_3CF0();
    virtual void fn_88_3DDC(Vec3f*, void*);
    virtual void fn_88_3EA8(float*, void*);
    virtual void fn_88_3F64(Vec3f*, Vec3f*, Vec3f*, float);
    char pad40[0x50];
    char* unk90;
    char pad94[0x144];
    u8 unk1D8;
    char pad1D9[0x13];
    BaseItem* item;
    char pad1F0[0xC];
    u8 state;
    char pad1FD[7];
    u8 mode;
    char pad205[7];
    char unk20C[0x24];
    Vec3f target;
    Vec3f targetEnd;
    float targetT, targetRate;
    u8 targetFlag;
    char pad251[3];
    Vec3f angle;
    Vec3f angleEnd;
    float angleT, angleRate;
    u8 angleFlag;
    char pad275[3];
    float distance, distanceEnd, distanceT, distanceRate;
    u8 distanceFlag;
    char pad289[3];
    float fov, fovEnd, fovT, fovRate;
    u8 fovFlag;
    char pad29D[3];
    u8 active;
    char pad2A1[3];
    float previous;
    char pad2A8[4];
    float threshold;
    char pad2B0[0x2D4];
    float unk584;
    char pad588[4];
    float unk58C;
};
extern "C" void fn_27_239AF4(Stage*, Vec3f*, Vec3f*, float, float);
inline bool isNear(const float& x, const float& epsilon) { bool result = false; float magnitude = (float)(double)nw4r::math::FAbs((double)x); if (magnitude < epsilon) result = true; return result; }
inline float clamp01(float ratio, float lo, float hi) { float lower = nw4r::math::FSelect(ratio - lo, ratio, lo); return nw4r::math::FSelect(lower - hi, hi, lower); }
inline nw4r::math::VEC3* subtractPaired(register nw4r::math::VEC3* out, register const nw4r::math::VEC3* lhs, register const nw4r::math::VEC3* rhs) {
    register f32 x, y, z;
    asm { psq_l x, 0(lhs), 0, 0 }
    asm { psq_l y, 0(rhs), 0, 0 }
    asm { ps_sub x, x, y }
    asm { psq_st x, 0(out), 0, 0 }
    asm { psq_l x, 8(lhs), 1, 0 }
    asm { psq_l z, 8(rhs), 1, 0 }
    asm { ps_sub z, x, z }
    asm { psq_st z, 8(out), 1, 0 }
    return out;
}

inline Vec3f subtract(const Vec3f& a, const Vec3f& b) { Vec3f v; subtractPaired((nw4r::math::VEC3*)&v, (const nw4r::math::VEC3*)&a, (const nw4r::math::VEC3*)&b); return v; }
inline void subtractPositionPaired(register Vec3f* out, register const Vec3f* lhs, register const Vec3f* rhs) {
    register f32 xy, right, z, diff;
    asm { psq_l xy, 0(lhs), 0, 0 }
    asm { psq_l right, 0(rhs), 0, 0 }
    asm { psq_l z, 8(lhs), 1, 0 }
    asm { ps_sub diff, xy, right }
    asm { psq_l right, 8(rhs), 1, 0 }
    asm { ps_sub right, z, right }
    asm { psq_st diff, 0(out), 0, 0 }
    asm { psq_st right, 8(out), 1, 0 }
}

inline Vec3f subtract2(const Vec3f& a, const Vec3f& b) {
    Vec3f v;
    subtractPositionPaired(&v, &a, &b);
    return v;
}

extern "C" void fn_88_31D0(Stage* self) {
    gfCamera* camera;
    const float* c = lbl_88_rodata_0;
    if (self->item && self->item->isAlive()) {
    gfCameraManager* manager = gfCameraManager::getManager();
    if (!manager) return;
    camera = manager->getCamera(0);
    Vec3f target; target = camera->m_targetPos;
    Vec3f center; center = camera->m_centerPos;
    Vec3f diff; diff = subtract(center, target);
    Vec3f direction;
    float distance;
    bool nearZero = false;
    if (isNear(diff.m_x, c[41])) {
        if (isNear(diff.m_y, c[41])) {
            if (isNear(diff.m_z, c[41])) nearZero = true;
        }
    }
    if (nearZero == true) {
        distance = c[0];
        direction = diff;
    } else {
        float sq = diff.m_z * diff.m_z + (diff.m_x * diff.m_x + diff.m_y * diff.m_y);
        float len;
        if ((float)(double)nw4r::math::FAbs(sq) <= c[42]) len = c[0];
        else len = sq * rsqrtf(sq);
        distance = len;
        direction = diff;
        fn_8003DE70(&direction);
    }
    Vec3f outAngle, outTarget, outPos;
    float outFov;
    switch (self->state) {
    case 0:
        self->mode = 9;
        self->state = 1;
        break;
    case 1:
        if (!self->active) return;
        self->target = camera->m_targetPos;
        self->targetEnd.m_x = self->item->getParamFloat(3);
        self->targetEnd.m_y = self->item->getParamFloat(4);
        self->targetEnd.m_z = c[0];
        self->targetT = c[0];
        self->targetRate = c[5];
        self->targetFlag = 1;
        self->fov = *(float*)((char*)camera + 0xd4);
        self->fovEnd = c[22];
        self->fovT = c[0];
        self->fovRate = c[5];
        self->fovFlag = 0;
        {
            float sq = direction.m_x * direction.m_x + direction.m_z * direction.m_z;
            float len;
            if (sq <= c[0]) len = c[0];
            else len = sq * fn_801622A0(sq);
            float pitch = fn_801623F0(direction.m_y / len);
            float z = direction.m_z;
            const float& x = direction.m_x;
            float ratio = z / x;
            float k = c[43];
            float angleX = k * pitch;
            outAngle.m_x = angleX;
            outAngle.m_y = c[43] * fn_801623F0(ratio);
            outAngle.m_z = c[0];
            if (outAngle.m_y < c[0]) outAngle.m_y += c[44];
        }
        self->distance = distance;
        self->distanceEnd = c[45] + c[3] * randf();
        self->distanceT = c[0];
        self->distanceRate = c[5];
        self->distanceFlag = 1;
        self->angle = outAngle;
        float az = outAngle.m_z;
        self->angleEnd.m_x = c[20];
        self->angleEnd.m_y = c[5];
        self->angleEnd.m_z = az;
        self->angleT = c[0];
        self->angleRate = c[23];
        self->angleFlag = 1;
        self->mode = 10;
        self->state = 2;
    case 2:
        if (self->unk1D8 == 6 || self->unk1D8 == 7 || self->unk1D8 == 8 || self->unk1D8 == 9 || self->unk1D8 == 10) break;
        outTarget.m_x = self->item->getParamFloat(3);
        outTarget.m_y = self->item->getParamFloat(4);
        outTarget.m_z = c[0];
        if (outTarget.m_y > c[5]) outTarget.m_y = c[5];
        {
            float ratio = outTarget.m_y / c[5];
            float t = clamp01(ratio, c[0], c[22]);
            self->target = camera->m_targetPos;
            self->targetEnd = outTarget;
            self->targetEnd.m_y += c[11];
            self->targetFlag = 1;
            self->distance = distance;
            self->distanceEnd = c[45] + c[46] * t;
            self->distanceFlag = 1;
        }
        if (self->unk1D8 != 4) break;
        self->previous = self->item->getParamFloat(4);
        self->state = 3;
    case 3:
        outTarget.m_x = self->item->getParamFloat(3);
        outTarget.m_y = self->item->getParamFloat(4);
        outTarget.m_z = c[0];
        if (outTarget.m_y > c[5]) outTarget.m_y = c[5];
        {
            float ratio = (outTarget.m_y - self->threshold) / (c[5] - self->threshold);
            float t = clamp01(ratio, c[0], c[22]);
            if (self->previous > self->item->getParamFloat(4)) {
                u16 angle = (u16)(c[47] * t);
                float value = fn_801622C4(c[48] * __OSu16tof32(&angle));
                outTarget.m_y = (outTarget.m_y - c[6]) + c[6] * (c[22] - value);
            } else if (self->previous < self->item->getParamFloat(4)) {
                outTarget.m_y -= c[6] * t;
            }
            self->previous = self->item->getParamFloat(4);
            self->target = camera->m_targetPos;
            self->targetEnd = outTarget;
            self->targetEnd.m_y += c[11];
            self->targetFlag = 1;
            self->distance = distance;
            self->distanceEnd = c[49] + c[50] * t;
            self->distanceFlag = 1;
            self->angle = self->angleEnd;
            self->angleEnd.m_x = c[20];
            self->angleEnd.m_y = c[5];
            self->angleEnd.m_z = c[0];
            self->angleFlag = 1;
        }
        break;
    }
    if (!self->active) return;
    self->fn_88_3DDC(&outTarget, &self->target);
    self->fn_88_3DDC(&outAngle, &self->angle);
    self->fn_88_3EA8(&outFov, &self->fov);
    switch (self->mode) {
    case 9: {
        self->fn_88_3DDC(&outPos, self->unk20C);
        diff = subtract2(outTarget, outPos);
        bool zero = false;
        if (isNear(diff.m_x, c[41]))
            if (isNear(diff.m_y, c[41]))
                if (isNear(diff.m_z, c[41])) zero = true;
        if (zero == true) distance = c[0];
        else {
            float sq = diff.m_z * diff.m_z + (diff.m_x * diff.m_x + diff.m_y * diff.m_y);
            float len;
            if ((float)(double)nw4r::math::FAbs(sq) <= c[42]) len = c[0];
            else len = sq * rsqrtf(sq);
            distance = len;
        }
        break;
    }
    case 10: {
        self->fn_88_3EA8(&distance, &self->distance);
        self->fn_88_3F64(&outPos, &outTarget, &outAngle, distance);
        Vec3f v;
        if (self->unk58C >= c[36]) {
            v.m_x = c[36]; v.m_y = c[0]; v.m_z = c[0];
        } else {
            v.m_x = self->unk584; v.m_y = c[0]; v.m_z = c[0];
        }
        *(Vec3f*)(self->unk90 + 0x20) = v;
        self->updateStagePositions();
        break;
    }
    }
    fn_27_239AF4(self, &outPos, &outTarget, c[0], outFov);
    self->fn_88_3AD4();
    }
}
