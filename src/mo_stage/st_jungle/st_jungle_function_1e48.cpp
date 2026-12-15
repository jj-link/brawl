#pragma force_active on
#pragma opt_unroll_loops off
#pragma opt_dead_assignments off
#undef MATCHING
#define MATCHING
#include <types.h>
#include <mt/mt_vector.h>

extern "C" const float lbl_51_rodata_0;

static inline void Vec3fSub(register Vec3f* out, register const Vec3f* lhs,
                            register const Vec3f* rhs, int) {
    register f32 rhsZ, lhsZ, rhsXY, lhsXY, outZ, outXY;
    asm { psq_l lhsXY, Vec3f.m_x(lhs), 0, 0 }
    asm { psq_l rhsXY, Vec3f.m_x(rhs), 0, 0 }
    asm { psq_l lhsZ, Vec3f.m_z(lhs), 1, 0 }
    asm { psq_l rhsZ, Vec3f.m_z(rhs), 1, 0 }
    asm { ps_sub outXY, lhsXY, rhsXY }
    asm { ps_sub outZ, lhsZ, rhsZ }
    asm { psq_st outXY, Vec3f.m_x(out), 0, 0 }
    asm { psq_st outZ, Vec3f.m_z(out), 1, 0 }
}

struct Jungle {
    char pad[0x1D8];
    Vec3f first;
    Vec3f second;
    Vec3f pts[13];
    char pad2[0x388 - 0x28C];
    Vec3f prev0;
    Vec3f prev6;
    Vec3f delta;
    char pad3[0x434 - 0x3AC];
    bool flags[13];
};

extern "C" void fn_51_1E48(Jungle* self) {
    for (int i = 0; i < 13; i++) {
        int p = i - 1;
        if (p < 0)
            p += 13;
        int n = i + 1;
        if (n >= 13)
            n -= 13;
        if (self->pts[p].m_y > self->first.m_y ||
            self->pts[n].m_y < self->second.m_y)
            self->flags[i] = false;
        else
            self->flags[i] = true;
    }

    f32 c = lbl_51_rodata_0;
    Vec3f d;
    d.m_x = c;
    d.m_y = c;
    d.m_z = c;

    Vec3f t1, t2;
    if (self->prev0.m_y > self->pts[0].m_y) {
        Vec3fSub(&t1, &self->pts[0], &self->prev0, 0);
        d.m_x = t1.m_x;
        d.m_y = t1.m_y;
        d.m_z = t1.m_z;
    } else if (self->prev6.m_y > self->pts[6].m_y) {
        Vec3fSub(&t2, &self->pts[6], &self->prev6, 0);
        d.m_x = t2.m_x;
        d.m_y = t2.m_y;
        d.m_z = t2.m_z;
    }

    self->delta.m_x = d.m_x;
    self->delta.m_y = d.m_y;
    self->delta.m_z = d.m_z;
    self->prev0 = self->pts[0];
    self->prev6 = self->pts[6];
}
