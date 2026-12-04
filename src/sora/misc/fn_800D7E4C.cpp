#pragma force_active on
#include <types.h>
#include <mu/wifi/mu_wifi_interface.h>

extern "C" u8 fn_800C851C(void);
extern "C" u8 fn_800C8548(void);
extern "C" int fn_800C8524(void);
extern "C" void fn_800CD934(void*, u8);
extern "C" void fn_800D0AE0(void*, void*);
extern "C" void fn_80145B98(int, int);

extern char lbl_80457158[];
extern int lbl_805A03A8;
extern u8 lbl_805A0414;

struct HighBit {
    u8 flag : 1;
    u8 rest : 7;
};

static inline void clearLink(u8* self, u32 offset, const char* base) {
    u8 oldA = (self + 0x4C)[offset];
    u8 oldB = (self + 0x4D)[offset];
    (self + 0x4C)[offset] = 0xFF;
    (self + 0x4D)[offset] = 0;
    *(u32*)((self + 0x50) + offset) &= 0xFFFFFF;
    (self + 0x4E)[offset] = 0;
    (self + 0x4F)[offset] = 0;
    ((HighBit*)((self + 0x51) + offset))->flag = 0;


    if (oldA == 0xFF) {
        netReport(base + 0x21A0);
    } else {
        u8 l3 = fn_800C851C();
        if (l3 == 0xFF) {
            l3 = 4;
        }
        if (oldA != l3) {
            netReport(base + 0x21C4, oldA);
        } else {
            u8 l4 = fn_800C851C();
            if (l4 == 0xFF) {
                l4 = 4;
            }
            u8* ep = (u8*)((int)self + l4 * 0x218 + 0x70);
            int pos = oldB * 8;
            pos = (int)ep + (u32)pos;
            ep = (u8*)pos;
            if ((*(s32*)(ep + 0x38) >> 24) != 0) {
                *(u32*)(ep + 0x38) &= 0xFFFFFF;
                ep[0x39] = 0;
                ep[0x3A] = 0x3E;
                ep[0x3B] = 0;
                ep[0x3C] = 0;
                *(u16*)(ep + 0x3E) = 0;
                u8 l5 = fn_800C851C();
                if (l5 == 0xFF) {
                    l5 = 4;
                }
                u8* e5 = self + l5 * 0x218;
                e5[0xC6] |= 1;
                fn_800D0AE0(self, e5);
                fn_80145B98(lbl_805A03A8, 0xFE);
            }
        }
    }
}

static inline bool validateLink(u8* self, char* cur, unsigned int slot, const char* base, u8& a, u8& b) {
    u32 offset = slot * 8;
    a = *(u8*)((int)self + offset + 0x4C);
    b = *(u8*)((int)self + offset + 0x4D);
    u8 l = fn_800C851C();
    if (l == 0xFF) {
        l = 4;
    }
    if (a != l) {
        u8 raw = fn_800C851C();
        u8 normalized = raw;
        if (raw == 0xFF) {
            normalized = 4;
        }
        netReport(base + 0x25E8, slot, normalized, a);
        return false;
    }

    s32 tag = *(s32*)((int)self + slot * 8 + 0x50) >> 24;
    if (tag != 1 && tag != 3) {
        netReport(base + 0x262C, slot, a, b);
        return false;
    }
    if ((*(s32*)(cur + b * 8 + 0x38) >> 24) == 0) {
        netReport(base + 0x262C, slot, a, b);
        return false;
    }
    return true;
}

extern "C" void fn_800D7E4C(void* arg0, int arg1) {
    char* base = lbl_80457158;
    char* cur;
    u8 a;
    u8 b;
    unsigned int slot = arg1;
    u8* self = (u8*)arg0;

    u8 idx = fn_800C851C();
    if (idx == 0xFF) {
        idx = 4;
    }
    cur = (char*)((int)self + idx * 0x218 + 0x70);

    u8 sidx = fn_800C8548();
    char* sel;
    if (sidx == 0xFF) {
        sel = 0;
    } else {
        sel = (char*)((int)self + sidx * 0x218 + 0x70);
    }
    if (sel == 0) {
        netReport(base + 0x25C8);
    }

    u32 offset = slot * 8;
    a = *(u8*)((int)self + offset + 0x4C);
    b = *(u8*)((int)self + offset + 0x4D);
    u8 l = fn_800C851C();
    if (l == 0xFF) {
        l = 4;
    }
    if (a != l) {
        u8 raw = fn_800C851C();
        u8 normalized = raw;
        if (raw == 0xFF) {
            normalized = 4;
        }
        netReport(base + 0x25E8, slot, normalized, a);
        return;
    }

    s32 tag = *(s32*)((int)self + slot * 8 + 0x50) >> 24;
    if (tag != 1 && tag != 3) {
        netReport(base + 0x262C, slot, a, b);
        return;
    }
    if ((*(s32*)(cur + b * 8 + 0x38) >> 24) == 0) {
        netReport(base + 0x262C, slot, a, b);
        return;
    }

    clearLink(self, slot * 8, base);

    netReport(base + 0x2680, slot, a, b);
    if (fn_800C8524() == 0 || (s32)lbl_805A0414 != 1) {
        u8 v = fn_800C851C();
        if (v == 0xFF) {
            v = 4;
        }
        if (v != 4) {
            return;
        }
    }

    u8 cnt = 0;
    if ((*(s32*)(cur + 0x38) >> 24) != 0) {
        cnt = 1;
    }
    if ((*(s32*)(cur + 0x40) >> 24) != 0) {
        cnt += 1;
    }
    if ((*(s32*)(cur + 0x48) >> 24) != 0) {
        cnt += 1;
    }
    if ((*(s32*)(cur + 0x50) >> 24) != 0) {
        cnt += 1;
    }
    u8 old = self[0xFD5];
    if (old != cnt) {
        netReport(base + 0x1194, old, cnt);
        self[0xFD5] = cnt;
        self[0xFCA] |= 4;
        fn_800CD934(self, cnt);
    }
}
