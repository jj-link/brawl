#include <gm/gm_global.h>
#include <types.h>
#pragma force_active on
extern "C" void fn_8015A978(u8*, unsigned int, int);
extern "C" void fn_80159568(u8* self) {
    fn_8015A978(self, 1, 1);
    u32 one = 1;
    for (u32 n = 0; (n >> 2) < 0x400; n += 4) {
        u32 i = n >> 2;
        int offset = (i >> 3) & 0x1FFFFFFC;
        int mask = i & 31;
        mask = one << mask;
        if (mask & (*(u32**)(self + 4))[i >> 5]) {
            gmAdvData* adv = g_GameGlobal->m_advData;
            u32* words = (u32*)((u8*)adv + offset);
            words[0x650 / 4] |= mask;
        }
    }
}
