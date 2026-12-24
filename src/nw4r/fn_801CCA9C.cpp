#include <types.h>
#include <revolution/OS/OSInterrupt.h>
#include <nw4r/ut/ut_algorithm.h>
#define private public
#include <nw4r/snd/snd_StrmChannel.h>
#undef private
#pragma force_active on

using nw4r::snd::detail::StrmBufferPool;

extern "C" void* fn_801CCA9C(StrmBufferPool* pool) {
    BOOL enabled = OSDisableInterrupts();
    if (pool->mAllocCount >= pool->mBlockCount) {
        OSRestoreInterrupts(enabled);
        return NULL;
    }

    int blockCount = pool->mBlockCount;
    int byteCount = static_cast<int>((blockCount + 7) & ~7) / 8;
    for (int i = 0; i < byteCount;) {
        const u8 flags = pool->mAllocFlags[i];
        if (flags != 0xFF) {
            unsigned char mask = 1;
            for (int j = 0; j < 8; j++) {
                if ((flags & mask) == 0) {
                    pool->mAllocFlags[i] |= mask;
                    pool->mAllocCount++;
                    void* result = nw4r::ut::AddOffsetToPtr(pool->mBuffer, pool->mBlockSize * (i * 8 + j));
                    OSRestoreInterrupts(enabled);
                    return result;
                }
                mask = (mask << 1) & 0xFE;
            }
        }
        i++;
    }
    OSRestoreInterrupts(enabled);
    return NULL;
}
