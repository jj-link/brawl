#pragma force_active on
#include <types.h>
#include <revolution/MTX/mtx.h>

extern f32 lbl_805A38D0;
extern f32 lbl_805A38D4;
extern f32 lbl_805A38D8;

static inline void store_point(Vec *point, f32 x, f32 y, f32 z)
{
    point->x = x;
    point->y = y;
    point->z = z;
}

static inline void transform_point(const f32 *matrix, f32 x, f32 y, f32 z, Vec *point)
{
    point->x = matrix[3] + (matrix[2] * z + (matrix[0] * x + matrix[1] * y));
    point->y = matrix[7] + (matrix[6] * z + (matrix[4] * x + matrix[5] * y));
    point->z = matrix[11] + (matrix[10] * z + (matrix[8] * x + matrix[9] * y));
}

void fn_801F4F20(f32 farg0, f32 farg1, f32 farg2, const f32* arg0, const f32* arg1, const f32* arg2, f32* arg3, f32* arg4, f32* arg5) {
    Vec point;
    f32 result0, result1, result2;
    f32 temp_f7;
    f32 temp_f8;
    f32 temp_f9;
    f32 temp_f6;
    f32 temp_f5;
    f32 temp_f2;
    f32 var_f0;
    f32 var_f3;
    f32 var_f7;
    f32 var_f10;

    transform_point(arg0, farg0, farg1, farg2, &point);
    temp_f9 = point.x;
    temp_f8 = point.y;
    temp_f7 = point.z;

    if (arg1[0] == 0.0f) {
        var_f0 = lbl_805A38D4 / -temp_f7;
        var_f7 = (temp_f9 * arg1[1]) + (temp_f7 * arg1[2]);
        var_f3 = (temp_f8 * arg1[3]) + (temp_f7 * arg1[4]);
        var_f10 = arg1[6] + (temp_f7 * arg1[5]);
    } else {
        var_f7 = arg1[2] + (temp_f9 * arg1[1]);
        var_f3 = arg1[4] + (temp_f8 * arg1[3]);
        var_f10 = arg1[6] + (temp_f7 * arg1[5]);
        var_f0 = lbl_805A38D4;
    }

    result0 = (arg2[2] / 2.0f) + (arg2[0] + (var_f0 * (var_f7 * arg2[2] / 2.0f)));
    result1 = (arg2[3] / 2.0f) + (arg2[1] + (var_f0 * (-var_f3 * arg2[3] / 2.0f)));
    result2 = arg2[5] + (var_f0 * (var_f10 * (arg2[5] - arg2[4])));
    *arg3 = result0;
    *arg4 = result1;
    *arg5 = result2;
}
