#include <types.h>
#include <nw4r/snd/snd_AxVoice.h>
#include <revolution/OS/OSInterrupt.h>

#pragma force_active on

using namespace nw4r::snd::detail;

struct VoiceMixState {
    AxVoiceParamBlock vpb;
    const void* waveData;
    AxVoice::Format format;
    int sampleRate;
    bool firstMixUpdate;
    bool reserveForFree;
    AxVoice::MixParam previousMix;
};

#define FINISH(result) (OSRestoreInterrupts(SAVED_STATUS), result)

extern "C" void fn_801BAAC0(AxVoiceParamBlock* vpb, const AXPBMIX* mix, int immediate);

#define SAVED_STATUS (enabled)
extern "C" s32 fn_801B9B9C(VoiceMixState* self, const AxVoice::MixParam* src) {
    AXPBMIX mix;
    s32 d0, d1, d2, d3, d4, d5, d6, d7, d8, d9, d10, d11;
    s32 changed;
    BOOL previous = OSDisableInterrupts();
    const BOOL& enabled = previous;

    if (!self->vpb.IsAvailable()) {
        return FINISH(0);
    }

    if (self->firstMixUpdate || !self->vpb.IsRun()) {
        self->previousMix = *src;
        self->firstMixUpdate = false;
    }

    changed = 0;
    if (self->previousMix.vL != src->vL) changed = 1;
    if (self->previousMix.vR != src->vR) changed = 1;
    if (self->previousMix.vS != src->vS) changed = 1;
    if (self->previousMix.vAuxAL != src->vAuxAL) changed = 1;
    if (self->previousMix.vAuxAR != src->vAuxAR) changed = 1;
    if (self->previousMix.vAuxAS != src->vAuxAS) changed = 1;
    if (self->previousMix.vAuxBL != src->vAuxBL) changed = 1;
    if (self->previousMix.vAuxBR != src->vAuxBR) changed = 1;
    if (self->previousMix.vAuxBS != src->vAuxBS) changed = 1;
    if (self->previousMix.vAuxCL != src->vAuxCL) changed = 1;
    if (self->previousMix.vAuxCR != src->vAuxCR) changed = 1;
    if (self->previousMix.vAuxCS != src->vAuxCS) changed = 1;

    mix.vL = self->previousMix.vL;
    mix.vR = self->previousMix.vR;
    mix.vS = self->previousMix.vS;
    mix.vAuxAL = self->previousMix.vAuxAL;
    mix.vAuxAR = self->previousMix.vAuxAR;
    mix.vAuxAS = self->previousMix.vAuxAS;
    mix.vAuxBL = self->previousMix.vAuxBL;
    mix.vAuxBR = self->previousMix.vAuxBR;
    mix.vAuxBS = self->previousMix.vAuxBS;
    mix.vAuxCL = self->previousMix.vAuxCL;
    mix.vAuxCR = self->previousMix.vAuxCR;
    mix.vAuxCS = self->previousMix.vAuxCS;

    u16 target0 = src->vL;
    u16 target1 = src->vR;
    u16 target2 = src->vS;
    u16 target3 = src->vAuxAL;
    u16 target4 = src->vAuxAR;
    u16 target5 = src->vAuxAS;
    u16 target6 = src->vAuxBL;
    u16 target7 = src->vAuxBR;
    u16 target8 = src->vAuxBS;

    d0 = CalcAxvpbDelta(self->previousMix.vL, target0);
    d1 = CalcAxvpbDelta(self->previousMix.vR, target1);
    d2 = CalcAxvpbDelta(self->previousMix.vS, target2);
    d3 = CalcAxvpbDelta(self->previousMix.vAuxAL, target3);
    d4 = CalcAxvpbDelta(self->previousMix.vAuxAR, target4);
    d5 = CalcAxvpbDelta(self->previousMix.vAuxAS, target5);
    d6 = CalcAxvpbDelta(self->previousMix.vAuxBL, target6);
    d7 = CalcAxvpbDelta(self->previousMix.vAuxBR, target7);
    d8 = CalcAxvpbDelta(self->previousMix.vAuxBS, target8);
    d9 = CalcAxvpbDelta(self->previousMix.vAuxCL, src->vAuxCL);
    d10 = CalcAxvpbDelta(self->previousMix.vAuxCR, src->vAuxCR);
    d11 = CalcAxvpbDelta(self->previousMix.vAuxCS, src->vAuxCS);

    mix.vDeltaL = d0;
    mix.vDeltaR = d1;
    mix.vDeltaS = d2;
    mix.vDeltaAuxAL = d3;
    mix.vDeltaAuxAR = d4;
    mix.vDeltaAuxAS = d5;
    mix.vDeltaAuxBL = d6;
    mix.vDeltaAuxBR = d7;
    mix.vDeltaAuxBS = d8;
    mix.vDeltaAuxCL = d9;
    mix.vDeltaAuxCR = d10;
    mix.vDeltaAuxCS = d11;

    fn_801BAAC0(&self->vpb, &mix, 0);

    if (src->vL == 0 || d0 == 0) {
        self->previousMix.vL = src->vL;
    } else {
        self->previousMix.vL += d0 * AX_SAMPLES_PER_FRAME;
    }
    if (src->vR == 0 || d1 == 0) {
        self->previousMix.vR = src->vR;
    } else {
        self->previousMix.vR += d1 * AX_SAMPLES_PER_FRAME;
    }
    if (src->vS == 0 || d2 == 0) {
        self->previousMix.vS = src->vS;
    } else {
        self->previousMix.vS += d2 * AX_SAMPLES_PER_FRAME;
    }
    if (src->vAuxAL == 0 || d3 == 0) {
        self->previousMix.vAuxAL = src->vAuxAL;
    } else {
        self->previousMix.vAuxAL += d3 * AX_SAMPLES_PER_FRAME;
    }
    if (src->vAuxAR == 0 || d4 == 0) {
        self->previousMix.vAuxAR = src->vAuxAR;
    } else {
        self->previousMix.vAuxAR += d4 * AX_SAMPLES_PER_FRAME;
    }
    if (src->vAuxAS == 0 || d5 == 0) {
        self->previousMix.vAuxAS = src->vAuxAS;
    } else {
        self->previousMix.vAuxAS += d5 * AX_SAMPLES_PER_FRAME;
    }
    if (src->vAuxBL == 0 || d6 == 0) {
        self->previousMix.vAuxBL = src->vAuxBL;
    } else {
        self->previousMix.vAuxBL += d6 * AX_SAMPLES_PER_FRAME;
    }
    if (src->vAuxBR == 0 || d7 == 0) {
        self->previousMix.vAuxBR = src->vAuxBR;
    } else {
        self->previousMix.vAuxBR += d7 * AX_SAMPLES_PER_FRAME;
    }
    if (src->vAuxBS == 0 || d8 == 0) {
        self->previousMix.vAuxBS = src->vAuxBS;
    } else {
        self->previousMix.vAuxBS += d8 * AX_SAMPLES_PER_FRAME;
    }
    if (src->vAuxCL == 0 || d9 == 0) {
        self->previousMix.vAuxCL = src->vAuxCL;
    } else {
        self->previousMix.vAuxCL += d9 * AX_SAMPLES_PER_FRAME;
    }
    if (src->vAuxCR == 0 || d10 == 0) {
        self->previousMix.vAuxCR = src->vAuxCR;
    } else {
        self->previousMix.vAuxCR += d10 * AX_SAMPLES_PER_FRAME;
    }
    if (src->vAuxCS == 0 || d11 == 0) {
        self->previousMix.vAuxCS = src->vAuxCS;
    } else {
        self->previousMix.vAuxCS += d11 * AX_SAMPLES_PER_FRAME;
    }

    return FINISH(changed);
}
