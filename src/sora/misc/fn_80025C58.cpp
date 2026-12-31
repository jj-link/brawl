#pragma force_active on

#include <types.h>
#include <gf/gf_memory_pool.h>
#include <revolution/OS/OSMutex.h>
#include <revolution/OS/OSError.h>
#include <revolution/BASE/PPCArch.h>

struct Pool;

struct Block {
    Pool* owner;
    u32 size;
    Block* next;
    u32 unkC;
    u16 unk10;
    u8 tag;
    u8 flags;
};

struct Pool {
    const char* name;
    u8 pad4[0xC];
    u8 tag;
    u8 pad11;
    u8 flags;
    u8 pad13;
    u16 allocationCount;
    u16 peakAllocationCount;
    u32 peakUsed;
    u32 used;
    Block* freeList;
    u8 mutexEnabled;
    u8 pad25[3];
    OSMutex mutex;
};

inline void initBlock(Block* block, Pool* pool, u32 size) {
    block->owner = pool;
    block->size = size;
    block->next = 0;
    block->unkC = 0;
    block->unk10 = 0;
    block->tag = 0;
    block->flags = 0;
}

inline void addAllocation(Pool* pool, Block* block) {
    ++pool->allocationCount;
    u32 used = pool->used += block->size;
    u32 peakUsed = pool->peakUsed;
    pool->peakUsed = peakUsed < used ? used : peakUsed;
    u16 peakCount = pool->peakAllocationCount;
    u16 count = pool->allocationCount;
    pool->peakAllocationCount = peakCount < count ? count : peakCount;
}

inline void addAllocation(Pool* pool, u32 size) {
    ++pool->allocationCount;
    u32 used = pool->used += size;
    u32 peakUsed = pool->peakUsed;
    pool->peakUsed = peakUsed < used ? used : peakUsed;
    u16 count = pool->allocationCount;
    u16 peakCount = pool->peakAllocationCount;
    pool->peakAllocationCount = peakCount < count ? count : peakCount;
}

inline u32 alignDown(u32 address, u32 mask) {
    return address & mask;
}

inline char* alignDown(char* address, u32 mask) {
    return (char*)((u32)address & mask);
}

extern char lbl_804228C0[];
extern "C" void fn_800260B4(void*);

struct PoolLock {
    OSMutex* mutex;
    unsigned char enabled : 8;
};

extern "C" void* alloc__12gfMemoryPoolFPvUli(Pool* pool, u32 size, int align) {
    char* messages = lbl_804228C0;
    PoolLock lock;
    PoolLock* guard = &lock;
    void* result;
    u32 aligned;
    u32 required;
    u32 mask;
    u8 tag;
    Block* cur;
    Block* prev;
    Block* block;
    u32 end;
    Block* first;
    Block* next;
    u32 total;
    u32 maxFree;
    u32 freeSize;
    u32 usable;
    u8 mutexEnabled;
    s32 signedSize;

    mutexEnabled = pool->mutexEnabled;
    guard->mutex = &pool->mutex;
    guard->enabled = mutexEnabled;
    if (guard->enabled != 0) {
        OSLockMutex(guard->mutex);
    }

    result = 0;
    if (size == 0) {
        goto error;
    }
    if (align < 4) {
        align = 4;
    }

    prev = pool->freeList;
    mask = (u32)~(align - 1);
    tag = pool->tag;
    cur = prev->next;
    required = size + 0x20;

    for (;;) {
        if (cur->size >= required) {
            end = (u32)cur + cur->size;
            char* aligned = (char*)(mask & (end - size));
            block = (Block*)(mask & (u32)(aligned - 0x20));
            if (block >= cur) {
                if (block == cur) {
                    block = cur;
                    prev->next = cur->next;
                } else {
                    block->owner = pool;
                    block->size = end - (u32)block;
                    block->next = 0;
                    block->unkC = 0;
                    block->unk10 = 0;
                    block->tag = 0;
                    block->flags = 0;
                    cur->size = (u32)block - (u32)cur;
                }

                ((u32*)aligned)[-3] = (u32)block;
                ((u32*)aligned)[-1] = 0xCCCCCCCC;
                block->tag = tag;
                block->flags &= 0xFE;

                addAllocation(pool, block);

                result = (void*)aligned;
                goto done;
            }
        }

        next = cur->next;
        if (cur >= next) {
            break;
        }
        prev = cur;
        cur = next;
    }

error:
    if (pool->flags & 1) {
        OSReport(messages + 0x90);
        first = pool->freeList->next;
        cur = first;
        total = 0;

        for (;;) {
            freeSize = cur->size - 0x20;
            total += (freeSize != 0) ? freeSize : 0;
            next = cur->next;
            if (cur >= next) {
                break;
            }
            cur = next;
        }

        cur = first;
        maxFree = 0;
        for (;;) {
            signedSize = (s32)cur->size - 0x20;
            usable = (u32)signedSize & ~((s32)(signedSize | ~-signedSize) >> 31);
            if (maxFree < usable) {
                maxFree = usable;
            }
            next = cur->next;
            if (cur >= next) {
                break;
            }
            cur = next;
        }

        OSReport(messages + 0xC4, pool->name, pool, size, size, total, maxFree);
        fn_800260B4(pool);
        if (pool->flags & 0x20) {
            fn_800260B4(pool);
        }
    }

    if (pool->flags & 0x10) {
        OSReport(messages + 0x12C);
        PPCHalt();
    }

done:
    if (guard->enabled != 0) {
        OSUnlockMutex(guard->mutex);
    }
    return result;
}
