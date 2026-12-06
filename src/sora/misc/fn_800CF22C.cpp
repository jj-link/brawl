#include <types.h>
#include <nt/nt_offline.h>
#include <nt/network.h>
#include <string.h>
#include <sr/sr_revision.h>
#include <mu/wifi/mu_wifi_interface.h>
#pragma force_active on

extern "C" u8 fn_800C851C();
extern "C" void fn_800CF770(void*, u8);
extern "C" u64 fn_80052250();
extern "C" void fn_8014BF68(void*, int);
extern "C" u64 fn_803F1798(u64, u32);
extern "C" int isCharUsable__6muMenuFiii(int);

extern char lbl_80458168[];
extern char lbl_804581E8[];
extern u8 lbl_805A02A8;
extern void* lbl_805A0434;

struct Copy160 {
    u8 data[0xa0];
};

struct Bit1 {
    u8 f : 1;
    u8 r : 7;
};

struct Bit1at3 {
    u8 p : 3;
    u8 f : 1;
    u8 r : 4;
};

struct Bit1at4 {
    u8 p : 4;
    u8 f : 1;
    u8 r : 3;
};

struct Bit1at5 {
    u8 p : 5;
    u8 f : 1;
    u8 r : 2;
};

struct Bit2 {
    u8 f : 2;
    u8 r : 6;
};

struct Bit6 {
    u8 f : 6;
    u8 r : 2;
};

struct Bit7 {
    u8 f : 7;
    u8 r : 1;
};

struct FlagWord {
    u32 high : 8;
    u32 rest : 24;
};

struct Settings {
    u8 a;
    u8 b;
    u8 c;
    u8 d;
    u8 e;
    u8 f;
    u8 g;
    u8 h;
    u8 i;
    u8 j;
    u8 k;
    u8 l;
    u8 m;
    u8 pad;
    u16 values[9];
    u8 x;
    u8 y;
    u16 z;
};

#define BYTE(p, n) (*(u8*)((u8*)(p) + (n)))
#define HALF(p, n) (*(u16*)((u8*)(p) + (n)))
#define WORD(p, n) (*(u32*)((u8*)(p) + (n)))
#define DWORD(p, n) (*(u64*)((u8*)(p) + (n)))

inline void resetNetworkState(void* object) {
    fn_8014BF68(object, 0);
    WORD(object, 0x3430) = 0;
}

