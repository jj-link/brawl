#include <types.h>
#pragma force_active on

#pragma fp_contract on

extern const float lbl_805A3E10;
extern float lbl_805A3E38;

struct V4 {
    float x, y, z, w;

    void set(float a, float b, float c, float d) {
        x = a;
        y = b;
        z = c;
        w = d;
    }

    void copy(const V4& v) {
        float a = v.x, b = v.y, c = v.z, d = v.w;
        x = a;
        y = b;
        z = c;
        w = d;
    }

    void neg(const V4& v) {
        float a = -v.x, b = -v.y, c = -v.z, d = -v.w;
        x = a;
        y = b;
        z = c;
        w = d;
    }

    void mul(const V4& a, const V4& b) {
        x = a.x * b.x;
        y = a.y * b.y;
        z = a.z * b.z;
        w = a.w * b.w;
    }

    void add(const V4& a, const V4& b) {
        x = a.x + b.x;
        y = a.y + b.y;
        z = a.z + b.z;
        w = a.w + b.w;
    }
} __attribute__((aligned(16)));

struct Body {
    char pad0[1];
    s8 flag;
    char pad2[0x2e];
    V4 inertia;
    V4 pad40;
    V4 m0, m1, m2;
};

static inline void rotate(V4& out, const Body* body, const V4& v) {
    float y;
    float z;
    float x;
    x = v.x;
    y = v.y;
    z = v.z;
    float r0 = x * body->m0.x + y * body->m1.x + z * body->m2.x;
    float r1 = x * body->m0.y + y * body->m1.y + z * body->m2.y;
    float r2 = x * body->m0.z + y * body->m1.z + z * body->m2.z;
    const float& w = lbl_805A3E10;
    out.x = r0;
    out.y = r1;
    out.z = r2;
    out.w = w;
}

struct ResultRef {
    const float& x;
    const float& y;
    const float& z;
    const float& w;
    ResultRef(const float& a, const float& b, const float& c, const float& d) : x(a), y(b), z(c), w(d) {}
};

struct ResultVal {
    float x, y, z, w;
    ResultVal(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};

struct Values { float x, y, z, w; };

static inline void copyFloat(float& dst, const float& src) { dst = src; }

static inline void rotateNegated(V4* out, const Body* body, const V4& v) {
    float y;
    float z;
    float x;
    x = v.x;
    y = v.y;
    z = v.z;
    float r0 = x * body->m0.x + y * body->m1.x + z * body->m2.x;
    float r1 = x * body->m0.y + y * body->m1.y + z * body->m2.y;
    float r2 = x * body->m0.z + y * body->m1.z + z * body->m2.z;
    out->set(r0, r1, r2, lbl_805A3E10);
}

extern "C" void fn_80294DD4(Body* a, Body* b, const V4* src, V4* __restrict dst, float scale) {
    V4 n;
    V4 bb, cc;

    s8 flag = a->flag;
    if (((u32)(-flag | flag) >> 31) != 0) {
        dst[0].copy(*src);
    } else {
        rotate(dst[0], a, *src);
    }

    flag = b->flag;
    if (((u32)(-flag | flag) >> 31) != 0) {
        dst[1].neg(*src);
    } else {
        n.neg(*src);
        rotateNegated(&dst[1], b, n);
    }

    cc.mul(dst[0], dst[0]);
    bb.mul(dst[1], dst[1]);
    cc.mul(cc, a->inertia);
    bb.mul(bb, b->inertia);
    cc.add(cc, bb);

    float e = lbl_805A3E38;
    float sum = cc.z + (cc.x + cc.y);
    sum += e;
    dst[0].w = scale / sum;
}
