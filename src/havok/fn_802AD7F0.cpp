#pragma force_active on
#pragma fp_contract on
#include <types.h>

struct Vec { float x, y, z, w; } __attribute__((aligned(16)));
struct Matrix { Vec a, b, c, d; };
struct Shape { char pad[12]; float radius; Vec points[3]; };
struct Input { Shape* shape; void* unused; Matrix* transform; };
struct Parameters { char pad[8]; float value; };

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1(Input*, Input*);
};

struct ProfileEntry { const char* name; u32 time; u32 unused; };
struct ProfileState {
    void* unused0;
    ProfileEntry* current;
    void* unused8;
    ProfileEntry* end;
};

extern ProfileState lbl_80532448;
extern char lbl_8040FC30[];
extern float lbl_805A3F10;

extern "C" void fn_80325334(const Vec*, Vec*);
extern "C" void fn_80323788(Vec*, Vec*, Vec*, int, void*, float, float, float);
extern "C" int __cntlzw(unsigned int);

inline void recordProfile(int offset) {
    ProfileState* profile = &lbl_80532448;
    unsigned int end = (unsigned int)profile->end;
    ProfileEntry* entry = profile->current;
    signed char active =
        (signed char)((end << __cntlzw(end ^ (unsigned int)entry)) >> 31);

    if ((u32)(-active | active) >> 31) {
        entry->name = lbl_8040FC30 + offset;
        register u32 t;
        asm { mftb t }
        entry->time = t;
        profile->current = entry + 1;
    }
}

inline void transformPoint(Vec& out, const Matrix& m, const Vec& p, float zero,
                           const Input* second, const Matrix*& t2) {
    float y = p.y, x = p.x, z = p.z;
    float q = y * m.b.x;
    out.w = zero;
    out.x = m.d.x + (z * m.c.x + (x * m.a.x + q));
    out.y = m.d.y + (z * m.c.y + (x * m.a.y + y * m.b.y));
    out.z = m.d.z + (z * m.c.z + (x * m.a.z + y * m.b.z));
}

extern "C" void fn_802AD7F0(Input* first, const Input* second,
                            Parameters* parameters, Object_vptr_0* callback) {
    struct Result {
        char pad0[0x1c];
        float firstDistance;
        char pad1[0x1c];
        float secondDistance;
        char pad2[0x20];
    } __attribute__((aligned(16))) result;

    Matrix n2;
    Matrix n1;
    Vec tri[3];
    Vec localPoints[2];
    Vec capsule[2];
    Vec md2, mc2, mb2, ma2;
    Vec md1, mc1, mb1, ma1;

    recordProfile(0);
    fn_80325334(second->shape->points, localPoints);

    const Matrix* t2;
    Shape* firstShape = first->shape;
    Shape* secondShape = second->shape;
    float zero = lbl_805A3F10;
    const Matrix* t1 = first->transform;

    ma1.x = t1->a.x; ma1.y = t1->a.y; ma1.z = t1->a.z; ma1.w = t1->a.w;
    mb1.x = t1->b.x; mb1.y = t1->b.y; mb1.z = t1->b.z; mb1.w = t1->b.w;
    mc1.x = t1->c.x; mc1.y = t1->c.y; mc1.z = t1->c.z; mc1.w = t1->c.w;
    md1.x = t1->d.x; md1.y = t1->d.y; md1.z = t1->d.z; md1.w = t1->d.w;

    n1.a.x = ma1.x; n1.a.y = ma1.y; n1.a.z = ma1.z; n1.a.w = ma1.w;
    n1.b.x = mb1.x; n1.b.y = mb1.y; n1.b.z = mb1.z; n1.b.w = mb1.w;
    n1.c.x = mc1.x; n1.c.y = mc1.y; n1.c.z = mc1.z; n1.c.w = mc1.w;
    n1.d.x = md1.x; n1.d.y = md1.y; n1.d.z = md1.z; n1.d.w = md1.w;

    for (int i = 0; i < 2; ++i) {
        const Vec& p = firstShape->points[i];
        transformPoint(capsule[i], n1, p, zero, second, t2);
    }
    t2 = second->transform;

    ma2.x = t2->a.x; ma2.y = t2->a.y; ma2.z = t2->a.z; ma2.w = t2->a.w;
    mb2.x = t2->b.x; mb2.y = t2->b.y; mb2.z = t2->b.z; mb2.w = t2->b.w;
    mc2.x = t2->c.x; mc2.y = t2->c.y; mc2.z = t2->c.z; mc2.w = t2->c.w;
    md2.x = t2->d.x; md2.y = t2->d.y; md2.z = t2->d.z; md2.w = t2->d.w;

    n2.a.x = ma2.x; n2.a.y = ma2.y; n2.a.z = ma2.z; n2.a.w = ma2.w;
    n2.b.x = mb2.x; n2.b.y = mb2.y; n2.b.z = mb2.z; n2.b.w = mb2.w;
    n2.c.x = mc2.x; n2.c.y = mc2.y; n2.c.z = mc2.z; n2.c.w = mc2.w;
    n2.d.x = md2.x; n2.d.y = md2.y; n2.d.z = md2.z; n2.d.w = md2.w;

    const float* vertices = (const float*)secondShape->points;
    for (int i = 0; i < 3; ++i) {
        int j = i * 4;
        float* dst = (float*)tri + j;
        const float* src = vertices + j;
        float z = src[2], y = src[1], x = src[0];
        dst[0] = n2.d.x + (z * n2.c.x + (x * n2.a.x + y * n2.b.x));
        dst[1] = n2.d.y + (z * n2.c.y + (x * n2.a.y + y * n2.b.y));
        dst[2] = n2.d.z + (z * n2.c.z + (x * n2.a.z + y * n2.b.z));
        dst[3] = zero;
    }

    float secondRadius = secondShape->radius;
    fn_80323788(capsule, tri, localPoints, 0, &result,
                firstShape->radius, secondRadius, parameters->value);

    float threshold;
    float firstDistance = result.firstDistance;
    threshold = lbl_805A3F10;
    float secondDistance = result.secondDistance;
    if (firstDistance < threshold || secondDistance < threshold) {
        callback->slot1(const_cast<Input*>(first), const_cast<Input*>(second));
    }

    recordProfile(15);
}
