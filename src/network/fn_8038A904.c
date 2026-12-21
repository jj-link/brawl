#include <types.h>
#include <string.h>
#include <stdlib.h>
#include <revolution/SO/SOBasic.h>
#include <revolution/GX/GXTypes.h>

#pragma force_active on

typedef struct Obj {
    s32 state;
    u8 pad4[4];
    s32 unk8;
    u8 padC[0x68];
    u8 unk74[8];
    s32 unk7C;
    s32 unk80;
    u8 pad84[0x3FC];
    u32 unk480;
    s32 unk484;
    u8 pad488[0x220];
    u32 unk6A8;
    u8 pad6AC[8];
    s32 unk6B4;
    u8 pad6B8[4];
    u32 unk6BC;
    u8 pad6C0[0x108];
    u32 unk7C8;
    u32 unk7CC;
} Obj;

extern int lbl_8059FBC8;

extern s32 closesocket(s32);
extern void fn_8035A4FC(void *);
extern s32 fn_8035A590(void *);
extern void *fn_8035A598(void *, s32);
extern void fn_8035B120(void *, s32 *);
extern void *fn_8035B1C4(void *, s32 *);
extern s32 fn_8035DFE8(s32);
extern void fn_8035E00C(void *);
extern void *fn_80388590(void *);
extern s32 fn_8038A3E8(void *);
extern s32 send(s32, void *, s32, s32);

static inline void make_key(Obj *self) {
    s32 i;
    s32 prev;

    self->unk74[0] = (u8)((rand() % 93) + 0x21);
    prev = 0;
    for (i = 1; i < 8; i++) {
        prev = (self->unk74[0] & 1) ^
               (prev ^ ((i ^ (s8)self->unk74[i - 1]) & 1)) ^
               (0x4F > (s8)self->unk74[0] ? 1 : 0) ^
               ((s8)self->unk74[i - 1] < (s8)self->unk74[0] ? 1 : 0);
        self->unk74[i] = (u8)((rand() % 93) + 0x21);
        if ((prev != 0 && (self->unk74[i] & 1) == 0) ||
            (prev == 0 && (self->unk74[i] & 1) == 1)) {
            self->unk74[i]++;
        }
    }
}

s32 fn_8038A904(Obj *self, char *arg1, char *arg2, u32 arg3, u32 arg4) {
    u8 pkt[0x300];
    u8 *d;
    u8 *q;
    u32 val;
    u32 ip;
    u32 sp14;
    u32 sp10;
    u32 spC;
    s32 sp28[2];
    s32 sp20[2];
    s16 sval;
    u32 l1;
    u32 l2;
    u32 l3;
    u32 l4;
    u32 total;
    s32 k;
    s32 r;
    s32 prev;
    s32 i;
    s32 a;
    s32 b;
    s32 xr;
    s32 z;
    s32 t3;
    s32 t4;
    s32 t5;
    char *s3;
    char *s4;

    if (arg1 == NULL) {
        arg1 = (char *)&lbl_8059FBC8;
    }
    if (arg2 == NULL) {
        arg2 = (char *)&lbl_8059FBC8;
    }
    if (strlen(arg1) > 0x100) {
        return 6;
    }
    if (strlen(arg2) > 0x100) {
        return 6;
    }
    r = fn_8038A3E8(self);
    if (r != 0) {
        return r;
    }

    self->unk7C8 = arg3;
    make_key(self);

    pkt[2] = 0;
    pkt[3] = 1;
    pkt[4] = 3;
    val = SOHtoNl(self->unk6BC);
    {
        int j;
        u32 swapped = 0;
        for (j = 0; j < 4; ++j) {
            swapped |= ((val >> (j * 8)) & 0xFF) << ((3 - j) * 8);
        }
        ip = swapped;
    }
    memcpy(pkt + 5, &ip, 4);

    d = pkt + 9;
    s3 = (char *)self + 0xC;
    if (s3 == NULL) {
        s3 = (char *)&lbl_8059FBC8;
    }
    l1 = strlen(s3) + 1;
    memcpy(d, s3, l1);
    total = l1 + 9;
    d += l1;

    s4 = (char *)self + 0x30;
    if (s4 == NULL) {
        s4 = (char *)&lbl_8059FBC8;
    }
    l2 = strlen(s4) + 1;
    memcpy(d, s4, l2);
    d += l2;
    total += l2;

    memcpy(d, self->unk74, 8);
    total += 8;
    d += 8;

    if (arg2 == NULL) {
        arg2 = (char *)&lbl_8059FBC8;
    }
    l3 = strlen(arg2) + 1;
    memcpy(d, arg2, l3);
    total += l3;
    d += l3;

    if (arg1 == NULL) {
        arg1 = (char *)&lbl_8059FBC8;
    }
    l4 = strlen(arg1) + 1;
    memcpy(d, arg1, l4);
    total += l4;
    d += l4;

    sp14 = SOHtoNl(arg3);
    memcpy(d, &sp14, 4);
    total += 4;
    d += 4;

    if (self->unk7C8 & 8) {
        sp10 = self->unk6A8;
        memcpy(d, &sp10, 4);
        total += 4;
        d += 4;
    }
    if (self->unk7C8 & 0x80) {
        val = SOHtoNl(arg4);
        {
            int j;
            u32 swapped = 0;
            for (j = 0; j < 4; ++j) {
                swapped |= ((val >> (j * 8)) & 0xFF) << ((3 - j) * 8);
            }
            spC = swapped;
        }
        memcpy(d, &spC, 4);
        total += 4;
    }

    sval = SOHtoNs((u16)total);
    memcpy(pkt, &sval, 2);

    if (send(self->unk6B4, pkt, total, 0) <= 0) {
        if (self->unk7C != 0) {
            fn_8035E00C((void *)self->unk7C);
        }
        self->unk7C = 0;
        self->unk80 = 0;
        if (self->unk6B4 != -1) {
            closesocket(self->unk6B4);
        }
        self->unk6B4 = -1;
        self->state = 1;
        if (self->unk8 != 0) {
            for (k = 0; k < fn_8035A590((void *)self->unk8); k++) {
                sp20[0] = *(s32 *)fn_8035A598((void *)self->unk8, k);
                {
                    u8 *o = (u8 *)fn_8035B1C4(fn_80388590(self), sp20);
                    if (o != NULL) {
                        s32 nv = *(s32 *)(o + 4) - 1;
                        *(s32 *)(o + 4) = nv;
                        if (nv == 0) {
                            fn_8035B120(fn_80388590(self), sp20);
                        }
                    }
                }
            }
            fn_8035A4FC((void *)self->unk8);
            self->unk8 = 0;
        }
        self->unk484 = -1;
        q = (u8 *)self;
        for (k = 0; k < (s32)self->unk480; k++) {
            sp28[0] = *(s32 *)(q + 0x84);
            {
                u8 *o = (u8 *)fn_8035B1C4(fn_80388590(self), sp28);
                if (o != NULL) {
                    s32 nv = *(s32 *)(o + 4) - 1;
                    *(s32 *)(o + 4) = nv;
                    if (nv == 0) {
                        fn_8035B120(fn_80388590(self), sp28);
                    }
                }
            }
            q += 4;
        }
        self->unk480 = 0;
        return 3;
    }

    self->state = 3;
    self->unk7CC = 0;
    if (self->unk7C == 0) {
        r = fn_8035DFE8(0x1000);
        self->unk7C = r;
        if (r == 0) {
            return 5;
        }
        self->unk80 = 0;
    }
    return 0;
}
