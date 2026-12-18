#pragma force_active on
#include <types.h>

struct Elem32 {
    f32 v[8];
};

struct Elem20 {
    f32 f0;
    f32 f1;
    u32 w;
    u16 h;
    u8 b0;
    u8 b1;
    f32 f2;
};

struct Self {
    u8 pad0[4];
    u16 count;
    u16 field6;
    u8 pad8[0x2F];
};

extern "C" {
void fn_802DA368(Self* self, s32 idx) {
    s32 i = idx;
    Elem32* p32;
    Elem20* p20;

    self->count = self->count - 1;
    u32 aligned = ((u32)self + 0x37) & 0xFFFFFFF0;
    s32 a20 = self->field6 * sizeof(Elem32);
    u32 a32 = idx << 5;
    p32 = (Elem32*)(aligned + a32);
    a20 = aligned + a20;
    p20 = (Elem20*)a20;
    p20 += idx;
    while (i < (s32)self->count) {
        i++;
        p32->v[0] = p32[1].v[0];
        p32->v[1] = p32[1].v[1];
        p32->v[2] = p32[1].v[2];
        p32->v[3] = p32[1].v[3];
        p32->v[4] = p32[1].v[4];
        p32->v[5] = p32[1].v[5];
        p32->v[6] = p32[1].v[6];
        p32->v[7] = p32[1].v[7];
        p32++;
        p20->f0 = p20[1].f0;
        p20->f1 = p20[1].f1;
        p20->w = p20[1].w;
        p20->h = p20[1].h;
        p20->b0 = p20[1].b0;
        p20->b1 = p20[1].b1;
        p20->f2 = p20[1].f2;
        p20++;
    }
}
}
