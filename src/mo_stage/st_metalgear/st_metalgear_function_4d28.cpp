class Vec3f;
#include <st/se_util.h>
#include <mt/mt_prng.h>
#pragma force_active on

typedef unsigned char u8;

struct Data {
    char pad[0x58];
    float min, max, chance, direction;
};

struct Vec {
    float x, y, z;
};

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
    virtual void fn_71_4CB4();
    virtual void fn_71_2D18();
    virtual void loadGroundData();
    virtual void bindData();
    virtual void setupMelee();
    virtual void setVisibility(unsigned long);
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
    virtual Data* fn_71_2B84();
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
    virtual float getMotionFrame(unsigned long);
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
    virtual void fn_71_4D28();
    virtual void fn_71_2D90();
    virtual void fn_71_2E5C(u8, int, int, float*);

    char pad40[0x110];
    u8 state;
    char pad151[3];
    float timer;
    Vec* position;
    u8* status;
    Vec pos, angle, previous;
    u8 steps;
    char pad185[2];
    u8 motion;
    float lastFrame, endFrame;
    u8 ready;
    char pad191[3];
    long sound;
    char seq[0x20];
};

extern "C" void fn_71_4D28(Ground* self, float delta) {
    float pool;
    double bias;
    pool = 0.0f; pool = 1.0f; bias = 4503599627370496.0;
    pool = 43.0f; pool = 125.0f; pool = 201.0f; pool = 221.0f; pool = 268.0f; pool = 308.0f; pool = 335.0f;
    pool = 32.0f; pool = 69.0f; pool = 148.0f; pool = 197.0f; pool = 10.0f; pool = 22.0f; pool = 65.0f;
    pool = 30.0f; pool = 80.0f; pool = 122.0f; pool = 162.0f; pool = 171.0f; pool = 260.0f; pool = 35.0f;
    pool = 95.0f; pool = 100.0f; pool = 0.5f; pool = 28.0f; pool = 0.6f; pool = 60.0f; pool = 16384.0f;
    pool = 0.00390625f; pool = 1.1754943508222875e-38f; pool = 1.40625f; pool = 1.25f; pool = 1e-5f;
    pool = 50.0f; pool = 0.35f; pool = 45.0f; pool = 90.0f; pool = 0.7111111283302307f; pool = -15.0f;
    pool = 15.0f; pool = 98.0f; pool = -60.0f; pool = 2.0f; pool = 0.7f; pool = 0.3f;
    Data* data = self->fn_71_2B84();

    if (data) {
        float timer = self->timer - delta;
        self->timer = timer;
        if (timer < 0.0f)
            self->timer = 0.0f;

        float frame = self->getMotionFrame(0);
        switch (self->state) {
        case 0:
            self->fn_71_2E5C(6, 0, 1, 0);
            self->setVisibility(0);
            self->pos = *self->position;
            self->state = 1;
            break;
        case 1:
            if (*self->status == 4) {
                self->fn_71_2E5C(0, 0, 1, &self->endFrame);
                frame = 0.0f;
                self->sound = 0;
                self->lastFrame = frame;
                ((StSeUtil::SeSeq*)self->seq)->playFrame(
                    self->sound, self->getMotionFrame(0), frame);
                self->setVisibility(1);
                self->state = 6;
            }
            break;
        case 6:
            if (0.0f == self->timer)
                self->ready = 1;
            break;
        }

        if (frame >= self->endFrame || frame < self->lastFrame) {
            u8 motion = self->motion;
            switch (self->motion) {
            case 0: {
                self->fn_71_2E5C(3, 1, 0, &self->endFrame);
                frame = 0.0f;
                float r = randf();
                float max = data->max;
                float min = data->min;
                float range = max - min;
                self->ready = 0;
                self->sound = -1;
                self->timer = min + range * r;
                break;
            }
            case 1:
                self->angle.y += 15.0f;
                if (self->angle.y >= self->previous.y + 15.0f * (float)self->steps ||
                    self->angle.y >= 60.0f) {
                    self->angle.y = self->previous.y + 15.0f * (float)self->steps;
                    if (self->angle.y > 60.0f)
                        self->angle.y = 60.0f;
                    self->fn_71_2E5C(3, 1, 0, &self->endFrame);
                    frame = 0.0f;
                    self->sound = -1;
                }
                break;
            case 2:
                self->angle.y = self->angle.y - 15.0f;
                if (self->angle.y <= self->previous.y - 15.0f * (float)self->steps ||
                    self->angle.y <= -60.0f) {
                    self->angle.y = self->previous.y - 15.0f * (float)self->steps;
                    if (self->angle.y < -60.0f)
                        self->angle.y = -60.0f;
                    self->fn_71_2E5C(3, 1, 0, &self->endFrame);
                    frame = 0.0f;
                    self->sound = -1;
                }
                break;
            case 3:
            case 4:
            case 5:
                if (self->ready == 1) {
                    float choice = randf();
                    if (choice < data->chance) {
                        if (self->angle.y >= 60.0f)
                            motion = 2;
                        else if (self->angle.y <= -60.0f)
                            motion = 1;
                        else if (randf() < data->direction)
                            motion = 2;
                        else
                            motion = 1;

                        self->previous = self->angle;
                        self->steps = (u8)(int)(2.0f + 2.0f * randf());
                    } else {
                        switch (self->motion) {
                        case 3:
                            if (randf() < 0.7f)
                                motion = 4;
                            else
                                motion = 5;
                            break;
                        case 4:
                            if (randf() < 0.3f)
                                motion = 5;
                            else
                                motion = 3;
                            break;
                        case 5:
                            if (randf() < 0.5f)
                                motion = 3;
                            else
                                motion = 4;
                            break;
                        }
                    }

                    self->fn_71_2E5C(motion, 1, 1, &self->endFrame);
                    frame = 0.0f;
                    switch ((u8)motion) {
                    case 0:
                        self->sound = 0;
                        break;
                    case 1:
                        self->sound = -1;
                        break;
                    case 2:
                        self->sound = -1;
                        break;
                    case 3:
                        self->sound = -1;
                        break;
                    case 4:
                        self->sound = -1;
                        break;
                    case 5:
                        self->sound = 1;
                        break;
                    }
                    if (self->sound != -1) {
                        ((StSeUtil::SeSeq*)self->seq)->playFrame(
                            self->sound, self->getMotionFrame(0), 0.0f);
                    }
                    float r = randf();
                    float max = data->max;
                    float min = data->min;
                    float range = max - min;
                    self->ready = 0;
                    self->timer = min + range * r;
                }
                break;
            }
        }

        if (self->sound != -1) {
            ((StSeUtil::SeSeq*)self->seq)->playFrame(
                self->sound, self->getMotionFrame(0));
        }
        self->lastFrame = frame;
    }
}
