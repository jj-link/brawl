#include <types.h>
#pragma force_active on

typedef struct Table {
    s32 n0;
    s32 *p4;
    s32 *p8;
    s32 n1;
    s32 *p10;
    s32 *p14;
} Table;

typedef struct Ctx {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    Table *unk10;
    s32 *unk14;
    s32 *unk18;
    void *unk1C;
    void (*unk20)(void *, u32, u32);
} Ctx;

typedef struct Tbl { u16 a[17]; } Tbl;

extern Tbl lbl_8040DE60;
void fn_802695D0(void *arg0);

s32 fn_802698AC(s32 *arg0, Ctx *arg1) {
    Tbl tbl = lbl_8040DE60;
    Table *t;
    s32 pos, nb;
    s32 k, cnt;
    s32 *scale;
    void *out;
    s32 *idx;
    void (*wr)(void *, u32, u32);
    s32 sc, a, n, off, avail, avail2, t5, t6;
    u32 acc, acc2;

    idx = (s32 *)arg1->unk18 + 1;
    out = arg1->unk1C;
    fn_802695D0(arg1);
    wr = arg1->unk20;
    scale = arg1->unk14;
    t = arg1->unk10;
    sc = *arg0;
    if (sc < 0) {
        sc = -sc;
        sc = -((*scale * sc + 0x8000) >> 16);
    } else {
        sc = (*scale * sc + 0x8000) >> 16;
    }
    t5 = sc - arg1->unk8;
    arg1->unk8 = sc;
    a = t5;
    if (t5 < 0) {
        a = -t5;
        t5 -= 1;
    }
    t6 = 0;
    while (a > 0) {
        a >>= 1;
        t6++;
    }
    if (t6 >= t->n0) {
        return -2;
    }
    off = t6;
    {
        u32 mask;
        acc = (u32)t->p4[off];
        mask = (u32)t5 & tbl.a[t6];
        acc <<= t6;
        acc |= mask;
        avail = 0x20 - t->p8[off];
        avail -= t6;
    }
    if (avail < 16) {
        wr(out, acc, 0x20 - avail);
        acc = 0;
        avail = 0x20;
    }
    cnt = 0;
    for (k = 1; k < 0x40; k++) {
        sc = *idx++;
        t5 = arg0[sc];
        t6 = scale[sc];
        if (t5 <= 0) {
            pos = -((-t5 * t6 + 0x8000) >> 16);
        } else {
            pos = (t5 * t6 + 0x8000) >> 16;
        }
        if (pos == 0) {
            cnt++;
            continue;
        }
        while (cnt > 0xF) {
            cnt -= 0x10;
            n = t->p14[240];
            avail -= n;
            acc <<= n;
            acc += t->p10[240];
            if (avail < 16) {
                wr(out, acc, 0x20 - avail);
                acc = 0;
                avail = 0x20;
            }
        }
        a = pos;
        if (pos < 0) {
            a = -pos;
            pos -= 1;
        }
        nb = 0;
        do {
            nb++;
        } while ((a >> nb) != 0);
        if (nb >= t->n1) {
            return -2;
        }
        n = cnt * 16;
        off = n + nb;
        cnt = 0;
        n = t->p14[off];
        avail2 = avail - n;
        acc2 = acc << n;
        acc2 += t->p10[off];
        if (avail2 < 16) {
            wr(out, acc2, 0x20 - avail2);
            acc2 = 0;
            avail2 = 0x20;
        }
        avail = avail2 - nb;
        acc = (acc2 << nb) | ((u32)pos & tbl.a[nb]);
        if (avail < 16) {
            wr(out, acc, 0x20 - avail);
            acc = 0;
            avail = 0x20;
        }
    }
    if (cnt > 0) {
        n = t->p14[0];
        acc <<= n;
        acc += t->p10[0];
        wr(out, acc, 0x20 - (avail - n));
    } else if (avail != 0x20) {
        wr(out, acc, 0x20 - avail);
    }
    return 0;
}
