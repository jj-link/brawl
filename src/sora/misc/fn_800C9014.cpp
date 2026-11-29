#include <types.h>
#include <mt/mt_prng.h>
#include <mu/wifi/mu_wifi_interface.h>
#pragma force_active on

struct T {
    u8 b[12];
};

struct Entry {
    u8 data[0x218];
};

struct TeamSlot {
    u8 pad[5];
    u8 team;
    u8 tail[4];
};

struct ShuffleFlags {
    u8 pending : 1;
    u8 other : 7;
};

struct Parent {
    u8 pad[0x70];
    Entry entries[5];
};

static inline u8 isZero(u8 value) {
    return value == 0;
}

extern "C" {
int __cntlzw(unsigned int);
u8 fn_800C8548();
void fn_800C8F68(const char*, ...);

extern T lbl_80408478;
extern char lbl_80457158[];
extern mtRand lbl_805A0420;
extern f32 lbl_805A2310;
extern f32 lbl_805A2314;
}

inline Entry* getEntry(char* self) {
    u8 idx = fn_800C8548();
    if (idx == 0xff)
        return 0;
    return &((Parent*)self)->entries[idx];
}

inline void checkEqual(char* self, char* p) {
    if (p) {
        u8 a = p[0xe9];
        int n = 1;
        if (a == (u8)p[0xf3])
            n = 2;
        if (a == (u8)p[0xfd])
            n++;
        if (a == (u8)p[0x107])
            n++;
        if (n == 4)
            self[0xfca] &= ~1;
    }
}

extern "C" void fn_800C9014(char* self, int arg1) {
    T sp = lbl_80408478;
    char* base = lbl_80457158;
    char* p = (char*)getEntry(self);

    if (arg1 == 0 || (u8)self[0xfd5] == 4) {
        checkEqual(self, p);

        if (!(self[0xfca] & 1)) {
            if (arg1) {
                netReport(base + 0x460);
                fn_800C8F68(base + 0x490);
            } else {
                netReport(base + 0x4a8);
                fn_800C8F68(base + 0x4d4);
            }

            TeamSlot* q = (TeamSlot*)(p + 0xe4);
            ShuffleFlags* flags = (ShuffleFlags*)(self + 0xfca);
            if (flags->pending) {
                flags->pending = 0;
                int mn = 999, mx = 0, a = 0, b = 0;
                netReport(base + 0x4e8);

                for (u8 i = 0; i < 4; i++) {
                    int v = ((Entry*)self)[i].data[0xc4];
                    if (mn > v) {
                        mn = v;
                        a = i;
                    }
                    if (mx < v) {
                        mx = v;
                        b = i;
                    }
                }

                if (a > b) {
                    int t = a;
                    a = b;
                    b = t;
                }

                if ((a == 0 && b == 1) || (a == 2 && b == 3))
                    self[0xfd1] = 0;
                else if ((a == 0 && b == 2) || (a == 1 && b == 3))
                    self[0xfd1] = 1;
                else if ((a == 0 && b == 3) || (a == 1 && b == 2))
                    self[0xfd1] = 2;
                else
                    self[0xfd1] = (int)(lbl_805A2314 * lbl_805A0420.mtRand::randf());
            }

            int r = (int)(lbl_805A2310 * lbl_805A0420.mtRand::randf());
            if (r == 0)
                r = -1;

            self[0xfd1] = (r + (u8)self[0xfd1] + 3) % 3;
            lbl_805A0420.mtRand::randf();

            u8* s = &sp.b[(u8)self[0xfd1] * 4];
            for (u8 i = 0; i < 4; i++)
                q[i].team = s[i] ? 0 : 1;

            self[0xfca] |= 1;
            netReport(base + 0x510, q[0].team, q[1].team, q[2].team, q[3].team);
        }
    }
}
