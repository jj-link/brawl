#pragma force_active on

#include <nw4r/math/math_types.h>
#include <ai/ai_mgr.h>
#include <types.h>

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
    virtual void fn_50_3F28();
    virtual void fn_50_3FB8();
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
    virtual void fn_50_2324();
    virtual void startup();
    virtual void setNode();
    virtual void fn_50_690();
    virtual void fn_50_231C();
    virtual void fn_50_2318();
    virtual void fn_50_1F70();
    virtual void fn_50_2310();
    virtual void fn_50_2304();
    virtual void fn_50_22F4();
    virtual void fn_50_22E4();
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
    virtual void fn_50_22E0();
    virtual void fn_50_22DC();
    virtual void fn_50_22D4();
    virtual void setMotionRatio();
    virtual void setMotionFrame();
    virtual void getMotionFrame();
    virtual void setMotionLoop();
    virtual void setMatAlphaMul();
    virtual void setMatAlpha();
    virtual void updateG3dProcCalcWorld();
    virtual void preExit();
    virtual void fn_50_22CC();
    virtual void invalidatedByCameraClipping();
    virtual void setTransparencyFlag();
    virtual void updateCallback();
    virtual void fixedPosition();
    virtual void setTgtNode();
    virtual void getTgtNode();
    virtual void fn_50_182C();
    virtual void fn_50_2348();
    virtual void changeNodeAnim();
    virtual void createFadeVisibleProduction();
    virtual void createSoundEffectVisibleProductionForExcel();
    virtual void createEffectVisibleProductionForExcel();
    virtual void setSimpleEffectVisibleProduction();
    virtual void dbDispInvalidatedByCameraClippingSphere();
    virtual void setTransparency();
    virtual void fn_50_2340();
    virtual void onDamage();
    virtual void onInflict();
    virtual void onInflictEach();
    virtual void onGimmickEvent();
    virtual void enableYakumono();
    virtual void disableYakumono();
    virtual void enableHit();
    virtual void disableHit();
    virtual void disableAttack(u32);
    virtual void enableArea();
    virtual void disableArea();
    virtual void setSleepArea();
    virtual void setTeamYakumonoOwnerId();
    virtual void setTeamYakumono();
    virtual void getTeamYakumono();
    virtual void setOffsetAttack();
    virtual void setAreaGimmick__10grYakumonoFP10soAreaDataP19soSet_10soAreaData_P10ykAreaDatab();
    virtual void setAttackGimmick();
    virtual void setSoCollisionAttackData();
    virtual void setAttackGimmickDetails();
    virtual void isEnableAttackPersonAttacked();
    virtual void isEnableAttackAttribute();
    virtual void fn_50_20F4();
    virtual void fn_50_4734();
    virtual void fn_50_41CC();
    virtual void fn_50_45B0();
    virtual void fn_50_4068();
    virtual void fn_50_4864();
    virtual void fn_50_4C40();

    char pad2[0x14C - 0x40];
    int state;
    u8 kind;
    char pad3[0x168 - 0x151];
    const nw4r::math::VEC3* source;
    nw4r::math::VEC3 position;
    u8 active;
    u8 pending;
    char pad4[0x1A4 - 0x17A];
    int dangerZone;
};

static inline void addPosition(register nw4r::math::VEC3* out,
                               register const nw4r::math::VEC3* position,
                               register const nw4r::math::VEC3* source) {
    register f32 sourceXY;
    register f32 sourceZ;
    register f32 positionXY;
    register f32 positionZ;
    register f32 sumXY;
    register f32 sumZ;
    asm { psq_l positionXY, 0(position), 0, 0 }
    asm { psq_l sourceXY, 0(source), 0, 0 }
    asm { psq_l sourceZ, 8(source), 1, 0 }
    asm { ps_add sumXY, sourceXY, positionXY }
    asm { psq_l positionZ, 8(position), 1, 0 }
    asm { ps_add sumZ, sourceZ, positionZ }
    asm { psq_st sumXY, 0(out), 0, 0 }
    asm { psq_st sumZ, 8(out), 1, 0 }
}

static Vec3f add(const nw4r::math::VEC3& a, const nw4r::math::VEC3& b) {
    nw4r::math::VEC3 sum;
    addPosition(&sum, &a, &b);
    Vec3f result;
    result.m_x = sum.x;
    result.m_y = sum.y;
    result.m_z = sum.z;
    return result;
}

extern "C" {
extern const float lbl_50_rodata_A0[];
void fn_27_1F299C(aiMgr*, int);

void fn_50_4068(Ground* self) {
    const float* constants = lbl_50_rodata_A0;

    if (self->active == 1) {
        switch (self->kind) {
        case 4: {
            self->fn_50_4C40();

            Vec3f pos = add(self->position, *self->source);
            float top = constants[1] + pos.m_y;
            float left = pos.m_x - constants[2];
            float bottom = pos.m_y - constants[3];
            float right = constants[2] + pos.m_x;
            Vec2f bounds[2] = { Vec2f(left, top), Vec2f(right, bottom) };

            self->dangerZone = g_aiMgr->setDangerZone(
                &bounds[0], &bounds[1], self->dangerZone, false, false);
            break;
        }
        default:
            if (self->pending == 1) {
                self->disableAttack(0);
                self->pending = 0;
            }
            if (self->dangerZone != -1) {
                fn_27_1F299C(g_aiMgr, self->dangerZone);
                self->dangerZone = -1;
            }
            break;
        }
    } else {
        self->fn_50_4864();
        if (self->state != 0) {
            self->active = 1;
        }
    }
}
}
