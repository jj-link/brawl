#include <types.h>
#include <mt/mt_vector.h>
#include <snd/snd_3d_generator.h>
#include <mt/mt_prng.h>
#pragma force_active on

extern "C" const float lbl_62_rodata_1F0[32];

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
    virtual void fn_62_101F4();
    virtual void fn_62_1025C();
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
    virtual void fn_62_3114();
    virtual void startup();
    virtual void setNode();
    virtual void fn_62_A44();
    virtual void fn_62_310C();
    virtual void fn_62_3108();
    virtual void fn_62_2C7C();
    virtual void fn_62_3100();
    virtual void fn_62_30F4();
    virtual void fn_62_30E4();
    virtual void fn_62_30D4();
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
    virtual void fn_62_30D0();
    virtual void fn_62_30CC();
    virtual void fn_62_30C4();
    virtual void setMotionRatio();
    virtual void setMotionFrame();
    virtual void getMotionFrame();
    virtual void setMotionLoop();
    virtual void setMatAlphaMul();
    virtual void setMatAlpha();
    virtual void updateG3dProcCalcWorld();
    virtual void preExit();
    virtual void fn_62_30BC();
    virtual void invalidatedByCameraClipping();
    virtual void setTransparencyFlag();
    virtual void updateCallback();
    virtual void fixedPosition();
    virtual void setTgtNode();
    virtual void getTgtNode();
    virtual void fn_62_3140();
    virtual void fn_62_3138();
    virtual void changeNodeAnim();
    virtual void createFadeVisibleProduction();
    virtual void createSoundEffectVisibleProductionForExcel();
    virtual void createEffectVisibleProductionForExcel();
    virtual void setSimpleEffectVisibleProduction();
    virtual void dbDispInvalidatedByCameraClippingSphere();
    virtual void setTransparency();
    virtual void fn_62_3130();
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
    virtual void setAreaGimmick__10grYakumonoFP10soAreaDataP19soSet_10soAreaData_P10ykAreaDatab();
    virtual void setAttackGimmick();
    virtual void setSoCollisionAttackData();
    virtual void setAttackGimmickDetails();
    virtual void isEnableAttackPersonAttacked();
    virtual void isEnableAttackAttribute();
    virtual void fn_62_102E8();
    virtual void fn_62_10E38();
    virtual void fn_62_110D0();
    virtual void fn_62_111A0();
    virtual void fn_62_11404(int, int, int, float*);

    char pad40[0x110];
    unsigned char state;
    char pad151[0x23];
    float angle;
    char pad178[0x12];
    unsigned char kind;
    char pad18b;
    float timer;
    char pad190[4];
    snd3DGenerator sound;
};

extern "C" void fn_62_10E38(Ground* self, float delta) {
    delta = self->timer - delta;
    self->timer = delta;
    if (delta < 0.0f)
        self->timer = 0.0f;

        (void)35.0f;
        (void)-0.1f;
        (void)0.0057499995f;
        (void)1.0f;
        (void)0.85f;
        (void)-0.35f;
        (void)3.0f;
        (void)5.0f;
        (void)0.005f;
        (void)180.0f;
        (void)270.0f;
        (void)44.0f;
        (void)50.0f;
        (void)6.0f;
        (void)60.0f;
        (void)10.0f;
        (void)16384.0f;
        (void)0.00390625f;
        (void)74.0f;
        (void)80.0f;
        (void)90.0f;
        (void)0.002f;
        (void)360.0f;
        (void)2.0f;
        (void)1.5f;
        (void)8.0f;
        (void)12.0f;

    switch (self->state) {
    case 9:
        break;
    default:
        return;
    }

    switch (self->kind) {
    case 0:
        if (0.0f == self->timer) {
            self->sound.playSE((SndID)0x1c87, 0, 0, -1);
            self->fn_62_11404(3, 1, 0, &self->timer);
            self->timer = self->timer * (3.0f + 8.0f * randf());
        }
        break;

    case 1:
        if (0.0f == self->timer) {
            self->sound.playSE((SndID)0x1c87, 0, 0, -1);
            self->fn_62_11404(3, 1, 0, &self->timer);
            self->timer = self->timer * (5.0f + 12.0f * randf());
        }
        break;

    case 2:
        if (0.0f == self->timer) {
            self->fn_62_11404(4, 1, 0, &self->timer);
            self->timer = self->timer * (3.0f + 5.0f * randf());
            if (0.0f == self->angle)
                self->angle = 180.0f;
            else
                self->angle = 0.0f;
        }
        break;

    case 3:
        if (0.0f == self->timer) {
            self->fn_62_11404(4, 1, 0, &self->timer);
            self->timer = self->timer * (3.0f + 5.0f * randf());
        }
        break;

    case 4:
        if (0.0f == self->timer) {
            self->fn_62_11404(3, 1, 0, &self->timer);
            self->timer = self->timer * (3.0f + 5.0f * randf());
        }
        break;
    }
}
