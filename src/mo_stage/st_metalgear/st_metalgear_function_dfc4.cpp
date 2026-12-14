#include <types.h>
#include <revolution/OS/OSFastCast.h>
#include <nw4r/math/math_types.h>
#include <mt/mt_vector.h>
#include <snd/snd_3d_generator.h>
#include <snd/snd_system.h>
#include <orch_helpers.h>
#include <mt/mt_prng.h>

namespace {
#include <../../../../../src/mo_stage/st_stadium/st_stadium_function_2e24.cpp>
}
#pragma force_active on

extern "C" {
extern const float lbl_71_rodata_1F8[];
void fn_80162384(float*, float*, float);
void fn_80075F1C(sndSystem*, int, int);
}

struct Ground_base {
    char pad[0x3c];
};

struct MetalGearParams {
    char pad[0x74];
    float initialMin;
    float initialMax;
    float repeatMin;
    float repeatMax;
    char pad84[8];
    float radius;
    float activeMin;
    float activeMax;
    float waitMin;
    float waitMax;
};

struct MetalGearTarget {
    char pad00[0x18];
    Vec3f position;
    Vec3f offset;
    char pad30[0x48];
    Vec3f destination;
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
    virtual void fn_71_DD60();
    virtual void fn_71_DDC8();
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
    virtual MetalGearParams* fn_71_2B84();
    virtual void fn_71_2B80();
    virtual void fn_71_2700();
    virtual void fn_71_2B78();
    virtual void fn_71_2B6C();
    virtual void fn_71_2B5C();
    virtual void fn_71_F04();
    virtual void getNodeIndex();
    virtual void getNodePosition(Vec3f*, unsigned long, unsigned long);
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
    virtual void getMotionFrame();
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
    virtual void setAreaGimmick__10grYakumonoFP10soAreaDataP19soSet_10soAreaData_P10ykAreaDatab();
    virtual void setAttackGimmick();
    virtual void setSoCollisionAttackData();
    virtual void setAttackGimmickDetails();
    virtual void isEnableAttackPersonAttacked();
    virtual void isEnableAttackAttribute();
    virtual void fn_71_DE3C();
    virtual void fn_71_DFC4();
    virtual unsigned int fn_71_E4B0(int, Vec3f*, bool);

    char pad40[0x110];
    unsigned char state;
    char pad151[3];
    float timer;
    MetalGearTarget* target;
    unsigned char* targetState;
    unsigned char* effectState;
    Vec3f displacement;
    unsigned char initial;
    char pad171[3];
    int* targetId;
    snd3DGenerator sound;
    int soundHandle;
};

extern "C" void fn_71_DFC4(Ground* self, float delta)
{
    const float* k = lbl_71_rodata_1F8;
    MetalGearParams* params = self->fn_71_2B84();

    if (params != 0) {
        float timer = self->timer - delta;
        self->timer = timer;
        if (timer < k[0])
            self->timer = k[0];

        switch (self->state) {
        case 0: {
            if (self->initial == 1) {
                float r = randf();
                float max = params->initialMax;
                float min = params->initialMin;
                float range = max - min;
                self->initial = 0;
                self->timer = min + range * r;
            } else {
                float r = randf();
                float max = params->repeatMax;
                float min = params->repeatMin;
                float range = max - min;
                self->timer = min + range * r;
            }

            u16 angle = (u16)(int)(k[6] * randf());
            float cosine;
            float sine;
            fn_80162384(&cosine, &sine, k[7] * __OSu16tof32(&angle));
            self->displacement.m_x = sine * params->radius;
            self->displacement.m_y = cosine * params->radius;
            self->displacement.m_z = k[0];
            *self->targetState = 6;
            self->state = 1;
            break;
        }

        case 1:
            if (k[0] == self->timer) {
                float r = randf();
                float max = params->waitMax;
                float min = params->waitMin;
                float range = max - min;
                self->state = 8;
                self->timer = min + range * r;
            }
            break;

        case 8:
            if (k[0] == self->timer) {
                float r = randf();
                float max = params->waitMax;
                float min = params->waitMin;
                float range = max - min;
                self->state = 9;
                self->timer = min + range * r;
            } else {
                self->getNodePosition(&self->target->offset, 0, 0);
                Vec3fAddPS(&self->target->offset, &self->target->offset,
                                 &self->displacement);
            }
            break;

        case 9:
            if (k[0] == self->timer) {
                float r = randf();
                float max = params->waitMax;
                float min = params->waitMin;
                float range = max - min;
                self->state = 8;
                self->timer = min + range * r;
            } else if (*self->targetState == 4) {
                self->timer = k[8];
                self->sound.playSE((SndID)0x1d02, 0, 0, -1);
                self->sound.setPos(&self->target->position);
                self->state = 10;
            } else {
                self->getNodePosition(&self->target->offset, 0, 0);
                Vec3fAddPS(&self->target->offset, &self->target->offset,
                                 &self->displacement);
            }
            break;

        case 10: {
            Vec3f pos;
            if (*self->effectState != 4) {
                if (self->fn_71_E4B0(*self->targetId, &pos, true) == 1) {
                    *self->effectState = 4;
                    pos.m_y += k[9];
                    MetalGearTarget* target = self->target;
                    target->destination.m_x = pos.m_x;
                    target->destination.m_y = pos.m_y;
                    target->destination.m_z = pos.m_z;
                }
            }
            if (k[0] == self->timer) {
                self->soundHandle =
                    g_sndSystem->playSE((SndID)0x1d03, 0, 30, 0, -1);
                float r = randf();
                float max = params->activeMax;
                float min = params->activeMin;
                float range = max - min;
                self->state = 11;
                self->timer = min + range * r;
            }
            break;
        }

        case 11:
            if (k[0] == self->timer) {
                self->timer = k[10];
                *self->effectState = 6;
                if (self->soundHandle != -1)
                    fn_80075F1C(g_sndSystem, self->soundHandle, 15);
                self->state = 12;
            } else if (self->fn_71_E4B0(
                           *self->targetId, &self->target->offset, false) != 1) {
                *self->targetId = -1;
                *self->targetState = 5;
                *self->effectState = 6;
                if (self->soundHandle != -1)
                    fn_80075F1C(g_sndSystem, self->soundHandle, 30);
                self->state = 12;
            }
            break;

        case 12:
            if (k[0] == self->timer) {
                self->state = 13;
                self->timer = k[11];
            }
            break;

        case 13:
            if (k[0] == self->timer) {
                self->state = 0;
            } else {
                MetalGearTarget* t = self->target;
                t->offset.m_x = k[0];
                t->offset.m_y = k[0];
                t->offset.m_z = k[12];
            }
            break;
        }
    }
}
