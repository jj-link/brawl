#include <types.h>
#pragma force_active on

void fn_801DC120(u8* src, u8* dst) {
    int j;
    s32 linkOfs;
    s32 chunkPos;
    int i;
    s32 chunksOfs;
    u32 maskTblPos;
    s32 expandSize;
    s32 linkTblOfs;
    s32 count;
    u32 maskBits;
    u32 mask;

    expandSize = *(s32*)(src + 0x4);
    linkTblOfs = *(s32*)(src + 0x8);
    chunksOfs = *(s32*)(src + 0xC);

    i = 0;
    maskBits = 0;
    maskTblPos = 16;

    do {
        if (maskBits == 0) {
            mask = *(u32*)(src + maskTblPos);
            maskTblPos += sizeof(u32);
            maskBits = sizeof(u32) * 8;
        }

        if (mask & 0x80000000) {
            dst[i++] = src[chunksOfs++];
        } else {
            linkOfs = src[linkTblOfs] << 8 | src[linkTblOfs + 1];
            linkTblOfs += sizeof(u16);

            chunkPos = i - (linkOfs & 0x0FFF);
            count = linkOfs >> 12;
            if (count == 0) {
                count = src[chunksOfs++] + 0x12;
            } else {
                count += 2;
            }

            for (j = 0; j < count; j++, i++, chunkPos++) {
                dst[i] = dst[chunkPos - 1];
            }
        }

        mask <<= 1;
        maskBits--;
    } while (i < expandSize);
}
