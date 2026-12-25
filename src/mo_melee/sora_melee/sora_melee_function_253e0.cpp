#include <types.h>
#include <mt/mt_vector.h>
#pragma force_active on
#pragma scheduling on

struct State {
    f32 pad[3];
    Vec3f current;
    Vec3f next;
    Vec3f previous;
    Vec3f delta;
};

extern "C" void fn_27_253E0(register State* state) {
    Vec3f delta;
    register Vec3f* out = &delta;
    register f32 deltaZ;
    register f32 deltaXY;
    register f32 nextZ;
    register f32 nextXY;

    state->previous = state->current;
    asm { psq_l nextXY, 0x18(state), 0, 0 }
    asm { psq_l nextZ, 0x20(state), 1, 0 }
    asm { psq_l deltaXY, 0x24(state), 0, 0 }
    asm { psq_l deltaZ, 0x2c(state), 1, 0 }
    asm { ps_sub deltaXY, deltaXY, nextXY }
    asm { ps_sub deltaZ, deltaZ, nextZ }
    asm { psq_st deltaXY, 0(out), 0, 0 }
    asm { psq_st deltaZ, 8(out), 1, 0 }
    state->current = state->next;
    state->delta = delta;
}
