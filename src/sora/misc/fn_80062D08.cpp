#pragma force_active on
#include <types.h>
#include <gr/collision/gr_collision.h>
#include <gr/collision/gr_collision_handle.h>
#include <mt/mt_vector.h>

static inline void subtractPosition(register Vec3f* out, register const Vec3f* lhs,
                                    register const Vec3f* rhs) {
    register f32 rhsZ;
    register f32 lhsZ;
    register f32 rhsXY;
    register f32 lhsXY;
    register f32 resultXY;

    asm { psq_l lhsXY, 0(lhs), 0, 0 }
    asm { psq_l rhsXY, 0(rhs), 0, 0 }
    asm { psq_l lhsZ, 8(lhs), 1, 0 }
    asm { psq_l rhsZ, 8(rhs), 1, 0 }
    asm { ps_sub resultXY, lhsXY, rhsXY }
    asm { ps_sub rhsZ, lhsZ, rhsZ }
    asm { psq_st resultXY, 0(out), 0, 0 }
    asm { psq_st rhsZ, 8(out), 1, 0 }
}

extern const f32 lbl_805A1958;
extern const f32 lbl_805A1968;

template <typename T>
static inline T* lineWorkField(const grCollisionLineWork* work, unsigned offset) {
    const char* bytes = reinterpret_cast<const char*>(work);
    return *reinterpret_cast<T* const*>(bytes + offset);
}

static inline bool isValid(const grCollisionLineWork* work) {
    return lineWorkField<grCollisionLine>(work, 0)
        && lineWorkField<grCollisionJoint>(work, 4)
        && lineWorkField<grCollision>(work, 8);
}

struct EffectEntry {
    Vec3f pos;
    char pad0C[0x50];
    grCollisionHandle handle;
    grCollisionLine* line;
    grCollisionJoint* joint;
    f32 rate;
};

extern "C" void fn_80062D08(EffectEntry* self, const grCollisionLineWork* work) {
    if (self->line) return;
    if (!isValid(work)) return;

    grCollision* collision = lineWorkField<grCollision>(work, 8);
    self->joint = lineWorkField<grCollisionJoint>(work, 4);
    self->line = lineWorkField<grCollisionLine>(work, 0);
    if (!collision || !self->joint || !self->line) {
        self->line = 0;
        return;
    }
    if (!collision->m_vtxPositions) {
        self->line = 0;
        return;
    }

    Vec3f q;
    Vec2f d;
    Vec2f a;
    Vec2f b;
    Vec2f delta;
    grCollisionHandle handle(reinterpret_cast<u16*>(&collision->m_index));
    self->handle = handle;

    Vec2f* vertices = collision->m_vtxPositions;
    grCollisionLine* line = self->line;
    a = vertices[2 * static_cast<u16>(line->m_point0Index)];
    b = vertices[2 * static_cast<u16>(line->m_point1Index)];
    d = b - a;
    f32 len2 = d.lengthSq();
    if (len2 < lbl_805A1968) {
        self->rate = lbl_805A1958;
    } else {
        delta = Vec2f(self->pos.m_x - a.m_x, self->pos.m_y - a.m_y);
        if ((delta.m_x * delta.m_x) + (delta.m_y * delta.m_y) < lbl_805A1968) {
            self->rate = lbl_805A1958;
        } else {
            self->rate = (d.m_x * delta.m_x + d.m_y * delta.m_y) / len2;
        }
    }

    d = d * self->rate + a;
    q.m_x = d.m_x;
    q.m_y = d.m_y;
    q.m_z = lbl_805A1958;
    subtractPosition(&self->pos, &self->pos, &q);
}
