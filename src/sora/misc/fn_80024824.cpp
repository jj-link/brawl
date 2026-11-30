#include <gf/gf_memory_pool.h>
#include <sr/sr_common.h>
#include <revolution/OS/OSError.h>
#include <revolution/BASE/PPCArch.h>
#pragma force_active on

struct PoolRaw {
    char* name;
    unsigned int start;
    unsigned int end;
    unsigned int pad;
    unsigned int pad2;
    unsigned short flags;
};

extern "C" {
extern char lbl_804224D8[];
void fn_800260B4(void*);
unsigned int fn_801D7144();
unsigned int fn_801D714C();
void fn_801D7174(unsigned int);
void fn_801D717C(unsigned int);
}

extern "C" void fn_80024824(unsigned int id)
{
    char* base = lbl_804224D8;
        char* t47_15;
        char* t33_15;
    unsigned int off = id << 4;
    HeapInfo* entry = &g_HeapInfos[id];
    HeapInfo* heaps = g_HeapInfos;
    PoolRaw* pool = (PoolRaw*)entry->m_memoryPool;

    if (!pool) {
        OSReport(base + 0xfc, id);
        return;
    }

    if (pool->flags) {
        OSReport(base + 0x130, pool->name, pool->flags);

        heaps = (HeapInfo*)((char*)heaps + off);
        gfMemoryPool* p = heaps->m_memoryPool;
        if (p) {
            OSReport(base + 0x168);
            OSReport(base + 0x194, heaps->m_name);
            OSReport(base + 0x168);
            fn_800260B4(p);
        }
        PPCHalt();
    }

    if ((((unsigned int)pool >> 24) & 0xf0) == 0x80) {
        heaps = (HeapInfo*)pool->end;
        if ((unsigned int)heaps != fn_801D7144()) {
            heaps = (HeapInfo*)pool->end;
            OSReport(base + 0x1a4, heaps, fn_801D7144());
            PPCHalt();
        }
        t33_15 = (char*)pool->end;
        base = t33_15;
        heaps = (HeapInfo*)fn_801D7144();
        if (base == (char*)heaps) {
            fn_801D7174(pool->start);
        }
    } else {
        heaps = (HeapInfo*)pool->end;
        if ((unsigned int)heaps != fn_801D714C()) {
            heaps = (HeapInfo*)pool->end;
            OSReport(base + 0x1c8, heaps, fn_801D714C());
            PPCHalt();
        }
        t47_15 = (char*)pool->end;
        base = t47_15;
        if ((unsigned int)base == fn_801D714C()) {
            fn_801D717C(pool->start);
        }
    }

    if (srSystemGetDebugLevel() < 4) {
        union {
            double d;
            struct {
                unsigned int hi, lo;
            } w;
        } value;
        value.w.lo = (pool->end - pool->start) ^ 0x80000000;
        value.w.hi = 0x43300000;
        float size = value.d;
    }

    ((HeapInfo*)((char*)g_HeapInfos + off))->m_name = 0;
    entry->m_memoryPool = 0;
    g_HeapInfos[id].m_size = 0;
}
