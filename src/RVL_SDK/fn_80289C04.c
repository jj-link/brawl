#include <types.h>
#include <revolution/MTX/mtx.h>
#pragma force_active on

#pragma fp_contract on

typedef struct {
    u8 pad[0x10];
    Vec first;
    f32 pad1;
    Vec second;
} Input;

typedef struct {
    u8 pad[0x30];
    Mtx44 *first;
    Mtx44 *second;
} Pair;

extern const f32 lbl_805A3D90;

static inline f32 dot(f32 x, f32 y, f32 z, const Mtx44 m, int i)
{
    return z * m[2][i] + (x * m[0][i] + y * m[1][i]);
}

void fn_80289C04(const Input *arg0, const Pair *arg1, Mtx44 arg2, Mtx44 arg3)
{
    Mtx44 *m = arg1->first;
    f32 t;
    f32 z = arg0->first.z;
    f32 y = arg0->first.y;
    f32 x = arg0->first.x;
    Mtx44 *n;
    f32 c, b, a;

    t = dot(x, y, z, *m, 0);
    a = arg0->second.x;
    n = arg1->second;
    b = arg0->second.y;
    c = arg0->second.z;
    arg2[3][0] = (*m)[3][0] + t;
    arg2[3][1] = (*m)[3][1] + dot(x, y, z, *m, 1);
    arg2[3][2] = (*m)[3][2] + dot(x, y, z, *m, 2);
    arg2[3][3] = lbl_805A3D90;

    arg3[3][0] = (*n)[3][0] + dot(a, b, c, *n, 0);
    arg3[3][1] = (*n)[3][1] + dot(a, b, c, *n, 1);
    arg3[3][2] = (*n)[3][2] + dot(a, b, c, *n, 2);
    arg3[3][3] = lbl_805A3D90;
}