#include <gf/gf_memory_pool.h>
#pragma force_active on
struct MemoryPoolRegion {
    const char* m_name;
    char* m_start;
    char* m_end;
};
extern "C" void fn_80024458(int heapID, gfMemoryPool* pool) {
    MemoryPoolRegion* region = (MemoryPoolRegion*)pool;
    const u64 size = (u32)region->m_end + -(u32)region->m_start;
    const char* name = region->m_name;
    u32 arena = 0;
    if (((u32)pool >> 28) == 9) {
        arena = 1;
    }
    g_HeapInfos[heapID].m_memoryPool = pool;
    g_HeapInfos[heapID].m_name = name;
    g_HeapInfos[heapID].m_size = (u32)size;
    g_HeapInfos[heapID].m_arena = arena;
}
