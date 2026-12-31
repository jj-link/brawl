#include <types.h>
#pragma fp_contract on
#pragma force_active on
#pragma use_lmw_stmw on
extern "C" int __cntlzw(unsigned int);

struct MatA;
struct MatB;
struct Params;

extern "C" void fn_80287600(void* out, void* a, void* b);
extern "C" void fn_80287A64(float* out, float* m, float* v);

struct TimerEntry { char* name; unsigned int time; unsigned int unused; };
struct Timer { unsigned int unused0; TimerEntry* current; unsigned int unused8; TimerEntry* end; unsigned int unused10[2]; };
extern Timer lbl_80532448;
extern char lbl_8040FBD8[];

#define RECORD(offset) { \
    Timer* timer = &lbl_80532448; \
    signed char c = (signed char)(((unsigned int)timer->end << __cntlzw((unsigned int)timer->end ^ (unsigned int)timer->current)) >> 31); \
    if (((unsigned int)(-c | c) >> 31) != 0) { \
        TimerEntry* entry = timer->current; \
        entry->name = lbl_8040FBD8 + (offset); \
        register u32 t; \
        asm { mftb t } \
        entry->time = t; \
        timer->current = entry + 1; \
    } \
}

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3(float* mat, float* out, float s);
};

struct Cx {
    float m[12];
    Params* c;
    MatA* a;
    MatB* b;
};

class Class_802A9340 {
public:
    Class_802A9340() {}
    ~Class_802A9340() {}
    char pad[0x30];
};

struct MatA { Object_vptr_0* obj; char pad[4]; float* mat; };
struct MatB { char pad[8]; float* mat; };
struct Params { char pad[8]; float f8; float pad2; float v[4]; };

extern "C" void fn_80322590(void* obj, Cx* cx, void* d, void* e);

extern const float lbl_805A3EF0;
extern const float lbl_805A3EF4;

static inline float addScaled(float value, float scale, float addend) {
    return scale * value + addend;
}

static inline float combine(float value, float scale, float other, float weight) {
    float addend = weight * other;
    return scale * value + addend;
}

static inline void addScaledTo(float& value, float scale, float addend) {
    value = scale * value + addend;
}

static inline void setScaledSum(float& result, float value, float scale, float addend) {
    result = scale * value + addend;
}

static inline float multiplied(float a, float b) {
    return a * b;
}

extern "C" void fn_802A90C0(MatA* a, MatB* b, Params* c, void* d, void* e) {
    {
    unsigned int end;
    unsigned int cur;
    Timer* timer = &lbl_80532448;
    end = (unsigned int)timer->end;
    cur = (unsigned int)timer->current;
    signed char c = (signed char)((end << __cntlzw(end ^ cur)) >> 31);
    if (((unsigned int)(-c | c) >> 31) != 0) {
        TimerEntry* entry = timer->current;
        entry->name = lbl_8040FBD8;
        register u32 t;
        asm { mftb t }
        entry->time = t;
        timer->current = entry + 1;
    }
    }
    __attribute__((aligned(16))) float mat_c0[16];
    __attribute__((aligned(16))) Cx cx;
    float w30[8];
    float v20[4];
    float v10[4];

    float* am = a->mat;
    fn_80287600(mat_c0, b->mat, am);
    a->obj->slot3(mat_c0, w30, c->f8);
    fn_80287A64(v20, b->mat, c->v);
    Class_802A9340 local0;

    float h;
    float w6;
    float e2;
    float w5;
    float e1;
    float w4;
    float e0;
    float x3;
    float x0;
    float v2;
    float v3;
    float v1;
    float v0;
    float hw7;
    float w7;
    float m2;
    float hw6;
    float x1;
    float m1;
    float m0;
    float hw4;
    float o;
    Cx* out = &cx;
    w4 = w30[4];
    h = lbl_805A3EF0;
    w5 = w30[5];
    w6 = w30[6];
    hw4 = h * w4;
    w7 = w30[7];
    m1 = h * w5;
    v2 = lbl_805A3EF4;
    hw6 = h * w6;
    v0 = v20[0];
    v1 = v20[1];
    x0 = w30[0];
    x3 = w30[3];
    o = v2 - h;
    v2 = v20[2];
    x1 = w30[1];
    m2 = w30[2];
    e0 = w4 - x0;
    e1 = w5 - x1;
    e2 = w6 - m2;
    hw4 = o * x0 + hw4;
    m0 = hw4;
    m2 = o * m2 + hw6;
    v3 = v20[3];
    hw7 = h * w7;
    out->a = a;
    v0 = m0 + v0;
    float m3 = o * x3 + hw7;
    cx.b = b;
    x1 = o * x1 + m1;
    v1 = x1 + v1;
    v2 = m2 + v2;
    cx.m[0] = m0;
    v3 = m3 + v3;
    e0 = e0 * h;
    cx.m[1] = x1;
    e1 = e1 * h;
    e2 = e2 * h;
    cx.m[2] = m2;
    float e3 = w7 - x3;
    cx.m[3] = m3;
    h = e3 * h;
    cx.m[4] = v0;
    cx.m[5] = v1;
    cx.m[6] = v2;
    cx.m[7] = v3;
    cx.m[8] = e0;
    cx.m[9] = e1;
    cx.m[10] = e2;
    cx.m[11] = h;

    float s = c->f8;
    v10[0] = s; v10[1] = s; v10[2] = s; v10[3] = s;

    cx.m[8] = e0 + s;
    cx.m[9] = e1 + s;
    cx.m[10] = e2 + s;
    cx.m[11] = h + s;
    cx.c = c;

    fn_80322590(&local0, out, d, e);
    RECORD(7)
}
