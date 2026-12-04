#pragma force_active on
#include <types.h>
#include <string.h>

extern char lbl_80529CF8[];
extern char lbl_80480F78[];
extern const u32 lbl_805A3A88;
extern const u32 lbl_805A3A8C;

void* fn_8022EFF8(s32 a);
void fn_80231A2C(s32 a, char* b, s16 c, s32 d, s32 e);
s32 fn_8023B3A4(u8* p);
void* fn_8023B424(void);
void fn_80246414(void* p, s32 flags);
void fn_80246488(void* p, s32 a, s32 b);
void fn_8024678C(void* h, s32 n, void* p);

s32 fn_8023BDCC(s16 arg0, s32 arg1, s32 arg2) {
    u8 flags;
    void* h;
    u8 buf[6];
    u8 nb[3];
    u8 b1;
    u32 t0;
    s32 bit;
    u8* p;
    u16 cod;

    flags = 0;

    if ((u32)arg0 != 0 && (u32)arg0 != 1 && (u32)arg0 != 2) {
        return 5;
    }
    if ((u8)lbl_80529CF8[0x64E] < 3) {
        return 0xC;
    }
    if (arg1 == 0) {
        arg1 = 0x12;
    }
    if (arg2 == 0) {
        arg2 = 0x800;
    }
    if ((u8)lbl_80529CF8[0x27C0] >= 3) {
        fn_80231A2C(0xD0002, lbl_80480F78, arg0, arg1, arg2);
    }
    if (arg0 != 0) {
        if ((u32)arg1 < 0x12 || (u32)arg1 > 0x1000 || (u32)arg2 < 0x12 ||
            (u32)arg2 > 0x1000 || (u32)arg1 > (u32)arg2) {
            return 5;
        }
    }
    if (arg0 != 0) {
        h = fn_8022EFF8(2);
        if (h != 0) {
            if (arg0 & 1) {
                memcpy(buf, &lbl_805A3A8C, 3);
                memcpy(buf + 3, &lbl_805A3A88, 3);
                fn_8024678C(h, 2, buf);
            } else {
                fn_8024678C(h, 1, (void*)&lbl_805A3A88);
            }
            flags |= 1;
        } else {
            return 3;
        }
    }
    if ((u32)arg1 != *(u16*)(lbl_80529CF8 + 0x16A0) ||
        (u32)arg2 != *(u16*)(lbl_80529CF8 + 0x16A2)) {
        h = fn_8022EFF8(2);
        if (h != 0) {
            *(u16*)(lbl_80529CF8 + 0x16A0) = (u16)arg1;
            *(u16*)(lbl_80529CF8 + 0x16A2) = (u16)arg2;
            fn_80246488(h, arg2, arg1);
        } else {
            return 3;
        }
    }
    h = fn_8022EFF8(2);
    if (h != 0) {
        if (*(u16*)(lbl_80529CF8 + 0x169A) != 0) {
            flags |= 2;
        }
        *(s16*)(lbl_80529CF8 + 0x1698) = arg0;
        fn_80246414(h, flags);
    } else {
        return 3;
    }

    p = (u8*)fn_8023B424();
    cod = p[0];
    b1 = p[1];
    bit = arg0 & 1;
    cod <<= 8;
    cod += b1 & 0xE0;
    if (bit ^ ((cod >> 5) & 1)) {
        u8 low;
        u8 b2;
        u16 newcod;
        b2 = p[2] & 0xFC;
        low = b1 & 0x1F;
        newcod = (u16)(cod & ~0x20);
        if (bit) {
            newcod = cod | 0x20;
        }
        nb[2] = b2;
        nb[1] = low + (newcod & 0xE0);
        nb[0] = (u8)(newcod >> 8);
        fn_8023B3A4(nb);
    }
    return 0;
}
