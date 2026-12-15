#pragma force_active on

#include <types.h>
#include <nw4r/math/math_types.h>
#include <nw4r/ut/ut_algorithm.h>
#include <mt/mt_common.h>
#include <mt/mt_vector.h>
#include <so/so_module_accesser.h>
#include <mo_fighter/ft_dedede/ft_dedede_speed_ground_view.h>

#pragma force_active off
namespace {
#define PSVECScale LocalScale
#define PSVECNormalize LocalNormalize
#define PSVECAdd LocalAdd
#define PSVECDotProduct LocalDot
#include <../src/revolution/MTX/vec.c>
#undef PSVECDotProduct
#undef PSVECAdd
#undef PSVECNormalize
#undef PSVECScale
}
#pragma force_active on

using namespace nw4r::math;

struct Words {
    int x;
    int y;
};

union Pair {
    Words bits;
    _VEC2 vec;
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual int slot3();
};

struct Energy {
    char pad[8];
    VEC3 speed;
    VEC3 accel;
    VEC3 stable;
    VEC3 brake;
    VEC3 limit;
    u8 slope;
    u8 friction;
    char pad2[2];
    u32 flags;
};

extern "C" const float lbl_27_rodata_5FB0[];
extern "C" Words fn_27_899AC(const _VEC2*, const _VEC2*);
extern "C" void fn_8003DE70(VEC3*);

inline void scaleVector(_VEC3& vector, float scale) {
    Vec* value = reinterpret_cast<Vec*>(&vector);
    LocalScale(value, value, scale);
}

#pragma force_active off
inline f32 addPair(register f32 a, register f32 b) {
    register f32 result;
    asm { ps_add result, a, b }
    return result;
}

inline f32 loadSpeedXY(register const Energy* self) {
    register f32 pair;
    asm { psq_l pair, 8(self), 0, 0 }
    return pair;
}

inline f32 loadSpeedZ(register const Energy* self) {
    register f32 pair;
    asm { psq_l pair, 16(self), 1, 0 }
    return pair;
}

inline f32 loadAccelXY(register const VEC3* delta) {
    register f32 pair;
    asm { psq_l pair, 0(delta), 0, 0 }
    return pair;
}

inline f32 loadAccelZ(register const VEC3* delta) {
    register f32 pair;
    asm { psq_l pair, 8(delta), 1, 0 }
    return pair;
}

inline void storeSpeedXY(register Energy* self, register f32 pair) {
    asm { psq_st pair, 8(self), 0, 0 }
}

inline void storeSpeedZ(register Energy* self, register f32 pair) {
    asm { psq_st pair, 16(self), 1, 0 }
}

inline void addSpeed(register Energy* self, register const VEC3* delta) {
    register f32 a, b, c, d;
    asm { psq_l a, 8(self), 0, 0 }
    asm { psq_l b, 0(delta), 0, 0 }
    asm { ps_add c, a, b }
    asm { psq_l a, 16(self), 1, 0 }
    asm { psq_l d, 8(delta), 1, 0 }
    asm { ps_add d, a, d }
    asm { psq_st c, 8(self), 0, 0 }
    asm { psq_st d, 16(self), 1, 0 }
}
#pragma force_active on

inline const _VEC2* vec2ptr(const Vec2f& v) {
    return reinterpret_cast<const _VEC2*>(&v);
}

