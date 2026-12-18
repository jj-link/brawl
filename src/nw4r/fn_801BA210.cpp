#pragma exceptions off
#include <types.h>
#include <string.h>
#include <revolution/OS/OSInterrupt.h>

#define private public
#include <nw4r/snd/snd_AxVoice.h>
#pragma force_active on
#undef private

extern const f32 lbl_805A3458;
extern const f32 lbl_805A3470;

using nw4r::snd::detail::AxVoice;

extern "C" void fn_801BA210(AxVoice* voice, bool initial, f32 ratio) {
    struct InterruptLock {
        BOOL saved;
        void Restore() const { OSRestoreInterrupts(saved); }
        static InterruptLock Disable() {
            InterruptLock result = {OSDisableInterrupts()};
            return result;
        }
    } lock = InterruptLock::Disable();
    if (!voice->mVpb.IsAvailable()) {
        lock.Restore();
        return;
    }

    if (initial) {
        AXPBSRC src;
        f32 dspRatio = (ratio * static_cast<f32>(voice->mSampleRate)) / lbl_805A3458;
        u32 fixedRatio = static_cast<u32>(lbl_805A3470 * dspRatio);
        src.ratioHi = static_cast<u16>(fixedRatio >> 16);
        src.ratioLo = static_cast<u16>(fixedRatio);
        src.currentAddressFrac = 0;
        src.last_samples[0] = 0;
        src.last_samples[1] = 0;
        src.last_samples[2] = 0;
        src.last_samples[3] = 0;
        BOOL s2 = OSDisableInterrupts();
        if (voice->mVpb.mVpb == 0) {
            OSRestoreInterrupts(s2);
        } else {
            memcpy(&voice->mVpb.mVpb->pb.src, &src, sizeof(src));
            voice->mVpb.mSync = (voice->mVpb.mSync & ~AX_PBSYNC_SRC_RATIO) | AX_PBSYNC_SRC;
            OSRestoreInterrupts(s2);
        }
    } else {
        f32 dspRatio = (ratio * static_cast<f32>(voice->mSampleRate)) / lbl_805A3458;
        BOOL s3 = OSDisableInterrupts();
        AXVPB* pb = voice->mVpb.mVpb;
        if (pb == 0) {
            OSRestoreInterrupts(s3);
        } else {
            u32 fixedRatio = static_cast<u32>(lbl_805A3470 * dspRatio);
            pb->pb.src.ratioHi = static_cast<u16>(fixedRatio >> 16);
            voice->mVpb.mVpb->pb.src.ratioLo = static_cast<u16>(fixedRatio);
            if (!(voice->mVpb.mSync & AX_PBSYNC_SRC)) {
                voice->mVpb.mSync |= AX_PBSYNC_SRC_RATIO;
            }
            OSRestoreInterrupts(s3);
        }
    }
    lock.Restore();
}
