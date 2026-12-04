#pragma force_active on
#include <types.h>
#include <gm/gm_global.h>

struct FlagBits {
    u32 unk0;
    u32* bits;
};

extern "C" void fn_80159F04(FlagBits* self)
{
    u32 i;
    u32 m;
    u32 one;
    u32 off;

    for (i = 0x100; i < 0x120; i++) {
        self->bits[i >> 5] &= ~(1u << (i & 31));
    }
    one = 1;
    for (i = 0; i < 0x400; i++) {
        off = (i >> 3) & 0x1FFFFFFC;
        m = i & 31;
        m = one << m;
        if (*(u32*)((u8*)self->bits + off) & m) {
            *(u32*)((u8*)g_GameGlobal->m_advData + off + 0x650) |= m;
        }
    }
}
