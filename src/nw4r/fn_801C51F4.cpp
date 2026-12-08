#include <nw4r/snd/snd_BasicPlayer.h>
#include <nw4r/snd/snd_Channel.h>
#include <nw4r/snd/snd_SeqPlayer.h>
#include <nw4r/snd/snd_SeqTrack.h>
#include <nw4r/ut/ut_algorithm.h>
#include <revolution/OS/OSMutex.h>

#pragma force_active on

using namespace nw4r::snd;
using nw4r::snd::detail::BasicPlayer;
using nw4r::snd::detail::Channel;
typedef nw4r::snd::detail::SeqPlayer SeqPlayerType;
typedef nw4r::snd::detail::SeqTrack SeqTrackType;

extern "C" {
char* fn_801CC2E4();
float fn_801BC430(char*, int);
float fn_801BC450(char*, int);
float fn_801BC460(char*, int);
float fn_801BC470(char*, int);

extern const float lbl_805A3598;
extern const float lbl_805A359C;
extern const float lbl_805A35A0;
extern const float lbl_805A35A4;
extern const float lbl_805A35A8;
extern const float lbl_805A35AC;
extern const float lbl_805A35B0;
extern const float lbl_805A35B4;
extern const double lbl_805A35B8;
extern const double lbl_805A35C0;
}

#define F(p, o) (*reinterpret_cast<float*>((p) + (o)))
#define P(p, o) (*reinterpret_cast<char**>((p) + (o)))
#define U(p, o) (*reinterpret_cast<unsigned char*>((p) + (o)))
#define S(p, o) (*reinterpret_cast<signed char*>((p) + (o)))

static inline float Square(float value) {
    return value * value;
}

static inline float Ratio(unsigned char value) {
    return value / lbl_805A35A0;
}

extern "C" void fn_801C51F4(char* self) {
    OSLockMutex(reinterpret_cast<OSMutex*>(fn_801CC2E4() + 0x354));
    if (U(self, 5) == 0) {
        OSUnlockMutex(reinterpret_cast<OSMutex*>(fn_801CC2E4() + 0x354));
        return;
    }
    if (P(self, 0xBC) == 0) {
        OSUnlockMutex(reinterpret_cast<OSMutex*>(fn_801CC2E4() + 0x354));
        return;
    }

    char* player = P(self, 0xB8);

    float parserVolume = Ratio(U(self, 0x84));
    float parserVolume2 = U(self, 0x85) / lbl_805A35A0;
    float playerVolume = U(player, 0xA8) / lbl_805A35A0;
    float volume = lbl_805A3598;
    volume *= (parserVolume * parserVolume);
    volume *= Square(parserVolume2);
    volume *= playerVolume * playerVolume;
    volume *= F(self, 8);
    volume *= reinterpret_cast<BasicPlayer*>(player)->GetVolume();

    float bend = S(self, 0x86) * lbl_805A35A4;
    float pitch;
    float pitchRatio = lbl_805A3598;
    pitch = bend * U(self, 0x87);
    pitchRatio *= reinterpret_cast<BasicPlayer*>(player)->GetPitch();
    pitchRatio *= F(self, 0xC);

    float pan = lbl_805A359C;
    pan += nw4r::ut::Clamp(S(self, 0x88) / lbl_805A35A8, lbl_805A35AC, lbl_805A3598);
    pan *= F(self, 0x18);
    pan *= F(player, 0x90);
    pan += F(self, 0x10);
    pan += reinterpret_cast<BasicPlayer*>(player)->GetPan();

    float surroundPan = lbl_805A359C;
    surroundPan += nw4r::ut::Clamp(S(self, 0x8A) / lbl_805A35A8, lbl_805A359C, lbl_805A35B0);
    surroundPan += F(self, 0x14);
    surroundPan += reinterpret_cast<BasicPlayer*>(player)->GetSurroundPan();

    float lpfFreq = lbl_805A359C;
    lpfFreq += (U(self, 0x97) - 64) * lbl_805A35B4;
    lpfFreq += F(self, 0x1C);
    lpfFreq += reinterpret_cast<BasicPlayer*>(player)->GetLpfFreq();

    const unsigned char remoteFilter = reinterpret_cast<BasicPlayer*>(player)->GetRemoteFilter();

    float mainSend = lbl_805A359C;
    mainSend += U(self, 0x93) / lbl_805A35A0 - lbl_805A3598;
    mainSend += F(self, 0x20);
    mainSend += reinterpret_cast<BasicPlayer*>(player)->GetMainSend();

    float fxSend[AUX_BUS_NUM];
    float remoteSend[WPAD_MAX_CONTROLLERS];
    float remoteFxSend[WPAD_MAX_CONTROLLERS];
    int i = 0;
    char* track = self;
    float* out = fxSend;
    do {
        *out = lbl_805A359C;
        *out += U(self + i, 0x94) / lbl_805A35A0;
        *out += F(track, 0x24);
        *out += fn_801BC430(P(self, 0xB8), i);
        ++i;
        track += 4;
        ++out;
    } while (i < AUX_BUS_NUM);

    float* out1 = remoteSend;
    float* out2 = remoteFxSend;
    i = 0;
    do {
        *out1 = lbl_805A359C;
        *out1 += fn_801BC460(P(self, 0xB8), i);
        *out2 = lbl_805A359C;
        *out2 += fn_801BC470(P(self, 0xB8), i);
        ++i;
        ++out1;
        ++out2;
    } while (i < WPAD_MAX_CONTROLLERS);

    float* fx;
    float* send;
    Channel* channel = reinterpret_cast<Channel*>(P(self, 0xBC));
    float auxA, auxC, auxB;
    auxA = fxSend[AUX_A];
    auxB = fxSend[AUX_B];
    auxC = fxSend[AUX_C];

    for (; channel; channel = channel->GetNextTrackChannel()) {
        channel->SetUserVolume(volume);
        channel->SetUserPitch(pitch);
        channel->SetUserPitchRatio(pitchRatio);
        channel->SetUserPan(pan);
        channel->SetUserSurroundPan(surroundPan);
        channel->SetUserLpfFreq(lpfFreq);
        channel->SetRemoteFilter(remoteFilter);
        channel->SetOutputLine(reinterpret_cast<BasicPlayer*>(P(self, 0xB8))->GetOutputLine());
        channel->SetMainOutVolume(reinterpret_cast<BasicPlayer*>(P(self, 0xB8))->GetMainOutVolume());
        channel->SetMainSend(mainSend);
        channel->SetFxSend(AUX_A, auxA);
        channel->SetFxSend(AUX_B, auxB);
        channel->SetFxSend(AUX_C, auxC);

        send = remoteSend;
        fx = remoteFxSend;
        for (int j = 0; j < WPAD_MAX_CONTROLLERS; ++j) {
            channel->SetRemoteOutVolume(j, fn_801BC450(P(self, 0xB8), j));
            channel->SetRemoteSend(j, *send++);
            channel->SetRemoteFxSend(j, *fx++);
        }

        channel->SetLfoParam(*reinterpret_cast<const nw4r::snd::detail::LfoParam*>(self + 0x6C));
        channel->SetLfoTarget(static_cast<Channel::LfoTarget>(U(self, 0x7C)));
    }

    OSUnlockMutex(reinterpret_cast<OSMutex*>(fn_801CC2E4() + 0x354));
}