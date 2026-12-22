#pragma force_active on
#pragma fp_contract on
#include <types.h>

struct Vec4 {
    float x, y, z, w;
} __attribute__((aligned(16)));

struct Matrix {
    Vec4 a, b, c, d;
};

struct Contact {
    Vec4 position;
    Vec4 normal;
    u16 id;
    char padding[14];
};

struct Shape {
    char padding[12];
    float radius;
    Vec4 vertices[3];
};

struct Input {
    Shape* shape;
    void* unused;
    Matrix* transform;
};

struct Settings {
    char padding[8];
    float tolerance;
};

struct Output {
    Contact* current;
    char padding0[0x301c];
    Vec4 direction;
    float marker;
    char padding1[4];
    u16 indices[4];
    s8 countA;
    s8 countB;
    u8 typeA;
    u8 typeB;
};

class Class_804870F8 {
public:
    virtual void fn_802C8C3C();
    virtual void fn_80080A64();
    virtual u16 fn_802C8394(Input*, Input*, Settings*, Output*, int, Contact*);
    virtual void fn_802C8424();
    virtual void fn_802B7A14(u16);
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
};

struct Context {
    char padding[8];
    Class_804870F8* handler;
    u16 id;
    char padding2[2];
    char data[1];
};

struct TraceEntry {
    const char* name;
    u32 time;
    u32 unused;
};

struct TraceState {
    void* start;
    TraceEntry* current;
    void* unused;
    TraceEntry* end;
    char padding[8];
};

extern TraceState lbl_80532448;
extern char lbl_80487168[];
extern char lbl_8059EFA0[3];
extern float lbl_805A3FE8;

extern "C" int fn_8032561C(const Vec4*, const Vec4*, void*, float*);

extern "C" void fn_802C8614(
    Context* contextArg, Input* firstArg, Input* secondArg,
    Settings* settings, Output* outputArg)
{
    Contact* initial;
    Output& outputRef = *outputArg;
    initial = outputRef.current;
    Output* output = &outputRef;
    Context& contextRef = *contextArg;
    Context* context = &contextRef;
    Input& secondRef = *secondArg;
    Input* second = &secondRef;
    Input& firstRef = *firstArg;
    Input* first = &firstRef;
    float marker = output->marker;
    Vec4* center;
    Contact* contact;
    Shape* secondShape;
    Shape* firstShape;

    TraceState* timer = &lbl_80532448;
    TraceEntry* end = timer->end;
    TraceEntry* trace = timer->current;
    s8 enabled = trace < end;
    if ((u32)(-enabled | enabled) >> 31) {
        trace->name = lbl_80487168;
        register u32 time;
        asm { mftb time }
        trace->time = time;
        timer->current = trace + 1;
    }

    const Matrix* transform = first->transform;
    firstShape = first->shape;
    const float* vertices = (const float*)firstShape->vertices;
    Vec4 transformed[3];
    float result[8] __attribute__((aligned(16)));
    Matrix copied;
    {
        Vec4 a, b, c, d;
        a.x = transform->a.x; a.y = transform->a.y;
        a.z = transform->a.z; a.w = transform->a.w;
        b.x = transform->b.x; b.y = transform->b.y;
        b.z = transform->b.z; b.w = transform->b.w;
        c.x = transform->c.x; c.y = transform->c.y;
        c.z = transform->c.z; c.w = transform->c.w;
        d.x = transform->d.x; d.y = transform->d.y;
        d.z = transform->d.z; d.w = transform->d.w;
        copied.a.x = a.x; copied.a.y = a.y;
        copied.a.z = a.z; copied.a.w = a.w;
        copied.b.x = b.x; copied.b.y = b.y;
        copied.b.z = b.z; copied.b.w = b.w;
        copied.c.x = c.x; copied.c.y = c.y;
        copied.c.z = c.z; copied.c.w = c.w;
        copied.d.x = d.x; copied.d.y = d.y;
        copied.d.z = d.z; copied.d.w = d.w;
    }
    center = &second->transform->d;
    contact = output->current;
    secondShape = second->shape;

    for (int i = 0; i < 3; ++i) {
        int j = i * 4;
        float* dst = (float*)transformed + j;
        const float* src = vertices + j;
        float x = src[0], y = src[1], z = src[2];
        dst[0] = copied.d.x + (x * copied.a.x + y * copied.b.x + z * copied.c.x);
        dst[1] = copied.d.y + (x * copied.a.y + y * copied.b.y + z * copied.c.y);
        dst[2] = copied.d.z + (x * copied.a.z + y * copied.b.z + z * copied.c.z);
        dst[3] = lbl_805A3FE8;
    }

    int kind = fn_8032561C(center, transformed, context->data, result);
    float combined;
    float depth = result[4];
    float radius = firstShape->radius;
    float otherRadius = secondShape->radius;
    combined = otherRadius + radius;
    float tolerance = settings->tolerance;
    int hit;

    if (depth < combined + tolerance) {
        float distance = radius - depth;
        contact->position.x = distance * result[0] + center->x;
        contact->position.y = distance * result[1] + center->y;
        contact->position.z = distance * result[2] + center->z;
        contact->position.w = distance * result[3] + center->w;
        float separation = result[4] - combined;
        contact->normal.x = result[0];
        contact->normal.y = result[1];
        contact->normal.z = result[2];
        contact->normal.w = separation;
        hit = kind == 0 ? 1 : 2;
    } else {
        hit = 0;
    }

    if (hit != 0) {
        if (context->id == 0xffff) {
            context->id = context->handler->fn_802C8394(
                second, first, settings, output, 0, contact);
        }
        if (context->id != 0xffff) {
            contact->id = context->id;
            ++output->current;
        }
    } else if (context->id != 0xffff) {
        context->handler->fn_802B7A14(context->id);
        context->id = 0xffff;
    }

    {
        TraceEntry* trace2;
        s8 enabled2 = lbl_80532448.end > (trace2 = lbl_80532448.current);
        if ((u32)(-enabled2 | enabled2) >> 31) {
            trace2->name = lbl_8059EFA0;
            register u32 time;
            asm { mftb time }
            trace2->time = time;
            lbl_80532448.current = trace2 + 1;
        }
    }

    while (initial < output->current) {
        Vec4 scale;
        float distance = initial->normal.w;
        scale.x = distance;
        scale.y = distance;
        scale.z = distance;
        scale.w = distance;
        initial->position.x += initial->normal.x * distance;
        initial->position.y += initial->normal.y * distance;
        initial->position.z += initial->normal.z * distance;
        initial->position.w += initial->normal.w * distance;
        initial->normal.x = -initial->normal.x;
        initial->normal.y = -initial->normal.y;
        initial->normal.z = -initial->normal.z;
        ++initial;
    }

    if (marker != output->marker) {
        u8 other;
        u8 tmp;
        u16 index;
        Vec4 n;
        output->direction.x = -output->direction.x;
        output->direction.y = -output->direction.y;
        output->direction.z = -output->direction.z;
        output->direction.w = output->direction.w;
        tmp = output->typeA;
        other = output->typeB;
        output->typeB = tmp;
        tmp = output->countA;
        output->typeA = other;
        output->countA = output->countB;
        output->countB = tmp;

        int lastIndex = output->countA + output->countB;
        --lastIndex;
        u16* last = &output->indices[lastIndex];
        index = output->indices[0];
        output->indices[0] = *last;
        *last = index;
        if ((output->countA & output->countB) == 2) {
            index = output->indices[1];
            output->indices[1] = output->indices[2];
            output->indices[2] = index;
        }
    }
}
