#include <types.h>
#pragma force_active on

extern unsigned char lbl_80529CF8[];
extern char lbl_80481ED8[];

extern void fn_802319E4(int, void *);
extern void fn_802385F8(u16, u8, u8);
extern void fn_80238A6C(void *);
extern void fn_80238AF8(void *);
extern void fn_80238F14(int, u16);
extern void fn_80238FB0(u8, u8 *, u8);
extern void fn_8023A460(int);
extern u8 fn_8023A5A4(void);
extern void fn_8023B5FC(void *);
extern void fn_8023BAEC(void *);
extern void fn_8023D200(void *, int);
extern void fn_8023D478(int);
extern void fn_8023D6CC(u8 *, void *, u16, u8);
extern void fn_8023E32C(u8, u16, u8, u16);
extern void fn_8023E774(u8, u16, u8);
extern void fn_8023EDBC(int, u8);
extern void fn_8023F130(u8, u16, u8, u8, u16, u16);
extern void fn_80240728(u8 *, void *, u8);
extern void fn_80240A10(u16, u8);
extern void fn_80240D54(u16, u8, u8);
extern void fn_80240E50(u16, u8, u8);
extern void fn_80241508(int, u8);
extern void fn_802417F0(u8 *);
extern void fn_80241994(u8 *);
extern void fn_80241CF0(int, u16);
extern void fn_80242A94(void *);
extern void fn_80242B70(void *);
extern void fn_80242BFC(void *);
extern void fn_80242CFC(void *);
extern void fn_80242F34(void *);
extern void fn_8024324C(void *);
extern void fn_802434CC(void *);
extern void fn_802473A0(u8, u8, u16);
extern u8 fn_8024C7EC(int, u8);
extern void fn_8024C8A8(int);
extern void fn_8024CFF8(void *);
extern void fn_8024D32C(u8 *, u8);
extern void fn_8024D4F4(u8 *);

void fn_80242350(u8 *arg0) {
    unsigned int z;
    u8 *q7;
    u8 y7;
    u8 y8;
    u16 n8;
    u8 x8;
    u8 x18;
    u16 n220;
    u8 y20;
    u16 n20;
    u8 x20;
    unsigned int id5;
    u16 n28;
    int id28;
    u8 *p;
    unsigned int op, len;
    u8 a[6], b[6], c[6], d[6];

    p = arg0 + *(u16 *)(arg0 + 4);
    op = p[8];
    len = p[9];

    if (lbl_80529CF8[0x64e] || op == 14 || (unsigned int)op == 15) {
        switch (op) {
        case 1:
            fn_8023D478(p[10]);
            break;
        case 2:
            fn_8023D200(p + 10, 0);
            break;
        case 0x22:
            fn_8023D200(p + 10, 1);
            break;
        case 3:
            fn_80242A94(p + 10);
            break;
        case 4:
            fn_80242B70(p + 10);
            break;
        case 5: {
            u8 high = p[12];
            u8 low = p[11];
            z = p[13];
            id5 = (low + (high << 8)) & 0xfff;
            if (fn_8024C7EC(id5, z) == 0)
                fn_8023EDBC(id5, z);
            fn_80241508(id5, z);
            break;
        }
        case 6:
            fn_80240A10((u16)(p[11] + (p[12] << 8)), p[10]);
            break;
        case 7: {

            y7 = p[10];
            q7 = p + 17;
            a[5] = p[11];
            a[4] = p[12];
            a[3] = p[13];
            a[2] = p[14];
            a[1] = p[15];
            a[0] = p[16];
            fn_8023D6CC(a, q7, (u16)(len - 7), y7);
            fn_80240728(a, q7, y7);
            break;
        }
        case 8: {

            x8 = p[10];
            z = (u16)(p[11] + (p[12] << 8));
            y8 = p[13];
            fn_802385F8(z, x8, y8);
            fn_80240E50(z, x8, y8);
            break;
        }
        case 10:
            fn_80240D54((u16)(p[11] + (p[12] << 8)), p[10], p[13]);
            break;
        case 11:
            fn_80238AF8(p + 10);
            break;
        case 12:
            fn_80238A6C(p + 10);
            break;
        case 13:
            fn_80242BFC(p + 10);
            break;
        case 14:
            fn_80242F34(p + 10);
            break;
        case 15:
            fn_8024324C(p + 10);
            break;
        case 16:
            fn_802319E4(0x70000, lbl_80481ED8);
            if (fn_8023A5A4())
                fn_8023A460(0);
            break;
        case 18: {
            x18 = p[10];
            b[5] = p[11];
            b[4] = p[12];
            b[3] = p[13];
            b[2] = p[14];
            b[1] = p[15];
            b[0] = p[16];
            z = p[17];
            if (!x18)
                fn_8024D32C(b, z);
            fn_80238FB0(x18, b, z);
            break;
        }
        case 19:
            fn_8024CFF8(p + 10);
            break;
        case 20: {

            x20 = p[10];
            n20 = p[11] + (p[12] << 8);
            y20 = p[13];
            n220 = p[14] + (p[15] << 8);
            fn_8023E774(x20, n20, y20);
            fn_8023E32C(x20, n20, y20, n220);
            fn_802473A0(x20, y20, n220);
            break;
        }
        case 21:
            if (p[10]) {
                p[9] = 1;
                fn_8023BAEC(p + 9);
            }
            break;
        case 22:
            c[5] = p[10];
            c[4] = p[11];
            c[3] = p[12];
            c[2] = p[13];
            c[1] = p[14];
            c[0] = p[15];
            fn_8024D4F4(c);
            fn_80241994(c);
            break;
        case 23:
            d[5] = p[10];
            d[4] = p[11];
            d[3] = p[12];
            d[2] = p[13];
            d[1] = p[14];
            d[0] = p[15];
            fn_802417F0(d);
            break;
        case 24:
            fn_802434CC(p + 10);
            break;
        case 28: {
            if (!p[10]) {
                id28 = (p[11] + (p[12] << 8)) & 0xfff;
                n28 = p[13] + (p[14] << 8);
                fn_80238F14(id28, n28);
                fn_80241CF0(id28, n28);
            }
            break;
        }
        case 30:
            fn_8024C8A8((p[10] + (p[11] << 8)) & 0xfff);
            break;
        case 33:
            break;
        case 44:
            fn_80242CFC(p + 10);
            break;
        case 45:
            fn_8023F130(p[10], (u16)(p[11] + (p[12] << 8)),
                        p[13], p[14], (u16)(p[15] + (p[16] << 8)),
                        (u16)(p[17] + (p[18] << 8)));
            break;
        case 0xef:
        case 0xff:
            fn_8023B5FC(p + 10);
            break;
        }
    }
}
