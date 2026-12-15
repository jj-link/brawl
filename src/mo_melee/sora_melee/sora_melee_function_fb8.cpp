#include <types.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_types.h>

#pragma force_active on

static inline f32 lenSq(const Vec3f& v) {
    return (v.m_x * v.m_x + v.m_y * v.m_y) + v.m_z * v.m_z;
}

static inline f32 dot(const Vec3f& v, const Vec3f* a, const Vec3f* p) {
    return (v.m_x * (a->m_x - p->m_x) + v.m_y * (a->m_y - p->m_y)) + v.m_z * (a->m_z - p->m_z);
}

extern "C" f32 fn_27_FB8(register const Vec3f* a, register const Vec3f* b, const Vec3f* p) {
    Vec3f direction;
    register Vec3f* out = &direction;
    register f32 lhsXY;
    register f32 rhs;
    register f32 lhsZ;
    register f32 resultXY;
    register f32 resultZ;

    asm { psq_l lhsXY, 0(b), 0, 0 }
    asm { psq_l rhs, 0(a), 0, 0 }
    asm { ps_sub resultXY, lhsXY, rhs }
    asm { psq_l lhsZ, 8(b), 1, 0 }
    asm { psq_l rhs, 8(a), 1, 0 }
    asm { ps_sub resultZ, lhsZ, rhs }
    asm { psq_st resultXY, 0(out), 0, 0 }
    asm { psq_st resultZ, 8(out), 1, 0 }

    return -(direction.m_x * (a->m_x - p->m_x) + direction.m_y * (a->m_y - p->m_y)
             + direction.m_z * (a->m_z - p->m_z)) / lenSq(direction);
}
