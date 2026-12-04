#include <types.h>
#pragma force_active on
#pragma fp_contract on

extern "C" {
extern int lbl_80487A68[];
f32 fn_802820A4(f32, f32);
}

extern "C" f32 fn_802DC0D4(int axis, char *base) {
    int a = axis + 1;
    axis += 2;
    a = lbl_80487A68[a];
    int b = lbl_80487A68[axis];
    char *second = base + b * 16;
    char *first = base + a * 16;
    f32 y = *(f32 *)(first + 0x54);
    f32 secondY = *(f32 *)(second + 0x84);
    f32 cross = *(f32 *)(second + 0x88) * *(f32 *)(first + 0x58) +
                (*(f32 *)(second + 0x80) * *(f32 *)(first + 0x50) +
                 secondY * y);
    f32 self = *(f32 *)(first + 0x88) * *(f32 *)(first + 0x58) +
               (*(f32 *)(first + 0x80) * *(f32 *)(first + 0x50) +
                *(f32 *)(first + 0x84) * y);
    return fn_802820A4(cross, self);
}
