#include <types.h>
#include <mt/mt_prng.h>
#include <string.h>

#pragma force_active on

struct Entry {
    int a, b, c;
};

struct Context {
    char pad[0x268];
    void* buffer;
    u64* mask;
    unsigned char* flag;
};

extern "C" int fn_11_6FDC(Context*, Entry*, u64, int, int);
extern "C" u64 fn_803F1798(u64, u32);
extern mtRand lbl_805A0420;

extern "C" Entry fn_11_6C94(Context* ctx) {
    Entry entries[1117];
    u64* mask = ctx->mask;
    int count = fn_11_6FDC(ctx, entries, *mask, 1, 0);

    if (count <= 0) {
        *mask = 0;
        memset(ctx->buffer, 0, 0x80);
        count = fn_11_6FDC(ctx, entries, *mask, 1, 0);
        if (count <= 0)
            count = fn_11_6FDC(ctx, entries, *mask, 0, 0);
    }

    int limit;
    Entry* entry;
    int selected;
    int i;
    if (*ctx->flag == 0) {
        selected = (int)(lbl_805A0420.randf() * (float)count);
        i = 0;
        if (selected > 0) {
            limit = selected - 8;
            if (selected > 8) {
                int canUnroll = 0;
                if (selected >= 0 && selected <= 0x7FFFFFFE)
                    canUnroll = 1;
                if (canUnroll) {
                    entry = entries;
                    for (; i < limit; entry += 8, i += 8) {
                        *ctx->mask |= fn_803F1798(1ULL, (u32)entry[0].c);
                        *ctx->mask |= fn_803F1798(1ULL, (u32)entry[1].c);
                        *ctx->mask |= fn_803F1798(1ULL, (u32)entry[2].c);
                        *ctx->mask |= fn_803F1798(1ULL, (u32)entry[3].c);
                        *ctx->mask |= fn_803F1798(1ULL, (u32)entry[4].c);
                        *ctx->mask |= fn_803F1798(1ULL, (u32)entry[5].c);
                        *ctx->mask |= fn_803F1798(1ULL, (u32)entry[6].c);
                        *ctx->mask |= fn_803F1798(1ULL, (u32)entry[7].c);
                    }
                }
            }
            entry = entries + i;
            for (; i < selected; ++entry, ++i)
                *ctx->mask |= fn_803F1798(1ULL, (u32)entry->c);
        }
        *ctx->flag = 1;
    } else {
        selected = 0;
    }

    return entries[selected];
}
