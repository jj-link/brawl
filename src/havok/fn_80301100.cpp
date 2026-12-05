#pragma force_active on
#pragma fp_contract on

struct Vec {
    float x, y, z, w;

    Vec() {}
    Vec(const Vec& v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
} __attribute__((aligned(16)));

struct Matrix {
    Vec a, b, c, d;
    Matrix() {}
    Matrix(Vec dd, Vec cc, Vec bb, Vec aa) {
        a.x = aa.x; a.y = aa.y; a.z = aa.z; a.w = aa.w;
        b.x = bb.x; b.y = bb.y; b.z = bb.z; b.w = bb.w;
        c.x = cc.x; c.y = cc.y; c.z = cc.z; c.w = cc.w;
        d.x = dd.x; d.y = dd.y; d.z = dd.z; d.w = dd.w;
    }
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11(void*, int, Vec*);

    float pad[2];
    float radius;
};

extern const float lbl_805A45A8;

struct Body {
    Object_vptr_0* object;
    void* pad;
    Matrix* matrix;
};

struct Contact {
    unsigned char a, b, count, pad;
};

struct Output {
    Vec vertices[16];
    Vec normal;
    float ra, rb, extra, squared;
};

static inline float square(float value)
{
    return value * value;
}

static inline void storeNormal(Output* out, float x, float y, float z, float w, float squared)
{
    out->normal.x = x;
    out->normal.y = y;
    out->squared = squared;
    out->normal.z = z;
    out->normal.w = w;
}

static inline void transform(Vec* v, const Matrix* src, int n)
{
    Matrix m(src->d, src->c, src->b, src->a);

    for (int i = 0; i < n; ++i) {
        int j = i * 4;
        float* dst = (float*)v + j;
        float z = dst[2], y = dst[1], x = dst[0];

        dst[0] = m.d.x + (z * m.c.x + (x * m.a.x + y * m.b.x));
        dst[1] = m.d.y + (z * m.c.y + (x * m.a.y + y * m.b.y));
        dst[2] = m.d.z + (z * m.c.z + (x * m.a.z + y * m.b.z));
        dst[3] = lbl_805A45A8;
    }
}

extern "C" void fn_80301100(
    const Contact* c, const Vec* normal, const Body* a, const Body* b, Output* out, float extra)
{
    out->extra = extra;
    unsigned int count = c->count;
    Object_vptr_0* oa = a->object;
    Object_vptr_0* ob = b->object;
    float ra = oa->radius;
    out->ra = ra;
    float partial = (float)(double)extra + ra;
    float rb = ob->radius;
    float sum = rb + partial;
    out->rb = rb;
    float squared = sum * sum;
    out->squared = squared;
    out->normal = *normal;
    if (count) {
        unsigned short* ids =
            (unsigned short*)((char*)c + 4 + count * 8);

        oa->slot11(ids, c->a, out->vertices);
        transform(out->vertices, a->matrix, c->a);

        Vec* second = out->vertices + c->a;
        ob->slot11(ids + c->a, c->b, second);
        transform(second, b->matrix, c->b);
    }
}
