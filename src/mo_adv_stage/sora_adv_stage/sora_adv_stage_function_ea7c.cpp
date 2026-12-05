#pragma force_active on
#include <types.h>
#include <revolution/GX/GXTypes.h>

struct Bounds {
    f32 limits[4];
    Bounds() {}
};

struct Obj {
    void* trigger;
    void* vtable;
    int type;
    int id;
    void* data;
    f32 delay;
    u8 kind, flags1, flags2, flags3;
    s8 index;
    GXColor colors[5];
    f32 f1, f2, f3, f4, f5;
};

extern "C" {
extern char lbl_40_data_2228[];
}

static const u8 triggerKindMap[44] = {
    0, 1, 2, 3, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 13,
    14, 14, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25,
    25, 25, 25, 25, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34
};
static const f32 initialDelay[1] = {0.0f};
static const struct BaseDefaults {
    GXColor black;
    f32 bounds[5];
} baseDefaults = {{0, 0, 0, 255}, {30.0f, 60.0f, 0.0f, 176.0f, 0.0f}};

extern "C" Obj* fn_40_EA7C(Obj* p, int id, void* data) {
    (void)8.0f;
    (void)20.0f;
    (void)120.0f;
    (void)10.0f;
    (void)-20.0f;
    f32 offset;
    f32 height;
    f32 distance;
    f32 range;
    f32 width;
    offset = -20.0f;
    width = 8.0f;
    distance = 120.0f;
    range = 20.0f;
    height = 10.0f;
    (void)triggerKindMap;
    (void)baseDefaults;
    f32 delay = initialDelay[0];
    p->type = 21;
    p->vtable = lbl_40_data_2228;
    p->trigger = 0;
    p->id = id;
    p->data = data;
    p->delay = delay;
    p->kind = 11;
    p->flags1 = 0;
    p->flags2 = 0;
    p->flags3 = 0;
    p->index = -1;

    GXColor c1 = {255, 255, 255, 80};
    p->colors[0] = c1;
    GXColor c2 = {90, 10, 80, 160};
    p->colors[1] = c2;
    GXColor c3 = {160, 140, 70, 40};
    p->colors[2] = c3;
    GXColor c4 = {255, 255, 255, 30};
    p->colors[3] = c4;
    GXColor c5 = {255, 255, 255, 120};
    p->colors[4] = c5;

    p->f1 = width;
    p->f2 = range;
    p->f3 = distance;
    p->f4 = height;
    p->f5 = width;
    Bounds bounds;
    bounds.limits[0] = offset;
    bounds.limits[1] = range;
    bounds.limits[2] = delay;
    bounds.limits[3] = offset;
    return p;
}

