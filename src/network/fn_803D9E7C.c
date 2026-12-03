#include <types.h>
#pragma force_active on
typedef struct Node {
    u16 flags; u16 pad; u8 *data; u8 *current; u8 *start; u8 *end;
    u32 size; u32 offset; u32 unk1c; struct Node *next;
} Node;
typedef struct Context { u8 pad[0x20]; u8 shift; } Context;
extern void fn_803D6224(void *, void *, int);
extern s32 fn_803D7248(Context *, void *, u32, u32, u32 *);
s32 fn_803D9E7C(Context *ctx, Node **list, u8 *src, u32 offset, u32 length, u32 *done)
{
    u32 sum;
    u32 n;
    u8 *start;
    u8 *last;
    u32 pos;
    u32 end;
    Node *node;
    u32 remaining;
    s32 ret;
    node = 0;
    *done = 0;
    remaining = length;
    end = offset + length;
    do {
        if (node == 0) node = *list;
        else {
            node = node->next;
            if (node == *list) { node = 0; goto found; }
        }
        while (node->flags & 1) {
            if (node->offset + 0x10000 != 0xffff) {
                node->current = node->data;
                goto found;
            }
            node = node->next;
        }
        node = 0;
    found:
        if (node != 0) {
            pos = node->offset;
            if (pos + 0x10000 != 0xffff) {
                if (pos <= offset && pos + node->size >= end) {
                    fn_803D6224(node->data + ((offset - pos) << ctx->shift), src, length << ctx->shift);
                    *done += remaining;
                    remaining = 0;
                    node->flags |= 2;
                    start = node->data + ((offset - node->offset) << ctx->shift);
                    last = start + ((length - 1) << ctx->shift);
                    if (node->start == 0) { node->start = start; node->end = last; }
                    else if (start < node->start) node->start = start;
                    else if (node->end < last) node->end = last;
                } else if (pos >= offset && pos + node->size <= end) {
                    fn_803D6224(node->data, src + ((pos - offset) << ctx->shift), node->size << ctx->shift);
                    remaining -= node->size;
                    *done += node->size;
                    node->flags |= 2;
                    node->start = node->data;
                    node->end = node->data + ((node->size - 1) << ctx->shift);
                } else if (pos > offset && pos < end && pos + node->size >= end) {
                    fn_803D6224(node->data, src + ((pos - offset) << ctx->shift), (end - pos) << ctx->shift);
                    sum = length;
                    sum += offset;
                    n = node->offset;
                    n = sum - n;
                    *done += n;
                    remaining -= n;
                    node->flags |= 2;
                    last = node->data + ((sum - 1 - node->offset) << ctx->shift);
                    node->start = node->data;
                    if (node->end == 0 || node->end < last) node->end = last;
                } else if (pos < offset && pos + node->size > offset && pos + node->size <= end) {
                    fn_803D6224(node->data + ((offset - pos) << ctx->shift), src, (node->size - (offset - pos)) << ctx->shift);
                    n = node->size - (offset - node->offset);
                    *done += n;
                    remaining -= n;
                    node->flags |= 2;
                    last = node->data + ((node->size - (offset - node->offset) - 1) << ctx->shift);
                    if (node->start == 0 || last < node->start) node->start = last;
                    node->end = node->data + ((node->size - 1) << ctx->shift);
                }
            }
        }
    } while (node != 0 && remaining != 0);
    if (remaining != 0) {
        ret = fn_803D7248(ctx, src, offset, length, done);
        if (ret != 0) return ret;
    }
    return 0;
}
