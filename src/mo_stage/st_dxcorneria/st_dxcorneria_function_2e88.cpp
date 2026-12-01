#include <st/st_melee.h>
#include <nw4r/math/math_arithmetic.h>
#pragma force_active on
static inline f32 maxf(f32 a, f32 b) { return nw4r::math::FSelect(a - b, a, b); }
static inline f32 minf(f32 a, f32 b) { return nw4r::math::FSelect(a - b, b, a); }
extern "C" int fn_82_2E88(int, Vec3f* lo, Vec3f* hi) {
    Vec3f hi_v;
    Vec3f lo_v;
    Vec3f pos;
    float dx = lo->m_x - hi->m_x;
    float dy = lo->m_y - hi->m_y;
    float dz = lo->m_z - hi->m_z;
    hi_v.m_x = maxf(lo->m_x, hi->m_x);
    hi_v.m_y = maxf(lo->m_y, hi->m_y);
    hi_v.m_z = maxf(lo->m_z, hi->m_z);
    lo_v.m_x = minf(lo->m_x, hi->m_x);
    lo_v.m_y = minf(lo->m_y, hi->m_y);
    lo_v.m_z = minf(lo->m_z, hi->m_z);
    for (unsigned i = 0; i < 4; i++) {
        if (stMelee::getPlayerPosition(i, &pos)) {
            if (lo_v.m_x <= pos.m_x && pos.m_x <= hi_v.m_x &&
                lo_v.m_y <= pos.m_y && pos.m_y <= hi_v.m_y &&
                lo_v.m_z <= pos.m_z && pos.m_z <= hi_v.m_z) {
                return 1;
            }
        }
    }
    return 0;
}
