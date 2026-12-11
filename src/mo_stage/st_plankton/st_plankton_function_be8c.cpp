#include <mt/mt_vector.h>

#pragma force_active on

struct Ground_base {
    char pad[0x3c];
};

struct Data {
    float x, y, x2, y2, vx, vy;
};

struct Pts {
    float x0, y0, pad8, x1, y1;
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
    virtual void fn_74_B5D8();
    virtual void fn_74_B640();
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
    virtual void fn_74_2F84();
    virtual void startup();
    virtual void setNode();
    virtual void fn_74_EFC();
    virtual void fn_74_2F7C();
    virtual void fn_74_2F78();
    virtual void fn_74_2644();
    virtual void fn_74_2F70();
    virtual void fn_74_2F64();
    virtual void fn_74_2F54();
    virtual void fn_74_2F44();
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
    virtual void fn_74_2F40();
    virtual void fn_74_2F3C();
    virtual void fn_74_2F34();
    virtual void setMotionRatio();
    virtual void setMotionFrame();
    virtual void getMotionFrame();
    virtual void setMotionLoop();
    virtual void setMatAlphaMul();
    virtual void setMatAlpha();
    virtual void updateG3dProcCalcWorld();
    virtual void preExit();
    virtual void fn_74_2F2C();
    virtual void invalidatedByCameraClipping();
    virtual void setTransparencyFlag();
    virtual void updateCallback();
    virtual void fixedPosition();
    virtual void setTgtNode();
    virtual void getTgtNode();
    virtual void fn_74_2FB0();
    virtual void fn_74_2FA8();
    virtual void changeNodeAnim();
    virtual void createFadeVisibleProduction();
    virtual void createSoundEffectVisibleProductionForExcel();
    virtual void createEffectVisibleProductionForExcel();
    virtual void setSimpleEffectVisibleProduction();
    virtual void dbDispInvalidatedByCameraClippingSphere();
    virtual void setTransparency();
    virtual void fn_74_2FA0();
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
    virtual void fn_74_B6B4();
    virtual void fn_74_B9EC();
    virtual void fn_74_BAC8();
    virtual void fn_74_BB8C();
    virtual void fn_74_BE8C();
    virtual int fn_74_C180(Vec2f*, Vec2f*, Vec2f*, Vec2f*, Vec2f*);
    virtual float fn_74_C294(float, float, float, float);
    virtual void fn_74_C390(Vec2f*, float, float, float);
    virtual void fn_74_C44C();
    virtual void fn_74_C9D4(Vec2f*);

    char pad40[0x118];
    unsigned char facing;
    char pad159[3];
    Pts* pts;
    char pad160[0x10];
    Data* data;
};

inline void setVec2(Vec2f& v, float x, float y) {
    v.m_x = x;
    v.m_y = y;
}

static const float k[7] = {0.0f, 5.0f, 45.0f, 1.40625f, 180.0f, 0.2f, 0.0005f};
#define Z k[0]
#define K7 40.743664f
#define K8 0.99f
#define K9 0.9f
#define K10 0.01f

extern "C" {

float fn_801622C4(float);
float fn_8016232C(float);

bool fn_74_BE8C(Ground* self) {
    Vec2f a;
    a = *reinterpret_cast<Vec2f*>(&self->data->x);
    Vec2f b;
    b = *reinterpret_cast<Vec2f*>(&self->data->x2);
    Vec2f c, d, e, f;

    if (self->data->x < Z) {
        setVec2(c, self->pts->x0, self->pts->y0);
        setVec2(d, self->pts->x0, self->pts->y1);
    } else {
        setVec2(c, self->pts->x1, self->pts->y0);
        setVec2(d, self->pts->x1, self->pts->y1);
    }

    if (self->fn_74_C180(&a, &b, &c, &d, &e) == 0) {
        return false;
    }

    float angle = self->fn_74_C294(c.m_x, c.m_y, d.m_x, d.m_y);
    f.m_x = self->data->x - e.m_x;
    f.m_y = self->data->y - e.m_y;

    self->fn_74_C390(&f, -angle, f.m_x, f.m_y);
    self->fn_74_C390(&f, angle, -f.m_x, f.m_y);

    float angle2 = self->fn_74_C294(
        self->data->x, self->data->y,
        self->data->x2, self->data->y2);
    float angle3 = self->fn_74_C294(
        Z, Z, f.m_x, f.m_y);
    angle = angle3 - angle2;

    float sine = fn_801622C4(K7 * angle);
    float cosine = fn_8016232C(K7 * angle);

    f.m_x = self->data->vx;
    f.m_y = self->data->vy;

    self->data->vx = K8 * (f.m_x * cosine - f.m_y * sine);
    self->data->vy = K9 * (f.m_x * sine + f.m_y * cosine);
    self->data->x = e.m_x + K10 * self->data->vx;
    self->data->y = e.m_y + K10 * self->data->vy;

    if (self->data->vx < Z) {
        self->facing = 1;
    } else {
        self->facing = 0;
    }

    self->fn_74_C9D4(&e);
    return true;
}

}
