#pragma force_active on

#include <types.h>
#include <nt/nt_offline.h>
#include <nt/network.h>
#include <mu/wifi/mu_wifi_interface.h>

struct Flags {
    u8 rest : 7;
    u8 flag : 1;
};

struct Flags78 {
    u8 f7 : 1;
    u8 f56 : 2;
    u8 f4 : 1;
    u8 f0 : 4;
};

struct FcaBits {
    u8 a : 2;
    u8 b5 : 1;
    u8 c : 4;
    u8 b0 : 1;
};

extern char lbl_80457158[];
extern int lbl_805A03A8;
extern int lbl_805A0434;

extern "C" {
void fn_800C8F68(const char*, ...);
int fn_800C8524();
u8 fn_800C8548();
u8 fn_800C851C();
void fn_800CFA64(void*);
void fn_800D0AE0(void*, void*);
void fn_80145B98(int, int);
void fn_801497F0(int, int, int);
}

struct Self {
    char pad0[0x6C];
    u32 mode;
    char pad1[0xFC9 - 0x70];
    u8 fc9;
    FcaBits fca;
    char pad2[0xFD6 - 0xFCB];
    u8 fd6;
    char pad3[0xFDA - 0xFD7];
    s16 fda;
    char pad4[0x1050 - 0xFDC];
    u16 count;
};

struct Entry {
    char pad0[0x68];
    s8 arr[4];
    char pad1[0x78 - 0x6C];
    Flags78 flags;
    char pad2[0x7C - 0x79];
    unsigned int state : 5;
    unsigned int rest : 27;
    char tail[0x198];
};

static inline Entry* entryAt(Self* self, u8 idx) {
    return (Entry*)((u32)self + idx * 0x218 + 0x70);
}

static inline void release(Self* self) {
    u8 idx = fn_800C851C();
    if (idx == 0xff) idx = 4;
    char* p = (char*)self + idx * 0x218;
    ((Flags*)(p + 0xC6))->flag = 0;
    fn_800D0AE0(self, p);
    fn_80145B98(lbl_805A03A8, 0xFE);
}

static inline void notify(Self* self, char* base, u8 code) {
    ntFriendInfo* ni = ntFriendInfo::getInstance();
    *(u8*)(*(char**)ni + 0x577) = code;
    *(u8*)(*(char**)((char*)&g_Network + 0x30) + 0x33F4) = 1;
    netReport(base + 0x114, code);
    fn_800C8F68(base + 0x114, code);
    if (fn_800C8524() != 0) {
        u8 i = fn_800C8548();
        Entry* e = (i == 0xff) ? 0 : entryAt(self, i);
        if (e != 0) {
            e->state = code;
            release(self);
        }
    }
}

static inline u8 calcMask(Self* self, u32& j) {
    int mask;
    mask = 0;
    j = 0;
    do {
        u8 k = fn_800C8548();
        Entry* e;
        if (k == 0xff) {
            u8 q = fn_800C851C();
            if (q == 0xff) q = 4;
            e = entryAt(self, q);
        } else {
            e = entryAt(self, k);
            if (!(e->flags.f7)) {
                u8 q = fn_800C851C();
                if (q == 0xff) q = 4;
                e = entryAt(self, q);
            }
        }
        if (e->arr[(u8)j] == 1) {
            mask = (u8)(mask | (1 << (u8)j));
        }
        j++;
    } while (j < 4);
    return (u8)mask;
}

extern "C" void fn_800CE3F4(Self* self) {
    char* base = lbl_80457158;
    u16 count = self->count;
    self->fda = (s16)(count * 60);
    netReport(base + 0x1050, count);
    fn_800CFA64(self);

    self->fca.b5 = 0;
    u8 fc9 = self->fc9;
    u8 t3 = fc9 & ~0x70;
    self->fc9 = t3;
    self->fca.b0 = 0;

    if (fn_800C8524() != 0) {
        if (fn_800C8524() != 0) {
            u8 i = fn_800C8548();
            u8 zero = 0;
            Entry* p = (i == 0xff) ? 0 : entryAt(self, i);
            p->flags.f4 = zero;
            release(self);

            u8 idx = fn_800C8548();
            u32 j;
            int mask;
            if ((idx == 0xff ? (Entry*)0 : entryAt(self, idx)) == 0) {
                mask = 0;
            } else {
                mask = calcMask(self, j);
            }
            u8 t = fn_800C8548();
            netReport(base + 0xE8, t);
            fn_801497F0(lbl_805A0434, 0, (u8)mask);
        }

        switch (self->mode) {
        case 5:
            notify(self, base, 0xC);
            break;
        case 0:
            if (self->fd6 < 4) {
                notify(self, base, 0x13);
            } else {
                notify(self, base, 3);
            }
            break;
        case 1:
            if (self->fd6 < 2) {
                notify(self, base, 0x14);
            } else {
                notify(self, base, 4);
            }
            break;
        case 7:
            if (self->fd6 < 4) {
                notify(self, base, 0xE);
            } else {
                notify(self, base, 0xA);
            }
            break;
        case 2:
            if (self->fd6 < 2) {
                notify(self, base, 0x15);
            } else {
                notify(self, base, 5);
            }
            break;
        }
        release(self);
    }
}
