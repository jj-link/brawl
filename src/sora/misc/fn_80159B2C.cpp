#include <types.h>
#pragma force_active on

struct GameGlobal {
    char pad_[0x30];
    void* unk30;
};

extern GameGlobal* g_GameGlobal;

struct Obj {
    void* unk0;
    u32* bits;
};

extern "C" void fn_80159B2C(Obj* arg0, int arg1, u32 arg2) {
    u32 i;
    u32 m;
    u32 one;
    u32 off;
    if (arg1 == 0) {
        for (i = 0x100; i < 0x120; i++) {
            arg0->bits[i >> 5] &= ~(1u << (i & 31));
        }
    }
    for (i = 0x100; i <= 0x112; i += 2) {
        if (i == arg2) {
            arg0->bits[i >> 5] |= 1u << (i & 31);
        } else {
            arg0->bits[i >> 5] &= ~(1u << (i & 31));
        }
    }
    arg0->bits[8] &= 0xFF7FFFFF;
    arg0->bits[8] &= 0xFEFFFFFF;
    arg0->bits[8] &= 0xFDFFFFFF;
    if (arg1 < 3) {
        arg0->bits[8] |= 0x00800000;
    } else if (arg1 < 6) {
        arg0->bits[8] |= 0x01000000;
    } else {
        arg0->bits[8] |= 0x02000000;
    }
    arg0->bits[8] &= 0xFBFFFFFF;
    arg0->bits[8] &= 0xF7FFFFFF;
    arg0->bits[8] &= 0xEFFFFFFF;
    if (arg1 == 3) {
        arg0->bits[8] |= 0x04000000;
    } else if (arg1 == 6) {
        arg0->bits[8] |= 0x08000000;
    } else if (arg1 == 9) {
        arg0->bits[8] |= 0x10000000;
    }
    one = 1;
    for (i = 0; i < 0x400; i++) {
        off = (i >> 3) & 0x1FFFFFFC;
        m = i & 31;
        m = one << m;
        if (*(u32*)((u8*)arg0->bits + off) & m) {
            *(u32*)((u8*)g_GameGlobal->unk30 + off + 0x650) |= m;
        }
    }
}
