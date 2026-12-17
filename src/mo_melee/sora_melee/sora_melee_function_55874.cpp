#include <types.h>
#pragma scheduling on
#include <nw4r/math/math_types.h>
#include <so/model/so_model_module_simple.h>
#include <mt/mt_vector.h>
#pragma force_active on
using namespace nw4r::math;

static inline void copyVEC3(Vec3f* out, _VEC3 v) {
    out->m_x = v.x;
    out->m_y = v.y;
    out->m_z = v.z;
}

struct Object_vptr_30_base {
    _VEC3 position;
    char pad[0x24];
};

class Object_vptr_30 : public Object_vptr_30_base {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2(const Vec3f* pos, const Vec3f* end, const Matrix* mtx, f32 f);
};

static inline void addPaired(register Vec3f* out, register const Vec3f* lhs,
                             register const Vec3f* rhs) {
    register f32 lhsXY;
    register f32 lhsZ;
    register f32 rhsXY;
    register f32 rhsZ;

    asm { psq_l lhsXY, 0(lhs), 0, 0 }
    asm { psq_l rhsXY, 0(rhs), 0, 0 }
    asm { psq_l lhsZ, 8(lhs), 1, 0 }
    asm { psq_l rhsZ, 8(rhs), 1, 0 }
    asm { ps_add lhsXY, lhsXY, rhsXY }
    asm { ps_add lhsZ, lhsZ, rhsZ }
    asm { psq_st lhsXY, 0(out), 0, 0 }
    asm { psq_st lhsZ, 8(out), 1, 0 }
}

static inline Vec3f add(const Vec3f& lhs, const Vec3f& rhs) {
    Vec3f result;
    addPaired(&result, &lhs, &rhs);
    return result;
}

extern "C" void fn_27_55874(soModelModule* obj, Object_vptr_30* target, int kind, u32 mode, u32 bone,
                            const Vec3f* a, const Vec3f* b, u32 space, f32 f, f32 g,
                            bool flag) {
    Matrix mtx(true);
    Vec3f base;
    Vec3f pos;
    Vec3f end;

    if (a != NULL) {
        Vec3f copy = *a;
        if (1 == space) {
            base = obj->getNodeGlobalPosition(bone, false);
            pos = add(base, copy);
        } else {
            pos = obj->getNodeGlobalPosition(bone, &copy, false, flag);
        }
    } else {
        pos = obj->getNodeGlobalPosition(bone, false);
    }

    switch (kind) {
    case 1:
        if (b != NULL) {
            Vec3f copy = *b;
            if (space == 1) {
                end = add(base, copy);
            } else {
                end = obj->getNodeGlobalPosition(bone, &copy, false, flag);
            }
        } else {
            end = obj->getNodeGlobalPosition(bone, false);
        }
        obj->getNodeGlobalMtx(bone, &mtx, false);
        target->slot2(&pos, &end, &mtx, f);
        break;
    case 0:
        if (1 == mode) {
            end = pos;
        } else {
            copyVEC3(&end, target->position);
        }
        target->slot2(&pos, &end, 0, f * g);
        break;
    }
}
