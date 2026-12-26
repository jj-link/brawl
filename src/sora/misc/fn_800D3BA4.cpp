// Checker result: 99.7% match, with 34 differing lines.

#include <types.h>
#include <ip/ip_switch.h>
#include <nt/network.h>
#include <mu/wifi/mu_wifi_interface.h>
#pragma force_active on

extern "C" u8 fn_800C851C();
extern "C" int fn_800C8524();
extern "C" u8 fn_800C8548();
extern "C" void fn_800C856C(void*, int);
extern "C" int fn_800CC2C0(void*);
extern "C" void fn_800CF770(void*, u32);
extern "C" void fn_800D0398(void*);
extern "C" void fn_800D0AE0(void*);
extern "C" void fn_800D165C(void*);
extern "C" void fn_80145B98(void*, int);
extern "C" void fn_801497F0(void*, int, int);

extern char lbl_80457158[];
extern void* lbl_805A03A8;
extern u8 lbl_805A0414;
extern void* lbl_805A0434;

inline u8 localIndex() {
    u8 n = fn_800C851C();
    if (n == 0xff)
        n = 4;
    return n;
}

inline u8* local(u8* p) {
    int address = (int)p + localIndex() * 0x218 + 0x70;
    return (u8*)address;
}

inline u8* selected(u8* p) {
    u8 n = fn_800C8548();
    if (n == 0xff)
        return local(p);

    int address = (int)p + n * 0x218 + 0x70;
    u8* e = (u8*)address;
    if (!((e[0x78] >> 7) & 1))
        return local(p);
    return e;
}

inline u8* selectedOrNull(u8* p) {
    u8 n = fn_800C8548();
    if (n == 0xff)
        return 0;

    int address = (int)p + n * 0x218 + 0x70;
    return (u8*)address;
}

struct Triple {
    u8 a, b, c;
};

inline void shiftTriples(int i, u8* t) {
    for (int j = i; j < 2; j++)
        ((Triple*)t)[j + 0x24] = ((Triple*)t)[j + 0x25];
}

struct TwoHighBits {
    u8 high : 2;
    u8 rest : 6;
};

struct LowBit {
    u8 rest : 7;
    u8 low : 1;
};

struct FourthBit {
    u8 high : 3;
    u8 bit : 1;
    u8 low : 4;
};

struct HighNibble {
    u8 high : 4;
    u8 low : 4;
};

struct HighBit {
    u8 high : 1;
    u8 low : 7;
};

struct Choice {
    union {
        u32 word;
        struct {
            u8 unknown;
            u8 state;
            u8 character;
            u8 selection;
        } bytes;
    } first;
    u8 costume;
    u8 reserved;
    u16 timestamp;

    void clear() {
        struct Mode {
            u32 value : 8;
            u32 padding : 24;
        };
        ((Mode*)&first)->value = 0;
        first.bytes.state = 0;
        first.bytes.character = 0x3e;
        first.bytes.selection = 0;
        costume = 0;
        timestamp = 0;
    }
};

struct Choices {
    u8 padding[0x84];
    Choice player[4][3];
};

inline void clearSlot(u8* p) {
    p[0] = 0xff;
    p[1] = 0;
    *(u32*)(p + 4) &= 0xffffff;
    p[2] = 0;
    p[3] = 0;
    ((HighBit*)(p + 5))->high = 0;
}

inline void cleanupPlayer(u8* const& p, const u32& index, const char* const& base, u8*& e, u8*& l, u8*& t, int& j) {
    l = local(p);
    if (l[0x60] == index) {
        *(u32*)(l + 0x5c) = 0;
        l[0x60] = 0xff;
        l[0x61] = 0;
        l[0x62] = 0;
    }

    ((HighNibble*)(l + 0x59))->high &= ~(1 << index);

    for (j = 0; j < 4; e += 3, j++) {
        if (index == e[0x6c]) {
            netReport(base + 0x1858, index, e[0x6d]);
            t = selectedOrNull(p);
            netReport(base + 0x1804, j);
            shiftTriples(j, t);
            t[0x72] = 0xff;
            t[0x73] = 0;
            t[0x74] = 0;
        }
    }

    for (int k = 0; k < 4; ++k) {
        if (index == p[0x4c + k * 8])
            clearSlot(p + 0x4c + k * 8);
    }

    Choices* choices = (Choices*)l;
    for (int k = 0; k < sizeof(choices->player[0])/sizeof(Choice); ++k)
        choices->player[index][k].clear();
}

