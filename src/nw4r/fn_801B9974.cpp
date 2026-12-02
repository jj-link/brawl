#pragma force_active on
#include <types.h>
#include <string.h>
#include <revolution/OS/OSInterrupt.h>
#include <nw4r/snd/snd_AxVoice.h>

using nw4r::snd::detail::AdpcmParam;
using nw4r::snd::detail::AxVoice;

extern "C" void fn_801B9974(void* voice, const AdpcmParam* param) {
    AXPBADPCM adpcm;

    BOOL interrupts = OSDisableInterrupts();
    if (*(AXVPB**)voice == NULL) {
        OSRestoreInterrupts(interrupts);
        return;
    }

    switch (*(s32*)((u8*)voice + 0x14)) {
        case AxVoice::FORMAT_ADPCM:
            memcpy(adpcm.a, param->coef, sizeof(adpcm.a));
            adpcm.gain = param->gain;
            adpcm.pred_scale = param->pred_scale;
            adpcm.yn1 = param->yn1;
            adpcm.yn2 = param->yn2;
            break;
        case AxVoice::FORMAT_PCM16:
            memset(adpcm.a, 0, sizeof(adpcm.a));
            adpcm.gain = 0x800;
            adpcm.pred_scale = 0;
            adpcm.yn1 = 0;
            adpcm.yn2 = 0;
            break;
        case AxVoice::FORMAT_PCM8:
            memset(adpcm.a, 0, sizeof(adpcm.a));
            adpcm.gain = 0x100;
            adpcm.pred_scale = 0;
            adpcm.yn1 = 0;
            adpcm.yn2 = 0;
            break;
    }

    BOOL innerInterrupts = OSDisableInterrupts();
    AXVPB* vpb = *(AXVPB**)voice;
    if (vpb == NULL) {
        OSRestoreInterrupts(innerInterrupts);
    } else {
        memcpy(&vpb->pb.adpcm, &adpcm, sizeof(adpcm));
        *(u32*)((u8*)voice + 4) |= 0x8000;
        OSRestoreInterrupts(innerInterrupts);
    }
    OSRestoreInterrupts(interrupts);
}