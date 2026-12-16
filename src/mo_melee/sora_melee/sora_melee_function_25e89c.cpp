#pragma force_active on

#include <em/em_manager.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_types.h>
#include <orch_helpers.h>

static inline void subtractPosition(register Vec3f* out, register const Vec3f* lhs,
                                    register const Vec3f* rhs) {
    register f32 lhsXY, rhsXY, lhsZ;
    asm { psq_l lhsXY, Vec3f.m_x(lhs), 0, 0 }
    asm { psq_l rhsXY, Vec3f.m_x(rhs), 0, 0 }
    asm { ps_sub rhsXY, lhsXY, rhsXY }
    asm { psq_l lhsZ, Vec3f.m_z(lhs), 1, 0 }
    asm { psq_l lhsXY, Vec3f.m_z(rhs), 1, 0 }
    asm { psq_st rhsXY, Vec3f.m_x(out), 0, 0 }
    asm { ps_sub lhsZ, lhsZ, lhsXY }
    asm { psq_st lhsZ, Vec3f.m_z(out), 1, 0 }
}
#define SUB(o, a, b) subtractPosition(o, a, b)
#define DSQ_EXPR ((delta.m_x * delta.m_x + delta.m_y * delta.m_y) + delta.m_z * delta.m_z)
#define DSQ_DECL float
#define DSQ_TOP

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual int* slot1(int index);

    char padding[0x188];
    int count;
};

extern "C" {
Enemy* fn_41_CECC(emManager* manager, int enemyId);
extern const float lbl_27_rodata_4298;
extern const float lbl_27_rodata_429C;
}

extern "C" int fn_27_25E89C(Object_vptr_0* enemies, float, float radius, Vec3f* position) {
    int nearest = -1;
    float nearestDistanceSq;
    float radiusSq;
    int index;
    emManager* manager;
    DSQ_TOP

    if (enemies->count > 0) {
        nearestDistanceSq = lbl_27_rodata_4298;
        manager = emManager::getInstance();
        radiusSq = radius * radius;
        index = 0;

        while (index < enemies->count) {
            Enemy* enemy = fn_41_CECC(manager, *enemies->slot1(index));
            Vec3f center = enemy->getCenterPos();
            Vec3f delta;
            SUB(&delta, position, &center);
            DSQ_DECL distanceSq = DSQ_EXPR;

            if (enemy->soGetSubKind() != Enemy_Boss_FalconFlyer) {
                if (!(radius > lbl_27_rodata_429C && distanceSq > radiusSq) &&
                    nearestDistanceSq > distanceSq) {
                    nearestDistanceSq = distanceSq;
                    nearest = index;
                }
            }
            ++index;
        }
    }
    return nearest;
}
