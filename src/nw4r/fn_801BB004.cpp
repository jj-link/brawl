#include <types.h>
#include <stdarg.h>
#include <revolution/OS/OSInterrupt.h>

#include <revolution/AX/AXVPB.h>
#pragma force_active on

struct State {
    AXVPB* vpb;
    u32 sync;
};

extern "C" void fn_801BB004(State* state, u32 mode, ...) {
    va_list args;
    u16 values[5];
    int i;
    int count;
    struct InterruptState { BOOL value; };
    InterruptState interrupt = {OSDisableInterrupts()};
    BOOL& enabled = interrupt.value;
    if (!state->vpb) {
        OSRestoreInterrupts(enabled);
        return;
    }
    if (mode == 1) {
        count = 2;
    } else if (mode == 2) {
        count = 5;
    } else {
        OSRestoreInterrupts(enabled);
        return;
    }
    va_start(args, mode);
    for (i = 0; i < count; i++) {
        values[i] = va_arg(args, int);
    }
    va_end(args);
    if (mode == 1) {
        state->vpb->pb.rmtIIR.lpf.a0 = values[0];
        state->vpb->pb.rmtIIR.lpf.b0 = values[1];
        state->sync |= AX_PBSYNC_RMTIIR_LPF_COEFS;
    } else {
        state->vpb->pb.rmtIIR.biquad.b0 = values[0];
        state->vpb->pb.rmtIIR.biquad.b1 = values[1];
        state->vpb->pb.rmtIIR.biquad.b2 = values[2];
        state->vpb->pb.rmtIIR.biquad.a1 = values[3];
        state->vpb->pb.rmtIIR.biquad.a2 = values[4];
        state->sync |= AX_PBSYNC_RMTIIR_BIQUAD_COEFS;
    }
    OSRestoreInterrupts(enabled);
}
