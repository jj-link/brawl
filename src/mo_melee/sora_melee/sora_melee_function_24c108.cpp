#include <revolution/OS/OSError.h>
#pragma force_active on

// Closest checked match: 97.1%. Instruction scheduling differs near the end.

struct Flag {
    unsigned char pad[0x1306];
    unsigned char flag;
};

extern "C" {
extern char lbl_27_data_4F10C[];

void fn_27_24C108(unsigned char* a, unsigned char* b) {
    unsigned char v = b[0x1378];
    if ((unsigned char)(v + 0xf7) <= 1) a[0x1378] = v;
    if (!a[0x11]) a[0x20] = b[0x20];

    if (b[0xf] > 1) {
        if (b[0x25] != 3) b[0x32] = a[0x32] + b[0x33];
        if (b[0x2d1] != 3) b[0x2de] = a[0x2de] + b[0x2df];
        if (b[0x57d] != 3) b[0x58a] = a[0x58a] + b[0x58b];
        if (b[0x829] != 3) b[0x836] = a[0x836] + b[0x837];
        if (b[0xad5] != 3) b[0xae2] = a[0xae2] + b[0xae3];
        if (b[0xd81] != 3) b[0xd8e] = a[0xd8e] + b[0xd8f];
        if (b[0x102d] != 3) b[0x103a] = a[0x103a] + b[0x103b];
    }

    if (b[0x10] > 1) {
        if (b[0x1306]) b[0x1304] = a[0x1304] + b[0x1305];
        if (b[0x1336]) b[0x1334] = a[0x1334] + b[0x1335];
        if (b[0x1366]) b[0x1364] = a[0x1364] + b[0x1365];
    }

    unsigned char* p;
    unsigned char* q;
    int count = 0;
    if (b[0x25] != 3) count = 1;
    if (b[0x2d1] != 3) count++;
    if (b[0x57d] != 3) count++;
    if (b[0x829] != 3) count++;
    if (b[0xad5] != 3) count++;
    if (b[0xd81] != 3) count++;
    if (b[0x102d] != 3) count++;

    if (!a[2] && a[0xf] > 1) {
        p = a;
        q = b;
        for (int i = 0; i < 7; i++, p += 0x2ac, q += 0x2ac) {
            if (p[0x25] != 3 && !p[0x32]) {
                if (q[0x25] == 3) {
                    p[0x32] = p[0x32] + count;
                    p[0x33] = p[0x33] + count;
                } else {
                    p[0x32] = q[0x32];
                    p[0x33] = q[0x33];
                }
            }
        }
    }

    int n = 0;
    if (((Flag*)b)->flag) n = 1;
    if (b[0x1336]) n++;
    if (b[0x1366]) n++;

    if (a[0x10] > 1) {
        for (int i = 0; i < 3; i++) {
            if (a[0x1306 + i * 0x30] && !a[0x1304 + i * 0x30]) {
                if (b[0x1306 + i * 0x30]) {
                    a[0x1304 + i * 0x30] = b[0x1304 + i * 0x30];
                    a[0x1305 + i * 0x30] = b[0x1305 + i * 0x30];
                } else {
                    a[0x1304 + i * 0x30] = a[0x1304 + i * 0x30] - -n;
                    a[0x1305 + i * 0x30] = a[0x1305 + i * 0x30] - -n;
                }
            }
        }
    }

    OSReport(lbl_27_data_4F10C, a, b);
}
}
