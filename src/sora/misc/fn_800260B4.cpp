#pragma force_active on

#include <types.h>
#include <revolution/OS/OSError.h>

extern "C" {
    extern char lbl_804228C0[];
    extern char lbl_8059C640[2];
}

static inline u32 totalFree(char* pool)
{
    char* b = *(char**)(*(char**)(pool + 0x20) + 8);
    u32 sum = 0;
    for (;;) {
        int sz = *(int*)(b + 4) - 0x20;
        char* nx = *(char**)(b + 8);
        sum += (sz != 0) ? sz : 0;
        if (b >= nx) break;
        b = nx;
    }
    return sum;
}

static inline u32 maxFree(char* pool)
{
    char* c = *(char**)(*(char**)(pool + 0x20) + 8);
    u32 maxSize = 0;
    for (;;) {
        int sz = *(int*)(c + 4) - 0x20;
        sz = (sz > 0) ? sz : 0;
        if (maxSize < (u32)sz) maxSize = sz;
        char* nx = *(char**)(c + 8);
        if (c >= nx) break;
        c = nx;
    }
    return maxSize;
}

static inline void dumpPoolIntro(char* pool, const char* base)
{
    OSReport(base + 0x1E8);
}

static inline void dumpPoolBlocks(char* p, char* pool);

extern "C" void fn_800260B4(char* pool)
{
    char* p = *(char**)(pool + 0x20);
    const char* base = lbl_804228C0;
    dumpPoolIntro(pool, base);
    dumpPoolBlocks(p, pool);
}

static inline void dumpPoolBlocks(char* p, char* pool)
{
    const char* base = lbl_804228C0;
    char* lim;
    char* blk;
    u32* q;
    int count;
    int found;

    OSReport(base + 0x230, *(u32*)pool);
    OSReport(base + 0x1E8);
    OSReport(base + 0x240, pool, *(char**)(pool + 8), *(char**)(pool + 8) - pool);
    OSReport(base + 0x278, totalFree(pool), maxFree(pool));
    OSReport(base + 0x2B0, *(u16*)(pool + 0x14), *(u16*)(pool + 0x16), *(u32*)(pool + 0x18));
    count = 0;
    for (;;) {
    next_block:
        if (*(int*)(p + 4) == 0) {
            p = *(char**)(p + 8);
            goto next_block;
        }
        blk = p + *(int*)(p + 4);
        if (blk == *(char**)(pool + 8)) break;
        lim = *(char**)(p + 8);
        lim = (p < lim) ? lim : *(char**)(pool + 8);
        while (blk < lim) {
            found = 0;
            for (q = (u32*)blk; (char*)q < lim; q++) {
                if (*q == (u32)blk) {
                    found = 1;
                    break;
                }
            }
            if (found) {
                char* node = (char*)*q;
                OSReport(base + 0x304, (char*)q + 0xC, node + *(int*)(node + 4),
                         (node + *(int*)(node + 4)) - ((char*)q + 0xC), *(u8*)(node + 0x12));
                if (*(u32*)(blk + 0xC) != 0) {
                    OSReport(base + 0x338, *(u32*)(blk + 0xC), *(u16*)(blk + 0x10));
                } else {
                    OSReport(lbl_8059C640);
                }
                blk += *(int*)(blk + 4);
            } else {
                OSReport(base + 0x348, blk, lim, lim - blk);
                blk = lim;
            }
            count++;
        }
        if (p > *(char**)(p + 8)) break;
        p = *(char**)(p + 8);
    }
    OSReport(base + 0x390, count);
}
