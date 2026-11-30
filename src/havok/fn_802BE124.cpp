#pragma force_active on
#pragma fp_contract on
#include <types.h>

struct Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4(const Vec4& other) { x = other.x; y = other.y; z = other.z; w = other.w; }
} __attribute__((aligned(16)));

struct Mat4 {
    Vec4 a, b, c, d;

    Mat4() {}
    Mat4(Vec4 dd, Vec4 cc, Vec4 bb, Vec4 aa) {
        a.x = aa.x; a.y = aa.y; a.z = aa.z; a.w = aa.w;
        b.x = bb.x; b.y = bb.y; b.z = bb.z; b.w = bb.w;
        c.x = cc.x; c.y = cc.y; c.z = cc.z; c.w = cc.w;
        d.x = dd.x; d.y = dd.y; d.z = dd.z; d.w = dd.w;
    }

    Mat4& operator=(const Mat4& other) {
        a.x = other.a.x; a.y = other.a.y; a.z = other.a.z; a.w = other.a.w;
        b.x = other.b.x; b.y = other.b.y; b.z = other.b.z; b.w = other.b.w;
        c.x = other.c.x; c.y = other.c.y; c.z = other.c.z; c.w = other.c.w;
        d.x = other.d.x; d.y = other.d.y; d.z = other.d.z; d.w = other.d.w;
        return *this;
    }
};

struct TraceRecord {
    const char* name;
    unsigned int tick;
    unsigned int pad;
};

struct TraceBuffer {
    unsigned int unk0;
    TraceRecord* cur;
    unsigned int unk8;
    TraceRecord* end;
};

extern TraceBuffer lbl_80532448;
extern char lbl_8040FF18[];
extern float lbl_805A3F98;

struct Body {
    void* data;
    unsigned int unk4;
    Mat4* matrix;
};

struct Shape {
    unsigned int unk0, unk4, unk8;
    int count;
    Vec4 vertices[1];
};

struct Triangle {
    unsigned int unk0, unk4, unk8;
    float radius;
    Vec4 vertices[3];
};

struct Bounds {
    unsigned int unk0, unk4;
    float threshold;
};

struct ClosestPoint {
    Vec4 normal;
    float distance;
} __attribute__((aligned(16)));

struct Contact {
    Vec4 position;
    float nx, ny, nz, depth;
    Body* a;
    Body* b;
} __attribute__((aligned(16)));

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1(Contact*);
};

extern "C" void fn_80325184(const Vec4*, Vec4*);
extern "C" void fn_8032561C(Vec4*, const Vec4*, const Vec4*, ClosestPoint*);

extern "C" int __cntlzw(unsigned int);

static inline void recordTrace(int offset) {
    TraceBuffer* buffer = &lbl_80532448;
    signed char tracing = (signed char)(((unsigned int)buffer->end << __cntlzw((unsigned int)buffer->end ^ (unsigned int)buffer->cur)) >> 31);
    if ((unsigned int)(-tracing | tracing) >> 31) {
        TraceRecord* record = buffer->cur;
        record->name = lbl_8040FF18 + offset;
        register u32 tick;
        asm { mftb tick }
        record->tick = tick;
        buffer->cur = record + 1;
    }
}

static inline void transformPoints(const Mat4* matrix, const Vec4* src,
                                   int count, Vec4* dst) {
    Mat4 n(matrix->d, matrix->c, matrix->b, matrix->a);

    for (int i = 0; i < count; ++i) {
        int j = i * 4;
        const float* input = (const float*)src + j;
        float* output = (float*)dst + j;
        float z = input[2], y = input[1], x = input[0];
        output[0] = n.d.x + (x * n.a.x + y * n.b.x + z * n.c.x);
        output[1] = n.d.y + (x * n.a.y + y * n.b.y + z * n.c.y);
        output[2] = n.d.z + (x * n.a.z + y * n.b.z + z * n.c.z);
        output[3] = lbl_805A3F98;
    }
}

static inline void transformTriangle(const Mat4* matrix, const Vec4* src,
                                     u32 count, Vec4* dst, const Vec4*& vertex) {
    Mat4 n(matrix->d, matrix->c, matrix->b, matrix->a);

    for (int remaining = count, i = 0; remaining > 0; --remaining, ++i) {
        int j = i * 4;
        vertex = (const Vec4*)((const float*)src + j);
        float z = vertex->z;
        float y = vertex->y;
        float x = vertex->x;
        float* output = (float*)dst + j;
        output[0] = n.d.x + (x * n.a.x + y * n.b.x + z * n.c.x);
        output[1] = n.d.y + (x * n.a.y + y * n.b.y + z * n.c.y);
        output[2] = n.d.z + (x * n.a.z + y * n.b.z + z * n.c.z);
        output[3] = lbl_805A3F98;
    }
}

extern "C" void fn_802BE124(Body* a, Body* b, Bounds* bounds,
                             Object_vptr_0* callback) {
    Vec4 plane;
    recordTrace(0);

    Triangle* triangle = (Triangle*)b->data;
    Vec4 transformedTriangle[3];
    Shape* shape = (Shape*)a->data;
    Vec4* triVertices = triangle->vertices;
    const Vec4* vtx;
    transformTriangle(b->matrix, triVertices, 3, transformedTriangle, vtx);

    Vec4* vertices = shape->vertices;
    int count = shape->count;
    Vec4 transformedShape[8];
    transformPoints(a->matrix, vertices, count, transformedShape);

    Contact contact;
    contact.a = a;
    contact.b = b;
    fn_80325184(triangle->vertices, &plane);

    for (int i = 0; i < count; ++i) {
        u32 offset = (u32)i * sizeof(Vec4);
        Vec4* point = (Vec4*)((char*)transformedShape + offset);
        Vec4* vertex = (Vec4*)((char*)vertices + offset);
        float radius = vertex->w + triangle->radius;
        ClosestPoint closest;
        fn_8032561C(point, transformedTriangle, &plane, &closest);

        if (closest.distance < radius + bounds->threshold) {
            float t = triangle->radius - closest.distance;
            float depth = closest.distance - radius;
            contact.position.x = t * closest.normal.x + point->x;
            contact.position.y = t * closest.normal.y + point->y;
            contact.position.z = t * closest.normal.z + point->z;
            contact.position.w = t * closest.normal.w + point->w;
            contact.nx = closest.normal.x;
            contact.ny = closest.normal.y;
            contact.nz = closest.normal.z;
            contact.depth = depth;
            callback->slot1(&contact);
        }
    }

    recordTrace(0x16);
}
