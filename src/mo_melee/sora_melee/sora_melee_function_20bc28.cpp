#include <types.h>
#include <mt/mt_vector.h>
#include <nw4r/ut/ut_algorithm.h>
#pragma force_active on

extern "C" const f32 lbl_27_rodata_2F68[];

struct FighterState {
    unsigned char pad0[0x5C];
    Vec3f position;
    unsigned char pad68[0x38];
    f32 facing;
};

extern "C" FighterState* fn_27_1F1F58(s8* id);

static inline void subtractPosition(register Vec3f* out, register const Vec3f* target,
                                    register const Vec3f* origin) {
    register f32 deltaZ, deltaXY, originZ, targetZ, originXY, targetXY;

    asm { psq_l targetXY, Vec3f.m_x(target), 0, 0 }
    asm { psq_l originXY, Vec3f.m_x(origin), 0, 0 }
    asm { psq_l targetZ, Vec3f.m_z(target), 1, 0 }
    asm { ps_sub deltaXY, targetXY, originXY }
    asm { psq_l originZ, Vec3f.m_z(origin), 1, 0 }
    asm { ps_sub deltaZ, targetZ, originZ }
    asm { psq_st deltaXY, Vec3f.m_x(out), 0, 0 }
    asm { psq_st deltaZ, Vec3f.m_z(out), 1, 0 }
}

extern "C" f32 fn_27_20BC28(FighterState* self, s8* targetId) {
    const f32* constants = lbl_27_rodata_2F68;
    FighterState* target = fn_27_1F1F58(targetId);
    Vec3f delta;
    subtractPosition(&delta, &target->position, &self->position);
    f32 x = delta.m_x;

    if (nw4r::ut::Abs(x) < constants[7]) {
        return self->facing;
    }
    if (x < constants[0]) {
        return constants[13];
    }
    return constants[1];
}
