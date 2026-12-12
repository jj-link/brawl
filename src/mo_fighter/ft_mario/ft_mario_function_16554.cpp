#include <so/stageobject.h>
#include <so/kinetic/so_kinetic_energy.h>
#include <so/so_module_accesser.h>
#include <so/collision/so_collision_attack_module_impl.h>
#include <nw4r/math/math_types.h>
#include <math.h>
#include <mt/mt_prng.h>
#include <mo_fighter/ft_mario/ft_mario_initialize_types.h>

#include <types.h>
#include <cm/cm_subject.h>
#include <gf/gf_camera.h>
#include <gm/gm_global.h>
#include <string.h>

namespace {
#include <../../../../../src/mo_stage/st_stadium/st_stadium_function_2e24.cpp>
#pragma force_active off
#define PSVECScale LocalScale
#define PSVECNormalize LocalNormalize
#define PSVECAdd LocalAdd
#define PSVECDotProduct LocalDot
#include <../src/revolution/MTX/vec.c>
#pragma force_active on
#undef PSVECDotProduct
#undef PSVECAdd
#undef PSVECNormalize
#undef PSVECScale
}

struct MarioPumpData {
    float x0;
    float x4;
    float x8;
    float xc;
    int variant;
    float minScale;
    float maxScale;
    int i1c;
};

struct MarioPumpObject {
    char prefix[0x1e04];
    MarioPumpData* data;
};

extern "C" {
extern unsigned char lbl_91_data_99B8[];
extern unsigned char lbl_91_data_28FC[];

void fn_27_1D8370(void*, const MarioMantleInitializeParam*);
void* __dynamic_cast(void*, int, const void*, const void*, short);
Vec2f* fn_91_16908(Vec2f*, float, float);
void fn_91_CC54(Vec2f*, const Vec2f*);

#pragma opt_dead_assignments off
void fn_91_16554(void* object, unsigned int task, int team, int parameter,
                 const Vec3f* position, float facing, float scale,
                 const Vec3f* direction)
{
    StageObject* self = static_cast<StageObject*>(object);
    MarioPumpObject* pump = reinterpret_cast<MarioPumpObject*>(object);

    double poolPrefix = 32.00000756978989;
    float poolValues = -1.0f;
    poolValues = 0.0f;
    poolValues = 20.0f;
    float t;
    float rnd = randf();
    float lo = pump->data->minScale;
    float hi = pump->data->maxScale;
    t = lo + rnd * (hi - lo);

    MarioMantleInitializeParam param;
    {
        nw4r::math::VEC3 pos;
        nw4r::math::VEC3 scaled;
        LocalScale(reinterpret_cast<const Vec*>(direction), scaled, 3.0f * t);
        Vec3fAddPS(reinterpret_cast<Vec3f*>(&pos), position, reinterpret_cast<const Vec3f*>(&scaled));
        int variant = pump->data->variant;

        param.resource = task;
        param.team = team;
        param.teamOwner = team;
        param.teamAnother = team;
        param.index = -1;
        param.owner = -1;
        param.reserved0 = 0;
        param.reserved1 = 0;
        __memcpy(&param.position, &pos, sizeof(Vec3f));
        param.facing = facing;
        param.parameter = parameter;
        param.reserved2 = variant;
        param.situation = 5;
        param.status = 0x80;
        param.reserved3 = 0;
        param.motion = 0x35f;
        param.reserved4 = 0;
        param.flags.first = 1;
        param.flags.second = 0;
        param.flags.third = 0;
        param.flags.fourth = 0;
        param.flags.fifth = 1;
        param.flags.sixth = 0;
        param.flags.seventh = 0;
        param.flags.eighth = 0;
        param.flags.ninth = 0;
        param.flags.tenth = 0;
        param.flags.fourth = 1;
    }
    fn_27_1D8370(object, &param);

    self->m_moduleAccesser->m_enumerationStart->m_modelModule->setScale(t);
    self->m_moduleAccesser->getStatusModule().changeStatusForce(
        0, self->m_moduleAccesser);

    soKineticEnergy* energy = static_cast<soKineticEnergy*>(__dynamic_cast(
        self->m_moduleAccesser->getKineticModule().getEnergy(0), 0,
        lbl_91_data_99B8, lbl_91_data_28FC, static_cast<short>(1)));

    float v = pump->data->x0 + pump->data->x4 * scale;
    Vec2f speed;
    fn_91_16908(&speed, direction->m_x * v, direction->m_y * v);
    fn_91_CC54(
        reinterpret_cast<Vec2f*>(reinterpret_cast<char*>(energy) + 0x8),
        &speed);

    float by = pump->data->xc;
    Vec2f b;
    b.m_x = 3.40282347e+38f;
    b.m_y = by;
    fn_91_CC54(
        reinterpret_cast<Vec2f*>(reinterpret_cast<char*>(energy) + 0x18),
        &b);

    float cy = -pump->data->x8;
    Vec2f c;
    c.m_x = 0.0f;
    c.m_y = cy;
    fn_91_CC54(
        reinterpret_cast<Vec2f*>(reinterpret_cast<char*>(energy) + 0x10),
        &c);

    self->m_moduleAccesser->getCollisionAttackModule().setSpeed(&energy->getSpeed());

    double x = direction->m_x;
    double y = direction->m_y;
    float angle = 57.29578f * static_cast<float>(atan2(y, x));
    Vec3f rot;
    rot.m_x = 0.0f;
    rot.m_y = 0.0f;
    rot.m_z = angle;
    self->m_moduleAccesser->getPostureModule().setRot(&rot, 0);

    self->updateNodeSRT();

    int reaction =
        self->m_moduleAccesser->getCollisionAttackModule().getReactionAdd(
            0, false);
    int adjusted = static_cast<int>(
        static_cast<float>(reaction) +
        static_cast<float>(pump->data->i1c) * scale);
    self->m_moduleAccesser->getCollisionAttackModule().setReactionAdd(
        0, adjusted, false);
}
}
