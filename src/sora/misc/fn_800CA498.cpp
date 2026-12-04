#include <types.h>
#include <mu/wifi/mu_wifi_interface.h>

#pragma force_active on

extern "C" u8 fn_800C851C(void);
extern "C" void fn_800D0AE0(void*, void*);
extern "C" void fn_80145B98(int, int);

extern int lbl_805A03A8;
extern char lbl_80457954[];
extern char lbl_80457978[];

extern "C" void fn_800CA498(u8* self, int area, int kind, int color) {
    if (area < 0 || area >= 4) {
        netReport(lbl_80457954, area);
        return;
    }

    u8 idx = fn_800C851C();
    if (idx == 0xff) {
        idx = 4;
    }

    u8* e = self + area * 8;
    if (e[0x4c] != idx) {
        u8 idx2 = fn_800C851C();
        if (idx2 == 0xff) {
            idx2 = 4;
        }
        netReport(lbl_80457978, idx2, area, e[0x4c]);
        return;
    }

    if ((e[0x51] >> 7) & 1) {
        return;
    }

    u32 slot = e[0x4d];
    u8 idx3 = fn_800C851C();
    if (idx3 == 0xff) {
        idx3 = 4;
    }

    u8* p = 0x70 + self + idx3 * 0x218;
    p[slot * 8 + 0x3a] = kind;
    if (color >= 0) {
        p[slot * 8 + 0x3b] = color;
    }

    self[0xfca] |= 2;

    u8 idx4 = fn_800C851C();
    if (idx4 == 0xff) {
        idx4 = 4;
    }

    u8* q = self + idx4 * 0x218;
    q[0xc6] |= 1;
    fn_800D0AE0(self, q);
    fn_80145B98(lbl_805A03A8, 0xfe);
}
