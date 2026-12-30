#include <types.h>
#pragma force_active on
typedef union FloatWord {
    f32 value;
    u32 bits;
} FloatWord;
typedef struct Blob {
    FloatWord f0, f4;
    u32 f8, fC, f10, f14, f18, f1C;
    FloatWord f20;
    u32 f24, v28, v2C, v30, v34;
    FloatWord f38, f3C;
    u32 v40, v44, v48, v4C, v50;
} Blob;
typedef struct Node {
    u16 kind;
    u16 pad2;
    u16 count;
    u16 number;
    struct Node *next;
} Node;
typedef struct Self {
    u32 pad;
    u16 id;
    u16 pad6;
    Node *next;
    f32 scale;
    f32 factor;
} Self;
typedef struct Item { char pad[0x1C]; f32 v; } Item;
typedef struct Out { char pad[0x10]; f32 v; } Out;
typedef struct Context { u32 a, b, c; } Context;
extern void fn_80293CBC(Node *, Blob *, Context *);
extern void fn_80288BC8(Node *, u16, Blob *, Context *);
static inline void copy_blob(Blob *dst, const Blob *src) {
    dst->f20.bits = src->f20.bits;
    dst->f38.bits = src->f38.bits;
    dst->f3C.bits = src->f3C.bits;
    dst->f0.bits = src->f0.bits;
    dst->f4.bits = src->f4.bits;
    dst->f8 = src->f8;
    dst->fC = src->fC;
    dst->f10 = src->f10;
    dst->f14 = src->f14;
    dst->f18 = src->f18;
    dst->f1C = src->f1C;
    dst->f24 = src->f24;
    dst->v28 = src->v28;
    dst->v2C = src->v2C;
    dst->v30 = src->v30;
    dst->v34 = src->v34;
    dst->v40 = src->v40;
    dst->v44 = src->v44;
    dst->v48 = src->v48;
    dst->v4C = src->v4C;
    dst->v50 = src->v50;
}
#define F(x) ((x).value)

static inline signed char is_kind(Node *p) { return p->kind == 0x16; }
void fn_8028CFAC(Self * __restrict self, const Blob *src, void *a, void *b, Context *ctx) {
    Blob local __attribute__((aligned(16)));
    Node *p;
    Out *w;
    Item *v;
    int i;
    f32 x, y, z;
    f32 s;
    u16 id;
    Node *q;
    s = self->scale;
    x = F(src->f20);
    y = F(src->f38);
    z = F(src->f3C);
    z = s * z;
    y = s * y;
    x = s * x;
    ctx->c -= 0x18;
    copy_blob(&local, src);
    p = self->next;
    local.f20.value = x;
    local.f38.value = y;
    local.f3C.value = z;
    while ((int)p->kind >= 0x17) p = p->next;
    v = (Item *)(((u32)p + 0x37) & ~15);
    w = (Out *)((char *)v + (p->number << 5));
    i = p->count;
    while (i-- > 0) {
        f32 base = v->v;
        f32 p = F(src->f4);
        f32 src0 = F(src->f0);
        f32 mul = self->factor * p;
        f32 cur = w->v;
        f32 f = base + (mul * src0) / self->scale;
        if (f < cur) w->v = f;
        v++;
        w++;
    }
    q = self->next;
    id = self->id;
    if (is_kind(q)) fn_80293CBC(q, &local, ctx);
    else fn_80288BC8(q, id, &local, ctx);
}
