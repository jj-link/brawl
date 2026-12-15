#include <types.h>
#include <mt/mt_common.h>
#include <mt/mt_vector.h>
#include <nw4r/ut/ut_algorithm.h>
#include <orch_helpers.h>
#pragma force_active on

extern "C" const float lbl_27_rodata_2F68[];

struct State {
    s8 id;
    char pad[0x73];
    Vec3f pos;
    Vec2f vel;
};

extern "C" State* fn_27_1F1F58(s8*);

// The subtraction helper reuses a Z input register for the result,
// leaving two instructions different from the original.
extern "C" void fn_27_20B9E0(State* self, Vec3f* out, s8* id, float factor) {
    const float* constants = lbl_27_rodata_2F68;
    State* target = fn_27_1F1F58(id);
    Vec3f diff;

    if (self->id == *id) {
        float zero = constants[0];
        float x = constants[33];
        Vec3f v(x, zero, zero);
        *out = v;
    } else {
        Vec2f delta;
        float len;
        register const Vec3f* lhs = &target->pos;
        register const Vec3f* rhs = &self->pos;
        register Vec3f* result = &diff;
        register f32 xy, otherXY, lhsZ, rhsZ, z;

asm { psq_l xy, Vec3f.m_x(lhs), 0, 0 }
        asm { psq_l otherXY, Vec3f.m_x(rhs), 0, 0 }
        asm { psq_l lhsZ, Vec3f.m_z(lhs), 1, 0 }
        asm { psq_l rhsZ, Vec3f.m_z(rhs), 1, 0 }
        asm { ps_sub xy, xy, otherXY }
        asm { ps_sub z, lhsZ, rhsZ }
        asm { psq_st xy, Vec3f.m_x(result), 0, 0 }
        asm { psq_st z, Vec3f.m_z(result), 1, 0 }
        Vec2f::copy(delta, target->vel - self->vel);
        len = delta.lengthSq();

        if ((float)(double)nw4r::ut::Abs(len) <= constants[14])
            len = constants[0];
        else
            len = len * rsqrtf(len);

        if (len < constants[31]) {
            out->m_x = diff.m_x;
            out->m_y = diff.m_y;
            out->m_z = diff.m_z;
        } else {
            float sq = diff.m_z * diff.m_z + (diff.m_x * diff.m_x + diff.m_y * diff.m_y);
            float dist;

            if ((float)(double)nw4r::ut::Abs(sq) <= constants[14])
                dist = constants[0];
            else
                dist = sq * rsqrtf(sq);

            float ratio = dist / len;
            if (factor > ratio)
                factor = constants[16] * factor + constants[34] * ratio;

            out->m_x = target->pos.m_x + factor * (target->vel.m_x - self->vel.m_x);
            out->m_y = target->pos.m_y + factor * (target->vel.m_y - self->vel.m_y);
            out->m_z = target->pos.m_z;
            Vec3fSub_v6fb5be(out, out, &self->pos);
        }
    }
}
