#pragma force_active on
#include <mt/mt_common.h>
#include <nw4r/math.h>

struct Vec2 {
    float x;
    float y;
};

struct Rect4 {
    float v[4];
};

struct Inner {
    char pad[0x1B0];
    int unk1B0;
};

struct Obj {
    char pad[0x10];
    int unk10;
    Inner* unk14;
};

struct Self {
    char pad[0x648];
    int count;
};

extern "C" {
int fn_10_1BBE8(Obj* o);
Vec2 fn_10_1BC38(Obj* o);
float fn_10_1BD7C(Obj* o);
Obj* fn_10_39C8(Self* self, int i);
extern const float lbl_10_rodata_1B0[];
}

extern "C" int fn_10_EBC0(Self* self, Rect4* out, Vec2* center, int target)
{
    unsigned char flags[4];
    float dists[4];
    Rect4 rects[4];
    float k;
    float best;
    float eps;
    float len;
    float r;
    Vec2 pos;
    int bestIdx;
    int i;
    Obj* o;

    flags[0] = 0;
    flags[1] = 0;
    flags[2] = 0;
    flags[3] = 0;
    best = lbl_10_rodata_1B0[0x328 / sizeof(float)];
    k = lbl_10_rodata_1B0[0x2B8 / sizeof(float)];
    eps = lbl_10_rodata_1B0[0x32C / sizeof(float)];
    bestIdx = -1;

    for (i = 0; i < self->count; i++) {
        o = fn_10_39C8(self, i);
        if (fn_10_1BBE8(o) != 0 && o->unk10 == 0 &&
            (fn_10_1BBE8(o) != 1 || target == o->unk14->unk1B0)) {
            Vec2 p = fn_10_1BC38(o);
            Vec2 d;
            pos = p;
            r = fn_10_1BD7C(o);
            pos.y = pos.y + r * lbl_10_rodata_1B0[0x2B8 / sizeof(float)];
            d.x = pos.x - center->x;
            d.y = pos.y - center->y;
            float d2 = d.x * d.x + d.y * d.y;
            if ((float)(double)nw4r::math::FAbs(d2) <= lbl_10_rodata_1B0[0x32C / sizeof(float)]) {
                len = lbl_10_rodata_1B0[0x140 / sizeof(float)];
            } else {
                len = d2 * rsqrtf(d2);
            }
            if (len <= r) {
                flags[i] = 1;
                dists[i] = len;
                rects[i].v[0] = pos.x - r;
                rects[i].v[1] = pos.x + r;
                rects[i].v[3] = pos.y - r;
                rects[i].v[2] = pos.y + r;
            }
        }
    }

    if (flags[target] != 0) {
        out->v[0] = rects[target].v[0];
        out->v[1] = rects[target].v[1];
        out->v[2] = rects[target].v[2];
        out->v[3] = rects[target].v[3];
        return target;
    }

    for (i = 0; i < self->count; i++) {
        if (flags[i] != 0 && dists[i] < best) {
            best = len;
            bestIdx = i;
            out->v[0] = rects[i].v[0];
            out->v[1] = rects[i].v[1];
            out->v[2] = rects[i].v[2];
            out->v[3] = rects[i].v[3];
        }
    }
    return bestIdx;
}
