#pragma force_active on
#include <types.h>
#include <gr/collision/gr_collision.h>
#include <gr/collision/gr_collision_joint.h>

extern const float lbl_61_rodata_54;
extern const float lbl_61_rodata_58;

extern "C" grCollisionJoint* getJoint__11grCollisionFUs(grCollision* coll, u32 idx);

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
    virtual void fn_61_3C98();
    virtual void fn_61_3CF0();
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
    virtual void fn_61_3A50();
    virtual void startup();
    virtual void fn_61_56BC();
    virtual void fn_61_6D8();
    virtual void fn_61_3504();
    virtual void fn_61_3A4C();
    virtual void fn_61_2318();
    virtual void fn_61_3A44();
    virtual void fn_61_3A38();
    virtual void fn_61_3A28();
    virtual void fn_61_3A18();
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
    virtual void fn_61_3A14();
    virtual void fn_61_3A10();
    virtual void fn_61_3A08();
    virtual void setMotionRatio();
    virtual void fn_61_5C54();
    virtual void fn_61_5CC4();
    virtual void setMotionLoop();
    virtual void setMatAlphaMul();
    virtual void setMatAlpha();
    virtual void updateG3dProcCalcWorld();
    virtual void preExit();
    virtual void fn_61_3A00();
    virtual void invalidatedByCameraClipping();
    virtual void setTransparencyFlag();
    virtual void updateCallback();
    virtual void fixedPosition();
    virtual void setTgtNode();
    virtual void getTgtNode();
    virtual void fn_61_3A7C();
    virtual void fn_61_3A74();
    virtual void changeNodeAnim();
    virtual void createFadeVisibleProduction();
    virtual void createSoundEffectVisibleProductionForExcel();
    virtual void createEffectVisibleProductionForExcel();
    virtual void setSimpleEffectVisibleProduction();
    virtual void dbDispInvalidatedByCameraClippingSphere();
    virtual void setTransparency();
    virtual void fn_61_3A6C();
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
    virtual void fn_61_4118();
    virtual void fn_61_4218();
    virtual void fn_61_4354();
    virtual void fn_61_4CFC();
    virtual void fn_61_58E8();
    virtual void fn_61_5974();
    virtual void fn_61_5A00(int, int, int, int);
    virtual float fn_61_5CFC(int);

    char pad_40[0xc];
    grCollision* m4c;
    char pad_50[0x100];
    u8 m150;
    char pad_151[0x3];
    f32 m154;
    char pad_158[0x4];
    u8* m15c;
    char pad_160[0x4];
    u8* m164;
    char pad_168[0x4];
    u8 m16c;
    char pad_16d[0x8b];
    f32 m1f8;
    f32 m1fc;
};

extern "C" void fn_61_4218(Ground* self) {
    grCollision* coll;
    u32 i;
    u16 count;
    grCollisionJoint* joint;

    switch ((s32)self->m150) {
    case 3:
        break;
    case 0:
        self->fn_61_5A00(0, 0, 0, 0);
        self->m1f8 = lbl_61_rodata_54;
        self->m1fc = self->fn_61_5CFC(0);
        *self->m15c = 0;
        *self->m164 = 0;
        self->m154 = lbl_61_rodata_58;
        self->m16c = 1;
        self->m150 = 1;
        break;
    case 1:
        coll = self->m4c;
        if (coll != 0) {
            count = *(u16*)&coll->m_jointLen;
            for (i = 0; i != count; ++i) {
                joint = getJoint__11grCollisionFUs(coll, i);
                if (joint != 0) {
                    joint->m_0x56_7 = 1;
                    joint->m_0x54_7 = 0;
                    joint->m_0x54_4 = joint->m_0x54_7;
                    joint->m_0x54_6 = joint->m_0x54_4;
                }
            }
            self->m150 = 3;
        }
        break;
    default:
        break;
    }
}
