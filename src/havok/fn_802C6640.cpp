#include <types.h>

#pragma force_active on
#pragma fp_contract on
#pragma use_lmw_stmw on

extern "C" int __cntlzw(unsigned int);
extern "C" double __frsqrte(double);

extern const float lbl_805A3FD8;
extern const float lbl_805A3FDC;
extern const float lbl_805A3FE0;
extern char lbl_8040FF78[];
extern float lbl_804864F0[];

struct TimerEntry {
    char* name;
    u32 time;
    u32 unused;
};

struct Timer {
    u32 unused0;
    TimerEntry* current;
    u32 unused8;
    TimerEntry* end;
    u32 unused10[2];
};

extern Timer lbl_80532448;

#define RECORD(offset)                                                        \
    {                                                                         \
        Timer* timer = &lbl_80532448;                                         \
        signed char c = (signed char)(                                        \
            ((u32)timer->end                                                  \
             << __cntlzw((u32)timer->end ^ (u32)timer->current)) >> 31);       \
        if (((u32)(-c | c) >> 31) != 0) {                                     \
            TimerEntry* entry = timer->current;                                \
            entry->name = lbl_8040FF78 + (offset);                            \
            register u32 t;                                                   \
            asm { mftb t }                                                    \
            entry->time = t;                                                  \
            timer->current = entry + 1;                                       \
        }                                                                     \
    }

struct Pair;
struct Ex;
struct Out;

class Class_804870B8 {
public:
    virtual void fn_802C65E4();
    virtual void fn_80080A64();
    virtual u16 fn_802C6E20(Pair*, Pair*, Ex*, Out**, int, Out*);
    virtual void fn_802C6930();
    virtual void fn_802B7A14(u16);
};

struct Shape {
    char pad0[0xc];
    float radius;
};



struct Xform {
    char pad0[0x30];
    float p[4];
};

struct Pair {
    Shape* shape;
    char pad4[4];
    Xform* xf;
};

struct Ex {
    char pad0[8];
    float margin;
};

inline float collisionRadius(float margin, float radiusA, float radiusB) {
    return margin + (radiusA + radiusB);
}

#define COLLISION_RADIUS(a3, s2, s1) collisionRadius(a3->margin, s1->radius, s2->radius)

struct Out {
    float pos[4];
    float dir[4];
    u16 idx;
    char pad[0xe];
};

struct Node {
    char pad0[8];
    Class_804870B8* obj;
    u16 idx;
};

extern "C" void fn_802C6640(
    Node* a0, Pair* a1, Pair* a2, Ex* a3, Out** a4
) {
    __declspec(align(16)) float d[4];
    Out* out;
    union {
        unsigned int i;
        float f;
    } u;
    float inv;
    float rad2;
    float var;

    RECORD(0)

    Shape* s1 = a1->shape;
    Shape* s2 = a2->shape;
    Xform* x1 = a1->xf;
    Xform* x2 = a2->xf;

    d[0] = x1->p[0] - x2->p[0];
    d[1] = x1->p[1] - x2->p[1];
    d[2] = x1->p[2] - x2->p[2];
    float delta3 = x1->p[3] - x2->p[3];
    d[3] = delta3;
    float dist2 = d[2] * d[2] + (d[0] * d[0] + d[1] * d[1]);
    float sum = COLLISION_RADIUS(a3, s2, s1);

    if (dist2 < sum * sum) {
        out = *a4;
        if (dist2 > lbl_805A3FD8) {
            if (dist2 <= lbl_805A3FD8) {
                u.i = 0x7F800000;
                inv = u.f;
            } else {
                double estimate = __frsqrte(dist2);
                float r = (float)estimate;
                inv = (lbl_805A3FDC * r)
                    * (lbl_805A3FE0 - r * (dist2 * r));
            }

            out->dir[0] = inv * d[0];
            out->dir[1] = inv * d[1];
            out->dir[2] = inv * d[2];
            out->dir[3] = inv * d[3];

            float r2 = s2->radius;
            float r1 = s1->radius;
            var = dist2 * inv - (r1 + r2);
        } else {
            float* k = lbl_804864F0;
            out->dir[0] = k[0];
            out->dir[1] = k[1];
            out->dir[2] = k[2];
            out->dir[3] = k[3];

            float r2 = s2->radius;
            float r1 = s1->radius;
            var = -(r1 + r2);
        }

        rad2 = s2->radius;
        out->pos[0] = rad2 * out->dir[0] + x2->p[0];
        out->pos[1] = rad2 * out->dir[1] + x2->p[1];
        out->pos[2] = rad2 * out->dir[2] + x2->p[2];
        out->pos[3] = rad2 * out->dir[3] + x2->p[3];
        out->dir[3] = var;

        if (a0->idx == 0xFFFF) {
            Class_804870B8* obj = a0->obj;
            a0->idx = obj->fn_802C6E20(a1, a2, a3, a4, 0, out);
        }
        if (a0->idx != 0xFFFF) {
            out->idx = a0->idx;
            *a4 = *a4 + 1;
        }
    } else if (a0->idx != 0xFFFF) {
        a0->obj->fn_802B7A14(a0->idx);
        a0->idx = 0xFFFF;
    }

    RECORD(15)
}
