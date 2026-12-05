#include <ai/ai_mgr.h>
#include <gr/gr_gimmick.h>
#include <gr/gr_madein.h>
#include <gr/ground.h>
#include <mt/mt_spline.h>
#include <mt/mt_vector.h>
#include <st/se_util.h>
#include <st/st_melee.h>
#include <types.h>

#pragma force_active on

class OrpheonSeSeq : public StSeUtil::SeSeq {
public:
    virtual ~OrpheonSeSeq();
};

struct StOrpheonLayout : public stMelee {
    char pad1D8[0x5E0 - sizeof(stMelee)];
    float angle;
    float targetAngle;
    float mainProgress;
    float angleOffset;
    float firstPlatformProgress;
    float secondPlatformProgress;
    float thirdPlatformProgress;
    char pad5FC[0x18];
    OrpheonSeSeq sequence;
    char pad634[0x90];
    u8 motion;
};

extern "C" {
extern const char lbl_55_data_0[];
extern const float lbl_55_rodata_0[];

void fn_27_1F290C(aiMgr*, int);
void fn_55_1AE0(StOrpheonLayout*, float);
void fn_55_1750(StOrpheonLayout*, float);
void fn_55_8B0(StOrpheonLayout*, float);
void fn_55_105C(StOrpheonLayout*, float);
void fn_55_1388(StOrpheonLayout*, float);
void fn_55_1568(StOrpheonLayout*, float);
}

static inline void offsetPosition2(Vec2f& result, float px, float py, Vec2f& offset, const float* values) {
    offset.m_x = values[0];
    offset.m_y = values[1];
    result.m_x = px + offset.m_x;
    result.m_y = py + offset.m_y;
}

static inline void offsetPosition(Vec2f& result, const Vec3f& position, Vec2f& offset, const float* values) {
    float px = position.m_x;
    float py = position.m_y;
    offset.m_x = values[0];
    offset.m_y = values[1];
    result.m_x = px + offset.m_x;
    result.m_y = py + offset.m_y;
}

#define NB 0x8
extern "C" void fn_55_1C24(StOrpheonLayout* self, float dt) {
    // A nonzero index bias lets CodeWarrior share the constant-table base.
    const float* constants = lbl_55_rodata_0 + 1;
    const char* nodeNames = lbl_55_data_0 + NB;
    Vec3f rotation;
    Vec3f position;
    Vec3f controlPoints[4];
    Vec2f secondMin;
    Vec2f secondMax;
    Vec2f thirdMin;
    Vec2f thirdMax;
    Vec2f secondMinOffset;
    Vec2f secondMaxOffset;
    Vec2f thirdMinOffset;
    Vec2f thirdMaxOffset;

    fn_27_1F290C(g_aiMgr, 0);
    fn_55_1AE0(self, dt);
    fn_55_1750(self, dt);
    fn_55_8B0(self, dt);
    fn_55_105C(self, dt);
    fn_55_1388(self, dt);
    fn_55_1568(self, dt);
    self->sequence.playFrame(
        self->motion, static_cast<grMadein*>(self->getGround(2))->getEntityFrame());

    rotation.m_z = self->angle;
    rotation.m_x = constants[-1];
    rotation.m_y = constants[-1];
    static_cast<grGimmick*>(self->getGround(0))->setRot(&rotation);
    static_cast<grGimmick*>(self->getGround(1))->setRot(&rotation);
    static_cast<grGimmick*>(self->getGround(3))->setRot(&rotation);
    static_cast<grGimmick*>(self->getGround(4))->setRot(&rotation);
    static_cast<grGimmick*>(self->getGround(5))->setRot(&rotation);

    float combinedAngle = self->angle + self->angleOffset;
    rotation.m_x = constants[-1];
    rotation.m_y = constants[-1];
    rotation.m_z = combinedAngle;
    static_cast<grGimmick*>(self->getGround(2))->setRot(&rotation);

    self->getGround(1)->getNodePosition(&controlPoints[0], 0, nodeNames + (0x138 - NB));
    self->getGround(1)->getNodePosition(&controlPoints[2], 0, nodeNames + (0x148 - NB));
    controlPoints[1] = controlPoints[0];
    controlPoints[3] = controlPoints[2];
    mtBezierCurve(self->mainProgress, controlPoints, &position);
    static_cast<grGimmick*>(self->getGround(2))->setPos(&position);

    self->getGround(0)->getNodePosition(&controlPoints[0], 0, nodeNames + (0x158 - NB));
    self->getGround(0)->getNodePosition(&controlPoints[3], 0, nodeNames + (0x174 - NB));
    controlPoints[1] = controlPoints[0];
    controlPoints[2] = controlPoints[3];
    mtBezierCurve(self->firstPlatformProgress, controlPoints, &position);
    static_cast<grGimmick*>(self->getGround(3))->setPos(&position);

    self->getGround(0)->getNodePosition(&controlPoints[0], 0, nodeNames + (0x190 - NB));
    self->getGround(0)->getNodePosition(&controlPoints[3], 0, nodeNames + (0x1B0 - NB));
    controlPoints[1] = controlPoints[0];
    controlPoints[2] = controlPoints[3];
    mtBezierCurve(self->secondPlatformProgress, controlPoints, &position);
    static_cast<grGimmick*>(self->getGround(4))->setPos(&position);

    if (self->secondPlatformProgress >= constants[23]) {
        float px = position.m_x;
        float py = position.m_y;
        offsetPosition2(secondMin, px, py, secondMinOffset, constants + 24);
        offsetPosition2(secondMax, px, py, secondMaxOffset, constants + 26);
        g_aiMgr->setDangerZone(&secondMin, &secondMax, -1, false, false);
    }

    self->getGround(0)->getNodePosition(&controlPoints[0], 0, nodeNames + (0x1D0 - NB));
    self->getGround(0)->getNodePosition(&controlPoints[3], 0, nodeNames + (0x1F0 - NB));
    controlPoints[1] = controlPoints[0];
    controlPoints[2] = controlPoints[3];
    mtBezierCurve(self->thirdPlatformProgress, controlPoints, &position);
    static_cast<grGimmick*>(self->getGround(5))->setPos(&position);

    if (self->thirdPlatformProgress < constants[28]) {
        float px = position.m_x;
        float py = position.m_y;
        offsetPosition2(thirdMin, px, py, thirdMinOffset, constants + 24);
        offsetPosition2(thirdMax, px, py, thirdMaxOffset, constants + 26);
        g_aiMgr->setDangerZone(&thirdMin, &thirdMax, -1, false, false);
    }
}
