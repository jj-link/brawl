#include <types.h>
#include <revolution/GX/GXLight.h>
#pragma force_active on

typedef GXColor Color;

extern "C" void fn_8019E088(void*, int);

extern "C" void fn_8019DFAC(void*, const void*, int);

struct Light {
    u32 flags;
    GXLightObj data;

    Light& operator=(const Light& rhs)
    {
        if (this != &rhs) {
            flags = rhs.flags;
            fn_8019DFAC(&data, &rhs.data, sizeof(data));
        }
        return *this;
    }

    void clear()
    {
        flags = 0;
        fn_8019E088(&data, sizeof(data));
    }
};

struct Entry {
    s8 v[9];
    char pad[3];
};

struct Ctx {
    u16 count;
    u16 n;
    Light* lights;
    Color* colors;
    Entry* entries;
};

extern "C" {
void fn_8019E088(void*, int);
void fn_8019DFAC(void*, const void*, int);
void fn_801F2400(void*, const Color*);
void fn_801F2284(void*, f32, f32, f32);
void fn_801F22B0(void*, f32, f32, f32);
void fn_801F202C(void*, int, f32);
void fn_801F21B4(void*, int, f32, f32);
void fn_801F1FF0(void*, f32, f32, f32, f32, f32, f32);

extern f32 lbl_805A3408, lbl_805A340C, lbl_805A3410;
extern f32 lbl_805A341C, lbl_805A3420, lbl_805A3424;
extern f32 lbl_805A3428, lbl_805A342C, lbl_805A3430;
extern u8 lbl_805A3414, lbl_805A3415, lbl_805A3416, lbl_805A3417;
extern u8 lbl_805A3418, lbl_805A3419, lbl_805A341A, lbl_805A341B;
}

extern "C" Ctx* fn_801B62CC(Ctx* self, Light* lights, Color* colors, u16 count, Entry* entries, u16 n)
{
    self->count = count;
    self->n = n;
    self->lights = lights;
    self->colors = colors;
    self->entries = entries;

    for (u32 i = 0; i < self->n; i++) {
        Entry* entry = &self->entries[i];
        entry->v[8] = -1;
        entry->v[0] = -1;
        entry->v[1] = -1;
        entry->v[2] = -1;
        entry->v[3] = -1;
        entry->v[4] = -1;
        entry->v[5] = -1;
        entry->v[6] = -1;
        entry->v[7] = -1;
    }

    self->entries[0].v[0] = 0;
    self->entries[0].v[1] = 2;
    self->entries[0].v[8] = -1;

    Color* color0Ptr;
    Light a, b, e, f;
    Color color0 = { lbl_805A3414, lbl_805A3415, lbl_805A3416, lbl_805A3417 };
    Color color1 = { lbl_805A3418, lbl_805A3419, lbl_805A341A, lbl_805A341B };
    color0Ptr = &color0;
    Color* color1Ptr = &color1;

    a.flags = f.flags = e.flags = b.flags = 0;

    fn_8019E088(&a.data, sizeof(a.data));
    b.clear();
    e.clear();
    f.clear();

    Color ca = *color0Ptr;
    fn_801F2400(&a.data, &ca);
    fn_801F2284(&a.data, lbl_805A341C, lbl_805A341C, lbl_805A341C);
    a.flags &= ~2;
    fn_801F22B0(&a.data, lbl_805A3408, lbl_805A3420, lbl_805A3408);
    a.flags = (a.flags & ~2) | 1;
    fn_801F202C(&a.data, 0, lbl_805A3424);
    a.flags = (a.flags & ~2) | 1;
    fn_801F21B4(&a.data, 0, lbl_805A3428, lbl_805A3410);
    a.flags = (a.flags & ~2) | 5;

    Color cb = *color0Ptr;
    fn_801F2400(&b.data, &cb);
    fn_801F2284(&b.data, lbl_805A341C, lbl_805A341C, lbl_805A341C);
    b.flags = (b.flags & ~2) | 4;

    Color ce = *color0Ptr;
    fn_801F2400(&e.data, &ce);
    fn_801F2284(&e.data, lbl_805A341C, lbl_805A341C, lbl_805A341C);
    e.flags &= ~2;
    fn_801F22B0(&e.data, lbl_805A3408, lbl_805A3420, lbl_805A3408);
    e.flags = (e.flags & ~1) | 10;
    fn_801F1FF0(&e.data, lbl_805A3408, lbl_805A3408, lbl_805A340C,
                lbl_805A342C, lbl_805A3408, lbl_805A3430);
    e.flags = (e.flags & ~1) | 6;
    f.flags &= ~4;

    if (self->count > 0) {
        Light* light0 = self->lights;
        if (&light0[0] != &a) {
            light0[0].flags = a.flags;
            fn_8019DFAC(&light0[0].data, &a.data, sizeof(a.data));
        }
        self->colors[0] = *color1Ptr;
    }
    if (self->count > 1) {
        Light* light1 = self->lights + 1;
        if (light1 != &b) {
            light1->flags = b.flags;
            fn_8019DFAC(&light1->data, &b.data, sizeof(b.data));
        }
        self->colors[1] = *color1Ptr;
    }
    if (self->count > 2) {
        Light* light2 = self->lights + 2;
        if (light2 != &e) {
            light2->flags = e.flags;
            fn_8019DFAC(&light2->data, &e.data, sizeof(e.data));
        }
        self->colors[2] = *color1Ptr;
    }
    u32 lightOffset;
    u32 colorOffset;
    u8 green;
    u8 blue;
    u8 alpha;
    u32 i;
    green = color1Ptr->g;
    blue = color1Ptr->b;
    i = 3;
    alpha = color1Ptr->a;
    lightOffset = 0xcc;
    colorOffset = 12;
    for (; i < self->count; i++) {
        Light* loopLight = (Light*)((char*)self->lights + lightOffset);
        if (loopLight != &f) {
            loopLight->flags = f.flags;
            fn_8019DFAC(&loopLight->data, &f.data, sizeof(f.data));
        }
        Color* dst = (Color*)((char*)self->colors + colorOffset);
        dst->r = color1Ptr->r;
        dst->g = green;
        dst->b = blue;
        dst->a = alpha;
        lightOffset += 0x44;
        colorOffset += 4;
    }
    return self;
}
