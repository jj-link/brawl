#include <types.h>
#include <math.h>
#pragma force_active on
#pragma fp_contract on
#pragma scheduling 740

struct Vec4 {
    f32 x, y, z, w;
};

extern "C" f32 fn_8031AAC4(const Vec4* n, const Vec4* a, const Vec4* b) {
    f32 d[4] __attribute__((aligned(16)));
    d[0] = a->x - b->x;
    d[1] = a->y - b->y;
    d[2] = a->z - b->z;
    d[3] = a->w - b->w;
    f32 dot = d[0] * n->x + d[1] * n->y + d[2] * n->z;
    f32 ab = (f32)fabs((f64)dot);
    return dot * ab;
}
