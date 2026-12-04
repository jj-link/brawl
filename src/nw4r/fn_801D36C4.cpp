#include <types.h>
#include <nw4r/snd/snd_WaveFile.h>
#pragma force_active on

using namespace nw4r::snd::detail;

extern "C" int fn_801B91F4(int, int, int);

extern "C" bool fn_801D36C4(const WaveFileReader &file, WaveData *wave, const void *waveAddr) {
    const WaveFile::WaveInfo **reader = (const WaveFile::WaveInfo **)&file;
    const AdpcmInfo *adpcm;
    const WaveFile::WaveInfo *info;
    const WaveFile::WaveInfo *base;
    ChannelParam *channel;
    const u32 *offsets;
    s32 i;
    const WaveFile::WaveChannelInfo *entry;
    AxVoice::Format voiceFormat;
    u8 format;

    info = *reader;
    format = info->format;
    voiceFormat = WaveFormatToAxFormat(format);

    info = (const WaveFile::WaveInfo *)*(const u32 *)reader;
    wave->sampleFormat = format;
    wave->numChannels = info->numChannels;
    wave->sampleRate = (info->sampleRate24 << 16) + info->sampleRate;
    wave->loopFlag = info->loopFlag;
    wave->loopStart = fn_801B91F4(0, info->loopStart, voiceFormat);
    wave->loopEnd = fn_801B91F4(0, (*reader)->loopEnd, voiceFormat) + 1;

    channel = wave->channelParam;
    base = *reader;
    offsets = (const u32 *)(base->channelInfoTableOffset + (u32)base);
    i = 0;
    while (i < (*reader)->numChannels) {
        entry = (const WaveFile::WaveChannelInfo *)(*offsets + (u32)*reader);
        channel->volumeFrontLeft = entry->volumeFrontLeft;
        channel->volumeFrontRight = entry->volumeFrontRight;
        channel->volumeRearLeft = entry->volumeRearLeft;
        channel->volumeRearRight = entry->volumeRearRight;

        if (entry->adpcmOffset != 0) {
            adpcm = (const AdpcmInfo *)(entry->adpcmOffset + (u32)*reader);
            channel->adpcmInfo = *adpcm;
        }

        offsets++;
        i++;
        channel->dataAddr = ((u8 *)(*reader)->dataOffset + (u32)waveAddr) + entry->channelDataOffset;
        channel++;
    }
    return 1;
}
