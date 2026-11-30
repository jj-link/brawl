/* fn_8020533C: best attempt, 95.2% match (61 differing lines).
 * Control flow and instruction sequence match the original; the remaining
 * differences are register assignments in the prologue and loop. */
#include <types.h>
#pragma force_active on

typedef struct {
    u16 pos;
    u16 size;
    s16 *next;
    s16 *head;
} Context;

u32 fn_8020533C(Context *ctx, u8 *src, u32 size, u16 *distance, u32 limit)
{
    u16 pos;
    u16 window;
    u8 *base;
    u8 *base2;
    int dist;
    u8 *q;
    u8 *match;
    u8 *p;
    u16 bestDistance;
    u32 length;
    int index;
    s16 *next;
    u32 best;

    next = ctx->next;
    pos = ctx->pos;
    best = 2;
    window = ctx->size;

    if (size < 3)
        return 0;

    index = ctx->head[*src];
    base = src - pos;
    base2 = src - window - pos;
    while (index != -1) {

        if (index < pos)
            match = base + index;
        else
            match = base2 + index;

        if (match[1] != src[1] || match[2] != src[2]) {
            index = next[index];
            continue;
        }

        dist = src - match;
        if (dist < 2)
            break;

        p = match + 3;
        q = src + 3;
        length = 3;
        while ((u32)(q - src) < size && *q == *p) {
            ++length;
            ++q;
            ++p;
            if (length == limit)
                break;
        }

        if (length > best) {
            best = length;
            bestDistance = dist;
            if (length == limit)
                break;
        }

        index = next[index];
    }

    if (best < 3)
        return 0;

    *distance = bestDistance;
    return best;
}
