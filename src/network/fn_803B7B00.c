#include <types.h>

#pragma force_active on

typedef struct {
    u8 pad00[0x1c];
    s32 fatType;
    u8 pad20[0x14];
    u32 clusterCount;
} Context;

typedef struct {
    u16 flags;
    u16 dirty;
} Buffer;

typedef struct {
    u32 reserved;
    u32 endOfChain;
    u32 valueMask;
    u32 reservedStart;
    u32 endMarker;
} FatLimits;

extern const FatLimits lbl_804169B0[];
extern s32 fn_803B5650(Context *, Buffer **, u32);
extern s32 fn_803B8708(Context *, u16, u32 *, Buffer **);
extern s32 fn_803B9170(Context *, u32, u32 *, Buffer **);
extern s32 fn_803B96F8(Context *, u32, u32 *, Buffer **);

s32 fn_803B7B00(Context *ctx, u32 cluster, u32 target, u32 *result)
{
    u32 next;
    Buffer *buf;
    s32 status;
    u32 limit;
    const FatLimits *entry;

    if (ctx == 0) {
        *result = -1;
        return 10;
    }
    if (cluster < 2 || cluster >= ctx->clusterCount + 2) {
        *result = -1;
        return 10;
    }

    limit = lbl_804169B0[ctx->fatType].endOfChain;
    *result = -1;
    status = fn_803B5650(ctx, &buf, cluster);
    if (status != 0) {
        return status;
    }
    buf->dirty = 0;
    while (cluster < limit) {
        switch (ctx->fatType) {
        case 0:
            status = fn_803B8708(ctx, (u16)cluster, &next, &buf);
            break;
        case 1:
            status = fn_803B9170(ctx, cluster, &next, &buf);
            break;
        case 2:
            status = fn_803B96F8(ctx, cluster, &next, &buf);
            break;
        default:
            status = 15;
            break;
        }

        if (status != 0) {
            return status;
        }
        if (target == next) {
            *result = cluster;
            return 0;
        }

        cluster--;
        if ((cluster < 2 || cluster >= ctx->clusterCount + 2) && cluster < limit) {
            *result = target;
            return 0;
        }
    }

    return 13;
}
