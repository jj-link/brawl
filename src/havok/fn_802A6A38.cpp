#pragma force_active on
#pragma fp_contract on
#pragma scheduling 750
#pragma opt_dead_assignments off

struct Vec4 {
    float x, y, z, w;

    void set(float a, float b, float c, float d) {
        x = a;
        y = b;
        z = c;
        w = d;
    }

    void setSub(const Vec4& a, const Vec4& b) {
        x = a.x - b.x;
        y = a.y - b.y;
        z = a.z - b.z;
        w = a.w - b.w;
    }

    void setMul(float s, const Vec4& a) {
        x = s * a.x;
        y = s * a.y;
        z = s * a.z;
        w = s * a.w;
    }

    void addMul(float s, const Vec4& a) {
        x += s * a.x;
        y += s * a.y;
        z += s * a.z;
        w += s * a.w;
    }

    void setAddMul(const Vec4& a, float s, const Vec4& b) {
        x = s * b.x + a.x;
        y = s * b.y + a.y;
        z = s * b.z + a.z;
        w = s * b.w + a.w;
    }
} __attribute__((aligned(16)));

struct Vtx {
    char pad0[0x40];
    Vec4 a, b;
    char pad1[0x9C - 0x60];
    float s, t;
};

extern "C" void fn_802A6A38(const Vtx* p, const Vtx* q, Vec4* out, float f) {
    Vec4 pDelta;
    Vec4 qDelta;
    pDelta.setSub(p->a, p->b);
    const float pWeight = f * p->b.w;
    qDelta.setSub(q->b, q->a);
    const float qWeight = f * q->b.w;
    out->setMul(pWeight, pDelta);
    out->addMul(qWeight, qDelta);
    out->w = p->t * (pWeight * p->s) + q->t * (qWeight * q->s);
}
