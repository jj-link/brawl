#pragma force_active on

#include <types.h>
#include <nt/nt_offline.h>
#include <nt/network.h>
#include <mu/wifi/mu_wifi_interface.h>

extern "C" void fn_800C8F68(const char*, ...);
extern "C" int fn_800C8524();
extern "C" u8 fn_800C8548();
extern "C" u8 fn_800C851C();
extern "C" void fn_800D0AE0(void*, void*);
extern "C" void fn_80145B98(int, int);
extern "C" void fn_801497F0(int, int, u8);

extern char lbl_80457240[];
extern char lbl_8045726C[];
extern int lbl_805A03A8;
extern int lbl_805A0434;

struct Flags78 {
    u8 a : 1;
    u8 b : 1;
    u8 c : 1;
    u8 flag : 1;
    u8 rest : 4;
};

struct Flags {
    u8 rest : 7;
    u8 flag : 1;
};

struct Entry {
    char pad0[0x68];
    u8 arr68[4];
    char pad1[0x78 - 0x6C];
    Flags78 f78;
    char pad2[0x7C - 0x79];
    unsigned int state : 5;
    unsigned int rest : 27;
    char tail[0x198];
};

struct Parent {
    char pad[0x70];
    Entry entries[5];
};

static inline u8 calcMask(void* self) {
    Parent* par = (Parent*)self;
    u8 i2 = fn_800C8548();
    Entry* e2 = (i2 == 0xFF) ? 0 : &par->entries[i2];
    if (e2 == 0) {
        return 0;
    }
    u8 mask = 0;
    u32 i = 0;
    do {
        u8 i3 = fn_800C8548();
        Entry* p;
        if (i3 == 0xFF) {
            u8 i4 = fn_800C851C();
            if (i4 == 0xFF) {
                i4 = 4;
            }
            p = &par->entries[i4];
        } else {
            p = &par->entries[i3];
            if (!p->f78.a) {
                u8 i5 = fn_800C851C();
                if (i5 == 0xFF) {
                    i5 = 4;
                }
                p = &par->entries[i5];
            }
        }
        if ((int)p->arr68[(u8)i] == 1) {
            mask |= 1 << (u8)i;
        }
        i++;
    } while (i < 4);
    return mask;
}

extern "C" void fn_800CEDDC(void* self) {
    char* s = (char*)self;
    Parent* par = (Parent*)self;
    if (fn_800C8524() != 0) {
        switch (*(u32*)(s + 0x6C)) { case 0:
        if (fn_800C8524() != 0) {
            u8 idx = fn_800C8548();
            Entry* e = (idx == 0xFF) ? 0 : &par->entries[idx];
            e->f78.flag = 0;
            u8 l = fn_800C851C();
            if (l == 0xFF) {
                l = 4;
            }
            ((Flags*)(s + l * 0x218 + 0xC6))->flag = 0;
            fn_800D0AE0(self, s + l * 0x218);
            fn_80145B98(lbl_805A03A8, 0xFE);

            u8 mask = calcMask(self);

            u8 i6 = fn_800C8548();
            netReport(lbl_80457240, i6);
            fn_801497F0(lbl_805A0434, 0, mask);
        }

        if (*(u8*)(s + 0xFD6) < 4) {
            ntFriendInfo* info = ntFriendInfo::getInstance();
            *(u8*)(*(char**)info + 0x577) = 0x17;
            *(u8*)(*(char**)((char*)&g_Network + 0x30) + 0x33F4) = 1;
            netReport(lbl_8045726C, 0x17);
            fn_800C8F68(lbl_8045726C, 0x17);
            if (fn_800C8524() != 0) {
                u8 idx = fn_800C8548();
                Entry* e = (idx == 0xFF) ? 0 : &par->entries[idx];
                if (e != 0) {
                    e->state = 0x17;
                    u8 l = fn_800C851C();
                    if (l == 0xFF) {
                        l = 4;
                    }
                    ((Flags*)(s + l * 0x218 + 0xC6))->flag = 0;
                    fn_800D0AE0(self, s + l * 0x218);
                    fn_80145B98(lbl_805A03A8, 0xFE);
                }
            }
        } else {
            ntFriendInfo* info = ntFriendInfo::getInstance();
            *(u8*)(*(char**)info + 0x577) = 3;
            *(u8*)(*(char**)((char*)&g_Network + 0x30) + 0x33F4) = 1;
            netReport(lbl_8045726C, 3);
            fn_800C8F68(lbl_8045726C, 3);
            if (fn_800C8524() != 0) {
                u8 idx = fn_800C8548();
                Entry* e = (idx == 0xFF) ? 0 : &par->entries[idx];
                if (e != 0) {
                    e->state = 3;
                    u8 l = fn_800C851C();
                    if (l == 0xFF) {
                        l = 4;
                    }
                    ((Flags*)(s + l * 0x218 + 0xC6))->flag = 0;
                    fn_800D0AE0(self, s + l * 0x218);
                    fn_80145B98(lbl_805A03A8, 0xFE);
                }
            }
        }
    }
    }
end:
    ;
}
