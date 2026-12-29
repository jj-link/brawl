#pragma force_active on
#pragma fp_contract on
#pragma opt_dead_assignments off
#include <types.h>
#include <nw4r/ut/ut_algorithm.h>
#include <math.h>
extern "C" int __cntlzw(unsigned int);

extern "C" double __frsqrte(double);
struct V;
extern "C" int fn_80325034(const V* a, const V* b, const V* c, V* result);

struct TimerEntry { const char* name; u32 time; u32 unused; };
struct Timer { u32 unused0; TimerEntry* current; u32 unused8; TimerEntry* end; u32 unused10[2]; };
extern Timer lbl_80532448;
extern char lbl_804870A0[];
extern char lbl_8059EF98[3];
extern float lbl_805A3FC0;
extern float lbl_805A3FC4;
extern float lbl_805A3FC8;
extern float lbl_805A3FCC;

class Class_8048706C {
public:
    virtual void fn_802C4028();
    virtual void fn_80080A64();
    virtual unsigned short fn_802C5280(void*, void*, void*, void*, int, void*);
    virtual void fn_802C4164();
    virtual void fn_802B7A14(unsigned short);
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
};

struct Obj {
    void* vt;
    int pad4;
    Class_8048706C* sub;
    unsigned short state;
};

struct V {
    float x, y, z, w;
    V() {}
    V(const V& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
    float& operator[](int i) { return (&x)[i]; }
} __attribute__((aligned(16)));

struct M {
    V a, b, c, d;
    M() {}
};

#define PTR(p, off) (*(void**)((unsigned char*)(p) + (off)))
#define F(p, off) (*(float*)((unsigned char*)(p) + (off)))

#define tlog(label) { \
    Timer* timer = &lbl_80532448; \
    signed char c = (signed char)(((u32)timer->end << __cntlzw((u32)timer->end ^ (u32)timer->current)) >> 31); \
    if (((u32)(-c | c) >> 31) != 0) { \
        TimerEntry* entry = timer->current; \
        entry->name = label; \
        register u32 t; \
        asm { mftb t } \
        entry->time = t; \
        timer->current = entry + 1; \
    } \
}

static inline void scaleV(V& v, float s) {
    v.x = v.x * s;
    v.y = v.y * s;
    v.z = v.z * s;
    v.w = v.w * s;
}

static inline void addMul1(V& d, const V& a, const V& b, float s) {
    d.x = s * b.x + a.x;
    d.y = s * b.y + a.y;
    d.z = s * b.z + a.z;
    d.w = s * b.w + a.w;
}

static inline float addRadii(unsigned char* a, unsigned char* b) {
    float q = F(b, 0xC);
    float p = F(a, 0xC);
    return p + q;
}

