#include <types.h>
#include <math.h>

#pragma force_active on
#pragma fp_contract on

extern "C" int __cntlzw(unsigned int);

struct Vec4 {
    float x, y, z, w;
} __attribute__((aligned(16)));

inline void subtract(Vec4& out, const Vec4& a, const Vec4& b) {
    out.x = a.x - b.x;
    out.y = a.y - b.y;
    out.z = a.z - b.z;
    out.w = a.w - b.w;
}

inline float dotSelf(const Vec4& v) {
    return v.z * v.z + (v.x * v.x + v.y * v.y);
}

struct Matrix {
    float m[4][4];
};

struct Shape {
    float x, y, z, radius;
    Vec4 extent;
};

struct Object {
    Shape* shape;
    void* pad;
    Matrix* transform;
};

struct Record {
    const char* name;
    unsigned int tick;
    unsigned int extra;
};

struct Trace {
    void* start;
    Record* current;
    void* other;
    Record* end;
};

extern Trace lbl_80532448;
extern char lbl_8040FF50[];
extern const float lbl_805A3FA8;
extern "C" void fn_80287974(float*, const float*, const float*);

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1(Object*, Object*);
};

#define RECORD(offset) { \
    Trace* timer = &lbl_80532448; \
    signed char c = (signed char)(((unsigned int)timer->end << \
        __cntlzw((unsigned int)timer->end ^ (unsigned int)timer->current)) >> 31); \
    if (((unsigned int)(-c | c) >> 31) != 0) { \
        Record* entry = timer->current; \
        entry->name = lbl_8040FF50 + (offset); \
        register unsigned int t; \
        asm { mftb t } \
        entry->tick = t; \
        timer->current = entry + 1; \
    } \
}

extern "C" void fn_802C3758(Object* a, Object* b, void* unused, Object_vptr_0* cb)
{
    RECORD(0)

    Shape* sa = a->shape;
    Shape* sb = b->shape;
    Vec4* center = (Vec4*)((char*)a->transform + 0x30);
    Vec4 local;

    fn_80287974(&local.x, b->transform->m[0], &center->x);

    float ay;
    float aw;
    float az;
    float vz;
    float ax;
    float vx;
    float vw;
    float vy;
    ax = (float)__fabs(local.x);
    ay = (float)__fabs(local.y);
    az = (float)__fabs(local.z);
    aw = (float)__fabs(local.w);
    Vec4 bound = { ax, ay, az, aw };

    bound.x = bound.x < sb->extent.x ? bound.x : sb->extent.x;
    bound.y = bound.y < sb->extent.y ? bound.y : sb->extent.y;
    bound.z = bound.z < sb->extent.z ? bound.z : sb->extent.z;
    bound.w = bound.w < sb->extent.w ? bound.w : sb->extent.w;

    *(unsigned int*)&bound.x ^= *(unsigned int*)&local.x & 0x80000000;
    *(unsigned int*)&bound.y ^= *(unsigned int*)&local.y & 0x80000000;
    *(unsigned int*)&bound.z ^= *(unsigned int*)&local.z & 0x80000000;
    *(unsigned int*)&bound.w ^= *(unsigned int*)&local.w & 0x80000000;

    Matrix* m = b->transform;
    Vec4 p;
    p.x = m->m[3][0] + (bound.z * m->m[2][0] +
        (bound.x * m->m[0][0] + bound.y * m->m[1][0]));
    p.y = m->m[3][1] + (bound.z * m->m[2][1] +
        (bound.x * m->m[0][1] + bound.y * m->m[1][1]));
    p.z = m->m[3][2] + (bound.z * m->m[2][2] +
        (bound.x * m->m[0][2] + bound.y * m->m[1][2]));
    p.w = lbl_805A3FA8;

    Vec4 delta;
    subtract(delta, p, *center);

    float rb = sb->radius;
    float ra = sa->radius;
    float radius = ra + rb;
    if (dotSelf(delta) < radius * radius) {
        cb->slot1(a, b);
    }

    RECORD(12)
}
