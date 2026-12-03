#include <types.h>
#include <string.h>
#include <nw4r/math/math_types.h>
#include <revolution/MTX/vec.h>

namespace {
#define PSVECScale LocalScale
#define PSVECNormalize LocalNormalize
#define PSVECAdd LocalAdd
#define PSVECDotProduct LocalDot
#include <../src/revolution/MTX/vec.c>
#pragma force_active on
#undef PSVECDotProduct
#undef PSVECAdd
#undef PSVECNormalize
#undef PSVECScale
}

struct V3 {
    float x, y, z;
};

struct Src {
    u32 a, b, c, pad;
    float x, y, z, w;
};

struct Dst {
    u32 a, b, c;
    u8 d;
    char pad[3];
    float x, y, z, w;
    V3 p;
    nw4r::math::VEC3 s;
};

struct Obj {
    char pad[0x3c];
    V3 p;
};

struct Table;

struct Self {
    char pad[0x110];
    Dst dst[8000];
    char p1[0x7D160 - 0x6D710];
    u32 idx;
    char p2[0x7DA98 - 0x7D164];
    Src src[8000];
    char p3[0x10];
    Obj* obj[8000];
    char p4[0xC4398 - 0xC3FA8];
    s16 count;
    char p5[0xC4758 - 0xC439A];
    Table* table;
};

extern "C" {
extern u32 lbl_5_data_C[];
extern u32 lbl_5_data_0[];
extern double lbl_5_rodata_1A8;
extern const float lbl_5_rodata_1DC;

void* fn_5_12068(Table*, u32);
void fn_800B6E84(float*, Obj*);
}

extern "C" Dst* fn_5_F910(Self* self) {
    s16 n = self->count;
    u32 hh = lbl_5_data_C[self->idx] >> 1;
    u32 hw = lbl_5_data_0[self->idx] >> 1;
    u32 i = 0;

    if (n != 0) {
        for (; i < (u32)(n = self->count); i++) {
            self->dst[i].a = self->src[i].a;
            self->dst[i].b = self->src[i].b;
            self->dst[i].c = self->src[i].c;
            self->dst[i].x = (float)hw + self->src[i].x;
            self->dst[i].y = (float)hh - self->src[i].y;
            self->dst[i].z = self->src[i].z;
            self->dst[i].w = self->src[i].w;
            self->dst[i].d =
                ((u8*)fn_5_12068(self->table, self->src[i].a))[0x2b];

            Obj* object = self->obj[i];
            self->dst[i].p = object->p;

            V3 t;
            V3 v;
            fn_800B6E84((float*)&v, self->obj[i]);
            LocalScale((const Vec*)&v, (Vec*)&t, lbl_5_rodata_1DC);
            self->dst[i].s = *(nw4r::math::VEC3*)&t;

            self->dst[i].a =
                self->src[i].c + self->src[i].a / 10 * 10;
        }
    }

    for (u32 k = n; k < 8000; k++) {
        memset(&self->dst[k], 0, 0x38);
    }

    return self->dst;
}
