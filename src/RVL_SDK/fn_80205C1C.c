#include <types.h>
#include <revolution/CX/CXCompression.h>
#pragma force_active on

typedef struct HuffContext {
    u32 *destp;
    s32 destCount;
    s32 forceDestCount;
    u8 *treep;
    u32 srcValue;
    u32 destTmp;
    s16 treeSize;
    u8 srcBitNum;
    u8 destTmpCnt;
    u8 bitSize;
    u8 headerSize;
    u8 pad1E;
    u8 pad1F;
    u8 tree[1];
} HuffContext;

extern s32 fn_80206158(void *, u8);

static inline s32 ReadHeader(HuffContext *ctx, const u8 **psrc, s32 *psize) {
    s32 i = 0;
    s32 forced = ctx->forceDestCount;
    while (ctx->headerSize != 0) {
        ctx->headerSize--;
        if (ctx->headerSize <= 3) {
            ctx->destCount |= **psrc << ((3 - ctx->headerSize) * 8);
        } else if (ctx->headerSize <= 6) {
            ctx->destCount |= **psrc << ((6 - ctx->headerSize) * 8);
        }
        (*psrc)++;
        i++;
        if (ctx->headerSize == 4 && ctx->destCount > 0) {
            ctx->headerSize = 0;
        }
        if (--*psize == 0 && ctx->headerSize != 0) {
            return i;
        }
    }
    if (forced > 0 && forced < ctx->destCount) {
        ctx->destCount = forced;
    }
    return i;
}

s32 CXReadUncompHuffman(CXUncompContext *context, const CXStream *stream, u32 len) {
    HuffContext *ctx = (HuffContext *)context;
    const u8 *data = (const u8 *)stream;
    const u8 *src = data;
    s32 size = len;
    if (ctx->headerSize != 0) {
        s32 i;
        if (ctx->headerSize == 8) {
            u8 b = *data;
            ctx->bitSize = b & 0xF;
            if ((b & 0xF0) != 0x20) {
                return -1;
            }
            if (ctx->bitSize != 4 && ctx->bitSize != 8) {
                return -1;
            }
        }
        i = ReadHeader(ctx, &src, &size);
        size = len - i;
        src = data + i;
        if (size == 0) {
            if (ctx->headerSize == 0) {
                return ctx->destCount;
            }
            return -1;
        }
    }
    if (ctx->treeSize < 0) {
        u8 b = *src;
        size--;
        src++;
        ctx->treeSize = (b + 1) * 2 - 1;
        *ctx->treep++ = b;
    }
    {
    u8 *base = ctx->tree + 1;
    while (ctx->treeSize > 0) {
        if (size == 0) {
            return ctx->destCount;
        }
        *ctx->treep++ = *src++;
        size--;
        ctx->treeSize--;
        if (ctx->treeSize == 0) {
            ctx->treep = base;
            if (fn_80206158(ctx->tree, ctx->bitSize) == 0) {
                return -5;
            }
        }
    }
    }
    {
    u32 bits;
    while (ctx->destCount > 0) {
        while ((bits = ctx->srcBitNum) < 32) {
            u32 b;
            if (size == 0) {
                return ctx->destCount;
            }
            b = *src++;
            size--;
            ctx->srcValue |= b << bits;
            ctx->srcBitNum += 8;
        }
        while (ctx->srcBitNum != 0) {
            u8 *tp = ctx->treep;
            u32 sv = ctx->srcValue;
            u32 bit = sv >> 31;
            u8 *next = (u8 *)((u32)tp & ~1) + ((*tp & 0x3F) + 1) * 2 + bit;
            u32 leaf = (*(const u8 *)tp << bit) & 0x80;
            ctx->treep = next;
            ctx->srcValue = sv << 1;
            ctx->srcBitNum--;
            if (leaf) {
                u8 count = ctx->bitSize;
                u32 value = ctx->destTmp >> count;
                u32 shift = 32 - count;
                u32 symbol;
                u32 packed;
                s32 remaining;
                u8 usable;
                ctx->destTmp = value;
                symbol = *ctx->treep;
                packed = value | (symbol << shift);
                ctx->treep = ctx->tree + 1;
                count = ctx->destTmpCnt + count;
                ctx->destTmp = packed;
                ctx->destTmpCnt = count;
                usable = ctx->destTmpCnt;
                remaining = ctx->destCount;
                if (remaining <= ((count >> 3) & 0x1F)) {
                    ctx->destTmpCnt = 32;
                    ctx->destTmp = packed >> (32 - usable);
                }
                if (ctx->destTmpCnt == 32) {
                    u32 t = ctx->destTmp;
                    *ctx->destp = (t >> 24) | ((t >> 8) & 0xFF00) | ((t << 8) & 0xFF0000) | (t << 24);
                    ctx->destp++;
                    ctx->destCount -= 4;
                    ctx->destTmpCnt = 0;
                    if (ctx->destCount <= 0) {
                        goto done;
                    }
                }
            }
        }
    }
    }
done:
    if (ctx->forceDestCount == 0 && (u32)size > 0x20) {
        return -3;
    }
    return 0;
}