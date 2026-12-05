#pragma force_active on
#include <types.h>
#include <mu/wifi/mu_wifi_interface.h>

struct Flags {
    u8 rest : 7;
    u8 flag : 1;
};

struct Nibbles {
    u8 high : 4;
    u8 low : 4;
};

struct LocalSlot {
    u8 prefix[0xc6];
    Flags state;
    u8 reserved;
    Nibbles players;
    u8 tail[0x218 - 0xc9];
};

struct RemoteSlot {
    u8 player;
    u8 tail[7];
};

extern "C" u8 fn_800C851C();
extern "C" void fn_800D0AE0(void*, void*);
extern "C" void fn_80145B98(int, int);

extern char lbl_8045881C[];
extern int lbl_805A03A8;

extern "C" void fn_800D3098(char* self, int idx) {
    u32 v = *(u8*)(self + idx * 8 + 0x4c);
    u8 i = fn_800C851C();
    if (i == 0xff) {
        i = 4;
    }

    if (v == i) {
        netReport(lbl_8045881C);
        return;
    }

    u8 j = fn_800C851C();
    if (j == 0xff) j = 4;
    char* p = self + j * 0x218;
    ((Nibbles*)(p + 0xc8))->high |= 1u << v;

    u8 k = fn_800C851C();
    if (k == 0xff) k = 4;
    char* q = self + k * 0x218;
    q[0xc6] &= ~1;

    fn_800D0AE0(self, q);
    fn_80145B98(lbl_805A03A8, v);
}
