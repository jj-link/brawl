#include <mt/mt_vector.h>
#include <nw4r/ut/ut_algorithm.h>
#include <types.h>
#pragma force_active on

#pragma opt_propagation off
#pragma opt_strength_reduction off

extern "C" const float lbl_66_rodata_78[];
extern "C" const float lbl_66_rodata_70[];
extern "C" const float lbl_66_rodata_7C[];

struct Ground_base { char pad[0x3c]; };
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
    virtual void fn_66_2F44();
    virtual void fn_66_3040();
    virtual void loadGroundData();
    virtual void bindData();
    virtual void setupMelee();
    virtual void setVisibility();
    virtual void setVisibilityByClipping();
    virtual void setVisibilityAttachedEffect();
    virtual void receiveCollMsg();
    virtual void fn_66_3518();
    virtual void receiveCollMsg_Heading();
    virtual void receiveCollMsg_Wall();
    virtual void receiveCollMsg_Attack();
    virtual void unloadData();
    virtual void fn_66_2D00();
    virtual void startup();
    virtual void fn_66_2F9C();
    virtual void fn_66_6BC();
    virtual void fn_66_2CF8();
    virtual void fn_66_2CF4();
    virtual void fn_66_2BF4();
    virtual void fn_66_2CEC();
    virtual void fn_66_2CE0();
    virtual void fn_66_2CD0();
    virtual void fn_66_BBC();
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
    virtual void fn_66_2CCC();
    virtual void fn_66_2CC8();
    virtual void fn_66_2CC0();
    virtual void setMotionRatio();
    virtual void setMotionFrame();
    virtual void getMotionFrame();
    virtual void setMotionLoop();
    virtual void setMatAlphaMul();
    virtual void setMatAlpha();
    virtual void updateG3dProcCalcWorld();
    virtual void preExit();
    virtual void fn_66_2CB8();
    virtual void invalidatedByCameraClipping();
    virtual void setTransparencyFlag();
    virtual void updateCallback();
    virtual void fixedPosition();
    virtual void setTgtNode();
    virtual void getTgtNode();
    virtual void fn_66_2D2C();
    virtual void fn_66_2D24();
    virtual void changeNodeAnim();
    virtual void createFadeVisibleProduction();
    virtual void createSoundEffectVisibleProductionForExcel();
    virtual void createEffectVisibleProductionForExcel();
    virtual void setSimpleEffectVisibleProduction();
    virtual void dbDispInvalidatedByCameraClippingSphere();
    virtual void setTransparency();
    virtual void fn_66_2D1C();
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
    virtual void fn_66_32E8(float);

    char m_pad4[0x150 - 0x40];
    u8 m_state;
    char m_pad151[0x15c - 0x151];
    float m_15c;
    char m_pad160[0x17c - 0x160];
    Vec3f m_17c[5];
    char m_pad1b8[0x1c8 - 0x1b8];
    float m_1c8;
    float m_1cc;
};

extern "C" void fn_66_30B4(Ground* self, float delta) {
    float value0 = 0.0f;
    float value1 = 0.1f;
    float value2 = 1.0f;
    float value3 = 0.25f;
    float value4 = 0.85f;
#define decay 0.85f
    float best;
    int idx;
    int i;
    self->m_15c = self->m_15c - delta;
    if (self->m_15c < 0.0f) {
        self->m_15c = 0.0f;
    }

    idx = 2;
    best = 0.0f;
    {
        i = 0;
        float v = nw4r::ut::Abs(self->m_17c[i].m_x);
        if (v > best) { idx = i; best = v; }
    }
    {
        i = 1;
        float v = nw4r::ut::Abs(self->m_17c[i].m_x);
        if (v > best) { idx = i; best = v; }
    }
    {
        i = 2;
        float v = nw4r::ut::Abs(self->m_17c[i].m_x);
        if (v > best) { idx = i; best = v; }
    }
    {
        i = 3;
        float v = nw4r::ut::Abs(self->m_17c[i].m_x);
        if (v > best) { idx = i; best = v; }
    }
    {
        i = 4;
        float v = nw4r::ut::Abs(self->m_17c[i].m_x);
        if (v > best) { idx = i; }
    }

    switch (self->m_state) {
    case 0:
    case 1:
        break;
    case 2: {
        float t = 0.25f * delta;
        self->m_1c8 = self->m_1c8 * (1.0f - t);
        self->fn_66_32E8(delta);
        self->m_1c8 = self->m_1c8 + self->m_1cc * delta;
        if (self->m_17c[idx].m_x > 0.0f) {
            float factor = decay;
            self->m_state = 3;
            self->m_1cc *= factor;
        }
        return;
    }
    case 3: {
        float t = 0.25f * delta;
        self->m_1c8 = self->m_1c8 * (1.0f - t);
        self->fn_66_32E8(delta);
        self->m_1c8 = self->m_1c8 - self->m_1cc * delta;
        if (self->m_17c[idx].m_x < 0.0f) {
            float factor = decay;
            self->m_state = 2;
            self->m_1cc *= factor;
        }
        return;
    }
    }
}
