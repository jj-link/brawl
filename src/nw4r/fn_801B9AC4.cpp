#pragma force_active on
#include <types.h>
#include <string.h>
#include <revolution/OS/OSInterrupt.h>
#include <nw4r/snd/snd_AxVoice.h>

using nw4r::snd::detail::AdpcmLoopParam;
using nw4r::snd::detail::AxVoice;
using nw4r::snd::detail::AxVoiceParamBlock;

inline void assignLoop(AXPBADPCMLOOP& loop, u16 yn2, u16 yn1, u16 predScale) {
    loop.loop_pred_scale = predScale;
    loop.loop_yn1 = yn1;
    loop.loop_yn2 = yn2;
}

extern "C" void fn_801B9AC4(AxVoice* self, const AdpcmLoopParam* input) {
    AXPBADPCMLOOP loop;
    AxVoiceParamBlock& block = *reinterpret_cast<AxVoiceParamBlock*>(self);

    BOOL interrupts = OSDisableInterrupts();
    if (!block.IsAvailable()) {
        OSRestoreInterrupts(interrupts);
        return;
    }

    if (self->GetFormat() == AxVoice::FORMAT_ADPCM) {
        loop.loop_pred_scale = input->loop_pred_scale;
        loop.loop_yn1 = input->loop_yn1;
        loop.loop_yn2 = input->loop_yn2;
    } else {
        loop.loop_pred_scale = 0;
        loop.loop_yn1 = 0;
        loop.loop_yn2 = 0;
    }

    BOOL innerInterrupts = OSDisableInterrupts();
    AXVPB* vpb = block;
    if (vpb == NULL) {
        OSRestoreInterrupts(innerInterrupts);
    } else {
        memcpy(&vpb->pb.adpcmLoop, &loop, sizeof(loop));
        *reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 4) |= 0x40000;
        OSRestoreInterrupts(innerInterrupts);
    }
    OSRestoreInterrupts(interrupts);
}
