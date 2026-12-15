#pragma force_active on

#include <types.h>
#include <mt/mt_vector.h>
#include <nw4r/math.h>
#include <orch_helpers.h>

static inline void subtractPositions(register Vec3f* out, register const Vec3f* target,
                                     register const Vec3f* self) {
    register f32 diffZ, selfZ, targetZ, selfXY, targetXY;

    asm { psq_l  targetXY, Vec3f.m_x(target), 0, 0 }
    asm { psq_l  selfXY, Vec3f.m_x(self), 0, 0 }
    asm { psq_l  targetZ, Vec3f.m_z(target), 1, 0 }
    asm { psq_l  selfZ, Vec3f.m_z(self), 1, 0 }
    asm { ps_sub targetXY, targetXY, selfXY }
    asm { ps_sub diffZ, targetZ, selfZ }
    asm { psq_st targetXY, Vec3f.m_x(out), 0, 0 }
    asm { psq_st diffZ, Vec3f.m_z(out), 1, 0 }
}

struct AiFighterState {
    char pad0[0x74];
    Vec3f pos;
};

extern "C" {
AiFighterState* fn_27_1F1F58(s8* fighterId);
void fn_27_20B9E0(AiFighterState* self, Vec3f* out, s8* targetId, f32 f);
f32 fn_27_21F1BC(void* fighterId);
extern const float lbl_27_rodata_2F68[];
}

extern "C" f32 fn_27_20B898(AiFighterState* self, s8* targetId, f32 f) {
    const float* c = lbl_27_rodata_2F68;
    AiFighterState* p = fn_27_1F1F58(targetId);
    Vec3f v;
    Vec3f d;

    if (f <= c[30]) {
        subtractPositions(&d, &p->pos, &self->pos);
        v = d;
    } else {
        fn_27_20B9E0(self, &v, targetId, f);
    }

    f32 t = v.m_z * v.m_z + (v.m_x * v.m_x + v.m_y * v.m_y);
    f32 n;
    if ((float)(double)nw4r::math::FAbs(t) <= c[14]) {
        n = c[0];
    } else {
        n = t * rsqrtf(t);
    }

    f32 a = fn_27_21F1BC(targetId);
    f32 b = fn_27_21F1BC(self);
    f32 res = n - (b + a);
    if (res < c[31]) {
        res = c[31];
    }
    return res;
}
