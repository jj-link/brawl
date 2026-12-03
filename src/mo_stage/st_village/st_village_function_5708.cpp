#include <gr/ground.h>
#include <mt/mt_prng.h>
#pragma force_active on

// Matches fn_70_5708 except: the float pool is referenced as a local literal pool
// (relocs show ...rodata.0 instead of lbl_70_rodata_48), and the timer subtraction
// result is in f1 instead of f2.

extern "C" {
extern char lbl_70_data_1298[];
}

struct Ground_base {
    char pad[0x3c];
};

class VillageGround : public Ground_base {
public:
    virtual void processDefault();
    virtual void processBegin();
    virtual void fn_70_2E94();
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
    virtual void fn_70_55D4();
    virtual void fn_70_2F10();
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
    virtual void fn_70_3E0C();
    virtual void fn_70_22A8();
    virtual void startup();
    virtual void setNode();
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
    virtual void setMotionRatio();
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
    virtual void fn_70_21B0();
    virtual void fn_70_794();
    virtual void fn_70_79C();
    virtual void fn_70_7A4();
    virtual void fn_70_7AC();
    virtual void fn_70_2208();
    virtual void fn_70_5708();
    virtual void fn_70_3194(float);
    virtual void fn_70_3468();
    virtual void fn_70_36D8();
    virtual void fn_70_3734();
    virtual void fn_70_3B74();
    virtual void fn_70_3B98();
    virtual void fn_70_3F00();
    virtual void fn_70_4350(int, int, int, float*);
    virtual void fn_70_4818();
    virtual void fn_70_484C();
    virtual void fn_70_4898(int);

    char pad40[0x110];
    unsigned char state;
    char pad151[3];
    float timer;
    unsigned char* mode;
    char pad15c[4];
    unsigned char* flag;
    char pad164[0x1c];
    float value180;
    char pad184[8];
    float value18c;
    char pad190[0x10];
    unsigned char* type;
    char pad1a4[8];
    unsigned long node;
    char pad1b0[0x10];
    float frame;
};

extern "C" void fn_70_5708(VillageGround* self, float delta) {
    self->timer -= delta;
    if (self->timer < 0.0f)
        self->timer = 0.0f;

    switch (self->state) {
    case 0:
        ((Ground*)self)->getNodeIndex(&self->node, 0, lbl_70_data_1298);
        self->state = 1;
    case 1:
        switch (*self->mode) {
        case 0:
        case 1:
            self->fn_70_4350(8, 1, 1, &self->frame);
            self->setMotionFrame(self->frame * randf(), 0);
            self->fn_70_4898(2);
            self->state = 10;
            break;
        default:
            switch (*self->type) {
            case 5:
                self->fn_70_4350(9, 1, 1, &self->frame);
                self->state = 8;
                self->value18c = 90.0f;
                break;
            default:
                if (*self->flag == 1) {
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
        }
        break;
    case 2:
    case 3:
    case 5:
    case 6:
    case 7:
    case 9:
    case 10:
        break;
    case 8:
        self->value180 = -2.1f;
        break;
    case 4:
        self->fn_70_3194(delta);
        break;
    }
}
