#include <types.h>

#pragma force_active on

struct Src {
    int f0;
    int f4;
    u8 pad8[0x24];
    s32 f2c;
    u8 pad30[0xc];
    s32 f3c;
    u8 pad40[0xc];
    s32 f4c;
    u8 pad50[0x9c];
    s32 fec;
    u8 padf0[0xc];
    s32 ffc;
    u8 pad100[0xc];
    s32 f10c;
};

struct Dst {
    u16 h0;
    u16 h2;
    u16 h4;
    u8 pad6[2];
    u8 b8;
    u8 b9;
};

extern "C" void fn_8031AB44(const Src* src, Dst* dst) {
    s32 n0 = src->f0;
    u8 t4 = (u8)src->f4;
    u16 p = src->f2c & 0xffff;
    dst->b8 = (u8)n0;
    dst->b9 = (u8)t4;
    if (n0 >= 2) {
        int c = 0;
        u16 a = (u16)src->f3c;
        if (a > p) {
            u16 t = a;
            a = p;
            p = t;
            c = 1;
        }
        if (n0 > 2) {
            u16 b = (u16)src->f4c;
            if (b > p) {
                u16 t = b;
                b = p;
                p = t;
                c++;
            }
            if (c == 1) {
                u16 t = b;
                b = a;
                a = t;
            }
            dst->h4 = b;
        }
        dst->h2 = a;
    }

    s32 n1 = src->f4;
    u16 q = (u16)src->fec;
    dst->h0 = p;
    if (n1 >= 2) {
        int c2 = 0;
        u16 a2 = (u16)src->ffc;
        if (a2 > q) {
            u16 t = a2;
            a2 = q;
            q = t;
            c2 = 1;
        }
        if (n1 > 2) {
            u16 b2 = (u16)src->f10c;
            if (b2 > q) {
                u16 t = b2;
                b2 = q;
                q = t;
                c2++;
            }
            if (c2 == 1) {
                u16 t = b2;
                b2 = a2;
                a2 = t;
            }
            *(u16*)((char*)dst + (src->f0 + 2) * 2) = b2;
        }
        *(u16*)((char*)dst + (src->f0 + 1) * 2) = a2;
    }
    *(u16*)((char*)dst + src->f0 * 2) = q;
}
