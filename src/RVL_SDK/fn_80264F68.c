#include <types.h>
#pragma force_active on

typedef struct Obj {
    u8 pad[0x654];
    u16 unk654;
    u8 pad656[2];
    u32 unk658, unk65C, unk660, unk664;
    u16 unk668;
    u8 pad66A[2];
    u32 unk66C, unk670;
    u8 *unk674, *unk678;
} Obj;

static inline u16 get16(u32 order, u8 *p) {
    u32 v = p[0] | (p[1] << 8);
    u32 r = ((v >> 8) & 0xff) | ((v << 8) & 0xff00);
    if (order == 0x4949) r = (u16)v;
    return r;
}

static inline u32 get32(u32 order, u8 *p) {
    u32 r;
    u32 v = p[0] | (p[1] << 8) | (p[2] << 16) | (p[3] << 24);
    if (order == 0x4949) r = v;
    else r = ((((((v >> 24) | ((v >> 8) & 0xff00)) & ~0xff0000) | ((v << 8) & 0xff0000)) & ~0xff000000) | (v << 24));
    return r;
}

static inline void get32into(u32 *dst, u32 order, u8 *p) {
    *dst = get32(order, p);
}

void fn_80264F68(Obj *obj, u32 order, u8 *p) {
    u32 off;
    u8 *q;
    switch (get16(order, p)) {
    case 0x11A: {
        u32 address;
        off = get32(order, p + 8);
        address = (u32)obj->unk674 + off;
        if (address > (u32)obj->unk678 - 4) {
            break;
        }
        obj->unk658 = get32(order, obj->unk674 + off);
        }
        q = obj->unk674;
        q += off + 4;
        if ((u32)q > (u32)obj->unk678 - 4) {
            break;
        }
        obj->unk65C = get32(order, q);
        break;
    case 0x11B: {
        u32 address;
        off = get32(order, p + 8);
        address = (u32)obj->unk674 + off;
        if (address > (u32)obj->unk678 - 4) {
            break;
        }
        obj->unk660 = get32(order, obj->unk674 + off);
        }
        q = obj->unk674;
        q += off + 4;
        if ((u32)q > (u32)obj->unk678 - 4) {
            break;
        }
        obj->unk664 = get32(order, q);
        break;
    case 0x128:
        obj->unk668 = get16(order, p + 8);
        return;
    case 0x103:
        obj->unk654 = get16(order, p + 8);
        return;
    case 0x201:
        obj->unk66C = get32(order, p + 8);
        return;
    case 0xA000:
    case 0xA001:
    case 0xA002:
    case 0xA003:
        break;
    case 0x202:
        obj->unk670 = get32(order, p + 8);
    case 0x111:
    case 0x12D:
    case 0x132:
    case 0x213:
    case 0x8769:
    case 0x9000:
    case 0x9101:
        return;
    case 0x104:
    case 0x105:
    case 0x112:
        break;
    }
}
