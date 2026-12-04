#pragma force_active on
struct Pair {
    void* a;
    int b;

};

extern "C" void fn_8027CD94(void*, int, int);
extern "C" void fn_8027CE3C(void*, int);
extern "C" void fn_8027EABC(void*, void*, unsigned int, int);
extern void* lbl_805A0EC8;

struct PVec {
    Pair* data;
    int size;
    int raw;
};

struct Obj {
    int pad;
    PVec v;
};

static inline void copyBack(const Pair* src, Pair* dst, long n) {
    long k = n - 1;
    for (; k >= 0; --k)
        dst[k] = src[k];
}

static inline void copyRange(const Pair* src, Pair* dst, long n) {
    long k = n - 1;
    for (; k >= 0; --k)
        dst[k] = src[k];
}

static inline bool insertRange(PVec* v, int i, const PVec* r) {
    int cnt = r->size;
    int sz = v->size;
    int ns = sz + cnt;
    int cap = v->raw & 0x3fffffff;
    int n = sz - i;

    if (ns > cap && cap < ns) {
        int c2 = cap * 2;
        fn_8027CD94(v, ns < c2 ? c2 : ns, 8);
    }

    copyBack(v->data + i, v->data + i + cnt, n);
    long k = static_cast<long>(cnt) - 1;
    Pair* out = v->data + i;
    const Pair* in = r->data;
    for (; k >= 0; --k)
        out[k] = in[k];
    int flags = r->raw;
    v->size = ns;
    return (flags & 0x80000000) == 0;
}

extern "C" int fn_20_4C8(Obj* o, void* a, const int* key) {
    Pair tmp = {a, *key};
    int i = 0;

    for (int remaining = o->v.size; remaining > 0; --remaining, ++i) {
        if (o->v.data[i].b <= *key) {
            PVec r;
            PVec* rp = &r;
            rp->data = &tmp;
            rp->size = 1;
            rp->raw = 0x80000001;
            if (insertRange(&o->v, i, rp))
                fn_8027EABC(lbl_805A0EC8, rp->data, rp->raw << 3, 0x15);
            return 1;
        }
    }

    if ((int)*reinterpret_cast<unsigned int*>(&o->v.size) == (int)(o->v.raw & 0x3fffffff))
        fn_8027CE3C(&o->v, 8);
    o->v.data[o->v.size++] = tmp;
    return 1;
}