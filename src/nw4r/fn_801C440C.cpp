#include <types.h>
#include <nw4r/snd/snd_BasicSound.h>
#include <nw4r/snd/snd_SeqPlayer.h>
#include <nw4r/snd/snd_Task.h>

#define private public
#include <nw4r/snd/snd_SeqSound.h>
#undef private

#pragma force_active on

using nw4r::snd::detail::SeqPlayer;
using nw4r::snd::detail::SeqSound;

extern "C" void fn_801C3540(SeqPlayer* player, const void* data, s32 offset);
extern "C" void fn_801C380C(SeqPlayer* player, SeqPlayer::OffsetType type, int count);

extern "C" void fn_801C440C(SeqSound* self, const void* data, s32 offset,
                            SeqPlayer::OffsetType type, int count) {
    fn_801C3540(&self->mSeqPlayer, data, offset);
    if (count > 0) {
        fn_801C380C(&self->mSeqPlayer, type, count);
    }
    self->mPreparedFlag = true;
}
