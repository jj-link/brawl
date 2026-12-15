#pragma force_active on
#include <types.h>
#include <mt/mt_common.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_arithmetic.h>
#include <nw4r/ut/ut_algorithm.h>
#include <orch_helpers.h>

extern "C" void fn_8003DE70(Vec3f*);
extern "C" float fn_80162540(float, float);

struct Constants {
    float x[43];
};

extern "C" const Constants lbl_49_rodata_58;

struct KartEntry {
    u32 id;
    float unk4;
    float speed;
    Vec3f pos;
    char rest[0x1c];
};

struct Ground_base {
    char pad[0x3c];
};

class Ground : public Ground_base {
public:
#define V(n) virtual void n();
    V(processDefault) V(processBegin) V(processAnim) V(processUpdate) V(processPreMapCorrection)
    V(processMapCorrection) V(processFixPosition) V(processPreCollision) V(processCollision) V(processCatch)
    V(processHit) V(processCamera) V(processFixCamera) V(processEffect) V(processGameProc)
    V(processEnd) V(renderPre) V(renderOpa) V(renderXlu) V(processDebug)
    V(renderDebug) V(init) V(fn_49_1D38) V(fn_49_1DCC) V(loadGroundData)
    V(bindData) V(setupMelee) V(setVisibility) V(setVisibilityByClipping) V(setVisibilityAttachedEffect)
    V(receiveCollMsg) V(receiveCollMsg_Landing) V(receiveCollMsg_Heading) V(receiveCollMsg_Wall) V(receiveCollMsg_Attack)
    V(unloadData) V(fn_49_1900) V(startup) V(setNode) V(fn_49_4AC)
    V(fn_49_18F8) V(fn_49_18F4) V(fn_49_13A8) V(fn_49_18EC) V(fn_49_18E0)
    V(fn_49_18D0) V(fn_49_18C0) V(getNodeIndex) V(getNodePosition) V(getNodePosition_2)
    V(getNodeMatrix) V(getNodeMatrix_2) V(setNodeVisibility) V(setNodeVisibility_2) V(setNodeVisibilityAll)
    V(isNodeVisible) V(setNodeCollision) V(setNodeCollision_2) V(getNodeScale) V(getNodeScale_2)
    V(setValid) V(setValidAttachedEffect) V(fn_49_18BC) V(fn_49_18B8) V(fn_49_18B0)
    V(setMotionRatio) V(setMotionFrame) V(getMotionFrame) V(setMotionLoop) V(setMatAlphaMul)
    V(setMatAlpha) V(updateG3dProcCalcWorld) V(preExit) V(fn_49_18A8) V(invalidatedByCameraClipping)
    V(setTransparencyFlag) V(updateCallback) V(fixedPosition) V(setTgtNode) V(getTgtNode)
    V(fn_49_192C) V(fn_49_1924) V(changeNodeAnim) V(createFadeVisibleProduction) V(createSoundEffectVisibleProductionForExcel)
    V(createEffectVisibleProductionForExcel) V(setSimpleEffectVisibleProduction) V(dbDispInvalidatedByCameraClippingSphere) V(setTransparency) V(fn_49_191C)
    V(onDamage) V(onInflict) V(onInflictEach) V(onGimmickEvent) V(enableYakumono)
    V(disableYakumono) V(enableHit) V(disableHit) V(disableAttack) V(enableArea)
    V(disableArea) V(setSleepArea) V(setTeamYakumonoOwnerId) V(setTeamYakumono) V(getTeamYakumono)
    V(setOffsetAttack) V(setAreaGimmick) V(setAttackGimmick) V(setSoCollisionAttackData) V(setAttackGimmickDetails)
    V(isEnableAttackPersonAttacked) V(isEnableAttackAttribute) V(fn_49_1E64) V(fn_49_2CD4) V(fn_49_2DF0)
    V(fn_49_32DC) V(fn_49_37D0) V(fn_49_3538) V(fn_49_39C0)
    virtual int fn_49_3BA0(u32, u32, Vec3f*);
    virtual u32 fn_49_3F60(u32, u32, float);
#undef V

    char q[0x188 - 0x40];
    unsigned char count;
    char r0[0x24c - 0x189];
    float f24c;
    char r1[0x254 - 0x250];
    KartEntry* entries;
    float f258;
    char r2[0x260 - 0x25c];
    float f260;
    float f264;
    unsigned char kind;
};

