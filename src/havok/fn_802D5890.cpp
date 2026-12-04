#include <types.h>

#pragma force_active on
#pragma fp_contract on

extern const f32 lbl_805A4138;
extern const f32 lbl_805A413C;
extern const f32 lbl_805A4140;

extern "C" int __cntlzw(unsigned int);
extern "C" void fn_802D5734(void*, u32, s32, void*);

struct Ent {
    u8* base;
    s32 stride;
    u8 pad08[4];
    u8* data;
    s8 type;
    u8 pad11[3];
    s32 scale;
    s32 count;
    u8 pad1c[0x14];
};

struct Obj {
    u8 pad00[0x34];
    Ent* ents;
    s32 count;
    u8 pad3c[4];
    f32 fc;
};

extern "C" void fn_802D5890(Obj* self, u32 flag, f32* out, f32 arg) {
    Ent* e;
    s32 i;
    s32 j;
    f32 f8;
    __declspec(align(16)) f32 scratch[4];


    out[0] = lbl_805A413C;
    out[1] = lbl_805A413C;
    out[2] = lbl_805A413C;
    out[3] = lbl_805A4138;
    out[4] = lbl_805A4140;
    out[5] = lbl_805A4140;
    out[6] = lbl_805A4140;
    out[7] = lbl_805A4138;
    i = 0;

    for (; i < self->count; ++i) {
        e = (Ent*)((u8*)self->ents + i * 0x30);

        for (j = 0; j < e->count; ++j) {
            s32 a, b, c;
            signed char zero =
                (__cntlzw((unsigned int)((signed char)e->type - 1)) >> 5) &
                0xFF;

            if (((unsigned int)(-(signed char)zero |
                               (signed char)zero) >> 31) != 0) {
                u8* p = e->data + e->scale * j;
                u16* q = (u16*)p;
                a = (s32)(e->base + e->stride * q[0]);
                b = (s32)(e->base + e->stride * q[1]);
                c = (s32)(e->base + e->stride * q[2]);
            } else {
                u8* p = e->data + e->scale * j;
                u32* q = (u32*)p;
                a = (s32)(e->base + e->stride * q[0]);
                b = (s32)(e->base + e->stride * q[1]);
                c = (s32)(e->base + e->stride * q[2]);
            }

            fn_802D5734(out, flag, a, (u8*)self + 0x20);
            fn_802D5734(out, flag, b, (u8*)self + 0x20);
            fn_802D5734(out, flag, c, (u8*)self + 0x20);
        }
    }

    f8 = arg + self->fc;
    out[0] = out[0] - f8;
    out[1] = out[1] - f8;
    out[2] = out[2] - f8;
    out[3] = out[3] - f8;
    out[4] = out[4] + f8;
    out[5] = out[5] + f8;
    out[6] = out[6] + f8;
    out[7] = out[7] + f8;

    scratch[0] = f8;
    scratch[1] = f8;
    scratch[2] = f8;
    scratch[3] = f8;
}