// One instruction differs: the store to base + 0xfff uses an equivalent
// address relative to settings.
extern "C" void fn_800CF22C(void* self) {
    u8* base = (u8*)self;

    BYTE(base, 0x4c) = 0xff;
    BYTE(base, 0x4d) = 0;
    BYTE(base, 0x4e) = 0;
    BYTE(base, 0x4f) = 0;
    ((FlagWord*)(base + 0x50))->high = 0;
    ((Bit1*)(base + 0x51))->f = 0;
    BYTE(base, 0x54) = 0xff;
    BYTE(base, 0x55) = 0;
    BYTE(base, 0x56) = 0;
    BYTE(base, 0x57) = 0;
    ((FlagWord*)(base + 0x58))->high = 0;
    ((Bit1*)(base + 0x59))->f = 0;
    BYTE(base, 0x5c) = 0xff;
    BYTE(base, 0x5d) = 0;
    BYTE(base, 0x5e) = 0;
    BYTE(base, 0x5f) = 0;
    ((FlagWord*)(base + 0x60))->high = 0;
    ((Bit1*)(base + 0x61))->f = 0;
    BYTE(base, 0x64) = 0xff;
    BYTE(base, 0x65) = 0;
    BYTE(base, 0x66) = 0;
    BYTE(base, 0x67) = 0;
    ((FlagWord*)(base + 0x68))->high = 0;
    ((Bit1*)(base + 0x69))->f = 0;

    for (u8 i = 0; i < 5; ++i)
        fn_800CF770(self, i);

    u8 index = fn_800C851C();
    if (index == 0xff)
        index = 4;

    u8* entry = base + index * 0x218;
    ((FlagWord*)(entry + 0xa8))->high = 1;

    u8* friendData = (u8*)*(void**)ntFriendInfo::getInstance();
    u8* dst = entry + 0x250;
    u8* src = friendData + 0x4f0;
    int count = 5;
    memset(dst, 0, 10);
    while (--count >= 0) {
        int value = (dst[0] = src[0]) | (dst[1] = src[1]);
        src += 2;
        dst += 2;
        if (value == 0)
            break;
    }

    u8* network = *(u8**)((u8*)&g_Network + 0x30);
    s64 networkValue;
    if (network)
        networkValue = *(s32*)(network + 0x3448);
    else
        networkValue = 0;
    DWORD(entry, 0x248) = networkValue;

    friendData = (u8*)*(void**)ntFriendInfo::getInstance();
    *(Copy160*)(entry + 0x1a8) = *(Copy160*)(friendData + 0x450);

    BYTE(entry, 0xc5) = 0;
    WORD(base, 0x6c) = 0;
    BYTE(base, 0xfc9) = BYTE(base, 0xfc9) & 0xffffff00;
    ((Bit1at4*)(base + 0xfca))->f = 0;
    ((Bit1*)(base + 0xfca))->f = 1;
    BYTE(base, 0xfd0) = 0;
    ((FlagWord*)(base + 0xfcc))->high = 0;
    BYTE(base, 0xfd4) = 4;
    BYTE(base, 0xfd3) = 0xff;
    BYTE(base, 0xfd5) = 1;
    BYTE(base, 0xfd6) = 1;
    BYTE(base, 0xfd7) = 4;
    HALF(base, 0xfda) = 0;
    BYTE(base, 0xfde) = 0;
    WORD(base, 0xfc8) &= 0x00ffffff;

    memset(base + 0xfdf, 0, 4);
    memset(base + 0xfe3, 0, 12);
    memset(base + 0xfef, 0, 4);
    memset(base + 0xff4, 0, 8);

    Settings* settings = (Settings*)(base + 0x1024);
    memset(settings, 0, sizeof(Settings));
    settings->b = 0;
    settings->c = 2;
    settings->d = 2;
    settings->e = 0;
    settings->f = 10;
    settings->g = 1;
    settings->h = 0;
    settings->j = 0;
    settings->i = 0;
    settings->m = 0;
    settings->k = 0;

    u8 a = BYTE(base, 0x1024);
    BYTE(base, 0x1000) = a;
    BYTE(base, 0x1001) = 0;
    BYTE(base, 0x1002) = 2;
    BYTE(base, 0x1003) = 2;
    BYTE(base, 0x1004) = 0;
    BYTE(base, 0x1005) = 10;
    BYTE(base, 0x1006) = 1;
    BYTE(base, 0x1007) = 0;
    BYTE(base, 0x1008) = 0;
    BYTE(base, 0x1009) = 0;
    BYTE(base, 0x100a) = 0;
    BYTE(base, 0x100b) = BYTE(base, 0x102f);
    BYTE(base, 0x100c) = 0;
    HALF(base, 0x100e) = HALF(base, 0x1032);
    HALF(base, 0x1010) = HALF(base, 0x1034);
    HALF(base, 0x1012) = HALF(base, 0x1036);
    HALF(base, 0x1014) = HALF(base, 0x1038);
    HALF(base, 0x1016) = HALF(base, 0x103a);
    HALF(base, 0x1018) = HALF(base, 0x103c);
    HALF(base, 0x101a) = HALF(base, 0x103e);
    HALF(base, 0x101c) = HALF(base, 0x1040);
    HALF(base, 0x101e) = HALF(base, 0x1042);
    BYTE(base, 0x1020) = BYTE(base, 0x1044);
    BYTE(base, 0x1021) = BYTE(base, 0x1045);
    HALF(base, 0x1022) = HALF(base, 0x1046);

    ((Bit1at3*)(entry + 0xc6))->f = 0;
    BYTE(entry, 0xe8) |= 8;
    HALF(entry, 0x74) = srSystemGetRevisionNumber();

    int i;
    u64 bits = 0;
    for (i = 0; i < 0x23; ++i) {
        if (isCharUsable__6muMenuFiii(i))
            bits |= fn_803F1798(1, i);
    }
    netReport(lbl_80458168, bits);
    DWORD(entry, 0x98) = bits;
    DWORD(entry, 0xa0) = fn_80052250();

    ((Bit1at5*)(entry + 0xc6))->f = 0;
    WORD(entry, 0x78) = 0;
    BYTE(entry, 0x73) = 0xff;
    ((Bit2*)(entry + 0x280))->f = 0;
    ((Bit1*)(entry + 0xc7))->f = 0;
    lbl_805A02A8 = 0;
    BYTE(base, 0xfcd) = 0xff;
    BYTE(base, 0xfce) = 0;
    BYTE(base, 0xfcf) = 0;

    for (int slot = 0; slot < 4; ++slot) {
        u8* player = entry + 0x154 + slot * 10;
        BYTE(player, 0) = 3;
        BYTE(player, 1) = 0xff;
        BYTE(player, 2) = 0;
        BYTE(player, 3) = 0x3e;
        BYTE(player, 4) = 0;
        BYTE(player, 5) = 0;
        HALF(player, 8) = 0;
        BYTE(player, 6) = 0;
    }

    ((Bit6*)(entry + 0xd4))->f = 0;
    ((Bit7*)(entry + 0xd5))->f = 0;
    BYTE(entry, 0xd6) = 2;
    BYTE(entry, 0xd7) = 1;
    ((Bit6*)(entry + 0xed))->f = 0;
    ((Bit7*)(entry + 0xee))->f = 0;
    BYTE(entry, 0xef) = 2;
    BYTE(entry, 0xf0) = 1;
    BYTE(base, 0xffe) = 2;
    ((Bit6*)(base + 0xffc))->f = 0;
    ((Bit7*)(base + 0xffd))->f = 0;
    BYTE(base, 0xfff) = 1;

    void* object = lbl_805A0434;
    resetNetworkState(object);
    netReport(lbl_804581E8);
    if (!settings) return;
}
