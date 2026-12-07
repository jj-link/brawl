#include <types.h>
#include <so/so_module_accesser.h>
#include <so/so_value_accesser.h>
#include <so/stageobject.h>
#pragma force_active on

struct Init {
    int task, a, b, c, owner, team, x, y;
    Vec3f pos;
    float lr;
    int param, variant, situation, status, reserved, motion, extra;
    u8 active : 1;
    u8 field1 : 3;
    u8 field2 : 1;
    u8 field3 : 3;
    u8 field4 : 2;
    u8 rest : 6;

    Init(int t, int v, int p, const Vec3f& pos_, float lr_)
        : task(t), a(v), b(v), c(v), owner(-1), team(-1), x(0), y(0),
          pos(pos_), lr(lr_), param(p), variant(0), reserved(0),
          motion(0x35f), extra(0), active(1), field1(0), field2(1),
          field3(0), field4(0)
    {
        situation = 3;
        status = 0xff;
    }
};

extern "C" void fn_27_1D8370(void*, const Init*);

extern "C" void fn_96_2350C(
    StageObject* object, int task, int value, int param,
    const Vec3f* pos, float lr, float angle)
{
    static const float head[2] = {1.0f, -1.0f};
    struct Prefix { float zero, limit; };
    static const Prefix prefix = {0.0f, 20.0f};
    Init init(task, value, param, *pos, lr);
    fn_27_1D8370(object, &init);

    soModuleAccesser* accesser = object->m_moduleAccesser;
    soGroundModule* ground = &accesser->getGroundModule();
    soSituationModule* situation = &accesser->getSituationModule();

    accesser->getStatusModule().changeStatusForce(0, accesser);
    ground->setCorrect((soGroundShapeImpl::CorrectKind)5, 0);
    ground->setOffsetX(-5.6f * accesser->getPostureModule().getLr(), 0);
    ground->setOffsetY(5.6f, 0);

    soWorkManageModule* work = &accesser->getWorkManageModule();
    const float f = soValueAccesser::getConstantFloat(accesser, 0xfa0, 0);
    work->setFloat(angle, 0x11000001);
    work->setFloat(f, 0x11000002);

    if (ground->attachGround(0)) {
        situation->setKind((SituationKind)0, false);
        ground->setCorrect((soGroundShapeImpl::CorrectKind)1, 0);
    } else {
        situation->setKind((SituationKind)2, false);
        ground->setCorrect((soGroundShapeImpl::CorrectKind)5, 0);
    }

    Vec3f rot;
    rot.m_x = 57.29578f * angle;
    rot.m_y = prefix.zero;
    rot.m_z = prefix.zero;
    accesser->getPostureModule().setRot(&rot, 0);
    accesser->getStageObject().updateNodeSRT();
}
