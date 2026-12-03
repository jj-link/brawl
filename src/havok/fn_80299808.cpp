#pragma force_active on
#pragma fp_contract on

struct V {
    float x, y, z, w;

    inline void setSub4(const V& a, const V& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
    }
    inline void setMul4(const V& a, const V& b) {
        x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w;
    }
    inline void setMul4(float s, const V& a) {
        float t = s; x = t * a.x; y = t * a.y; z = t * a.z; w = t * a.w;
    }
    inline void mul4(const V& a) {
        x *= a.x; y *= a.y; z *= a.z; w *= a.w;
    }
    inline void add4(const V& a) {
        x += a.x; y += a.y; z += a.z; w += a.w;
    }
    inline void setAll(float s) {
        x = s; y = s; z = s; w = s;
    }
    inline void add3clobberW(const V& a) {
        x += a.x; y += a.y; z += a.z;
    }
    inline void sub3clobberW(const V& a) {
        x -= a.x; y -= a.y; z -= a.z;
    }
    inline float horizontalAdd3() const {
        return z + (x + y);
    }
} __attribute__((aligned(16)));

struct Body {
    char pad[16];
    V v, a, b;
};

extern float lbl_805A3E70;

extern "C" void fn_80299808(
    void*, void*, void*, const V* m, Body* A, Body* B, float* out
) {
    V y, x, d, p, q, a, b;

    d.setSub4(A->v, B->v);
    x.setMul4(A->a, m[1]);
    y.setMul4(B->a, m[2]);
    d.mul4(m[0]);
    x.add4(y);
    x.add4(d);

    float gap = m[0].w - x.horizontalAdd3();
    int mask = gap < lbl_805A3E70 ? 8 : 0;

    if (!mask) {
        float k = gap * m[1].w;

        p.setMul4(k, A->b);
        q.setMul4(k, B->b);
        a.setAll(p.w);
        b.setAll(q.w);
        a.mul4(m[0]);
        b.mul4(m[0]);
        A->v.add3clobberW(a);
        B->v.sub3clobberW(b);
        p.mul4(m[1]);
        q.mul4(m[2]);
        A->a.add3clobberW(p);
        B->a.add3clobberW(q);

        *out += k;
    }
}
