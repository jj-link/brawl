#include <types.h>
#pragma force_active on

extern "C" void fn_80170230(void* self, const void* data, void* ref, s32 other, u16 value);
extern "C" void fn_801702F4(void* self, const void* data, void* ref, s32 other, u16 value);

union Hash {
    u32 w;
    u8 b[4];
};

struct Ent { u8 bytes[10]; };
struct Dic { u16 count; u16 pad; Ent entries[1]; };

extern "C" void fn_8016A78C(void* arg0, u32 arg1, void* arg2, void* arg3,
                            void* arg4, void* arg5, u32 arg6) {
    u8* e;

    if (*(u8*)((u8*)arg0 + 2) == 0) {
        e = (u8*)arg0 + 0xC;
    } else {
        Hash h;
        u32 a = arg1 * 0x3F81F635;
        u32 b = *(u16*)((u8*)arg2 + 6) * 0x30A74193;
        u32 c = arg6 * 0x7B929;
        u32 d = *(u16*)((u8*)arg0 + 0xC) * 0x371097E7;
        h.w = ((c + d) + (a + b)) + 0x4BF53;
        h.b[2] ^= h.b[3];
        h.b[1] ^= h.b[2];
        h.b[0] ^= h.b[1];

        if (*(u8*)((u8*)arg0 + 2) & 2) {
            u16 n = ((Dic*)arg4)->count;
            if (n == 0) {
                return;
            }
            e = (u8*)&((Dic*)arg4)->entries[(h.w >> 16) % n];
        } else {
            e = (u8*)arg1;
        }
    }

    s32 v = *(s32*)((u8*)arg3 + *(u16*)(e + 8) * 4 + 4);
    if (v != 0) {
        if (*(u8*)(e + 6) == 0) {
            u8* x = *(u8**)((u8*)arg5 + 0xC8);
            x = *(u8**)(x + 0x20);
            x = *(u8**)(x + 0xBC);
            x = *(u8**)(x + 0x20) + 0x10;
            fn_80170230(x, e, arg5, v, *(u16*)((u8*)arg5 + 0xE2));
        } else {
            u8* x = *(u8**)((u8*)arg5 + 0xC8);
            x = *(u8**)(x + 0x20);
            x = *(u8**)(x + 0xBC);
            x = *(u8**)(x + 0x20) + 0x10;
            fn_801702F4(x, e, arg5, v, *(u16*)((u8*)arg5 + 0xE2));
        }
    }
}
