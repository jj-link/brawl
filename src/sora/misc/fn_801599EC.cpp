#include <types.h>
#include <gm/gm_global.h>

#pragma force_active on

struct Bitset {
    u32 size;
    u32* words;
};

extern "C" void fn_8015AAA4(void*);
extern "C" void fn_8015AE80(void*, int);
extern "C" void fn_8015A978(void*, unsigned int, int);

static inline void copyFlags(Bitset* self, u32 one, u32 i) {
    for (; i < 1024; ++i) {
        u32 word = i >> 5;
        int mask = i & 31;
        mask = one << mask;
        if (mask & self->words[word]) {
            ((u32*)((char*)g_GameGlobal->m_advData + 0x650))[word] |= mask;
        }
    }
}

extern "C" void fn_801599EC(Bitset* self) {
    fn_8015AAA4(self);
    fn_8015AE80(self, 0);
    fn_8015A978(self, 0, 1);

    copyFlags(self, 1, 0);
}