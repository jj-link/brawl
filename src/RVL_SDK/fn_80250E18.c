#pragma force_active on
#include <types.h>

typedef struct Obj {
    u8 id;
    u8 pad1[0xC];
    u8 unkD;
    u8 pad0E[0x4C];
    u8 at5A[5];
    u8 at5F[5];
    u8 flags64;
    u8 pad65[7];
    u32 unk6C;
    u8 pad70[0x18];
    u32 unk88;
    void (*cb)(u32, u8);
} Obj;

extern void fn_802319E4(u32, const char *);
extern void fn_80231A44(u32, const char *, u32, u32, u32, u32);
extern Obj *fn_80251AD0(void);
extern u32 fn_80251C1C(Obj *, u8, u8);
extern void fn_80254850(u32, u8, void *);
extern u32 fn_802515EC(Obj *);
extern unsigned char lbl_8052D5A8[];
extern char lbl_80484038[];
extern char lbl_80484048[];

static inline void logBits(u8 v) {
    unsigned a, b, c, d;
    d = v & 8; c = v & 4; b = v & 2; a = v & 1;
    fn_80231A44(0x90003, lbl_80484048, a, b >> 1, c >> 2, d >> 3);
}

void fn_80250E18(void *unused0, u32 unused1, u8 *arg) {
    Obj *obj;
    u32 bits;
    u8 flags;
    void (*cb)(u32, u8);
    u8 f0;

    obj = fn_80251AD0();
    if (lbl_8052D5A8[0x414] >= 4U) {
        fn_802319E4(0x90003, lbl_80484038);
    }
    if (obj != 0) {
        bits = fn_80251C1C(obj, obj->at5F[0], arg[0]);
        obj->at5F[0] = arg[0];
        obj->at5F[1] = arg[1];
        obj->at5F[2] = arg[2];
        obj->at5F[3] = arg[3];
        obj->at5F[4] = arg[4];
        flags = obj->flags64;
        if (!(flags & 1)) {
            fn_80254850(obj->unk6C, obj->unkD, obj->at5A);
        } else {
            if (!(flags & 4)) {
                bits = bits | (obj->unk88 & 0x200);
            }
            if (flags & 2) {
                bits |= fn_802515EC(obj);
            }
        }
        obj->flags64 = obj->flags64 | 0xC;
        if (arg[1] != 0) {
            bits |= obj->unk88 & 0x40;
        }
        if (bits != 0) {
            cb = obj->cb;
            if (cb != 0) {
                cb(bits, obj->id);
            }
        }
        if (lbl_8052D5A8[0x414] >= 4U) {
            f0 = obj->at5F[0];
            fn_80231A44(0x90003, lbl_80484048, (f0 & 1) != 0 ? 1 : 0, (f0 & 2) != 0 ? 1 : 0, (f0 & 4) != 0 ? 1 : 0, (f0 & 8) != 0 ? 1 : 0);
        }
    }
}
