#include <mt/mt_prng.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_types.h>
#include <nw4r/ut/ut_algorithm.h>
#include <orch_helpers.h>
#include <st/se_util.h>
#include <types.h>

#include <cm/cm_subject.h>
#include <gf/gf_camera.h>
#include <gm/gm_global.h>
#include <string.h>

namespace {
#include <../../../../../src/mo_stage/st_stadium/st_stadium_function_2e24.cpp>
}
#pragma force_active on

struct Constants {
    float zero;
    float pad04[25];
    float radius;
    float pad6c[6];
    float lengthSquaredFloor;
    float directionScale;
    float pad8c;
    float componentTolerance;
    float pad94;
    float directTargetChance;
    float angleBias;
    float angleSpread;
    float angleToIndex;
};

extern "C" {
extern const Constants lbl_71_rodata_58;
void fn_8003DE70(Vec3f* vector);
void fn_80162384(float* sine, float* cosine, float angle);
float fn_80162540(float x, float z);
}

static inline bool nearZero(float component, float tolerance) {
    bool result = false;
    const float magnitude = (float)(double)nw4r::ut::Abs(component);
    if (magnitude < tolerance) {
        result = true;
    }
    return result;
}

struct Ground_base {
    char pad[0x3c];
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
    virtual void fn_71_36B8();
    virtual void fn_71_2D18();
    virtual void loadGroundData();
    virtual void bindData();
    virtual void setupMelee();
    virtual void setVisibility();
    virtual void setVisibilityByClipping();
    virtual void setVisibilityAttachedEffect();
    virtual void receiveCollMsg();
    virtual void receiveCollMsg_Landing();
    virtual void receiveCollMsg_Heading();
    virtual void receiveCollMsg_Wall();
    virtual void receiveCollMsg_Attack();
    virtual void unloadData();
    virtual void fn_71_2B8C();
    virtual void startup();
    virtual void setNode();
    virtual void fn_71_85C();
    virtual void fn_71_2B84();
    virtual void fn_71_2B80();
    virtual void fn_71_2700();
    virtual void fn_71_2B78();
    virtual void fn_71_2B6C();
    virtual void fn_71_2B5C();
    virtual void fn_71_F04();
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
    virtual void fn_71_2B58();
    virtual void fn_71_2B54();
    virtual void fn_71_2B4C();
    virtual void setMotionRatio();
    virtual void setMotionFrame();
    virtual float getMotionFrame(u32 modelIndex);
    virtual void setMotionLoop();
    virtual void setMatAlphaMul();
    virtual void setMatAlpha();
    virtual void updateG3dProcCalcWorld();
    virtual void preExit();
    virtual void fn_71_2B44();
    virtual void invalidatedByCameraClipping();
    virtual void setTransparencyFlag();
    virtual void updateCallback();
    virtual void fixedPosition();
    virtual void setTgtNode();
    virtual void getTgtNode();
    virtual void fn_71_2BB8();
    virtual void fn_71_2BB0();
    virtual void changeNodeAnim();
    virtual void createFadeVisibleProduction();
    virtual void createSoundEffectVisibleProductionForExcel();
    virtual void createEffectVisibleProductionForExcel();
    virtual void setSimpleEffectVisibleProduction();
    virtual void dbDispInvalidatedByCameraClippingSphere();
    virtual void setTransparency();
    virtual void fn_71_2BA8();
    virtual void onDamage();
    virtual void onInflict();
    virtual void onInflictEach();
    virtual void onGimmickEvent();
    virtual void enableYakumono();
    virtual void disableYakumono();
    virtual void enableHit();
    virtual void disableHit();
    virtual void disableAttack();
    virtual void enableArea();
    virtual void disableArea();
    virtual void setSleepArea();
    virtual void setTeamYakumonoOwnerId();
    virtual void setTeamYakumono();
    virtual void getTeamYakumono();
    virtual void setOffsetAttack();
    virtual void setAreaGimmick();
    virtual void setAttackGimmick();
    virtual void setSoCollisionAttackData();
    virtual void setAttackGimmickDetails();
    virtual void isEnableAttackPersonAttacked();
    virtual void isEnableAttackAttribute();
    virtual void fn_71_372C();
    virtual void fn_71_2D90();
    virtual void fn_71_2E5C(u8 index, bool loop, bool force, float* frameCount);
    virtual void fn_71_121C();
    virtual void fn_71_1224();
    virtual void fn_71_122C();
    virtual void fn_71_1234();
    virtual void fn_71_433C();
    virtual void fn_71_470C();
    virtual u32 fn_71_47E8();