struct Stage_base {
    char pad[0x3c];
};

class Stage : public Stage_base {
public:
#define V(n) virtual void n();
    V(processDefault) V(processBegin) V(processAnim) V(processUpdate) V(processPreMapCorrection)
    V(processMapCorrection) V(processFixPosition) V(processPreCollision) V(processCollision) V(processCatch)
    V(processHit) V(processCamera) V(processFixCamera) V(processEffect) V(processGameProc)
    V(processEnd) V(renderPre) V(renderOpa) V(renderXlu) V(processDebug)
    V(fn_49_E58) V(init) V(fn_49_12C) V(fn_49_1A0) V(createObjPokeTrainer)
    V(fn_49_11A0) V(fn_49_119C) V(fn_49_1190) V(fn_49_1188) V(fn_49_1180)
    V(getItemPac) V(getItemGenPac) V(getItemPacEnemyFigure) V(getEnemyPac) V(getAdvRadarData)
    V(initializeStage) V(closeStage) V(renderDebugPositions) V(fn_49_198) V(process)
    V(updateStagePositions) V(debugCollision) V(fn_49_1178) V(fn_49_1170) V(fn_49_E5C)
    V(fn_49_1154) V(clearCameraParam) V(initCameraParam) V(startLoadLocalData) V(isLoadLocalData)
    V(entryLocalData) V(removeLocalData) V(fn_49_1150) V(getFighterStartPos) V(getFighterReStartPos)
    V(fn_49_11A8) V(getPokeTrainerStartPos) V(getItemPosCount) V(getItemPos) V(getRandItemPos)
    V(getKirifudaPos) V(getKirifudaAngle) V(getKirifudaScale) V(getKirifudaModelType) V(getPokeTrainerPosCount)
    V(getPokeTrainerPos) V(getFighterDeadEffectSizeRate) V(getEnemyDeadEffectSizeRate) V(getEnableZ) V(fn_49_1140)
    V(fn_49_1148) V(fn_49_1138) V(fn_49_1130) V(fn_49_1128) V(fn_49_1114)
    V(fn_49_1104) V(fn_49_10F8) V(fn_49_10EC) V(fn_49_10E4) V(fn_49_10DC)
    V(fn_49_10D4) V(fn_49_10D0) V(isEnd) V(isEventEnd) V(enableDevil)
    V(disableDevil) V(isDevil) V(setDevilScrool) V(getLucarioFinalTechniquePosition) V(startAppear)
    V(setAppearKind) V(endAppear) V(getAppearTask) V(forceStopAppear) V(getFinalTechniqColor)
    V(setMotionRatio) V(saveMotionRatio) V(restoreMotionRatio) V(setMotionSubRatio) V(saveMotionSubRatio)
    V(restoreMotionSubRatio) V(fn_49_10C8) V(fn_49_10C0) V(fn_49_10B8) V(isAppear)
    V(isStartAppearTimming) V(getMadeinAiData) V(fn_49_11B8) V(getBamperVector) V(notifyEventInfoReady)
    V(notifyEventInfoGo) V(getDestroyBossParamCommon) V(stAdventureEventGetItem) V(setStageOutEffectInit) V(setStageInEffectInit)
    V(fn_49_10B0) V(fn_49_10A8) V(fn_49_10A4) V(getZoneState) V(getZonePos)
    V(getMagmaHeight)
#undef V
};

static inline int nearZero(float value, const float& epsilon)
{
    float a = (float)(double)nw4r::math::FAbs(value);
    int result = false;
    if (a < epsilon) {
        result = true;
    }
    return result;
}

