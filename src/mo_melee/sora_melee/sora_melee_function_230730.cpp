#include <types.h>
#include <mt/mt_vector.h>
#pragma force_active on
#define SRCTYPE Pt230730

extern "C" {
extern const float lbl_27_rodata_3798[];

struct Pt230730 {
    float x;
    float y;
};

struct Obj230730 {
    char pad[0x1dc];
    u32 flag;
    char pad2[0x26c - 0x1e0];
    Vec3f pos[4];
};

static inline Vec3f calcPos230730(Obj230730* obj, SRCTYPE* src) {
    Vec3f pos;
    pos.m_y = lbl_27_rodata_3798[67] + lbl_27_rodata_3798[59] * src->y;
    pos.m_x = lbl_27_rodata_3798[29] + lbl_27_rodata_3798[59] * src->x;
    pos.m_z = lbl_27_rodata_3798[27];
    if (src->x != src->x)
        pos.m_x = lbl_27_rodata_3798[27];
    if (src->y != src->y)
        pos.m_y = lbl_27_rodata_3798[68];
    if (obj->flag == 1)
        pos.m_y += lbl_27_rodata_3798[29];
    return pos;
}

void fn_27_230730(Obj230730* obj, SRCTYPE* arg1) {
    u32 idx = 0;
    for (u32 i = 0; i < 4; i++) {
        SRCTYPE* src = &arg1[idx];
        idx = (idx + (3 - i)) & 3;
        obj->pos[i] = calcPos230730(obj, src);
    }
}
}