static inline void collide(Obj* obj, void* a1, void* a2, void* a3, unsigned int* a4) {
    V s20;
    V diff;
    V pv;
    V ma;
    V mb;
    V mc;
    V md;
    V s90[2];
    unsigned char* out;
    unsigned char* r30;
    unsigned char* r31;
    unsigned char* r23;
    unsigned char* b31 = (unsigned char*)PTR(a1, 8);
    M* mat = (M*)PTR(a2, 8);
    M n;
    ma.x = mat->a.x; ma.y = mat->a.y; ma.z = mat->a.z; ma.w = mat->a.w;
    mb.x = mat->b.x; mb.y = mat->b.y; mb.z = mat->b.z; mb.w = mat->b.w;
    mc.x = mat->c.x; mc.y = mat->c.y; mc.z = mat->c.z; mc.w = mat->c.w;
    md.x = mat->d.x; md.y = mat->d.y; md.z = mat->d.z; md.w = mat->d.w;
    n.a.x = ma.x; n.a.y = ma.y; n.a.z = ma.z; n.a.w = ma.w;
    n.b.x = mb.x; n.b.y = mb.y; n.b.z = mb.z; n.b.w = mb.w;
    n.c.x = mc.x; n.c.y = mc.y; n.c.z = mc.z; n.c.w = mc.w;
    n.d.x = md.x; n.d.y = md.y; n.d.z = md.z; n.d.w = md.w;
    r31 = b31 + 0x30;
    out = (unsigned char*)(*a4);
    r23 = (unsigned char*)PTR(a1, 0);
    r30 = (unsigned char*)PTR(a2, 0);

    const V* input = (const V*)(r30 + 0x10);
    for (int i=0; i<2; ++i) {
        int j = i * 4;
        float* dst = (float*)s90 + j;
        const float* src = (const float*)input + j;
        float x=src[0], y=src[1], z=src[2];
        dst[0]=n.d.x+(x*n.a.x+y*n.b.x+z*n.c.x);
        dst[1]=n.d.y+(x*n.a.y+y*n.b.y+z*n.c.y);
        dst[2]=n.d.z+(x*n.a.z+y*n.b.z+z*n.c.z);
        dst[3]=lbl_805A3FC0;
    }
    fn_80325034((const V*)r31, &s90[0], &s90[1], &s20);

    diff.x = F(r31, 0) - s20.x;
    diff.y = F(r31, 4) - s20.y;
    float c1 = addRadii(r23, r30);
    float t0 = c1 + F(a3, 8);
    diff.z = F(r31, 8) - s20.z;
    diff.w = F(r31, 0xC) - s20.w;
    float dsq = diff.z * diff.z + (diff.x * diff.x + diff.y * diff.y);
    int r0;

    if (dsq >= t0 * t0) {
        r0 = 0;
    } else {
        float var0 = lbl_805A3FC0;
        if (dsq > var0) {
            float inverse;
            if (dsq <= var0) {
                union { unsigned int u; float f; } ib;
                ib.u = 0x7f800000;
                inverse = ib.f;
            } else {
                double e0 = __frsqrte(dsq);
                float e = (float)e0;
                inverse = (lbl_805A3FC4 * e) * (lbl_805A3FC8 - e * (dsq * e));
            }
            var0 = lbl_805A3FCC / inverse;
            F(out, 0x10) = diff.x;
            F(out, 0x14) = diff.y;
            F(out, 0x18) = diff.z;
            F(out, 0x1C) = diff.w;
        } else {
            float* o = (float*)(out + 0x10);
            unsigned int i5;
            unsigned int i4;
            unsigned int i0;
            i0 = 0;
            i4 = 1;
            i5 = 2;
            float x1 = s90[1].x;
            float z1 = s90[1].z;
            float y1 = s90[1].y;
            pv.x = x1 - s90[0].x;
            pv.y = y1 - s90[0].y;
            pv.z = z1 - s90[0].z;
            pv.w = s90[1].w - s90[0].w;
            float b1;
            float best;
            float b2;
            best = (float)fabs(pv.x);
            b1 = (float)fabs(pv.y);
            b2 = (float)fabs(pv.z);
            if (b1 < best) {
                best = b1;
                i4 = 0;
                i0 = 1;
            }
            if (b2 < best) {
                i5 = i0;
                i0 = 2;
            }
            float zero = lbl_805A3FC0;
            o[i0] = zero;
            o[3] = zero;
            o[i4] = pv[i5];
            o[i5] = -pv[i4];
        }

        float n2 = F(out, 0x18) * F(out, 0x18) + (F(out, 0x10) * F(out, 0x10) + F(out, 0x14) * F(out, 0x14));
        float inv = lbl_805A3FC0;
        if (n2 != inv) {
            if (n2 <= inv) {
                union { unsigned int u; float f; } ib;
                ib.u = 0x7f800000;
                inv = ib.f;
            } else {
                double e0 = __frsqrte(n2);
                float e = (float)e0;
                float h = lbl_805A3FC4 * e;
                float k = lbl_805A3FC8 - e * (n2 * e);
                inv = h * k;
            }
        }
        scaleV(*(V*)(out + 0x10), inv);
        addMul1(*(V*)out, *(V*)r31, *(V*)(out + 0x10), F(r30, 0xC) - var0);
        F(out, 0x1C) = var0 - c1;
        r0 = 1;
    }

    if (r0 != 0) {
        if (obj->state == 0xFFFF) {
            Class_8048706C* s = obj->sub;
            obj->state = s->fn_802C5280(a1, a2, a3, a4, 0, out);
        }
        if (obj->state != 0xFFFF) {
            *(unsigned short*)(out + 0x20) = obj->state;
            *a4 += 0x30;
        }
    } else if (obj->state != 0xFFFF) {
        obj->sub->fn_802B7A14(obj->state);
        obj->state = 0xFFFF;
    }

}
extern "C" void fn_802C5294(Obj* obj, void* a1, void* a2, void* a3, unsigned int* a4) {
        Timer* timer;
    tlog(lbl_804870A0);
    collide(obj, a1, a2, a3, a4);
    {
        timer = &lbl_80532448;
        u32 e = (u32)timer->end;
        u32 cu = (u32)timer->current;
        signed char c = (signed char)(cu < e);
        if (((u32)(-c | c) >> 31) != 0) {
            TimerEntry* entry = timer->current;
            entry->name = lbl_8059EF98;
            register u32 t;
            asm { mftb t }
            entry->time = t;
            timer->current = entry + 1;
        }
    }
}