extern "C" void fn_49_2DF0(void* arg, float dt)
{
    Ground* self = static_cast<Ground*>(arg);
    const Constants* d = &lbl_49_rodata_58;
    int offset;
    KartEntry* own = &self->entries[self->count];
    Vec3f pts[4];
    Vec3f v1, v2;

    if (self->fn_49_3BA0(1, self->fn_49_3F60(3, own->id, self->f260), pts)) {
        Vec3f delta;
        Vec3f a;
        register Vec3f* first = &a;
        register const Vec3f* points = pts;
        register const KartEntry* entry = own;
        register f32 xy, rhsXY, z, rhsZ, farXY;
        asm { psq_l xy, 0(points), 0, 0 }
        asm { psq_l rhsXY, 12(entry), 0, 0 }
        asm { psq_l z, 8(points), 1, 0 }
        asm { ps_sub xy, xy, rhsXY }
        asm { psq_l rhsZ, 20(entry), 1, 0 }
        asm { psq_l farXY, 36(points), 0, 0 }
        asm { ps_sub rhsXY, z, rhsZ }
        asm { psq_l rhsZ, 44(points), 1, 0 }
        asm { psq_st xy, 0(first), 0, 0 }
        asm { psq_st rhsXY, 8(first), 1, 0 }
        v1 = a;
        Vec3f b;
        register Vec3f* second = &b;
        asm { psq_l xy, 12(entry), 0, 0 }
        asm { psq_l rhsXY, 20(entry), 1, 0 }
        asm { ps_sub xy, farXY, xy }
        asm { ps_sub rhsXY, rhsZ, rhsXY }
        asm { psq_st xy, 0(second), 0, 0 }
        asm { psq_st rhsXY, 8(second), 1, 0 }
        v2 = b;
        fn_8003DE70(&v1);
        fn_8003DE70(&v2);

        float z1 = v1.m_z;
        float x1 = v1.m_x;
        float ang1 = d->x[15] * fn_80162540(x1, z1);
        if (ang1 < d->x[0]) {
            ang1 += d->x[20];
        }

        float z2 = v2.m_z;
        float x2 = v2.m_x;
        float ang2 = d->x[15] * fn_80162540(x2, z2);
        if (ang2 < d->x[0]) {
            ang2 += d->x[20];
        }

        if (ang1 > ang2) {
            switch (self->kind) {
            case 1:
                own->speed = own->speed * (d->x[14] - d->x[25] * dt);
                break;
            case 2:
                own->speed = own->speed * (d->x[14] + d->x[25] * dt);
                break;
            }
        } else if (ang1 < ang2) {
            switch (self->kind) {
            case 2:
                own->speed = own->speed * (d->x[14] - d->x[25] * dt);
                break;
            case 1:
                own->speed = own->speed * (d->x[14] + d->x[25] * dt);
                break;
            }
        }

        own->speed = own->speed +
            dt * ((d->x[26] * self->f264) * (self->f258 - own->speed));

        for (unsigned char i = 0; i != 8; i++) {
            if (i == self->count) {
                continue;
            }

            offset = i * sizeof(KartEntry);
            KartEntry* other = (KartEntry*)((char*)self->entries + offset);
            Vec3f t1;
            Vec3fSub(&t1, &other->pos, &own->pos);
            delta = t1;

            bool r26 = true;
            int r4 = 0;
            if (nearZero(delta.m_x, d->x[27])) {
                if (nearZero(delta.m_y, d->x[27])) {
                    if (nearZero(delta.m_z, d->x[27])) {
                        r4 = 1;
                    }
                }
            }

            if (r4 == 0) {
                ang1 = delta.m_z * delta.m_z +
                    (delta.m_x * delta.m_x + delta.m_y * delta.m_y);
                float len;
                if ((float)(double)nw4r::math::FAbs(ang1) <= d->x[12]) {
                    len = d->x[0];
                } else {
                    len = ang1 * rsqrtf(ang1);
                }
                if (len > d->x[28]) {
                    r26 = false;
                }
            }

            if (r26 == 1) {
                if (((KartEntry*)((char*)self->entries + offset))->speed > own->speed) {
                    if (d->x[24] == own->speed) {
                        own->speed = own->speed * (d->x[14] - d->x[26] * dt);
                    } else if (d->x[6] == own->speed) {
                        own->speed = own->speed * (d->x[14] + d->x[26] * dt);
                    } else {
                        own->speed = own->speed * (d->x[14] - d->x[26] * dt);
                    }
                } else {
                    if (d->x[24] == own->speed) {
                        own->speed = own->speed * (d->x[14] - d->x[26] * dt);
                    } else {
                        own->speed = own->speed * (d->x[14] + d->x[26] * dt);
                    }
                }

                self->f24c = self->f24c * (d->x[14] - d->x[26] * dt);
                break;
            }
        }

        if (own->speed < d->x[6]) {
            own->speed = d->x[6];
        }
        if (own->speed > d->x[24]) {
            own->speed = d->x[24];
        }
    }
}
