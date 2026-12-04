#pragma force_active on
#include <types.h>
#include <revolution/OS/OSInterrupt.h>
#include <nw4r/snd/snd_StrmPlayer.h>

using nw4r::snd::detail::StrmInfo;
typedef nw4r::snd::detail::StrmPlayer::StrmHeader Src;

extern "C" s32 fn_801CE3FC(void*, s32, s32);

struct Self;
extern "C" s32 fn_801CF120(Self*, s32*, u32*, s32*);

struct Sub {
    u8 pad[8];
    u32 unk8;
};

struct Self {
    u8 pad0[0x80];
    StrmInfo strmInfo;
    u8 padB8[10];
    u8 unkC2;
    u8 padC3[13];
    s32 unkD0, unkD4, unkD8, unkDC, unkE0, unkE4, unkE8, unkEC;
    s32 unkF0, unkF4;
    u32 unkF8;
    s32 unkFC;
    u8 pad100[0x7B8 - 0x100];
    Sub* unk7B8;
    u8 pad7BC[8];
    s32 unk7C4, unk7C8;
};

static inline u32 GetStartBlock(u32 loopStart, u32 blockSamples) {
    return loopStart / blockSamples;
}

extern "C" s32 fn_801CE0D0(Self* a, Src* b) {
    s32 sp10, spC, sp8;
    u32 temp_r31 = a->unk7B8->unk8;
    s32 temp_r0_3;
    u32 temp_r0_4;
    s32 var_r5_2, temp_r7_4, temp_r6, temp_r30, var_r4_2;
    u8 temp_r0_5;
    u8* dst;
    u8* src;
    u8* src2;
    u8* dst2;
    s32 i;
    u32 v34, v30, v2C, v28, v24, v20, v1C, v18, v14, v10, vC;
    u16 v8;
    u32 v4;
    u8 v2, v1;
    u8 v0;

    v0 = b->strmInfo.format;
    v1 = b->strmInfo.loopFlag;
    v2 = b->strmInfo.numChannels;
    v4 = b->strmInfo.sampleRate;
    v8 = b->strmInfo.blockHeaderOffset;
    vC = b->strmInfo.loopStart;
    v10 = b->strmInfo.loopEnd;
    v14 = b->strmInfo.dataOffset;
    v18 = b->strmInfo.numBlocks;
    v1C = b->strmInfo.blockSize;
    v20 = b->strmInfo.blockSamples;
    v24 = b->strmInfo.lastBlockSize;
    v28 = b->strmInfo.lastBlockSamples;
    v2C = b->strmInfo.lastBlockPaddedSize;
    v30 = b->strmInfo.adpcmDataInterval;
    v34 = b->strmInfo.adpcmDataSize;

    a->strmInfo.format = v0;
    a->strmInfo.format = v0;
    a->strmInfo.loopFlag = v1;
    a->strmInfo.numChannels = v2;
    a->strmInfo.sampleRate = v4;
    a->strmInfo.blockHeaderOffset = v8;
    a->strmInfo.loopStart = vC;
    a->strmInfo.loopEnd = v10;
    a->strmInfo.dataOffset = v14;
    a->strmInfo.numBlocks = v18;
    a->strmInfo.blockSize = v1C;
    a->strmInfo.blockSamples = v20;
    a->strmInfo.lastBlockSize = v24;
    a->strmInfo.lastBlockSamples = v28;
    a->strmInfo.lastBlockPaddedSize = v2C;
    a->strmInfo.adpcmDataInterval = v30;
    a->strmInfo.adpcmDataSize = v34;
    sp10 = 0;

    spC = 0;
    sp8 = 0;
    if (!fn_801CF120(a, &sp10, (u32*)&spC, &sp8))
        return 0;

    if (a->strmInfo.format == 2) {
        dst = (u8*)a;
        src = (u8*)b;
        src2 = (u8*)b;
        dst2 = (u8*)a;
        for (i = 0; i < (s32)a->strmInfo.numChannels; i++) {
            u16* d = (u16*)(dst + 0x7D4);
            u16* s = (u16*)(src + 0x38);
            u32 y = s[1];
            u32 x = s[0];
            y = s[1];
            d[0] = x;
            x = s[2]; d[1] = y;
            y = s[3]; d[2] = x;
            x = s[4]; d[3] = y;
            y = s[5]; d[4] = x;
            x = s[6]; d[5] = y;
            y = s[7]; d[6] = x;
            x = s[8]; d[7] = y;
            y = s[9]; d[8] = x;
            x = s[10]; d[9] = y;
            y = s[11]; d[10] = x;
            x = s[12]; d[11] = y;
            y = s[13]; d[12] = x;
            x = s[14]; d[13] = y;
            y = s[15]; d[14] = x;
            x = s[16]; d[15] = y;
            y = s[17]; d[16] = x;
            x = s[18]; d[17] = y;
            y = s[19]; d[18] = x;
            x = s[20]; d[19] = y;
            y = s[21]; d[20] = x;
            x = s[22]; d[21] = y;
            y = s[23]; d[22] = x;
            x = *(u16*)(src2 + 0x1B8); d[23] = y;
            y = *(u16*)(src2 + 0x1C8); *(u16*)(dst2 + 0x840) = x;
            *(u16*)(dst2 + 0x844) = y;
            dst += 0x38;
            src += 0x30;
            dst2 += 2;
            src2 += 2;
        }
    }
after_adpcm:

    u32 denominator, numerator;
    numerator = a->strmInfo.loopStart;
    denominator = a->strmInfo.blockSamples;
    temp_r0_3 = a->strmInfo.blockSize;
    u32 frames = a->strmInfo.numBlocks - 1;
    a->unkD4 = temp_r0_3;
    a->unkFC = frames;
    u32 quotient = numerator;
    quotient /= denominator;
    a->unkF8 = quotient;
    if (temp_r0_3 > 0x2000)
        return 0;

    temp_r0_4 = temp_r31 / (u32)temp_r0_3;
    a->unkD8 = temp_r0_4;
    if ((s32)temp_r0_4 < 4)
        return 0;
    if ((s32)temp_r0_4 > 0x20)
        a->unkD8 = 0x20;

    var_r5_2 = a->unkD8 - 1;
    a->unkDC = var_r5_2;
    a->unkD0 = var_r5_2;
    a->unkF4 = sp10;
    a->unkE8 = sp10;
    a->unkE4 = 0;
    a->unkF0 = 0;

    if (a->unkC2) {
        a->unkE0 = a->strmInfo.numBlocks;
    } else {
        s32 temp_r6 = a->unkFC;
        s32 temp_r7_4 = var_r5_2 + 1;
        if (((temp_r7_4 - ((temp_r6 - a->unkE8) + 1)) %
             ((temp_r6 - (s32)a->unkF8) + 1)) == 0)
            var_r5_2 = temp_r7_4;
        a->unkE0 = var_r5_2;
    }

    a->unkEC = a->unkE0;
    temp_r30 = OSDisableInterrupts();
    temp_r0_5 = a->strmInfo.numChannels;
    var_r4_2 = 2;
    if ((s32)temp_r0_5 <= 2)
        var_r4_2 = temp_r0_5;
    a->unk7C4 = var_r4_2;

    if (!fn_801CE3FC(a, var_r4_2, a->unk7C8)) {
        OSRestoreInterrupts(temp_r30);
        return 0;
    }
    OSRestoreInterrupts(temp_r30);
    return 1;
}
