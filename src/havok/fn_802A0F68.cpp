#pragma force_active on
#pragma fp_contract on
#pragma optimization_level 2
#include <types.h>

extern "C" int __cntlzw(unsigned int);

struct Vec4 {
    f32 x, y, z, w;
} __attribute__((aligned(16)));

struct Matrix {
    Vec4 r[4];
} __attribute__((aligned(16)));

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
extern char lbl_8040FB50[];
extern f32 lbl_805A3EC4;

struct Shape {
    char pad[0xc];
    f32 w;
    Vec4 v;
};

struct Body {
    Shape* shape;
    void* unk4;
    Matrix* transform;
};

extern "C" void fn_80287600(Matrix*, const Matrix*, const Matrix*);
extern "C" void fn_80306424(void*, void*);

inline void setMulInv(Matrix* out, const Matrix* a, const Matrix* b) { fn_80287600(out, a, b); }
inline void setAll(Vec4& v, f32 a) { v.x = a; v.y = a; v.z = a; v.w = a; }
inline void setAdd4(Vec4& d, const Vec4& a, const Vec4& b) { d.x = a.x + b.x; d.y = a.y + b.y; d.z = a.z + b.z; d.w = a.w + b.w; }
inline const Matrix& getT(const Body* b) { return *b->transform; }
struct MatW { Matrix m; void setMulInverseMul(const Matrix& a, const Matrix& b) { fn_80287600(&m, &a, &b); } };

inline void record(int offset) {
    Timer* timer = &lbl_80532448;
    TimerEntry* end = timer->end;
    TimerEntry* cur = timer->current;
    s8 b = (s8)(((u32)end << __cntlzw((u32)end ^ (u32)cur)) >> 31);
    int x = b;
    if ((((u32)(-x | x)) >> 31) != 0) {
        cur->name = lbl_8040FB50 + offset;
        register u32 t;
        asm { mftb t }
        cur->time = t;
        timer->current = cur + 1;
    }
}

struct Query {
    void* p[7];
    char pad0[4];
    Matrix m;
    Vec4 v1, v2, v3, v4, v5;
    f32 f, g;
    char pad1[0x28];
    Vec4 arr[5];

};

extern "C" void fn_802A0F68(void* a0, Body* a1, Body* a2, f32* p6, void* p7) {
    Query query;
    Matrix xf;
    Vec4 r1;
    Vec4 c1;
    Vec4 r2;
    Vec4 c2;
    Vec4 q0, q1, q2, q3;
    record(0);

    Shape* s1 = a1->shape;
    Shape* s2 = a2->shape;
    Matrix* transformB;
    transformB = a2->transform;
    f32 t2, z2, y2, x2, t1, z1, y1, x1, w1, w2;
    f32 tx, tz, ty;
    w1 = s1->w;
    r1.x = w1; r1.y = w1; r1.z = w1; r1.w = w1;
    c1.x = s1->v.x + w1; c1.y = s1->v.y + w1; c1.z = s1->v.z + w1; c1.w = s1->v.w + w1;
    w2 = s2->w;
    r2.x = w2; r2.y = w2; r2.z = w2; r2.w = w2;
    c2.x = s2->v.x + w2; c2.y = s2->v.y + w2; c2.z = s2->v.z + w2; c2.w = s2->v.w + w2;
    setMulInv(&xf, &getT(a1), &getT(a2));

    f32 d, margin, c2w, c2z, c2y, c2x, c1w, c1z, c1y, c1x;
    f32 v3w, v3z, v3y, v3x, v2w, v2z, v2y, v2x, v1w, v1z, v1y, v1x, v0w, v0z, v0y, v0x;
    v0x = xf.r[0].x;
    v0y = xf.r[0].y;
    v0z = xf.r[0].z;
    v0w = xf.r[0].w;
    v1x = xf.r[1].x;
    v1y = xf.r[1].y;
    v1z = xf.r[1].z;
    v1w = xf.r[1].w;
    v2x = xf.r[2].x;
    v2y = xf.r[2].y;
    v2z = xf.r[2].z;
    v2w = xf.r[2].w;
    v3x = xf.r[3].x;
    v3y = xf.r[3].y;
    v3z = xf.r[3].z;
    v3w = xf.r[3].w;

    Vec4* e;
    void* owner;
    Vec4* p;
    Matrix* mb;
    Matrix* ma;
    d = p6[2];
    owner = *(void**)((char*)a0 + 8);
    mb = a2->transform;
    ma = a1->transform;
    c1x = c1.x;
    c1y = c1.y;
    c1z = c1.z;
    c1w = c1.w;
    c2x = c2.x;
    c2y = c2.y;
    c2z = c2.z;
    c2w = c2.w;
    margin = lbl_805A3EC4;
    query.p[0] = a1;
    query.p[1] = a2;
    query.p[2] = p6;
    query.p[3] = owner;
    query.p[4] = p7;
    query.p[5] = ma;
    query.p[6] = mb;

    q0.x = v0x;
    q0.y = v0y;
    q0.z = v0z;
    q0.w = v0w;
    q1.x = v1x;
    q1.y = v1y;
    q1.z = v1z;
    q1.w = v1w;
    q2.x = v2x;
    q2.y = v2y;
    q2.z = v2z;
    q2.w = v2w;
    q3.x = v3x;
    q3.y = v3y;
    q3.z = v3z;
    q3.w = v3w;

    query.m.r[0].x = v0x;
    query.m.r[0].y = v0y;
    query.m.r[0].z = v0z;
    query.m.r[0].w = v0w;
    query.m.r[1].x = v1x;
    query.m.r[1].y = v1y;
    query.m.r[1].z = v1z;
    query.m.r[1].w = v1w;
    query.m.r[2].x = v2x;
    query.m.r[2].y = v2y;
    query.m.r[2].z = v2z;
    query.m.r[2].w = v2w;
    query.m.r[3].x = v3x;
    query.m.r[3].y = v3y;
    query.m.r[3].z = v3z;
    query.m.r[3].w = v3w;
    query.v1.x = c1x;
    query.v1.y = c1y;
    query.v1.z = c1z;
    query.v1.w = c1w;
    query.v2.x = c2x;
    query.v2.y = c2y;
    query.v2.z = c2z;
    query.v2.w = c2w;

    query.f = d;
    query.g = margin;

    p = query.arr;
    e = query.arr + 5;
    do {
        ++p;
    } while (p < e);

    f32 e2w, e2z, e2y, e2x, e1w, e1z, e1y, e1x;
    f32 ax, az, ay;
    ax = query.v1.x;
    ay = query.v1.y;
    e1x = d + ax;
    az = query.v1.z;
    ax = query.v1.w;
    e1y = d + ay;
    e1z = d + az;
    e2x = query.v2.x;
    e1w = d + ax;
    e2y = query.v2.y;
    e2z = query.v2.z;
    e2x = d + e2x;
    e2w = query.v2.w;
    e2y = d + e2y;
    e2z = d + e2z;
    e2w = d + e2w;
    query.v3.x = d;
    query.v3.y = d;
    query.v3.z = d;
    query.v3.w = d;
    query.v4.x = e1x;
    query.v4.y = e1y;
    query.v4.z = e1z;
    query.v4.w = e1w;
    query.v5.x = e2x;
    query.v5.y = e2y;
    query.v5.z = e2z;
    query.v5.w = e2w;
    fn_80306424(&query, (char*)a0 + 0x10);
    record(9);
}
