#pragma force_active on
#pragma pool_data on
#include <types.h>
#include <gr/ground.h>
#include <mt/mt_prng.h>
extern "C" {
extern char lbl_70_data_1298[];
}
struct Ground_base { unsigned char pad[0x3C]; };
struct Obj : Ground_base {
    virtual void processDefault();
    virtual void processBegin();
    virtual void slot2();
    virtual void processUpdate();
    virtual void processPreMapCorrection();
    virtual void processMapCorrection();
    virtual void slot6();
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
    virtual void slot22();
    virtual void slot23();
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
    virtual void slot35();
    virtual void fn_70_22A8();
    virtual void startup();
    virtual void slot38();
    virtual void fn_70_78C();
    virtual void fn_70_22A0();
    virtual void fn_70_229C();
    virtual void fn_70_2080();
    virtual void fn_70_2294();
    virtual void fn_70_2288();
    virtual void fn_70_2278();
    virtual void fn_70_2268();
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
    virtual void fn_70_2264();
    virtual void fn_70_2260();
    virtual void fn_70_2258();
    virtual void slot65();
    virtual void setMotionFrame(float, unsigned long);
    virtual void getMotionFrame();
    virtual void setMotionLoop();
    virtual void setMatAlphaMul();
    virtual void setMatAlpha();
    virtual void updateG3dProcCalcWorld();
    virtual void preExit();
    virtual void fn_70_2250();
    virtual void invalidatedByCameraClipping();
    virtual void setTransparencyFlag();
    virtual void updateCallback();
    virtual void fixedPosition();
    virtual void setTgtNode();
    virtual void getTgtNode();
    virtual void fn_70_22D4();
    virtual void fn_70_22CC();
    virtual void changeNodeAnim();
    virtual void createFadeVisibleProduction();
    virtual void createSoundEffectVisibleProductionForExcel();
    virtual void createEffectVisibleProductionForExcel();
    virtual void setSimpleEffectVisibleProduction();
    virtual void dbDispInvalidatedByCameraClippingSphere();
    virtual void setTransparency();
    virtual void fn_70_22C4();
    virtual void slot90();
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
    virtual void setAreaGimmick__10grYakumonoFP10soAreaDataP19soSet_10soAreaData_P10ykAreaDatab();
    virtual void setAttackGimmick();
    virtual void setSoCollisionAttackData();
    virtual void setAttackGimmickDetails();
    virtual void isEnableAttackPersonAttacked();
    virtual void isEnableAttackAttribute();
    virtual void fn_70_21B0();
    virtual void fn_70_794();
    virtual void fn_70_79C();
    virtual void fn_70_7A4();
    virtual void fn_70_7AC();
    virtual void fn_70_2208();
    virtual void slot118();
    virtual void slot119(float);
    virtual void slot120();
    virtual void slot121();
    virtual void slot122();
    virtual void slot123();
    virtual void fn_70_3B98();
    virtual void fn_70_3F00();
    virtual void fn_70_4350(int, int, int, float*);
    unsigned char pad40[0x150 - 0x40];
    unsigned char state;
    unsigned char pad151[3];
    float timer;
    unsigned char pad158[8];
    unsigned char* type;
    unsigned char pad164[0x180 - 0x164];
    float value180;
    unsigned char pad184[8];
    float value18c;
    unsigned char pad190[0x1A0 - 0x190];
    unsigned char* type2;
    unsigned char pad1A4[5];
    unsigned char kind;
    unsigned char pad1AA[2];
    unsigned long node;
    unsigned char pad1B0[0x10];
    float frame;
};
extern "C" void fn_70_2F9C(Obj* self, float dt) {
    self->timer = self->timer - dt;
    const float zero = 0.0f;
    if (self->timer < zero) {
        self->timer = zero;
    }
    switch (self->state) {
    case 0:
        switch (self->kind) {
        case 11:
        case 20:
            self->state = 5;
            break;
        default:
            reinterpret_cast<Ground*>(self)->getNodeIndex(
                &self->node, 0, lbl_70_data_1298);
            self->state = 1;
            break;
        }
    case 1:
        switch (*self->type2) {
        case 5:
            self->fn_70_4350(9, 1, 1, &self->frame);
            self->state = 8;
            self->value18c = 90.0f;
            break;
        default:
            if (*self->type == 1) {
                self->fn_70_4350(1, 1, 1, &self->frame);
                self->setMotionFrame(self->frame * randf(), 0);
                self->state = 7;
            } else {
                self->fn_70_4350(0, 1, 1, &self->frame);
                self->setMotionFrame(self->frame * randf(), 0);
                float r = randf();
                self->state = 4;
                self->timer = 600.0f + 600.0f * r;
            }
            break;
        }
        break;
    case 8:
        self->value180 = -2.1f;
        break;
    case 4:
        self->slot119(dt);
        break;
    case 5:
        break;
    }
}

__declspec(force_export) static const float villageTimingConstants[] = {
    150.0f, 120.0f, 100.0f, 0.4f,
    180.0f, 0.3f, 300.0f, 0.33333334f, 0.6666667f, 4.0f, 1.40625f, 0.5f,
    60.0f, 60.5f, 2.0f, 75.0f, 0.75f, 105.0f, 0.25f, 0.00001f, 0.125f, 30.0f, -30.0f,
    1.0f, 176.0f, 0.0f, -90.0f, 8.0f
};
