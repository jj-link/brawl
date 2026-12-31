#pragma force_active on
#include <types.h>
#include <string.h>
#include <nt/nt_offline.h>
#include <mu/wifi/mu_wifi_interface.h>

extern "C" u8 fn_800C851C(void);
extern "C" u8 fn_800C8548(void);
extern "C" void fn_800D0AE0(void*, void*);
extern "C" void fn_80145B98(int, int);
extern "C" s32 fn_80147784(void*, u64, s32);
extern int lbl_805A03A8;
extern void* lbl_805A0434;
extern char lbl_80458848[];
extern char lbl_80458894[];

struct Entry {
    char pad0[0x68];
    u8 states[4];
    char pad1[0xC];
    u8 active : 1;
    u8 flags : 7;
};
struct Player {
    char pad[0xC6];
    u8 active : 1;
    u8 other : 6;
    u8 bottom : 1;
    u8 bit80 : 1;
    u8 bit40 : 1;
    u8 other2 : 6;
    u8 high : 4;
    u8 low : 4;
};
typedef char* PlayerAddress;
static inline PlayerAddress getPlayer(void* self, u8 index) {
    return (PlayerAddress)((char*)self + index * 0x218);
}
static inline u8 localIdx(void) {
    u8 idx = fn_800C851C();
    if (idx == 0xFF)
        idx = 4;
    return idx;
}
static inline Entry* getLocal(void* self) {
    return (Entry*)((char*)self + localIdx() * 0x218 + 0x70);
}
static inline Entry* getSelected(void* self) {
    u8 index = fn_800C8548();
    if (index == 0xFF)
        return getLocal(self);
    Entry* entry = (Entry*)((unsigned long)self + index * 0x218 + 0x70);
    if (!entry->active)
        return getLocal(self);
    return entry;
}
extern "C" void fn_800D35FC(void* self) {
    char* curP;
    char* b = (char*)self;
    u8 local = fn_800C851C();
    if (local == 0xFF)
        local = 4;
    if (local == 4)
        return;

    curP = b + localIdx() * 0x218;
    u32 one = 1;
    u32 lmask = one << local;

    for (u8 i = 0; i < 4; ++i) {
        int valid;
        if ((u8)i >= 4) {
            valid = 0;
        } else {
            Entry* e = getSelected(self);
            valid = e->states[(u8)i] == 1;
        }
        if (valid) {
            u32 imask = one << (u8)i;
            u8 c = curP[0xC8];
            PlayerAddress const& bi = getPlayer(self, i);
            if (!((c & 0xF) & imask) && (((Player*)bi)->high & lmask)) {
                if (((s8*)bi)[0x281] >= 0) {
                    netReport(lbl_80458848, (u8)i);
                    Player* p = (Player*)curP;
                    p->low |= imask;
                    p->high |= imask;
                    char* pp = b + localIdx() * 0x218;
                    ((Player*)pp)->bottom = 0;
                    fn_800D0AE0(self, pp);
                    fn_80145B98(lbl_805A03A8, (u8)i);
                } else if (((c >> 4) & 0xF) & imask) {
                    ((Player*)curP)->low |= imask;
                    netReport(lbl_80458894, local, (u8)i);
                    s32 r31 = fn_80147784(lbl_805A0434, *(u64*)((char*)bi + 0x80), 0);
                    Player* pl = (Player*)(b + localIdx() * 0x218);
                    u32 old = pl->bit40;
                    u32 enabled = *(s32*)((char*)lbl_805A0434 + 0x3408) < 0x40;
                    pl->bit40 = enabled;
                    if (old != enabled) {
                        char* p3 = b + localIdx() * 0x218;
                        ((Player*)p3)->bottom = 0;
                        fn_800D0AE0(self, p3);
                        fn_80145B98(lbl_805A03A8, 0xFE);
                    }
                    if (r31 >= 0) {
                        char* base = *(char**)ntFriendInfo::getInstance();
                        memcpy(base + r31 * 0x89 + 0x581, (char*)bi + 0x250, 0xA);
                    }
                }
            }
        }
    }
}
