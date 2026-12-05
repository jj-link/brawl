#pragma force_active on
#include <types.h>
#include <mu/wifi/mu_wifi_interface.h>

extern "C" {
extern char lbl_80457158[];
u8 fn_800C851C(void);
u32 fn_800C8548(void*);
void fn_800CF770(void*, u8);
void* memcpy(void*, const void*, unsigned long);
}

struct WordFlags {
    u32 high : 8;
    u32 low : 24;
};

struct Item {
    u32 a : 8;
    u8 b;
    u8 c;
    u8 d;
    u8 e;
    u16 f;
};

inline void resetItem(Item* it) {
    it->a = 0;
    it->b = 0;
    it->c = 0x3e;
    it->d = 0;
    it->e = 0;
    it->f = 0;
}

struct Group {
    Item items[3];
};

struct Ent {
    u8 pad0[0x68];
    u8 arr68[4];
    u8 pad6c[0x84 - 0x6c];
    Group groups[4];
};

inline void resetGroup(Group* g) {
    resetItem(&g->items[0]);
    resetItem(&g->items[1]);
    resetItem(&g->items[2]);
}

inline void resetPlayer(Ent* e, u8 idx) {
    for (int k = 0; k < 3; k++)
        resetItem(&e->groups[idx].items[k]);
    e->arr68[idx] = 0;
}

struct Flags {
    u8 high : 1;
    u8 middle : 3;
    u8 bit3 : 1;
    u8 low : 3;
};

extern "C" void fn_800D165C(void* arg0) {
    char* base = lbl_80457158;
    u32 t;
    u8* self = (u8*)arg0;
    u8* ent;
    u8 tt;
    u8 a;
    u32 c;
    u8* p;
    u8* q;
    u8* sel;
    u8* b;
    u32 i;

    a = fn_800C851C();
    if (a == 0xff)
        a = 4;

    b = self + a * 0x218;
    b[0xc6] |= 0x10;
    t = fn_800C8548(b);
    c = (u8)fn_800C8548((void*)t);

    if (c == 0xff) {
        ent = 0;
    } else {
        ent = (u8*)((u32)self + c * 0x218 + 0x70);
    }

    if (ent == 0) {
        netReport(base + 0x1598);
        return;
    }

    netReport(base + 0x15b0, (u8)t);

    q = ent + (u8)t;
    p = ent + (u8)t * 0x18;

    resetPlayer((Ent*)ent, t);
    ((Flags*)(ent + 0x78))->bit3 = 0;
    ((Flags*)(ent + 0x78))->high = 0;

    if (((Flags*)(self + 0xfc9))->high) {
        if (ent[0x79] == (u8)t) {
            ent[0x79] = 0xff;
            netReport(base + 0x15d8);
        }
    }

    sel = self + (tt = t) * 0x218;
    i = 0;
    do {
        if ((u8)i != tt) {
            memcpy(self + (u8)i * 0x218 + 0xd8,
                   sel + 0xd8, 0xc8);
        }
        i++;
    } while (i < 4);

    fn_800CF770(self, (u8)t);

    a = fn_800C851C();
    if (a == 0xff)
        a = 4;

    if ((u8)t != a) {
        memcpy(sel + 0xd8, self + a * 0x218 + 0xd8, 0xc8);
    }
}
