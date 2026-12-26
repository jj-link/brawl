#pragma force_active on

namespace {
struct V {
    float x, y, z, w;

    void setAll(float s) {
        x = s;
        y = s;
        z = s;
        w = s;
    }

    void setMul(float s, const V& v) {
        float t = s;
        x = t * v.x;
        y = t * v.y;
        z = t * v.z;
        w = t * v.w;
    }

    void mul(const V& v) {
        x *= v.x;
        y *= v.y;
        z *= v.z;
        w *= v.w;
    }

    void add3(const V& v) {
        x += v.x;
        y += v.y;
        z += v.z;
    }

    void sub3(const V& v) {
        x -= v.x;
        y -= v.y;
        z -= v.z;
    }
} __attribute__((aligned(16)));

struct Acc {
    char pad[0x10];
    V lin;
    V ang;
    V inv;
};

struct J {
    V r0, r1, r2;
};
}

extern "C" void fn_80297498(const J* a, Acc* b, Acc* c, float* d, float f) {
    V aa;
    V ab;
    V la;
    V lb;
    aa.setMul(f, b->inv);
    ab.setMul(f, c->inv);
    la.setAll(aa.w);
    lb.setAll(ab.w);
    la.mul(a->r0);
    lb.mul(a->r0);
    b->lin.add3(la);
    c->lin.sub3(lb);
    aa.mul(a->r1);
    ab.mul(a->r2);
    b->ang.add3(aa);
    c->ang.add3(ab);
    *d += f;
}
