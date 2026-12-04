#include <revolution/MTX/mtx.h>
#pragma force_active on
#pragma fp_contract on

typedef struct Vec4 {
    float x;
    float y;
    float z;
    float w;
} Vec4;

typedef struct State {
    Mtx matrix;
    Vec4 a;
    Vec4 b;
    Vec4 c;
    Vec4 d;
    Vec4 e;
    Vec4 offset;
    Vec4 zero;
} State;

extern const float lbl_805A3D70;
extern void fn_80285A6C(Mtx m, const Quaternion *q);

void fn_80286C20(const Vec4 *input, const Quaternion *value, State *s)
{
    __declspec(align(16)) Vec4 delta;
    float iw;
    float ox;
    float iz;
    float iy;
    float ix;
    float oz;
    float oldw;

    s->zero.x = s->zero.y = s->zero.z = s->zero.w = lbl_805A3D70;

    s->d.x = value->x;
    s->d.y = value->y;
    s->d.z = value->z;
    s->d.w = value->w;
    s->e.x = value->x;
    s->e.y = value->y;
    s->e.z = value->z;
    s->e.w = value->w;

    fn_80285A6C(s->matrix, value);

    ox = s->offset.x;
    oldw = s->b.w;
    oz = s->offset.z;
    delta.x = (ox * s->matrix[0][0] +
               s->offset.y * s->matrix[1][0]) +
              oz * s->matrix[2][0];
    delta.y = (ox * s->matrix[0][1] +
               s->offset.y * s->matrix[1][1]) +
              oz * s->matrix[2][1];
    delta.z = (ox * s->matrix[0][2] +
               s->offset.y * s->matrix[1][2]) +
              oz * s->matrix[2][2];
    iw = input->w;
    delta.w = lbl_805A3D70;
    s->c.w = iw + delta.w;
    s->b.w = iw + delta.w;

    ix = input->x;
    iy = input->y;
    iz = input->z;
    iw = input->w;
    s->a.x = ix;
    s->a.y = iy;
    s->a.z = iz;
    s->a.w = iw;
    s->b.x = input->x + delta.x;
    s->b.y = input->y + delta.y;
    s->b.z = input->z + delta.z;
    s->c.x = input->x + delta.x;
    s->c.y = input->y + delta.y;
    s->c.z = input->z + delta.z;
    s->b.w = oldw;
    s->c.w = lbl_805A3D70;
}