#include <types.h>
#pragma force_active on
#pragma scheduling off
#pragma opt_propagation off
extern "C" {
extern f32 lbl_805A4798;
typedef struct { f32 a[4]; f32 b[4]; f32 c[4]; } Triad;
void fn_80324938(Triad* v, s32 idx, f32* dst) {
    f32 w, x, y, z;
    s32 offset = idx * 4;
    const char* base = reinterpret_cast<const char*>(v);
    const char* c = base + 32;
    const char* b = base + 16;
    z = *reinterpret_cast<const f32*>(c + offset);
    y = *reinterpret_cast<const f32*>(b + offset);
    x = *reinterpret_cast<const f32*>(base + offset);
    w = lbl_805A4798;
    dst[0] = x; dst[1] = y; dst[2] = z; dst[3] = w;
}
}