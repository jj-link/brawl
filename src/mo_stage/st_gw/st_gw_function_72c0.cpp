#pragma force_active on
#include <types.h>
#include <orch_helpers.h>
#include <mt/mt_common.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_types.h>
#include <nw4r/math/math_arithmetic.h>

extern "C" {
extern const float lbl_63_rodata_A8[];
void fn_8003DE70(Vec3f*);
}

struct GroundParam {
    unsigned char pad0[0x70];
    float f70;
};

struct Ground_base {
    unsigned char pad[0x3C];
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
    virtual void fn_63_65C8();
    virtual void fn_63_66AC();
    virtual void loadGroundData();
    virtual void bindData();
    virtual void setupMelee();
    virtual void setVisibility(unsigned long);
    virtual void setVisibilityByClipping(unsigned long);
    virtual void setVisibilityAttachedEffect(unsigned long);
    virtual void receiveCollMsg();
    virtual void receiveCollMsg_Landing();
    virtual void receiveCollMsg_Heading();
    virtual void receiveCollMsg_Wall();
    virtual void receiveCollMsg_Attack();
    virtual void unloadData();
    virtual void fn_63_3378();
    virtual void startup();
    virtual void setNode();
    virtual void fn_63_59C();
    virtual GroundParam* fn_63_3370();
    virtual void fn_63_336C();
    virtual void fn_63_2B64();
    virtual void fn_63_3364();
    virtual void fn_63_3358();
    virtual void fn_63_3348();
    virtual void fn_63_3338();
    virtual void getNodeIndex();
    virtual void getNodePosition();
    virtual void getNodePosition_2();
    virtual void getNodeMatrix();
    virtual void getNodeMatrix_2();
    virtual void setNodeVisibility(bool, unsigned long, unsigned long, bool, bool);
    virtual void setNodeVisibility_2();
    virtual void setNodeVisibilityAll();
    virtual void isNodeVisible();
    virtual void setNodeCollision();
    virtual void setNodeCollision_2();
    virtual void getNodeScale();
    virtual void getNodeScale_2();
    virtual void setValid();
    virtual void setValidAttachedEffect();
    virtual void fn_63_3334();
    virtual void fn_63_3330();
    virtual void fn_63_3328();
    virtual void setMotionRatio();
    virtual void setMotionFrame(float, unsigned long);
    virtual float getMotionFrame(unsigned long);
    virtual void setMotionLoop();
    virtual void setMatAlphaMul();
    virtual void setMatAlpha();
    virtual void updateG3dProcCalcWorld();
    virtual void preExit();
    virtual void fn_63_3320();
    virtual void invalidatedByCameraClipping();
    virtual void setTransparencyFlag();
    virtual void updateCallback();
    virtual void fixedPosition();
    virtual void setTgtNode();
    virtual void getTgtNode();
    virtual void fn_63_1884();
    virtual void fn_63_339C();
    virtual void changeNodeAnim();
    virtual void createFadeVisibleProduction();
    virtual void createSoundEffectVisibleProductionForExcel();
    virtual void createEffectVisibleProductionForExcel();
    virtual void setSimpleEffectVisibleProduction();
    virtual void dbDispInvalidatedByCameraClippingSphere();
    virtual void setTransparency();
    virtual void fn_63_3394();
    virtual void fn_63_8CE4();
    virtual void fn_63_8C60();
    virtual void onInflictEach();
    virtual void onGimmickEvent();
    virtual void enableYakumono();
    virtual void disableYakumono();
    virtual void enableHit();
    virtual void disableHit(unsigned long, unsigned long);
    virtual void disableAttack(unsigned long);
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
    virtual void fn_63_2D00();
    virtual void fn_63_7C78();
    virtual void fn_63_2ED8(int, int, int, float*);
    virtual void fn_63_C50();
    virtual void fn_63_C58();
    virtual void fn_63_6750();
    virtual void fn_63_6BF8();
    virtual void fn_63_72C0(float);
    virtual void fn_63_75EC(float);
    virtual void fn_63_7DE4();
    virtual void fn_63_8808();
    virtual void fn_63_86B4();
    virtual void fn_63_8968();

