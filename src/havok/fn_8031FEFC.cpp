#include <types.h>
#pragma force_active on

#pragma fp_contract on

struct ClipRange {
    f32 lower;
    f32 upper;
};

struct __declspec(align(16)) Point4 {
    f32 x, y, z, w;
};

struct Face {
    f32 x, y, z;
    char pad0C[8];
    Point4* origin;
    char pad18[0x2C];
    s32 state;
};

extern const f32 lbl_805A4748;
extern const f32 lbl_805A474C;
extern "C" s32 fn_80320008(ClipRange*, Face*, const Point4*, s32*, void**);

extern "C" s32 fn_8031FEFC(ClipRange* range, Face* face, const Point4* point, s32* count, void** edge)
{
    *edge = 0;
    *count = 0;
    s32 state = 1;
    range->lower = lbl_805A4748;
    range->upper = lbl_805A474C;

    const Point4* origin = face->origin;
    __declspec(align(16)) Point4 delta;
    delta.x = point->x - origin->x;
    delta.y = point->y - origin->y;
    delta.z = point->z - origin->z;
    delta.w = point->w - origin->w;
    f32 dot = face->x * delta.x + face->y * delta.y + face->z * delta.z;

    if (dot > lbl_805A4748) {
        if (dot < lbl_805A474C)
            range->upper = dot;
    } else {
        dot = lbl_805A4748 + dot;
        if (dot > lbl_805A4748)
            range->lower = dot;
        state = 2;
    }
    if (range->lower >= range->upper)
        state = 4;

    face->state = state;
    if (state == 1)
        state = fn_80320008(range, face, point, count, edge);
    else
        state = 2;
    return state;
}
