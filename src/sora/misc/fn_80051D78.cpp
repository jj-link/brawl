#include <types.h>
#include <gm/gm_global.h>
#pragma force_active on
struct Entry { u16 raw; };
extern "C" {
void* fn_8004E5C4(void*);
u16 fn_80051718(int, int);
s32 fn_8005680C(u16);
s32 fn_800568A0(void);
}
#define GG_UNK24() ((char*)g_GameGlobal->m_record)
static inline void setv(int i, u16 v) { ((u16*)(GG_UNK24() + 0xD58))[i] = v; }
static inline void sete(int i, Entry v) { ((Entry*)(GG_UNK24() + 0xD58))[i] = v; }
static inline void seti(int i, int v) { ((u16*)(GG_UNK24() + 0xD58))[i] = v; }
static inline u16* getp(int i) { return &((u16*)(GG_UNK24() + 0xD58))[i]; }
extern "C" void fn_80051D78(void) {
    int n = fn_800568A0();
#pragma unroll 8
    for (int i = 0; i < n; i++) {
        Entry* p = (Entry*)GG_UNK24();
        Entry e; e.raw = 0; p[i + 0x6AC] = e;
    }
    s32 idx;
    *(u8*)((char*)fn_8004E5C4(g_GameGlobal) + 0x2E5) = 4;
    idx = fn_8005680C(fn_80051718(4, 2));
    u8* base = (u8*)GG_UNK24() + 0xD58;
    u16 v = ((u16*)base)[idx];
    s32 val = (v & 0x3FF) + 1;
    if (val >= 0x3E8) val = 0x3E7;
    *(u16*)(base + idx * 2) = (v & 0xF000) | 0x8000 | val;
}
