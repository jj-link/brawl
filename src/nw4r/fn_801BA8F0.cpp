#pragma force_active on
#include <types.h>
#include <nw4r/snd/snd_AxVoice.h>
#include <revolution/OS/OSInterrupt.h>

namespace nw4r {
namespace snd {
namespace detail {

static inline bool IsCloser(int deltaVolume, int stepVolume, int target) {
    return ut::Abs(target - deltaVolume) < ut::Abs(target - stepVolume);
}

inline void AxVoiceParamBlock::UpdateDelta() {
    BOOL enabled = OSDisableInterrupts();
    AXVPB* voice = mVpb;
    if (voice == 0) {
        OSRestoreInterrupts(enabled);
        return;
    }

    voice->pb.ve.currentVolume = mPrevVeSetting.currentVolume;
    s16 delta;
    int target = mVolume;
    delta = (s16)CalcAxvpbDelta(mPrevVeSetting.currentVolume, target);
    int step = -1;
    if (delta + (delta > 0) != 0) {
        step = 1;
    }

    int deltaVolume = mPrevVeSetting.currentVolume + delta * AX_SAMPLES_PER_FRAME;
    int stepVolume = mPrevVeSetting.currentVolume + step * AX_SAMPLES_PER_FRAME;
    if (IsCloser(deltaVolume, stepVolume, target)) {
        mVpb->pb.ve.currentDelta = delta;
    } else {
        mVpb->pb.ve.currentDelta = step;
    }

    voice = mVpb;
    if (voice->pb.ve.currentDelta == 0 && mPrevVeSetting.currentDelta == 0) {
        voice->pb.ve.currentVolume = mVolume;
    }

    voice = mVpb;
    int end = mPrevVeSetting.currentVolume + voice->pb.ve.currentDelta * AX_SAMPLES_PER_FRAME;
    if (end < 0) {
        voice->pb.ve.currentDelta = CalcAxvpbDelta(mPrevVeSetting.currentVolume, 0);
    } else if (end > 0x7fff) {
        voice->pb.ve.currentDelta = CalcAxvpbDelta(mPrevVeSetting.currentVolume, 0x7fff);
    }

    u32 flags = (mSync & ~AX_PBSYNC_VE_DELTA) | AX_PBSYNC_VE;
    AXVPB* vpb = mVpb;
    mSync = flags;
    mPrevVeSetting.currentVolume = vpb->pb.ve.currentVolume;
    mPrevVeSetting.currentDelta = vpb->pb.ve.currentDelta;
    vpb->sync |= flags;
    mSync = 0;
    OSRestoreInterrupts(enabled);
}

}
}
}

extern "C" void fn_801BA8F0(nw4r::snd::detail::AxVoiceParamBlock* state) {
    state->UpdateDelta();
}