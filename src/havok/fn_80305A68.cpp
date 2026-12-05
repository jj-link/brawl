#include <types.h>
#pragma force_active on
#pragma scheduling on
#pragma schedule_prologue on
extern const float lbl_805A45C4;
static inline u32 cmp4(float* p) {
    return (u32)(p[3] < lbl_805A45C4) |
           (((u32)(p[2] < lbl_805A45C4) << 1) |
            (((u32)(p[0] < lbl_805A45C4) << 3) |
             ((u32)(p[1] < lbl_805A45C4) << 2)));
}
extern "C" u32 fn_80305A68(float* __restrict p, float f) {
    float t = f;
    u32 s = cmp4(p);
    return ((s << 4) & 0xe0) | ((*(u32*)&t >> 31) << 3);
}
