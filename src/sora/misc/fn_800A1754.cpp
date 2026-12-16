#include <types.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_types.h>

#include <orch_helpers.h>
#pragma force_active on

static inline void Vec3fScalePS(register Vec3f* out, register const Vec3f* in,
                                register f32 scale) {
    register f32 z, xy;
    asm {
        psq_l xy, 0(in), 0, 0
        psq_l z, 8(in), 1, 0
        ps_muls0 xy, xy, scale
        ps_muls0 z, z, scale
        psq_st xy, 0(out), 0, 0
        psq_st z, 8(out), 1, 0
    }
}

static inline void Vec3fAddPS(register Vec3f* out, register const Vec3f* lhs,
                              register const Vec3f* rhs) {
    register f32 rhsZ, rhsXY, lhsZ, sumZ, sumXY, lhsXY;
    asm {
        psq_l lhsXY, 0(lhs), 0, 0
        psq_l rhsXY, 0(rhs), 0, 0
        psq_l lhsZ, 8(lhs), 1, 0
        psq_l rhsZ, 8(rhs), 1, 0
        ps_add sumXY, lhsXY, rhsXY
        ps_add sumZ, lhsZ, rhsZ
        psq_st sumXY, 0(out), 0, 0
        psq_st sumZ, 8(out), 1, 0
    }
}

static inline void subtractPS(register Vec3f* out, register const Vec3f* lhs,
                               register const Vec3f* rhs) {
    register f32 deltaZ, rhsZ, lhsZ, rhsXY, lhsXY;
    asm {
        psq_l lhsXY, 0(lhs), 0, 0
        psq_l rhsXY, 0(rhs), 0, 0
        psq_l lhsZ, 8(lhs), 1, 0
        psq_l rhsZ, 8(rhs), 1, 0
        ps_sub lhsXY, lhsXY, rhsXY
        ps_sub deltaZ, lhsZ, rhsZ
        psq_st lhsXY, 0(out), 0, 0
        psq_st deltaZ, 8(out), 1, 0
    }
}

extern const float lbl_805A1E80;
extern const float lbl_805A1E84;
extern const float lbl_805A1EF0;
extern const double lbl_805A1EE0;
struct Self { char pad[0x94]; unsigned char flags1; unsigned char flags2; char pad2[0x5a]; float speed; };
struct Positions { Vec3f a; Vec3f b; Vec3f current; Vec3f target; };
struct State { int mode; unsigned short count; };
extern "C" void fn_800A1754(Self* self, Positions* p, State* state, float dt) {
    Vec3f delta;
    Vec3f step;
    unsigned active = (self->flags1 >> 7) & 1;
    Vec3f tmp;
    subtractPS(&tmp, &p->target, &p->current);
    delta = tmp;
    if (active == 1) {
        float factor = self->speed * dt;
        if (factor > lbl_805A1E84) factor = lbl_805A1E84;
        float zDelta = p->target.m_z - p->current.m_z;
        p->current.m_z = p->current.m_z + zDelta * factor;
        p->current.m_x = p->a.m_x + (p->target.m_x - p->b.m_x);
        p->current.m_y = p->a.m_y + (p->target.m_y - p->b.m_y);
    } else {
        unsigned flag = (self->flags2 >> 7) & 1;
        float scale = flag ? lbl_805A1EF0 : lbl_805A1E84;
        unsigned limit = flag ? 30 : 0;
        if (delta.m_z < lbl_805A1E80) {
            switch (state->mode) {
            case 1: state->mode = 2; state->count = 0; break;
            case 2: ++state->count; if (state->count > limit) state->mode = 0; break;
            }
        } else { state->mode = 1; }
        if (state->mode != 2) {
            state->count = 0;
            if (state->mode == 0) dt *= scale;
            float factor = self->speed * dt;
            if (factor > lbl_805A1E84) factor = lbl_805A1E84;
            Vec3f temp;
            Vec3fScalePS(&temp, &delta, factor);
            Vec3fAddPS(&p->current, &p->current, &temp);
        } else {
            float scaledDt = dt * scale;
            float factor = self->speed * scaledDt;
            if (factor > lbl_805A1E84) factor = lbl_805A1E84;
            Vec3f tempStep;
            Vec3fScalePS(&tempStep, &delta, factor);
            step = tempStep;
            if (limit != state->count) step.m_z *= lbl_805A1E84 / (float)(30 - state->count);
            Vec3fAddPS(&p->current, &p->current, &step);
        }
    }
}