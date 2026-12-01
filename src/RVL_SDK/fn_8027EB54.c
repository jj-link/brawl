#include <types.h>
#pragma force_active on

extern void* fn_8027EA20(void* heap, u32 size, s32 align);
extern void* lbl_805A0EC8;

struct Block {
    u8* f0;
    struct Block* f4;
    u8* f8;
    u8* fC;
};

struct Obj {
    char pad[0x10];
    u8* f10;
    struct Block* f14;
    u8* f18;
    u8* f1C;
};

void* fn_8027EB54(struct Obj* a, s32 b) {
    s32 size;
    struct Block* p;

    size = b + 0x400;
    if (size <= 0x1000 || (size > 0x1000 && (size - size)))
        size = 0x1000;

    p = fn_8027EA20(lbl_805A0EC8, size + 0x10, 0x15);
    p->f0 = a->f10;
    p->f4 = a->f14;
    p->f8 = a->f18;
    p->fC = a->f1C;
    a->f14 = p;
    a->f18 = (u8*)(p + 1);
    a->f10 = a->f18 + b;
    a->f1C = a->f18 + size;
    return a->f18;
}
