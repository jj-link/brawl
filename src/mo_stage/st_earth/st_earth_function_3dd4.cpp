#include <types.h>
#include <gr/ground.h>
#include <mt/mt_prng.h>
#include <math.h>
#include <nw4r/math/math_types.h>
#include <nw4r/math/math_arithmetic.h>
#include "orch_helpers.h"
#include <snd/snd_3d_generator.h>

#include <cm/cm_subject.h>
#include <gf/gf_camera.h>
#include <gm/gm_global.h>
#include <string.h>

namespace {
#include <../../../../../src/mo_stage/st_stadium/st_stadium_function_2e24.cpp>
}

#pragma force_active on
#pragma pool_data on

struct Ground_base {
    char pad[0x3c];
};

struct EarthConfig {
    char pad[0xa0];
    float timer;
    float chance;
    float minTimer;
    float maxTimer;
};

struct EarthData {
    Vec3f start;
    Vec3f end;
    Vec3f position;
};

class EarthGround : public Ground_base {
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
    virtual void fn_66_3AE4();
    virtual void fn_66_3C60();
    virtual void loadGroundData();
    virtual void bindData();
    virtual void setupMelee();
    virtual void setVisibility();
    virtual void setVisibilityByClipping();
    virtual void setVisibilityAttachedEffect();
    virtual void receiveCollMsg();
    virtual void fn_66_5490();
    virtual void receiveCollMsg_Heading();
    virtual void receiveCollMsg_Wall();
    virtual void receiveCollMsg_Attack();
    virtual void unloadData();
    virtual void fn_66_2D00();
    virtual void startup();
    virtual void fn_66_3B58();
    virtual void fn_66_6BC();
    virtual EarthConfig* fn_66_2CF8();
    virtual void fn_66_2CF4();
    virtual void fn_66_2BF4();
    virtual void fn_66_2CEC();
    virtual void fn_66_2CE0();
    virtual void fn_66_2CD0();
    virtual void fn_66_BBC();
    virtual void getNodeIndex();
    virtual void getNodePosition(Vec3f*, u32, u32);
    virtual void getNodePosition_2(Vec3f*, u32, const char*);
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
    virtual float getMotionFrame(u32);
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
    virtual void fn_66_55BC();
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
    virtual void fn_66_3D68();
    virtual void fn_66_3DD4();
    virtual void fn_66_48A0();
    virtual void fn_66_49D0();
    virtual void fn_66_4AB8();
    virtual void fn_66_4B58();
    virtual void fn_66_4EAC(int, bool, float*);
    virtual void fn_66_BB4();
    virtual void fn_66_52E8();
    virtual void fn_66_5370();
    virtual void fn_66_5398();
    virtual void fn_66_53C0();

    char pad40[0x110];
    u8 state;
    char pad151[3];
    float timer;
    EarthData* data;
    char pad15c;
    u8 flag15d;
    u8 flag15e;
    char pad15f;
    Vec3f position;
    char pad16c[4];
    float vertical;
    char pad174[0x10];
    float offset;
    char pad188[4];
    float fade;
    u8 mode;
    char pad191[3];
    float previousFrame;
    float endFrame;
    char pad19c[0xd0];
    u32 node;
    char pad270[0x10];
    snd3DGenerator sound;
    char pad288[4];
    char object[8];
    union {
        u32 flags;
        struct {
            u32 high : 3;
            u32 rest : 29;
        } flagBits;
    };
    char pad298[4];
    Vec3f current;
    char pad2a8[0x68];
    Vec3f target;
    u8 active;
    u8 flag31d;
    char pad31e[2];
    int flag320;
    stTrigger* trigger;
};

static inline void scaleVector(float s, Vec3f& v) {
    float* components = reinterpret_cast<float*>(&v);
    float x = components[0];
    float y = components[1];
    float z = components[2];
    components[0] = x * s;
    components[1] = y * s;
    components[2] = z * s;
}