    char pad40[0x158 - 0x40];
    Vec3f* m158;
    float m15c;
    Vec3f m160;
    char pad16c[0x187 - 0x16c];
    u8 m187;
    float m188;
    float m18c;
    char pad190[0x194 - 0x190];
    s32 m194;
    Vec3f m198;
    Vec3f m1a4;
    char pad1b0[0x1b8 - 0x1b0];
    char seq1b8[0x20];
};

extern "C" void fn_71_433C(Ground* self) {
    const Constants* const constants = &lbl_71_rodata_58;
    self->fn_71_2E5C(4, true, true, &self->m18c);
    self->m194 = 4;
    self->m188 = constants->zero;
    float frame = self->getMotionFrame(0);
    reinterpret_cast<StSeUtil::SeSeq*>(self->seq1b8)->playFrame(self->m194, frame, constants->zero);
    self->m198 = self->m160;

    if (self->m187 != 0) {
        if (randf() < constants->directTargetChance) {
            const Vec3f* origin = self->m158;
            self->m1a4.m_x = origin->m_x;
            self->m1a4.m_y = origin->m_y;
            self->m1a4.m_z = origin->m_z + constants->radius;
            if (self->fn_71_47E8() == 1U) {
                return;
            }
        }
    }

    float tolerance, radius, angleToIndex, angleBias, angleSpread, directionScale, lengthSquaredFloor;
    directionScale = constants->directionScale;
    angleSpread = constants->angleSpread;
    angleBias = constants->angleBias;
    angleToIndex = constants->angleToIndex;
    radius = constants->radius;
    tolerance = constants->componentTolerance;
    lengthSquaredFloor = constants->lengthSquaredFloor;

    do {
        Vec3f offset;
        Vec3f direction;
        {
            register const Vec3f* left = self->m158;
            register const Vec3f* right = &self->m1a4;
            register Vec3f* result = &direction;
            register f32 leftXY, rightXY, leftZ, rightZ, resultZ;
            asm { psq_l  leftXY, 0(left), 0, 0 }
            asm { psq_l  rightXY, 0(right), 0, 0 }
            asm { psq_l  leftZ, 8(left), 1, 0 }
            asm { ps_sub leftXY, leftXY, rightXY }
            asm { psq_l  rightZ, 8(right), 1, 0 }
            asm { ps_sub resultZ, leftZ, rightZ }
            asm { psq_st leftXY, 0(result), 0, 0 }
            asm { psq_st resultZ, 8(result), 1, 0 }
        }
        offset.m_x = direction.m_x;
        offset.m_y = direction.m_y;
        offset.m_z = direction.m_z;
        fn_8003DE70(&offset);
        float z = offset.m_z;
        float x = offset.m_x;
        float heading = directionScale * fn_80162540(x, z);
        float angle = angleToIndex * ((heading - angleBias) + angleSpread * randf());
        float sine;
        float cosine;
        fn_80162384(&sine, &cosine, angle);
        float distance = radius + radius * randf();
        self->m1a4.m_x += distance * sine;
        self->m1a4.m_z += distance * cosine;

        Vec3f delta;
        Vec3fSub_v464519(&delta, &self->m1a4, self->m158);
        offset = delta;
        int isZero = 0;
        if (nearZero(offset.m_x, tolerance) && nearZero(offset.m_y, tolerance) &&
            nearZero(offset.m_z, tolerance)) {
            isZero = 1;
        }

        if (isZero == 0) {
            float lengthSquared = offset.m_z * offset.m_z +
                                  (offset.m_x * offset.m_x + offset.m_y * offset.m_y);
            float length;
            if ((float)(double)nw4r::ut::Abs(lengthSquared) <= lengthSquaredFloor) {
                length = constants->zero;
            } else {
                length = lengthSquared * rsqrtf(lengthSquared);
            }
            if (length > radius) {
                fn_8003DE70(&offset);
                offset.m_x *= radius;
                offset.m_y *= radius;
                offset.m_z *= radius;
                Vec3f target;
                Vec3fAddPS(&target, self->m158, &offset);
                self->m1a4 = target;
            }
        }
    } while (self->fn_71_47E8() == 0);
}
