#include <types.h>
#pragma force_active on

#pragma scheduling on
#pragma optimization_level 1

typedef struct Vec4 {
    f32 x, y, z, w;
} Vec4;

typedef struct Work {
    Vec4 a, b, c;
} Work __attribute__((aligned(16)));

typedef struct C { char pad[0x30]; Vec4 v; } C;

extern void fn_8028E4A4(Work *, void *, void *);

void fn_8028A6F8(const u8 *command, void *input, const C *a,
                 const Vec4 *b, void *output)
{
    f32 d3, d2, d1, d0, c3, c2, c1, c0, a3, a2, a1, a0;
    Work local;
    const Vec4 *v;
    const C *position;
    void *result;
    position = a;
    a0 = a->v.x;
    a1 = position->v.y;
    a = (const C *)output;
    result = (void *)a;
    a2 = position->v.z;
    a3 = position->v.w;
    v = (const Vec4 *)((const char *)b + (command[2] << 4));
    c0 = b[3].x;
    c1 = b[3].y;
    c2 = b[3].z;
    c3 = b[3].w;
    d0 = v->x;
    d1 = v->y;
    d2 = v->z;
    d3 = v->w;
    local.a.x = a0;
    local.a.y = a1;
    local.a.z = a2;
    local.a.w = a3;
    local.b.x = c0;
    local.b.y = c1;
    local.b.z = c2;
    local.b.w = c3;
    local.c.x = d0;
    local.c.y = d1;
    local.c.z = d2;
    local.c.w = d3;
    fn_8028E4A4(&local, input, result);
}
