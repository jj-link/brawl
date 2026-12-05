#include <types.h>
#include <mv/THPAudio.h>
#pragma force_active on

typedef struct {
    u32 offsetNextChannel;
    u32 sampleSize;
    s16 lCoef[8][2];
    s16 rCoef[8][2];
    s16 lYn1;
    s16 lYn2;
    s16 rYn1;
    s16 rYn2;
} THPAudioRecordHeader;

typedef struct {
    u8 *encodeData;
    u32 offsetNibbles;
    u8 predictor;
    u8 scale;
} THPAudioDecodeInfo;

static void __THPAudioInitialize(THPAudioDecodeInfo *info, u8 *ptr) {
    info->encodeData = ptr;
    info->offsetNibbles = 2;
    info->predictor = (u8)((*(info->encodeData) >> 4) & 0x7);
    info->scale = (u8)((*(info->encodeData)) & 0xF);
    info->encodeData++;
}

static s32 __THPAudioGetNewSample(THPAudioDecodeInfo *info) {
    s32 sample;

    if (!(info->offsetNibbles & 0x0f)) {
        info->predictor = (u8)((*(info->encodeData) >> 4) & 0x7);
        info->scale = (u8)((*(info->encodeData)) & 0xF);
        info->encodeData++;
        info->offsetNibbles += 2;
    }

    if (info->offsetNibbles & 0x1) {
        sample = (s32)((*(info->encodeData) << 28)) >> 28;
        info->encodeData++;
    } else {
        sample = (s32)((*(info->encodeData) << 24) & 0xf0000000) >> 28;
    }

    info->offsetNibbles++;
    return sample;
}

u32 THPAudioDecode__FPvPvUl(void *audioBuffer, void *audioFrame, u32 flag) {
    THPAudioRecordHeader *header;
    THPAudioDecodeInfo decInfo;
    u8 *left, *right;
    s16 *decLeftPtr, *decRightPtr;
    s16 yn1, yn2;
    u32 i;
    s32 step;
    s32 sample;
    s64 yn;

    if (audioBuffer == NULL || audioFrame == NULL) {
        return 0;
    }

    header = (THPAudioRecordHeader *)audioFrame;
    left = (u8 *)audioFrame + sizeof(THPAudioRecordHeader);
    right = left + header->offsetNextChannel;

    if ((s32)flag == 1) {
        decRightPtr = (s16 *)audioBuffer;
        decLeftPtr = (s16 *)audioBuffer + header->sampleSize;
        step = 1;
    } else {
        decRightPtr = (s16 *)audioBuffer;
        decLeftPtr = (s16 *)audioBuffer + 1;
        step = 2;
    }

    if (header->offsetNextChannel == 0) {
        __THPAudioInitialize(&decInfo, left);

        yn1 = header->lYn1;
        yn2 = header->lYn2;

        for (i = 0; i < header->sampleSize; i++) {
            sample = __THPAudioGetNewSample(&decInfo);
            yn = header->lCoef[decInfo.predictor][1] * yn2;
            yn += header->lCoef[decInfo.predictor][0] * yn1;
            yn += (sample << decInfo.scale) << 11;
            yn <<= 5;
            yn += 0x8000;

            if (yn > 2147483647LL) {
                yn = 2147483647LL;
            }
            if (yn < -2147483648LL) {
                yn = -2147483648LL;
            }

            *decLeftPtr = (s16)(yn >> 16);
            decLeftPtr += step;
            *decRightPtr = (s16)(yn >> 16);
            decRightPtr += step;
            yn2 = yn1;
            yn1 = (s16)(yn >> 16);
        }
    } else {
        __THPAudioInitialize(&decInfo, left);

        yn1 = header->lYn1;
        yn2 = header->lYn2;

        for (i = 0; i < header->sampleSize; i++) {
            sample = __THPAudioGetNewSample(&decInfo);
            yn = header->lCoef[decInfo.predictor][1] * yn2;
            yn += header->lCoef[decInfo.predictor][0] * yn1;
            yn += (sample << decInfo.scale) << 11;
            yn <<= 5;
            yn += 0x8000;

            if (yn > 2147483647LL) {
                yn = 2147483647LL;
            }
            if (yn < -2147483648LL) {
                yn = -2147483648LL;
            }

            *decLeftPtr = (s16)(yn >> 16);
            decLeftPtr += step;
            yn2 = yn1;
            yn1 = (s16)(yn >> 16);
        }

        __THPAudioInitialize(&decInfo, right);

        yn1 = header->rYn1;
        yn2 = header->rYn2;

        for (i = 0; i < header->sampleSize; i++) {
            sample = __THPAudioGetNewSample(&decInfo);
            yn = header->rCoef[decInfo.predictor][1] * yn2;
            yn += header->rCoef[decInfo.predictor][0] * yn1;
            yn += (sample << decInfo.scale) << 11;
            yn <<= 5;
            yn += 0x8000;

            if (yn > 2147483647LL) {
                yn = 2147483647LL;
            }
            if (yn < -2147483648LL) {
                yn = -2147483648LL;
            }

            *decRightPtr = (s16)(yn >> 16);
            decRightPtr += step;
            yn2 = yn1;
            yn1 = (s16)(yn >> 16);
        }
    }

    return header->sampleSize;
}
