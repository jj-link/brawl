#pragma force_active on
#include <types.h>
#include <gm/gm_global.h>

struct Bitset {
    u32 size;
    u32* words;
};

extern "C" void fn_801593D0(Bitset* arg0) {
    u32 one = 1;
    for (u32 n = 0xC00; n < 0xE9C; n += 4) {
        u32 i = n >> 2;
        int off = ((u32)i >> 3) & 0x1FFFFFFC;
        int m = i & 31;
        m = one << m;
        if (m & arg0->words[(u32)i >> 5]) {
            gmAdvData* adv = g_GameGlobal->m_advData;
            u32* e = (u32*)((char*)adv + off);
            e[0x650 / 4] |= m;
        }
        ++i;
    }
}