    unsigned char pad40[0x134];
    unsigned char* flagPtr;
    unsigned char pad178[0x1D4 - 0x178];
    int characterNodes[12];
    unsigned char pad204[0x234 - 0x204];
    float x234;
    unsigned char pad238[4];
    unsigned char x23C;
    unsigned char x23D;
    unsigned char pad23E;
    unsigned char x23F;
    unsigned char pad240[4];
    Vec3f x244;
    Vec3f x250;
    Vec3f x25C;
    float x268;
    float x26C;
    float x270;
    unsigned char x274;
    unsigned char pad275[3];
    int x278;
};

static inline void update_ground(Ground* self, float delta) {
    const float* c = lbl_63_rodata_A8;
    GroundParam* p = self->fn_63_3370();
    if (p == 0) {
        return;
    }
    self->x234 -= delta;
    if (self->x234 < c[0]) {
        self->x234 = c[0];
    }
    unsigned char state = self->x23D;
    switch (state) {
    case 6:
        if (c[0] == self->x234) {
            self->fn_63_8968();
            if (self->x23F == 1) {
                self->disableAttack(4);
                self->x23F = 0;
            }
            self->x234 = p->f70;
        }
        break;
    case 7:
        if (c[0] == self->x234) {
            unsigned char idx = self->x23C;
            int off = idx * 4 - idx;
            self->setNodeVisibility(false, 0, *(self->characterNodes + 1 + off), true, false);
            self->setNodeVisibility(true, 0, *(self->characterNodes + 2 + off), true, false);
            self->x234 = p->f70;
            self->x23D = 6;
        }
        break;
    case 8: {
        float t = self->x270 + c[2];
        self->x270 = t;
        if (t > c[3]) {
            self->x270 = t - c[3];
        }
        float progress = c[4] - self->x234 / c[5];
        if (progress < c[0]) {
            progress = c[0];
        }
        if (progress > c[4]) {
            progress = c[4];
        }
        if (c[4] == progress) {
            self->setNodeVisibility(false, 0, self->x278, true, false);
            *self->flagPtr = 4;
        }
        nw4r::math::VEC3 tmp;
        Vec3f diff;
        {
            register const Ground* ground = self;
            register Vec3f* out = &diff;
            register f32 deltaXY, leftZ, rightZ, rightXY, leftXY;
            asm { psq_l leftXY, 0x244(ground), 0, 0 }
            asm { psq_l rightXY, 0x250(ground), 0, 0 }
            asm { psq_l leftZ, 0x24C(ground), 1, 0 }
            asm { ps_sub deltaXY, leftXY, rightXY }
            asm { psq_l rightZ, 0x258(ground), 1, 0 }
            asm { ps_sub rightZ, leftZ, rightZ }
            asm { psq_st deltaXY, 0(out), 0, 0 }
            asm { psq_st rightZ, 8(out), 1, 0 }
        }
        Vec3f v(diff.m_x, diff.m_y, diff.m_z);
        float len2 = (v.m_x * v.m_x + v.m_y * v.m_y) + v.m_z * v.m_z;
        float length;
        if ((float)(double)nw4r::math::FAbs(len2) <= c[6]) {
            length = c[0];
        } else {
            length = len2 * rsqrtf(len2);
        }
        fn_8003DE70(&v);
        float k = length * progress;
        v.m_x *= k;
        v.m_y *= k;
        v.m_z *= k;
        {
            register const Ground* ground = self;
            register const Vec3f* step = &v;
            register nw4r::math::VEC3* out = &tmp;
            register f32 stepZ, stepXY, startZ, startXY;
            asm { psq_l stepXY, 0(step), 0, 0 }
            asm { psq_l startXY, 0x250(ground), 0, 0 }
            asm { psq_l stepZ, 8(step), 1, 0 }
            asm { psq_l startZ, 0x258(ground), 1, 0 }
            self->x274 = 1;
            asm { ps_add startXY, startXY, stepXY }
            asm { ps_add startZ, startZ, stepZ }
            asm { psq_st startXY, 0(out), 0, 0 }
            asm { psq_st startZ, 8(out), 1, 0 }
        }
        self->x25C.m_x = tmp.x;
        self->x25C.m_y = tmp.y;
        self->x25C.m_z = tmp.z;
        break;
    }
    }
}
extern "C" void fn_63_72C0(Ground* self, float delta) { update_ground(self, delta); }
