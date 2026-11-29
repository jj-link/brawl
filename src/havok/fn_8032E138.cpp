#pragma force_active on
#pragma fp_contract on
#include <../../hk410/include/hkmath/hkMath.h>

extern char lbl_80414A70[];
extern float lbl_805A48E0;

typedef unsigned char Byte __attribute__((aligned(4)));

struct Vec {
    float v[4];
} __attribute__((aligned(16)));

struct Trace {
    const char* name;
    char pad[8];
    const char* extra;
};

struct Params {
    short a, b, c;
    char pad[10];
    Vec axis;
    float low, high, weight, scale;
    Vec target;
};

struct Joint {
    char pad[16];
    Vec rotation;
};

extern "C" {
void* fn_802AA274();
unsigned int fn_802AA280();
unsigned int fn_802A0BD8(unsigned char*);
Trace* fn_802AA29C(void*);
void fn_802AA2A4(Trace*);
void fn_802AA2B0(void*, void*);
void* fn_8032D978(void*, int);
Vec* fn_8032D974(void*);
void fn_802DB598(Vec*);
void fn_80294764(Vec*, Vec*, Vec*);
float fn_80294C3C(Vec*);
float fn_80294C58(Vec*, Vec*);
void fn_80294C80(Vec*);
void fn_802DB848(Vec*, Vec*);
float fn_802A0C4C(float, float);
float max2f__6hkMathFff(float, float);
Joint* fn_8032EC94(void*, int, int);
void* fn_8032D96C(Joint*);
void fn_802F2E44(Vec*, void*);
void fn_8032D764(Vec*, Vec*, Vec*);
void fn_802F2F28(Vec*, Vec*, float);
void fn_802DB628(Vec*, Vec*, Vec*);
void fn_8032D99C(Vec*);
void fn_802DB620(Vec*);
void fn_8032E570(Vec*, Vec*, Vec*, float);
unsigned char* fn_802915BC(unsigned char*, int);
}

#define TRACE(off) \
    { \
        void* t = fn_802AA274(); \
        Byte b = fn_802AA280() >> 24; \
        if (fn_802A0BD8(&b)) { \
            Trace* p = fn_802AA29C(t); \
            p->name = lbl_80414A70 + off; \
            fn_802AA2A4(p); \
            fn_802AA2B0(t, (char*)p + 12); \
        } \
    }

extern "C" unsigned int fn_8032E138(Params* s, void* owner) {
    void* t = fn_802AA274();
    Byte b = fn_802AA280() >> 24;
    if (fn_802A0BD8(&b)) {
        Trace* p = fn_802AA29C(t);
        p->name = lbl_80414A70;
        p->extra = lbl_80414A70 + 17;
        fn_802AA2A4(p);
        fn_802AA2B0(t, (char*)p + 16);
    }

    TRACE(24)

    Vec* a = fn_8032D974(fn_8032D978(owner, s->a));
    Vec* c = fn_8032D974(fn_8032D978(owner, s->b));
    Vec* d = fn_8032D974(fn_8032D978(owner, s->c));

    Vec v1;
    fn_802DB598(&v1);
    fn_80294764(&v1, c, a);

    Vec v2;
    fn_802DB598(&v2);
    fn_80294764(&v2, d, c);

    Vec v3;
    fn_802DB598(&v3);
    fn_80294764(&v3, &s->target, a);

    float l3 = fn_80294C3C(&v3);
    float l1 = fn_80294C3C(&v1);
    float l2 = fn_80294C3C(&v2);
    float root1 = hkMath::sqrt(l1);
    const float root2 = hkMath::sqrt(l2);
    float numerator = (l3 - l1) - l2;
    float factor = lbl_805A48E0 * root1;
    float angle = hkMath::acos(max2f__6hkMathFff(
        s->low, fn_802A0C4C(s->high, numerator / (factor * root2))));

    fn_80294C80(&v1);
    fn_802DB848(&v1, &v1);
    fn_80294C80(&v2);
    float delta = angle - hkMath::acos(fn_80294C58(&v1, &v2));

    Joint* joint = fn_8032EC94(owner, s->b, 1);
    Vec rot;
    fn_802F2E44(&rot, fn_8032D96C(joint));
    Vec axis;
    fn_802DB598(&axis);
    fn_8032D764(&axis, &rot, &s->axis);
    Vec change;
    fn_802F2F28(&change, &axis, delta * s->scale);
    fn_802DB628(&joint->rotation, &change, &rot);
    fn_8032D99C(&joint->rotation);

    TRACE(36)

    Vec* start = fn_8032D974(fn_8032D978(owner, s->a));
    Vec* end = fn_8032D974(fn_8032D978(owner, s->c));

    Vec dir;
    fn_802DB598(&dir);
    fn_80294764(&dir, end, start);
    fn_80294C80(&dir);

    Vec target;
    fn_802DB598(&target);
    fn_80294764(&target, &s->target, start);
    fn_80294C80(&target);

    Vec q;
    fn_802DB620(&q);
    fn_8032E570(&q, &dir, &target, s->weight);

    joint = fn_8032EC94(owner, s->a, 1);
    Vec old;
    fn_802F2E44(&old, fn_8032D96C(joint));
    fn_802DB628(&joint->rotation, &q, &old);
    fn_8032D99C(&joint->rotation);

    TRACE(51)

    Byte result;
    return (unsigned int)*fn_802915BC(&result, 1) << 24;
}
