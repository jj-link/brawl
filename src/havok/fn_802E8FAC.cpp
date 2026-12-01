#pragma force_active on

struct Obj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8(char*, char*);
};

struct Hdr {
    int pad;
    char kind;
    signed char off;
};

struct Pair {
    Hdr* a;
    Hdr* b;
};

static inline void hit(Hdr* x, Hdr* y) {
    char* s0 = (char*)x + x->off;
    char* s1 = (char*)y + y->off;
    Obj* sub = (Obj*)(s0 + *(int*)(s0 + 0x10));
    sub->v8(s1, s0);
}

extern "C" void fn_802E8FAC(void* unused, Pair* arg) {
    if (arg->a->kind == 2) {
        hit(arg->a, arg->b);
    }
    if (arg->b->kind == 2) {
        const Pair& p = *(const Pair*)arg;
        Hdr* y = p.a;
        Hdr* x = p.b;
        char* s0 = (char*)x + x->off;
        char* s1 = (char*)y + y->off;
        Obj* sub = (Obj*)(s0 + *(int*)(s0 + 0x10));
        sub->v8(s1, s0);
    }
}
