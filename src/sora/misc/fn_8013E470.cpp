#include <types.h>
#include <string.h>
#include <revolution/OS/OSTime.h>
#pragma force_active on

extern "C" {
extern const f32 lbl_805A2AC8;
extern f32 lbl_805A2ACC;
extern f32 lbl_805A2B10;
extern u8 lbl_805A0409;
}

struct Sub {
    u8 a, b;
    u32 c;
    u8 d, e;
    u16 f;
    u32 g, h, i;
};

struct Elem {
    u32 a;
    Elem* next;
    Elem* link;
    u8 b, c;
    u16 d;
    u32 e;
    Sub sub[4];
    char* buf;
};

#define GRP(o) \
    *(u8*)(self + (o)) = 0; \
    *(u8*)(self + (o) + 1) = 0; \
    *(u16*)(self + (o) + 2) = 0; \
    *(u32*)(self + (o) + 4) = 0;

struct ByteFlags { u8 high : 1; u8 low : 7; };
struct SignedByteFlags { s8 high : 1; s8 low : 7; };
struct WordFlags { ByteFlags topByte; u8 rest[3]; };
struct HighWordFlags { u32 high : 8; u32 low : 24; };
struct MiddleWordFlags { u32 high : 1; u32 middle : 8; u32 low : 23; };

extern "C" void fn_8013E470(char* self, s16 arg1, int arg2) {
    int resetValues = arg2;
    int i;
    Elem* e;
    f32 f31;
    f32 f30;

    *(s8*)(self + 0x1d8) &= ~0x80;
    *(u16*)(self + 0x142) = arg1;
    *(u16*)(self + 0x144) = arg1;
    *(u16*)(self + 0x148) = arg1 - 1;
    *(u32*)(self + 0x14c) = 0;
    *(u32*)(self + 0x1c0) = 0;
    *(u16*)(self + 0x146) = arg1;
    *(u32*)(self + 0x138) = 0;
    *(u32*)(self + 0x13c) = 0;
    *(u32*)(self + 0x1c8) = 0;
    *(u32*)(self + 0x1c4) = 20;
    *(u32*)(self + 0x1b4) = 0;
    *(u32*)(self + 0x1b8) = 0;
    *(u32*)(self + 0x1e0) = 0;
    *(u32*)(self + 0x1e8) = 0;
    *(u8*)(self + 0x14) = 0;
    *(u8*)(self + 0x15) = 0;
    *(u8*)(self + 0x1aa) = 0;
    *(u32*)(self + 0x1ec) = 0;
    *(u32*)(self + 0x1f0) = 0;
    *(f32*)(self + 0x1f4) = lbl_805A2AC8;
    *(f32*)(self + 0x1fc) = lbl_805A2AC8;
    *(f32*)(self + 0x1f8) = lbl_805A2AC8;
    *(f32*)(self + 0x20c) = lbl_805A2AC8;
    *(f32*)(self + 0x18) = lbl_805A2AC8;
    *(f32*)(self + 0x1c) = lbl_805A2AC8;
    ((HighWordFlags*)(self + 0x198))->high = 0;
    ((MiddleWordFlags*)(self + 0x1d8))->middle = 0;
    *(u32*)(self + 0x1dc) = 0;
    *(u8*)(self + 0x1ad) = 0;
    *(u8*)(self + 0x1a9) = 0;
    *(u32*)(self + 0x1b0) = 0;

    e = *(Elem**)(self + 0x20);
    for (i = 0; i < 20; i++) {
        char* q = *(char**)(self + 0x48) + *(int*)(self + 0x164) * i;
        e->a = 0;
        e->next = 0;
        e->link = 0;
        e->b = 0;
        e->c = 0;
        e->d = 0;
        for (u8 j = 0; j < 4; j++) {
            e->sub[j].a = 0;
            e->sub[j].b = 0;
            e->sub[j].d = 0;
            e->sub[j].e = 0;
            e->sub[j].c = 0;
            e->sub[j].f = 0;
            e->sub[j].g = 0;
            e->sub[j].h = 0;
        }
        e->buf = q;
        e++;
    }

    *(u32*)(self + 0x450) = 0;
    *(u32*)(self + 0x454) = 0;
    *(u8*)(self + 0x14) = 0;
    e = *(Elem**)(self + 0x20);
    *(Elem**)(self + 0x458) = e;
    for (i = 0; i < 20; i++, e++) {
        if (i == 19) e->next = 0;
        else e->next = e + 1;
        e->link = 0;
    }
    memset(*(void**)(self + 0x160), 0, *(u32*)(self + 0x154));

    *(u8*)(self + 0x11) = 0;
    *(u8*)(self + 0x12) = 0;
    for (u8 i = 0; i < 4; i++) {
        if (*(s8*)(self + 0xb0 + i * 0x20)) {
            *(u8*)(self + 0x12) |= 1 << i;
            *(u8*)(self + 0x11) += 1;
        }
    }

    f30 = lbl_805A2B10;
    f31 = lbl_805A2AC8;
    char* b = self + 0xb0;
    for (u32 k = 0; k < 4; k++, b += 0x20) {
        *(u16*)(b + 4) = 0;
        *(u8*)(b + 1) = 0;
        *(u8*)(b + 3) = 0;
        *(u8*)(b + 2) = 0;
        *(u32*)(b + 0x18) = OSGetTick();
        u16 v = *(u16*)(self + 0x148);
        *(u16*)(b + 0x1c) = v;
        *(u16*)(b + 0x1e) = v;
        if (resetValues != 0) {
            *(f32*)(b + 8) = f30;
            *(f32*)(b + 0xc) = f31;
        }
    }

    switch (*(u8*)(self + 0x11)) {
    case 2:
        *(f32*)(self + 0x200) = lbl_805A2ACC;
        *(f32*)(self + 0x204) = *(f32*)(self + 0x21c);
        break;
    case 3:
        *(f32*)(self + 0x200) = lbl_805A2ACC;
        *(f32*)(self + 0x204) = *(f32*)(self + 0x220);
        break;
    case 4:
    default:
        *(f32*)(self + 0x200) = lbl_805A2ACC;
        *(f32*)(self + 0x204) = *(f32*)(self + 0x224);
    }
    if (lbl_805A0409 <= 0x1e) {
        *(f32*)(self + 0x204) = *(f32*)(self + 0x204) + *(f32*)(self + 0x228);
    }

    memset(*(void**)(self + 0x160), 0, *(u32*)(self + 0x154));
    memset(*(void**)(self + 0x23c), 0, *(u32*)(self + 0x230));
    *(u32*)(self + 0x248) = 0;
    *(u32*)(self + 0x24c) = 0;
    for (i = 0; i < 4; i++, self += 0x80) {
        GRP(0x250) GRP(0x258) GRP(0x260) GRP(0x268)
        GRP(0x270) GRP(0x278) GRP(0x280) GRP(0x288)
        GRP(0x290) GRP(0x298) GRP(0x2a0) GRP(0x2a8)
        GRP(0x2b0) GRP(0x2b8) GRP(0x2c0) GRP(0x2c8)
    }
}
