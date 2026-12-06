#pragma force_active on

#include <types.h>

struct Vec4 {
    f32 x, y, z, w;
} __attribute__((aligned(16)));

struct Seg {
    char pad[0x20];
    Vec4 pos;
    Vec4 dir;
};

extern "C" void fn_8029858C(const Vec4* m, Seg* b, Seg* c, f32* out, f32 s) {
    Vec4 bd, cd;
    bd.x = s * b->dir.x;
    bd.y = s * b->dir.y;
    bd.z = s * b->dir.z;
    bd.w = s * b->dir.w;
    cd.x = s * c->dir.x;
    cd.y = s * c->dir.y;
    cd.z = s * c->dir.z;
    cd.w = s * c->dir.w;
    const f32 term = m[0].w;
    bd.x = bd.x * m[0].x;
    bd.y = bd.y * m[0].y;
    bd.z = bd.z * m[0].z;
    bd.w = bd.w * term;
    cd.x = cd.x * m[1].x;
    cd.y = cd.y * m[1].y;
    cd.z = cd.z * m[1].z;
    cd.w = cd.w * m[1].w;
    b->pos.x = b->pos.x + bd.x;
    b->pos.y = b->pos.y + bd.y;
    b->pos.z = b->pos.z + bd.z;
    c->pos.x = c->pos.x + cd.x;
    c->pos.y = c->pos.y + cd.y;
    c->pos.z = c->pos.z + cd.z;
    *out = *out + s;
}
