#include <types.h>
#include <gm/gm_global.h>
#pragma force_active on
struct Entry { u16 raw; };
extern "C" {
void* fn_8004E5C4(void*);
u16 fn_8005630C(u8);
s32 fn_80056780(u16);
s32 fn_80056898(void);
}
#define GG_UNK24() ((char*)g_GameGlobal->m_record)
extern "C" void fn_80051BE4(void) {
    int n = fn_80056898();
#pragma unroll 8
    for (int i = 0; i < n; i++) {
        Entry* p = (Entry*)GG_UNK24();
        Entry e; e.raw = 0; p[i + 0x421] = e;
    }
    *(u8*)((char*)fn_8004E5C4(g_GameGlobal) + 0x2E4) = 2;
    s32 idx = fn_80056780(fn_8005630C(2));
    u8* base = (u8*)GG_UNK24() + 0x842;
    u16 v = ((u16*)base)[idx];
    s32 val = (v & 0x3FF) + 1;
    if (val >= 0x3E8) val = 0x3E7;
    *(u16*)(base + idx * 2) = (v & 0xF000) | 0x8000 | val;
}
