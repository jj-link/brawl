// 99.6% match. Five instructions differ in the mode table lookup.
#pragma force_active on

#include <types.h>
#include <mt/mt_prng.h>
#include <revolution/OS/OSTime.h>
#include <nt/nt_offline.h>
#include <nt/network.h>
#include <mu/wifi/mu_wifi_interface.h>
#include <string.h>

struct NetworkData {
    char pad[0x33f4];
    u8 flag;
};

extern char lbl_80457158[];
extern int lbl_805A03A8;
extern int gUnk805a03d8;
extern mtRand lbl_805A0420;

extern "C" {
void fn_8014B130(int);
void fn_801466AC(void*);
void fn_800CF22C(void*);
u8 fn_800C851C();
int fn_800C8524();
u8 fn_800C8548();
void fn_800C8F68(const char*, ...);
void fn_800D0AE0(void*, void*);
void fn_80145B98(int, int);
void fn_80146718(void*, int, int, int);
void fn_803F8C5C(int);
}

struct Flags {
    u8 rest : 7;
    u8 flag : 1;
};

union ByteFlags {
    unsigned int value;
    struct {
        unsigned int upper : 24;
        unsigned int high : 1;
        unsigned int middle : 3;
        unsigned int flag8 : 1;
        unsigned int low : 3;
    } bits;
};

union ModeFlags {
    u8 byte;
    struct {
        u8 flag80 : 1;
        u8 flag40 : 1;
        u8 rest : 6;
    } bits;
};

struct WordFlags {
    unsigned int top : 8;
    unsigned int rest : 24;
};

struct LowFlags {
    unsigned int rest : 24;
    unsigned int low : 8;
};

struct Entry {
    char pad[0x7c];
    unsigned int state : 5;
    unsigned int rest : 27;
    char tail[0x198];
};

struct Parent {
    char pad[0x70];
    Entry entries[5];
};

extern "C" s32 fn_800CCF30(u8* self, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u8* rec;
    char* base;
    Network* net;
    NetworkData* nd;
    UnkFriendInfo* fd;
    u8* p;
    u8* tab;
    u32 seed;
    s32 var27;
    u8 idx;
    s32 bits;
    int one;
    unsigned int fca;
    ByteFlags fc9;
    unsigned int t;
    Entry* entry;

    base = lbl_80457158;
    net = &g_Network;

    if (gUnk805a03d8 != 3) {
        netReport(base + 0xF24, gUnk805a03d8);
        fn_8014B130(0xD);
        return 1;
    }

    fn_801466AC(net);
    fn_800CF22C(self);
    idx = fn_800C851C();
    if (idx == 0xff)
        idx = 4;
    rec = self + idx * 0x218;

    lbl_805A0420.mtRand::init(OSGetTick());
    seed = lbl_805A0420.mtRand::generate();
    fn_803F8C5C(seed);
    srandi(seed);
    netReport(base + 0xF5C, seed);

    idx = fn_800C851C();
    if (idx == 0xff)
        idx = 4;
    p = self + idx * 0x218;
    p[0x1a0] = (u8)(seed >> 24);
    p[0x1a1] = (u8)(seed >> 16);
    p[0x1a2] = (u8)(seed >> 8);
    p[0x1a3] = (u8)seed;

    if (fn_800C8524() != 0) {
        idx = fn_800C8548();
        p = self + idx * 0x218;
        p[0x280] = p[0x280] | 0x40;
    }

    *(s32*)(self + 0x6c) = arg2;
    ((LowFlags*)(rec + 0xe8))->low = arg2;
    union ModeAddress { char* pointer; u32 value; } address;
    address.pointer = base;
    address.value += 0x40;
    u8* tableBase = (u8*)(address.pointer - 0x40);
    enum ModeIndex { FirstMode, LastMode = 7 };
    const ModeIndex mode = *(ModeIndex*)(self + 0x6c);
    u32 offset = (u32)mode << 3;
    fca = self[0xfca] & ~1;
    tab = (u8*)((u32)tableBase + offset);
    ModeFlags input;
    input.byte = tableBase[offset];
    fc9.value = self[0xfc9];
    fc9.bits.flag8 = input.bits.flag40;
    self[0xfc9] = fc9.value;
    fca |= 0x80;
    fca &= ~0x60;
    t = (u8)*(s8*)(tableBase + offset);
    fca |= 4;
    fca &= ~2;
    fc9.bits.high = t >> 7;
    self[0xfd8] = 0xff;
    fc9.bits.middle = 0;
    self[0xfc9] = fc9.value;
    self[0xfca] = (u8)fca;

    if (arg3 == 2) {
        rec[0xe8] = rec[0xe8] | 0x80;
    }

    var27 = 1;
    if (!((self[0xfc9] >> 7) & 1)) {
        memset(rec + 0x250, 0, 0xA);
        memset(rec + 0x25A, 0, 0x1E);
        memset(rec + 0x278, 0x78, 3);
        idx = fn_800C851C();
        if (idx == 0xff)
            idx = 4;
        memset(self + idx * 0x218 + 0x1a8, 0, 0xa0);
    }

    if (arg3 == 1) {
        fn_80146718(net, arg3, arg1, -1);
        bits = (s32)(*(u32*)tab << 16) & 0xFE000000;
        ((WordFlags*)(self + 0xfcc))->top = 1;
        var27 = bits >> 26;
    } else if (arg3 == 2) {
        fn_80146718(net, arg3, arg1, -1);
        bits = (s32)(*(u32*)tab << 16) & 0xFE000000;
        self[0xfca] = self[0xfca] | 0x20;
        ((WordFlags*)(self + 0xfcc))->top = 4;
        var27 = bits >> 26;
    } else if (arg3 == 3) {
        netReport(base + 0xF80, arg4);
        self[0xfd8] = (u8)arg4;
        fn_80146718(net, arg3, arg1, arg4);
        bits = (s32)(*(u32*)(tab + 4) << 6) & 0xFE000000;
        ((WordFlags*)(self + 0xfcc))->top = 1;
        var27 = bits >> 26;
        *(u32*)(rec + 0xa8) = *(u32*)(rec + 0xa8) & 0xFFFFFF;
    }

    idx = fn_800C851C();
    if (idx == 0xff)
        idx = 4;
    one = 1;
    self[0x4c] = idx;
    self[0x4d] = 0;
    ((WordFlags*)(self + 0x50))->top = one;
    self[0x4f] = 0;

    fd = *(UnkFriendInfo**)ntFriendInfo::getInstance();
    fd->unk450[0x128] = one;
    fd = *(UnkFriendInfo**)ntFriendInfo::getInstance();
    fd->unk450[0x127] = (u8)var27;
    nd = *(NetworkData**)((char*)&g_Network + 0x30);
    nd->flag = one;
    netReport(base + 0x114, var27, nd);
    fn_800C8F68(base + 0x114, var27);

    if (fn_800C8524() != 0) {
        idx = fn_800C8548();
        if (idx == 0xff)
            entry = 0;
        else
            entry = &((Parent*)self)->entries[idx];
        if (entry != 0) {
            entry->state = var27;
            idx = fn_800C851C();
            if (idx == 0xff)
                idx = 4;
            p = self + idx * 0x218;
            ((Flags*)(p + 0xc6))->flag = 0;
            fn_800D0AE0(self, p);
            fn_80145B98(lbl_805A03A8, 0xfe);
        }
    }

    return 1;
}
