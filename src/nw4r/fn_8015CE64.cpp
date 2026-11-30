#pragma force_active on
#include <types.h>

extern "C" {
extern char lbl_804645A8[];
void fn_8015CCA8(void*, s32, s32);
}

struct S15 { u32 v[15]; };

struct Self {
    void* vtbl;
    u8 flag4;
    u8 pad5[3];
    u32 x8, xC, x10, x14, x18, x1C, x20;
    u8 x24;
    u8 pad25[3];
    u32 x28, x2C, x30, x34, x38, x3C, x40, x44, x48, x4C, x50, x54, x58, x5C, x60;
    Self* x64;
    u32 x68;
    u8 x6C, x6D, x6E;
};

extern "C" Self* fn_8015CE64(Self* self, const S15* src, u8 arg2)
{
    self->x6C = 0;
    self->vtbl = lbl_804645A8;
    self->x14 = 0;
    self->x18 = 0;
    self->x6D = 0;
    self->x6E = 0;
    self->flag4 = 0;
    self->x68 = 2;
    self->xC = 0;
    self->x10 = 0;
    self->x8 = 0;
    self->x1C = 0;
    self->x24 = 0;
    self->x20 = 0;
    self->x64 = self;

    if (self->x14)
        ((void (*)(Self*))self->x14)(self);

    *(S15*)&self->x28 = *src;
    self->x14 = src->v[13];
    fn_8015CCA8(&self->x14, 0, 0);
    self->x6D = 0;
    self->x6E = arg2;
    self->flag4 = 1;
    return self;
}