static inline int zeroComponent(float v, const float* k) {
    double absolute = fabs(v);
    float magnitude = absolute;
    int result = 0;
    if (magnitude < k[15])
        result = 1;
    return result;
}

static inline bool zeroVector(const Vec3f& v, const float* k) {
    bool result = false;
    if (zeroComponent(v.m_x, k) &&
        zeroComponent(v.m_y, k) &&
        zeroComponent(v.m_z, k))
        result = true;
    return result;
}

extern "C" {
extern const float lbl_66_rodata_A8[];
extern const char lbl_66_data_B60[];

void fn_8009EF8C(void*, const Vec3f*);
void fn_27_26537C(void*, int, float*, float*);
void fn_8003DE70(Vec3f*);

void fn_66_3DD4(EarthGround* self, float dt) {
    Vec3f pos19, pos6, node, delta, origin, move;
    Vec3f temporary1, temporary, sum;
    const float* k = lbl_66_rodata_A8;
    EarthConfig* config = self->fn_66_2CF8();

    if (!config)
        return;

    self->timer -= dt;
    if (self->timer < k[0])
        self->timer = k[0];

    switch (self->state) {
    case 0:
        self->position = self->data->position;
        self->position.m_x += self->offset;
        if (self->mode != 1) {
            self->fn_66_4EAC(1, true, &self->endFrame);
            self->previousFrame = k[0];
        }
        reinterpret_cast<Ground*>(self)->setEnableCollisionStatus(false);
        self->trigger->setAreaSleep(true);
        self->state = 1;
        break;

    case 1:
        self->position = self->data->position;
        self->position.m_x += self->offset;
        self->flag15e = 0;
        break;

    case 4:
        if (self->active == 1) {
            if (self->getMotionFrame(0) > k[3] * self->endFrame) {
                self->flags &= 0x03ffffff;
                self->target.m_x = k[0];
                self->target.m_y = k[0];
                self->target.m_z = k[0];
                fn_8009EF8C(self->object, &self->target);
                self->active = 0;
            }
        } else {
            self->getNodePosition(&self->target, 0, self->node);
        }
        if (self->getMotionFrame(0) >= self->endFrame) {
            self->fn_66_4EAC(1, false, &self->endFrame);
            self->flag31d = 1;
            self->position = self->data->position;
            self->timer = config->timer;
            self->state = 19;
        }
        break;

    case 19:
        self->getNodePosition(&self->target, 0, self->node);
        self->position = self->data->position;
        if (k[0] == self->timer) {
            self->timer = config->timer;
            if (randf() < config->chance)
                self->fn_66_5398();
        }
        if (self->getMotionFrame(0) >= self->endFrame) {
            if (self->flag15d == 1 || self->flag320 == 1) {
                self->fn_66_4EAC(4, false, &self->endFrame);
                self->active = 1;
                self->state = 5;
            } else if (self->flag15e == 1) {
                self->fn_66_4EAC(5, false, &self->endFrame);
                self->timer = config->minTimer +
                    (config->maxTimer - config->minTimer) * randf();
                self->trigger->setAreaSleep(false);
                self->state = 6;
            } else if (self->mode == 1) {
                float r = randf();
                if (r < k[4])
                    self->fn_66_4EAC(1, false, &self->endFrame);
                else if (r < k[5])
                    self->fn_66_4EAC(2, false, &self->endFrame);
                else
                    self->fn_66_4EAC(3, false, &self->endFrame);
            } else {
                self->fn_66_4EAC(1, false, &self->endFrame);
            }
        }
        self->fade -= dt;
        if (self->fade < k[0])
            self->fade = k[0];
        if (k[0] == self->fade) {
            self->fn_66_4EAC(10, false, &self->endFrame);
            float offset[2];
            float bounds[2];
            bounds[0] = k[6];
            bounds[1] = k[7];
            offset[0] = k[0];
            offset[1] = k[8];
            fn_27_26537C(self, 0, offset, bounds);
            self->sound.playSE(static_cast<SndID>(0x1cd2), 0, 0, -1);
            self->getNodePosition_2(&pos19, 0, lbl_66_data_B60);
            self->sound.setPos(&pos19);
            self->state = 9;
        }
        break;

    case 5:
        if (self->getMotionFrame(0) >= self->endFrame) {
            self->flag15d = 0;
            self->state = 0;
        } else if (self->active == 1 &&
                   self->getMotionFrame(0) > k[9] * self->endFrame) {
            self->target.m_x = k[0];
            self->flagBits.high = 1;
            self->target.m_y = k[0];
            self->target.m_z = k[0];
            self->active = 0;
        }
        break;

    case 6:
        if (k[0] == self->timer) {
            if (self->getMotionFrame(0) < self->previousFrame)
                self->fn_66_53C0();
            else
                self->previousFrame = self->getMotionFrame(0);
        }
        if (self->getMotionFrame(0) >= self->endFrame &&
            self->mode != 6) {
            self->fn_66_4EAC(6, true, &self->endFrame);
            self->previousFrame = k[0];
        }
        if (self->flag320 == 1) {
            self->fn_66_4EAC(8, false, &self->endFrame);
            self->sound.playSE(static_cast<SndID>(0x1cd2), 0, 0, -1);
            self->getNodePosition_2(&pos6, 0, lbl_66_data_B60);
            self->sound.setPos(&pos6);
            self->state = 8;
        }
        break;

    case 7:
        if (self->getMotionFrame(0) >= self->endFrame) {
            self->fn_66_4EAC(1, false, &self->endFrame);
            self->previousFrame = k[0];
            self->timer = config->timer;
            self->state = 19;
        }
        break;

    case 8:
    case 9:
        if (self->getMotionFrame(0) >= k[10]) {
            float offset[2];
            float bounds[2];
            bounds[0] = k[11];
            bounds[1] = k[12];
            offset[0] = k[13];
            offset[1] = k[14];
            fn_27_26537C(self, 0, offset, bounds);
        }
        if (self->getMotionFrame(0) >= self->endFrame) {
            self->fn_66_4EAC(9, false, &self->endFrame);
            float offset[2];
            float bounds[2];
            bounds[0] = k[11];
            bounds[1] = k[12];
            offset[0] = k[13];
            offset[1] = k[14];
            fn_27_26537C(self, 0, offset, bounds);
            self->active = 1;
            self->state = 5;
        }
        break;
    }

    self->getNodePosition(&node, 0, self->node);
    if (node.m_x < self->data->end.m_x) {
        self->vertical = k[0];
    } else {
        float distance = node.m_x - self->data->end.m_x;
        Vec3fSub_v0420ad(
            &temporary1, &self->data->start, &self->data->end);
        delta = temporary1;
        fn_8003DE70(&delta);
        delta.m_x *= distance;
        delta.m_y *= distance;
        delta.m_z *= distance;
        self->position.m_y = self->data->end.m_y + delta.m_y;
    }

    origin = self->current;
    Vec3fSub_v905145(&temporary, &self->target, &origin);
    move = temporary;

    if (zeroVector(move, k))
        return;

    float lengthSquared = move.m_x * move.m_x +
                          move.m_y * move.m_y +
                          move.m_z * move.m_z;
    float length;
    if (static_cast<float>(fabs(lengthSquared)) <= k[16])
        length = k[0];
    else
        length = lengthSquared * rsqrtf(lengthSquared);

    length *= k[17];
    fn_8003DE70(&move);
    scaleVector(length, move);
    // NOT MATCHING AND BEHAVIOURALLY WRONG: the original adds here (ps_add,
    // origin + move). No project header has an add helper of this shape, so
    // this line subtracts (ps_sub). Replace with an add of the same shape.
    Vec3fAddPS(&sum, &origin, &move);
    origin = sum;
    fn_8009EF8C(self->object, &origin);
    self->flags &= ~0x1c000000UL;
}
}
