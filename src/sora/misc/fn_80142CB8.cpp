#include <types.h>
#include <mu/wifi/mu_wifi_interface.h>
#pragma force_active on

extern "C" void fn_80022DD0(s32, u16);
extern char lbl_8045E018[];
extern char lbl_8059E720[7];
extern char lbl_8059E728[4];
extern u8 lbl_8059E742;

extern "C" void fn_80142CB8(u8* self, u8 sid, u16 crc, s32 data, u16 seq) {
    u8 val;
    u8* e;
    u8* p;
    char* base;
    s32 i;
    u8 mask;
    u8 hi;
    u8 lo;
    s32 best;
    base = lbl_8045E018;
    mask = 1 << sid;
    p = self + 0x250;
    hi = 0;
    lo = 0xff;
    i = 0;
    best = -1;

    for (; i < 0x40; p += 8, i++) {
        if (p[0] != 0 && *(u16*)(p + 2) == crc) {
            if (p[0] & mask) {
                if (hi < p[1]) {
                    hi = p[1];
                }
            } else if (lo > p[1]) {
                lo = p[1];
                best = i;
            }
        }
    }

    if (best >= 0) {
        e = self + best * 8;
        u8 f = (u8)(e[0x250] | mask);
        e[0x250] = f;
        u8 required = self[0x12];
        if (required == (f & required)) {
            netReport(base + 0x650, *(u16*)(e + 0x252), e[0x251], seq);
            fn_80022DD0(0, *(u16*)(e + 0x252));
            e[0x250] = 0;
            e[0x251] = 0;
            *(u16*)(e + 0x252) = 0;
            *(s32*)(e + 0x254) = 0;
        }
    } else {
        p = self + 0x250;
        for (s32 n = 0; n < 0x40; n++, p += 8) {
            if (p[0] == 0) {
                *(u16*)(p + 2) = crc;
                val = hi;
                ++val;
                p[1] = val;
                p[0] = mask;
                *(s32*)(p + 4) = data;
                netReport(base + 0x678, crc, val, seq, sid,
                          sid == lbl_8059E742 ? lbl_8059E720 : lbl_8059E728);
                return;
            }
        }
        netReport(base + 0x6b0);
    }
}
