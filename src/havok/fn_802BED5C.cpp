#pragma force_active on
#pragma fp_contract on
#include <types.h>

struct V {
    float x, y, z, w;
} __attribute__((aligned(16)));

struct M {
    V a, b, c, d;

    M() {}
    M(const M& o) { *this = o; }

    M& operator=(const M& o) {
        a.x = o.a.x; a.y = o.a.y; a.z = o.a.z; a.w = o.a.w;
        b.x = o.b.x; b.y = o.b.y; b.z = o.b.z; b.w = o.b.w;
        c.x = o.c.x; c.y = o.c.y; c.z = o.c.z; c.w = o.c.w;
        d.x = o.d.x; d.y = o.d.y; d.z = o.d.z; d.w = o.d.w;
        return *this;
    }
};

struct Shape {
    char pad[12];
    int count;
    V points[1];
};

struct Body {
    Shape* shape;
    void* pad;
    M* matrix;
};

struct Contact {
    V position;
    V normal;
    Body* body;
    Body* triangle;
};

extern float lbl_805A3F98;
extern "C" void fn_80325184(V*, V*);
extern "C" void fn_8032561C(V*, V*, V*, float*);

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1(Body*, Body*);
};

inline void transform(const M* mat, const V* in, int count, V* out) {
    M n;
    V md, mc, mb, ma;

    ma.x = mat->a.x; ma.y = mat->a.y; ma.z = mat->a.z; ma.w = mat->a.w;
    mb.x = mat->b.x; mb.y = mat->b.y; mb.z = mat->b.z; mb.w = mat->b.w;
    mc.x = mat->c.x; mc.y = mat->c.y; mc.z = mat->c.z; mc.w = mat->c.w;
    md.x = mat->d.x; md.y = mat->d.y; md.z = mat->d.z; md.w = mat->d.w;

    n.a.x = ma.x; n.a.y = ma.y; n.a.z = ma.z; n.a.w = ma.w;
    n.b.x = mb.x; n.b.y = mb.y; n.b.z = mb.z; n.b.w = mb.w;
    n.c.x = mc.x; n.c.y = mc.y; n.c.z = mc.z; n.c.w = mc.w;
    n.d.x = md.x; n.d.y = md.y; n.d.z = md.z; n.d.w = md.w;

    for (int i = 0; i < count; i++) {
        int j = i * 4;
        const float* src = (const float*)in + j;
        float* dst = (float*)out + j;
        float z = src[2], y = src[1], x = src[0];

        dst[0] = n.d.x + (x * n.a.x + y * n.b.x + z * n.c.x);
        dst[1] = n.d.y + (x * n.a.y + y * n.b.y + z * n.c.y);
        dst[2] = n.d.z + (x * n.a.z + y * n.b.z + z * n.c.z);
        dst[3] = lbl_805A3F98;
    }
}

inline void transformTriangle(const M* mat, const V* in, V* out,
                              const V*& vertex) {
    M n;
    V md, mc, mb, ma;

    ma.x = mat->a.x; ma.y = mat->a.y; ma.z = mat->a.z; ma.w = mat->a.w;
    mb.x = mat->b.x; mb.y = mat->b.y; mb.z = mat->b.z; mb.w = mat->b.w;
    mc.x = mat->c.x; mc.y = mat->c.y; mc.z = mat->c.z; mc.w = mat->c.w;
    md.x = mat->d.x; md.y = mat->d.y; md.z = mat->d.z; md.w = mat->d.w;

    n.a.x = ma.x; n.a.y = ma.y; n.a.z = ma.z; n.a.w = ma.w;
    n.b.x = mb.x; n.b.y = mb.y; n.b.z = mb.z; n.b.w = mb.w;
    n.c.x = mc.x; n.c.y = mc.y; n.c.z = mc.z; n.c.w = mc.w;
    n.d.x = md.x; n.d.y = md.y; n.d.z = md.z; n.d.w = md.w;

    for (int remaining = 3, i = 0; remaining > 0; --remaining, ++i) {
        int j = i * 4;
        vertex = reinterpret_cast<const V*>(reinterpret_cast<const float*>(in) + j);
        float z = vertex->z;
        float y = vertex->y;
        float x = vertex->x;
        float* dst = (float*)out + j;

        dst[0] = n.d.x + (x * n.a.x + y * n.b.x + z * n.c.x);
        dst[1] = n.d.y + (x * n.a.y + y * n.b.y + z * n.c.y);
        dst[2] = n.d.z + (x * n.a.z + y * n.b.z + z * n.c.z);
        dst[3] = lbl_805A3F98;
    }
}

extern "C" void fn_802BED5C(
    Body* body, Body* triangle, int unused, Object_vptr_0* callback
) {
    Shape* tri = triangle->shape;
    V plane;
    struct {
        Contact pair;
        V first[3];
        V second[8];
    } b;
    Shape* shape = body->shape;
    V* vertices = tri->points;
    const V* vertex;

    transformTriangle(triangle->matrix, vertices, b.first, vertex);

    V* points = shape->points;
    int count = shape->count;
    transform(body->matrix, points, count, b.second);

    fn_80325184(tri->points, &plane);

    b.pair.body = body;
    b.pair.triangle = triangle;

    int i;
    V* out = b.second;
    for (i = 0; i < count; ++i) {
        u32 j = (u32)i * 4;
        V* p = (V*)((float*)out + j);
        float triangleRadius;
        float sourceRadius;
        sourceRadius = ((float*)points + j)[3];
        triangleRadius = *(float*)((char*)tri + 12);
        float radius = sourceRadius + triangleRadius;
        float result[8];

        fn_8032561C(p, b.first, &plane, result);

        if (result[4] < radius) {
            callback->slot1(body, triangle);
            return;
        }
    }
}
