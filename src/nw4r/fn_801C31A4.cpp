#include <types.h>
#include <nw4r/snd/snd_SeqPlayer.h>

extern "C" void fn_801BC3A4(void* self);
extern const f32 lbl_805A3580;
extern const f32 lbl_805A3584;

using namespace nw4r::snd::detail;

inline void SeqPlayer::InitParam(int voices, NoteOnCallback* callback) {
    fn_801BC3A4(this);
    mStartedFlag = false;
    mPauseFlag = false;
    mTempoRatio = lbl_805A3580;
    mSkipTickCounter = 0;
    mSkipTimeCounter = lbl_805A3584;
    mPanRange = lbl_805A3580;
    mTickCounter = 0;
    mVoiceOutCount = voices;
    mParserParam.tempo = DEFAULT_TEMPO;
    mParserParam.timebase = DEFAULT_TIMEBASE;
    mParserParam.volume = 127;
    mParserParam.priority = DEFAULT_PRIORITY;
    mParserParam.callback = callback;
    mTickFraction = lbl_805A3584;

    for (int i = 0; i < LOCAL_VARIABLE_NUM; ++i) {
        mLocalVariable[i] = DEFAULT_VARIABLE_VALUE;
    }

    for (int i = 0; i < TRACK_NUM; ++i) {
        mTracks[i] = 0;
    }
}

#pragma force_active on

extern "C" void fn_801C31A4(SeqPlayer* self, int voices, NoteOnCallback* callback) {
    self->InitParam(voices, callback);
}