inline void connectedMask(u8* p, u32& i, u32& result) {
    int mask;
    if (!selectedOrNull(p)) {
    result = 0;
    return;
    }

    mask = 0;
    for (i = 0; i < 4; i++) {
        if (((s8*)selected(p))[0x68 + (u8)i] == 1)
            mask = (mask | (1 << (u8)i)) & 0xff;
    }

    result = (u8)mask;
}

inline void disconnectPlayer(void* self, u32 index, const char* const& base) {
    u8* p = (u8*)self;
    int j;
    int i;
    int off;
    u8* l;
    u8* t;
    u8* e;

    i = 0;
    off = 0;

    ((TwoHighBits*)(((u8*)self) + index * 0x218 + 0x280))->high = 0;
    ((LowBit*)(p + 0xfca))->low = 0;

    do {
        u8* e = selected(p) + off;
        if (e[0xe5] == index)
            e[0xe4] = 3;
        i++;
        off += 10;
    } while (i < 4);

    if (index == localIndex()) {
        fn_800CF770(p, index);
        netReport(base + 0x1830);
        return;
    }

    if (index == fn_800C8548())
        fn_800D165C(p);
    else
        fn_800CF770(p, index);

    e = selectedOrNull(p);
    if (!e)
        return;

    e[0x68 + index] = 0;
    u8* net = *(u8**)((u8*)&g_Network + 0x34);
    int mode = 0;
    if (*(int*)(net + 0xa8) == 6 && *(int*)(net + 0x1e0) == 0)
        mode = 1;

    if (mode) {
        for (int k = 0; k < 4; ++k) {
            if (index == e[0xe5 + k * 10]) {
                e[0xe5 + k * 10] = 0xff;
                p[0xfef + k] = 0xff;
                *(u16*)(p + 0xff4 + k * 2) = 0;
            }
        }
    }

    cleanupPlayer(p, index, base, e, l, t, j);

    if (!fn_800C8524() || fn_800CC2C0(p))
        return;

    u8* a = local(p);
    if (a[0x79] == index) {
        a[0x79] = 0xff;
        netReport(base + 0x1898);
        p[0xfc9] |= 0x40;
    }

    fn_800C856C(p, 1);
    fn_800C8548();
    if (index < 4)
        selected(p)[0x68 + index] = 0;

    netReport(base + 0x149c, index);
    fn_800D0398(p);
    ((LowBit*)(local(p) + 0x56))->low = 0;
    fn_800D0AE0(p);
    fn_80145B98(lbl_805A03A8, 0xfe);

    if ((int)lbl_805A0414 > 1)
        return;

    a = selected(p);
    if (!((FourthBit*)(a + 0x78))->bit)
        return;
    if (a[0x55] == 4)
        return;
    if (*(int*)ipSwitch::getInstance() == 1)
        return;
    if (!fn_800C8524())
        return;

    ((FourthBit*)(selectedOrNull(p) + 0x78))->bit = 0;
    ((LowBit*)(local(p) + 0x56))->low = 0;
    fn_800D0AE0(p);
    fn_80145B98(lbl_805A03A8, 0xfe);

    u32 mask;
    u32 playerIndex;
    connectedMask(p, playerIndex, mask);

    u8 hostIndex = fn_800C8548();
    netReport(base + 0xe8, hostIndex);
    fn_801497F0(lbl_805A0434, 0, (u8)mask);
}

extern "C" void fn_800D3BA4(void* self, u32 index) {
    disconnectPlayer(self, index, lbl_80457158);
}
