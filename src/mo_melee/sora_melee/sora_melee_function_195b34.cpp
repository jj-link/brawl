#include <revolution/GX/GXTypes.h>
#pragma force_active on

struct Source {
    unsigned long id;
    float value;
    float x, y, z, radius;
    float a, b, c;
    unsigned long flag : 1;
    unsigned long rest : 31;
};

union ShapeFlags {
    unsigned long word;
    struct {
        unsigned long bone : 9;
        unsigned long capsule : 1;
        unsigned long other : 22;
    } parts;
};

struct Shape {
    float x, y, z, x2, y2, z2, radius;
    ShapeFlags flags;
};

struct Result {
    Shape* shape;
    int count;
    float a, b, value, c;
    unsigned long flag : 1;
    unsigned long rest : 31;
};

extern "C" void fn_27_195B34(const Source* s, Shape* d, Result* r)
{
    float c, value, b, a, radius, z, y, x;
    unsigned long id, flag;
    ShapeFlags bits;

    id = s->id;
    bits.word = d->flags.word;
    x = s->x;
    bits.parts.bone = id;
    y = s->y;
    bits.parts.capsule = 1;
    z = s->z;
    radius = s->radius;
    d->x = x;
    flag = s->flag;
    d->x2 = x;
    a = s->a;
    d->y = y;
    b = s->b;
    d->y2 = y;
    value = s->value;
    d->z = z;
    c = s->c;
    d->z2 = z;
    d->radius = radius;
    d->flags.word = bits.word;
    r->shape = d;
    r->count = 1;
    r->a = a;
    r->b = b;
    r->value = value;
    r->c = c;
    r->flag = flag;
}