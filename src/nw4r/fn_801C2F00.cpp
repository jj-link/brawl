#include <types.h>

#define private public
#include <nw4r/snd/snd_SeqPlayer.h>
#undef private

#pragma force_active on

using namespace nw4r::snd::detail;

extern "C" {
void* fn_801BC360(void*);
extern char lbl_804669F0[];
extern const f32 lbl_805A3580;
extern const f32 lbl_805A3584;
}

extern "C" SeqPlayer* fn_801C2F00(SeqPlayer* self) {
    fn_801BC360(self);

    char* object = reinterpret_cast<char*>(self);
    *reinterpret_cast<void**>(object + 0x74) = 0;
    *reinterpret_cast<void**>(object + 0x78) = 0;
    *reinterpret_cast<void**>(object + 0x80) = 0;
    *reinterpret_cast<void**>(object + 0x84) = 0;
    *reinterpret_cast<char**>(object) = lbl_804669F0;
    *reinterpret_cast<char**>(object + 0x7C) = lbl_804669F0 + 0x24;
    *reinterpret_cast<char**>(object + 0x88) = lbl_804669F0 + 0x38;
    self->mActiveFlag = false;
    self->mStartedFlag = false;
    self->mPauseFlag = false;
    self->mReleasePriorityFixFlag = false;
    self->mTempoRatio = lbl_805A3580;
    self->mTickFraction = lbl_805A3584;
    self->mSkipTickCounter = 0;
    self->mSkipTimeCounter = lbl_805A3584;
    self->mPanRange = lbl_805A3580;
    self->mTickCounter = 0;
    self->mVoiceOutCount = 0;
    self->mParserParam.tempo = 120;
    self->mParserParam.timebase = 48;
    self->mParserParam.volume = 127;
    self->mParserParam.priority = 64;
    self->mParserParam.callback = 0;

    for (int i = 0; i < SeqPlayer::LOCAL_VARIABLE_NUM; ++i) {
        self->mLocalVariable[i] = -1;
    }

    for (int i = 0; i < SeqPlayer::TRACK_NUM; ++i) {
        self->mTracks[i] = 0;
    }
    return self;
}