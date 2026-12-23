#include <types.h>
#include <gr/collision/gr_collision.h>
#include <mt/mt_vector.h>
#include <so/ground/so_ground_module_impl.h>
#include <nw4r/math/math_arithmetic.h>
#pragma force_active on
#pragma fp_contract off

extern "C" u32 fn_80111CB0(u32*, grCollisionLineWork*);


static inline float getRayLengthSquared(const Vec3f& origin, const Vec3f& hitP)
{
    const float bx = hitP.m_x;
    const float by = hitP.m_y;
    const float ax = origin.m_x;
    const float ay = origin.m_y;
    Vec2f d, b, a;
    b.m_x = bx;
    b.m_y = by;
    a.m_x = ax;
    const float dx = a.m_x - b.m_x;
    a.m_y = ay;
    const float dy = a.m_y - b.m_y;
    d.m_x = dx;
    d.m_y = dy;
    const float x2 = d.m_x * d.m_x;
    const float y2 = d.m_y * d.m_y;
    return x2 + y2;
}

extern "C" s32 fn_27_319A8(void*, u32* outId, grCollisionLineWork* loc, u32 mask, bool arg4, soGroundModule* self, u32 arg6, float scale)
{
    static const float poolk[2] = { 0.0f, 1e-05f };
    union {
        u32 value;
    } chosen;
    u32& bestId = chosen.value;
    int hitId;
    s32 i;
    s32 bestIdx;
    Vec2f p;
    Vec2f::copy(p, self->getCenterPos(arg6));
    float neg = -1.0f * scale;
    float bestDist = 3.4028235e38f;
    const float zero = poolk[0];
    Vec3f origin;
    const float x = p.m_x;
    const float y = p.m_y;
    origin.m_x = x;
    origin.m_y = y;
    origin.m_z = zero;
    Vec3f hitP;
    Vec3f hitN;
    u32 ids[4] = { 1, 4, 2, 8 };

    Vec3f dirs[4];
    dirs[0].m_x = zero;
    dirs[0].m_y = scale;
    dirs[0].m_z = zero;
    dirs[1].m_x = scale;
    dirs[1].m_y = zero;
    dirs[1].m_z = zero;
    dirs[2].m_x = neg;
    dirs[2].m_y = zero;
    dirs[2].m_z = zero;
    dirs[3].m_x = zero;
    dirs[3].m_y = neg;
    dirs[3].m_z = zero;

    hitId = 0xFFFF;
    bestId = hitId;
    bestIdx = -1;
    i = 0;

    for (; i < 4; i++) {
        s32 hit = 0;
        if (mask == 0 || mask == ids[i]) {
            hit = self->rayCheck(&origin, &dirs[i], &hitId, &hitP, &hitN, arg4);
        }
        if (hit != 0) {
            float d2 = getRayLengthSquared(origin, hitP);
            float dist;
            if (static_cast<float>(static_cast<double>(nw4r::math::FAbs(d2))) <= 1.17549435e-38f) {
                dist = poolk[0];
            } else {
                dist = d2 * rsqrtf(d2);
            }
            if (bestDist > dist) {
                bestDist = dist;
                bestId = hitId;
                bestIdx = i;
            }
        }
    }

    if (bestIdx < 0) {
        return 0;
    }
    *outId = bestId;
    mask = ids[bestIdx];
    int ok;
    if (bestId == 0xFFFF) {
        ok = 0;
    } else {
        u32 tmp = bestId;
        if (fn_80111CB0(&tmp, loc) == 0) {
            ok = 0;
        } else {
            const u8* fields = reinterpret_cast<const u8*>(loc);
            int valid = 0;
            if (*reinterpret_cast<grCollisionLine* const*>(fields) &&
                *reinterpret_cast<grCollisionJoint* const*>(fields + 4) &&
                *reinterpret_cast<grCollision* const*>(fields + 8))
                valid = 1;
            int enabled;
            if (valid && (*reinterpret_cast<grCollisionJoint* const*>(fields + 4))->m_0x54_4 &&
                ((static_cast<u8>((*reinterpret_cast<grCollision* const*>(fields + 8))->_spacer[0]) >> 7) & 1))
                enabled = 1;
            else
                enabled = 0;
            ok = enabled != 0;
        }
    }
    return mask & ~((u32)-(ok == 0));
}