extern "C" void fn_27_2BE680(Energy* e, soModuleAccesser* o) {
    const float* lbl_27_rodata_5FB0 = &::lbl_27_rodata_5FB0[0];
    VEC3 accel = e->accel;
    VEC3 brake = e->brake;

    if ((e->friction || e->slope) &&
        reinterpret_cast<Object_vptr_0*>(o->m_enumerationStart->m_situationModule)->slot3() == 0 &&
        o->m_enumerationStart->m_groundModule->isTouch(static_cast<grCollStatus::TouchMask>(255), 0)) {
        if (e->friction == 1) {
            float f = o->m_enumerationStart->m_groundModule->getDownFriction(0);
            if (lbl_27_rodata_5FB0[0] != f) {
                scaleVector(accel, f);
                scaleVector(brake, f);
            }
        }

        if (e->slope == 1) {
            Pair normal;
            DededeGroundSpeedView* ground = reinterpret_cast<DededeGroundSpeedView*>(
                o->m_enumerationStart->m_groundModule);
            normal.bits = reinterpret_cast<const Words&>(
                ground->getTouchNormal(static_cast<grCollStatus::TouchMask>(8), 0));
            float y;
            float x;
            x = accel.x;
            y = accel.y;
            Pair res;
            res.bits = fn_27_899AC(vec2ptr(Vec2f(x, y)), &normal.vec);
            accel.x = res.vec.x;
            accel.y = res.vec.y;
        }
    }

    register Energy* self = e;
    register const VEC3* delta = &accel;
    register f32 a, b, c, d;
    a = loadSpeedXY(self);
    b = loadAccelXY(delta);
    asm { ps_add c, a, b }
    a = loadSpeedZ(self);
    d = loadAccelZ(delta);
    asm { ps_add d, a, d }
    asm { psq_st c, 8(self), 0, 0 }
    asm { psq_st d, 16(self), 1, 0 }
    VEC3 stable = e->stable;

    if (stable.x < lbl_27_rodata_5FB0[1])
        stable.x = lbl_27_rodata_5FB0[1];
    if (stable.y < lbl_27_rodata_5FB0[1])
        stable.y = lbl_27_rodata_5FB0[1];

    if (e->speed.x > stable.x) {
        e->speed.x -= brake.x;
        if (e->speed.x < stable.x)
            e->speed.x = stable.x;
    } else {
        e->speed.x += brake.x;
        if (e->speed.x > stable.x)
            e->speed.x = stable.x;
    }

    if (e->speed.y > stable.y) {
        e->speed.y -= brake.y;
        if (e->speed.y < stable.y)
            e->speed.y = stable.y;
    } else {
        e->speed.y += brake.y;
        if (e->speed.y > stable.y)
            e->speed.y = stable.y;
    }

    if (e->speed.z > stable.z) {
        e->speed.z -= brake.z;
        if (e->speed.z < stable.z)
            e->speed.z = stable.z;
    } else {
        e->speed.z += brake.z;
        if (e->speed.z > stable.z)
            e->speed.z = stable.z;
    }

    if (e->flags & 0x40) {
        float limit = lbl_27_rodata_5FB0[1];
        if (e->limit.x >= limit)
            limit += e->limit.x;
        if (e->limit.y >= limit)
            limit += e->limit.y;
        if (e->limit.z >= limit)
            limit += e->limit.z;

        if (limit >= lbl_27_rodata_5FB0[1]) {
            float sq = e->speed.z * e->speed.z +
                       (e->speed.x * e->speed.x +
                        e->speed.y * e->speed.y);
            float length = lbl_27_rodata_5FB0[1];

            if ((float)(double)nw4r::ut::Abs(sq) <= lbl_27_rodata_5FB0[2]) {
                length = lbl_27_rodata_5FB0[1];
            } else {
                length = sq * rsqrtf(sq);
            }

            if (length > limit) {
                if (limit <= lbl_27_rodata_5FB0[1]) {
                    e->speed.z = lbl_27_rodata_5FB0[1];
                    e->speed.y = lbl_27_rodata_5FB0[1];
                    e->speed.x = lbl_27_rodata_5FB0[1];
                } else {
                    fn_8003DE70(reinterpret_cast<VEC3*>(&e->speed));
                    scaleVector(e->speed, limit);
                }
            }
        }
    } else {
        if (e->limit.x >= lbl_27_rodata_5FB0[1]) {
            if ((e->flags & 1) && e->speed.x > e->limit.x)
                e->speed.x = e->limit.x;
            else if ((e->flags & 2) && e->speed.x < -e->limit.x)
                e->speed.x = -e->limit.x;
        }

        if (e->limit.y >= lbl_27_rodata_5FB0[1]) {
            if ((e->flags & 4) && e->speed.y > e->limit.y)
                e->speed.y = e->limit.y;
            else if ((e->flags & 8) && e->speed.y < -e->limit.y)
                e->speed.y = -e->limit.y;
        }

        if (e->limit.z >= lbl_27_rodata_5FB0[1]) {
            if ((e->flags & 0x10) && e->speed.z > e->limit.z)
                e->speed.z = e->limit.z;
            else if ((e->flags & 0x20) && e->speed.z < -e->limit.z)
                e->speed.z = -e->limit.z;
        }
    }
}
