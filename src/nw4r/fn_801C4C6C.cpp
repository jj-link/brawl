#include <types.h>
#include <nw4r/snd/snd_SeqTrack.h>
#pragma force_active on

using nw4r::snd::detail::SeqTrack;
using nw4r::snd::detail::LfoParam;

extern "C" {
extern const float lbl_805A3598;
extern const float lbl_805A359C;
void fn_801C0AB0(LfoParam*);
}

inline void SeqTrack::InitParam() {
    const float one = lbl_805A3598;
    const float zero = lbl_805A359C;
    mExtVolume = one;
    mExtPitch = one;
    mExtPan = zero;
    mExtSurroundPan = zero;
    mPanRange = one;
    mExtLpfFreq = zero;
    mExtMainSend = zero;
    for (int i = 0; i < nw4r::snd::AUX_BUS_NUM; ++i) {
        mExtFxSend[i] = zero;
    }
    for (int i = 0; i < WPAD_MAX_CONTROLLERS; ++i) {
        mExtRemoteSend[i] = zero;
        mExtRemoteFxSend[i] = zero;
    }

    ParserTrackParam& param = mParserTrackParam;
    param.baseAddr = 0;
    param.currentAddr = 0;
    param.bankNo = 0;
    param.prgNo = 0;
    param.priority = DEFAULT_PRIORITY;
    param.wait = 0;
    param.muteFlag = false;
    param.silenceFlag = false;
    param.noteFinishWait = false;
    param.portaFlag = false;
    param.damperFlag = false;
    param.volume = 127;
    param.volume2 = 127;
    param.pan = 0;
    param.initPan = 0;
    param.surroundPan = 0;
    param.pitchBend = 0;
    param.attack = 255;
    param.decay = 255;
    param.sustain = 255;
    param.release = 255;
    param.mainSend = 127;
    for (int i = 0; i < nw4r::snd::AUX_BUS_NUM; ++i) {
        param.fxSend[i] = 0;
    }
    param.lpfFreq = 64;
    param.bendRange = DEFAULT_BENDRANGE;
    param.portaKey = DEFAULT_PORTA_KEY;
    param.portaTime = 0;
    param.sweepPitch = zero;
    param.transpose = 0;
    fn_801C0AB0(&param.lfoParam);
    param.lfoTarget = 0;

    for (int i = 0; i < VARIABLE_NUM; ++i) {
        mTrackVariable[i] = DEFAULT_VARIABLE_VALUE;
    }
}

extern "C" void fn_801C4C6C(SeqTrack* track) {
    track->InitParam();
}