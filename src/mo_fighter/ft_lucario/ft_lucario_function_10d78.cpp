#include <math.h>
#include <nw4r/math/math_types.h>
#include <orch_helpers.h>
#include <so/so_module_accesser.h>
#include <types.h>
#include <cm/cm_subject.h>
#include <gf/gf_camera.h>
#include <gm/gm_global.h>
#include <mt/mt_vector.h>
#include <string.h>

namespace {
#define fn_59_2E24(arg) fn_59_2E24_unused_decl(arg); template <class T> static inline void fn_59_2E24_unused(arg, T*)
#include <../../../../../src/mo_stage/st_stadium/st_stadium_function_2e24.cpp>
#pragma force_active off
#undef fn_59_2E24
}

static inline void addP(Vec3f* o, const Vec3f* a, const Vec3f* b) {
    Vec3fAddPS(o, a, b);
}
static inline void addR(Vec3f& o, const Vec3f& a, const Vec3f& b) {
    Vec3fAddPS(&o, &a, &b);
}
static inline Vec3f* addRet(Vec3f* o, const Vec3f* a, const Vec3f* b) {
    Vec3fAddPS(o, a, b);
    return o;
}
inline Vec3f Vec3f::operator+(const Vec3f& v) {
    Vec3f out;
    Vec3fAddPS(&out, this, &v);
    return out;
}

#pragma force_active on
#pragma opt_propagation off

extern "C" {
extern const float lbl_118_rodata_98[];

void fn_118_1117C(soModuleAccesser*);
void fn_118_933C(Vec3f*, const Vec3f*);
void fn_118_115F8(Vec3f*, const Vec3f*, float);
Vec3f* fn_118_8DF0(Vec3f*, float, float, float);

void fn_118_10D78(void*, soModuleAccesser* a) {
    const float* c = lbl_118_rodata_98;
    fn_118_1117C(a);

    soModelModule* model;
    soEffectModule* effect;
    soWorkManageModule* work;
    soGroundModule* ground;
    soCollisionAttackModule* attack;
    attack = a->m_enumerationStart->m_collisionAttackModule;
    work = a->m_enumerationStart->m_workManageModule;
    if (attack->isAttack(0, false)) {
        work->decInt(0x20000001);
        if (work->getInt(0x20000001) <= 0) {
            ground = a->m_enumerationStart->m_groundModule;
            effect = a->m_enumerationStart->m_effectModule;
            model = a->m_enumerationStart->m_modelModule;

            Vec3f reverseOffset, next, rotation, scaled;
            float z;
            z = ground->getZ();
            Vec3f node = model->getNodeGlobalPosition(
                model->getCorrectNodeId(0x12e), true);
            Vec3f normal, hit, ray, dir, pos;
            fn_118_933C(&pos, &node);
            pos.m_z = z;

            float angle = work->getFloat(0x21000004) - c[4];
            angle = c[5] * angle;
            soPostureModule* posture = a->m_enumerationStart->m_postureModule;
            float cosine = cos(angle);

            dir.m_x = c[6] * cosine * posture->getLr();
            dir.m_y = sin(angle);
            dir.m_z = c[0];

            fn_118_115F8(&scaled, &dir, c[7]);
            fn_118_933C(&ray, &scaled);

            for (int i = 0; i < 5; ++i) {
                if (!ground->rayCheck(&pos, &ray, &hit, &normal, true))
                    break;

                hit.m_z = z;
                effect->req(
                    (EfID)0xfc0003, &hit,
                    fn_118_8DF0(&rotation, c[0], c[0], c[0]),
                    c[3], 0, -1);

                fn_118_115F8(&reverseOffset, &dir, c[8]);
                addP(&next, &hit, &reverseOffset);
                fn_118_933C(&pos, &next);
            }

            work->setInt(10, 0x20000001);
        }
    }
}
}
