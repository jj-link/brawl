#pragma force_active on
#pragma fp_contract on

extern const float lbl_805A4848;
extern const float lbl_805A4850;

struct V {
    float x, y, z, w;
} __attribute__((aligned(16)));

struct M {
    float v[12];
} __attribute__((aligned(16)));

struct Entry {
    float a, b;
    char pad[8];
    V pos;
    M inertia;
    float transform[16];
};

struct Input {
    Entry* entries;
    int count;
    int getSize() const { return count; }
    Entry* data() const { return entries; }
};

struct Output {
    float a, b;
    char pad[8];
    V pos;
    M inertia;
};

extern "C" void fn_802878F0(float*, float*, float*);
extern "C" void fn_80283A68(void*, void*);
extern "C" void fn_80283910(void*, void*);
extern "C" void fn_8032D380(float*, float*, float);

#define E(o) ((Entry*)((char*)in->entries + (o)))

extern "C" int fn_8032CFCC(const Input& inr, Output& outr) {
    int offset = 0;
        float weight;
    const Input* in = &inr;
    Output* out = &outr;
    float mass = lbl_805A4848, total = mass;
    V sum;
    sum.x = sum.y = sum.z = sum.w = mass;

    int i = 0;
    for (; i < in->count; ++i, offset += 0x90) {
        V v;
        fn_802878F0(&v.x, E(offset)->transform, &E(offset)->pos.x);

        weight = E(offset)->b;
        sum.x += weight * v.x;
        sum.y += weight * v.y;
        sum.z += weight * v.z;
        sum.w += weight * v.w;
        mass += weight;
        total += E(offset)->a;
    }

    if (mass <= lbl_805A4848)
        return 1;

    float inv = lbl_805A4850 / mass;
    out->b = mass;
    out->a = total;
    sum.x = inv * sum.x;
    sum.y = inv * sum.y;
    sum.z = inv * sum.z;
    sum.w = inv * sum.w;
    out->pos = sum;

    V v;
    V zero;
    zero.x = zero.y = zero.z = zero.w = lbl_805A4848;
    ((V*)&out->inertia)[0] = zero;
    ((V*)&out->inertia)[1] = zero;
    ((V*)&out->inertia)[2] = zero;

#define off2 offset
    int& j = i;
    int& off = offset;
    for (j = 0, off = 0; j < in->count; ++j, off += 0x90) {
        M m;
        Entry* e = E(off2);
        M& src = e->inertia;
        m.v[0] = src.v[0];
        m.v[1] = src.v[1];
        m.v[2] = src.v[2];
        m.v[3] = src.v[3];
        m.v[4] = src.v[4];
        m.v[5] = src.v[5];
        m.v[6] = src.v[6];
        m.v[7] = src.v[7];
        m.v[8] = src.v[8];
        m.v[9] = src.v[9];
        m.v[10] = src.v[10];
        m.v[11] = src.v[11];

        fn_80283A68(&m, e->transform);
        fn_802878F0(&v.x, E(off2)->transform, &E(off2)->pos.x);

        v.x -= sum.x;
        v.y -= sum.y;
        v.z -= sum.z;
        v.w -= sum.w;

        fn_8032D380(&v.x, m.v, E(off2)->b);
        fn_80283910(&out->inertia, &m);
    }

    return 0;
}
