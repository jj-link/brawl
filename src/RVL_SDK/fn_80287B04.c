#pragma force_active on
#pragma fp_contract on

typedef struct {
    float x, y, z, w;
} __attribute__((aligned(16))) Vec4;

typedef struct {
    char pad[1];
    signed char identity;
    char reserved[0x2e];
    Vec4 invMass, center, rotation[3];
} Body;

typedef struct {
    char reserved[0x1c];
    float bias, scale;
    char pad[4];
    Body *a, *b;
} Constraint;

typedef struct {
    Vec4 linear, angularA, angularB;
} Row;

typedef struct {
    Row *rows;
    char pad[4];
    unsigned int *commands;
} Output;

extern Vec4 lbl_804864F0[];
extern const float lbl_805A3D90, lbl_805A3D94;

static inline void copy(Vec4 *d, const Vec4 *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
    d->w = s->w;
}

static inline void sub(Vec4 *d, const Vec4 *a, const Vec4 *b)
{
    d->x = a->x - b->x;
    d->y = a->y - b->y;
    d->z = a->z - b->z;
    d->w = a->w - b->w;
}

static inline void cross(Vec4 *d, const Vec4 *a, const Vec4 *b)
{
    float z, y, x;
    x = a->y * b->z - a->z * b->y;
    y = a->z * b->x - a->x * b->z;
    z = a->x * b->y - a->y * b->x;
    d->x = x;
    d->y = y;
    d->z = z;
    d->w = lbl_805A3D90;
}

static inline float dot(const Vec4 *a, const Vec4 *b)
{
    return (a->x * b->x + a->y * b->y) + a->z * b->z;
}

static inline void transform(Vec4 *d, const Body *body, const Vec4 *v)
{
    if ((unsigned int)(-body->identity | body->identity) >> 31) {
        copy(d, v);
    } else {
        d->x = (v->x * body->rotation[0].x + v->y * body->rotation[1].x) + v->z * body->rotation[2].x;
        d->y = (v->x * body->rotation[0].y + v->y * body->rotation[1].y) + v->z * body->rotation[2].y;
        d->z = (v->x * body->rotation[0].z + v->y * body->rotation[1].z) + v->z * body->rotation[2].z;
        d->w = v->w;
    }
}

static inline void mul(Vec4 *d, const Vec4 *a, const Vec4 *b)
{
    d->x = a->x * b->x;
    d->y = a->y * b->y;
    d->z = a->z * b->z;
    d->w = a->w * b->w;
}

static inline void add(Vec4 *d, const Vec4 *a, const Vec4 *b)
{
    d->x = a->x + b->x;
    d->y = a->y + b->y;
    d->z = a->z + b->z;
    d->w = a->w + b->w;
}

static inline void mass(Row *row, const Body *a, const Body *b, Vec4 *sqA, Vec4 *sqB, float scale)
{
    float angular, linear;
    mul(sqA, &row->angularA, &row->angularA);
    mul(sqB, &row->angularB, &row->angularB);
    mul(sqA, sqA, &a->invMass);
    mul(sqB, sqB, &b->invMass);
    add(sqA, sqA, sqB);
    linear = lbl_805A3D94 + (((const float *)&a->invMass)[3] + ((const float *)&b->invMass)[3]);
    angular = sqA->z + (sqA->x + sqA->y);
    linear = angular + linear;
    ((float *)&row->angularB)[3] = linear;
    ((float *)&row->angularA)[3] = scale / linear;
}

static inline void build(Row *row, const Vec4 *axis, const Vec4 *p, const Vec4 *q,
                         Body *a, Body *b, const Constraint *c)
{
    struct {
        Vec4 sqA, sqB, diff, cb, ca, db, da;
    } tmp;
    float bias, m;
    m = c->scale;
    copy(&row->linear, axis);
    sub(&tmp.da, p, &a->center);
    sub(&tmp.db, q, &b->center);
    cross(&tmp.ca, &tmp.da, axis);
    bias = c->bias;
    transform(&row->angularA, a, &tmp.ca);
    cross(&tmp.cb, axis, &tmp.db);
    transform(&row->angularB, b, &tmp.cb);
    mass(row, a, b, &tmp.sqA, &tmp.sqB, m);
    sub(&tmp.diff, q, p);
    row->linear.w = bias * dot(&tmp.diff, axis);
}

void fn_80287B04(const Vec4 *p, const Vec4 *q, const Constraint *c, Output *out)
{
    const Vec4 *axis = lbl_804864F0;
    unsigned int *cmd;
    Row *row;
    Body *a, *b;
    int i;
    a = c->a;
    b = c->b;
    row = out->rows;
    cmd = out->commands;
    for (i = 0; i < 3; ++i) {
        build(row, axis, p, q, a, b, c);
        *cmd++ = 0x0e090004;
        ++row;
        ++axis;
    }
    out->rows = row;
    out->commands = cmd;
}
