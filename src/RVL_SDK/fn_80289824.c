#pragma force_active on
typedef struct S {
    int f0;
    int (*fn)(void*, void*, void*, int, void*);
    void* f8;
} S;
typedef struct T {
    int f0;
    int f4;
    int f8;
} T;
int fn_80289824(const S* a, void* b, void* c, void* d, T* e, void* f)
{
    int (*fp)(void*, void*, void*, int, void*);
    void* ctx;
    int x;
    int y;
    x = e->f8;
    fp = a->fn;
    e->f8 = x - 0x18;
    ctx = a->f8;
    return fp(ctx, b, e, x, e);
}
