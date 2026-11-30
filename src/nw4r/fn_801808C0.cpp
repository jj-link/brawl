#include <types.h>
#pragma force_active on

struct Config {
    char pad0[0x9c];
    u16 flags;
    char pad1[0x9b];
    s8 x;
    s8 y;
    char pad2[5];
    u8 kind;
    char pad3;
    u8 mode;
};

struct List {
    char pad0[0x24];
    Config* config;
    char pad1[0x28];
    u16 count;
};

struct Context {
    List* list;
    char pad[0xd0];
    int value;
};

struct Vertex {
    char pad[0x24];
    float t;
};

typedef int (*First)(List*);
typedef int (*Next)(List*, int);

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual First slot2(int);
    virtual Next slot3(int);
    virtual int slot4(List*);
};

extern "C" {
extern const float lbl_805A30A0;
extern const float lbl_805A3090;
void fn_8017E678(Object_vptr_0*, Vertex*, Context*, int, int, int, float, float, float);
void fn_8017EFC0(Object_vptr_0*, int, u8, Vertex*, Vertex*, Vertex*, int, int);
}

extern "C" void fn_801808C0(Object_vptr_0* self, Context* ctx, int arg2, int arg3) {
    Vertex v[5];
    Config* cfg;
    int flag;
    Vertex* dest;
    int current;
    List* list;
    First first;
    int param;
    Next next;
    cfg = ctx->list->config;
    list = ctx->list;
    param = self->slot4(list);
    flag = cfg->flags & 0x800;
    first = self->slot2(flag);
    next = self->slot3(flag);
    float x = lbl_805A30A0 * (float)cfg->x;
    float y = lbl_805A30A0 * (float)cfg->y;
    int count = list->count;
    float scale;
    switch (cfg->mode & 0xc0) {
    case 0:
    default:
        scale = lbl_805A3090 / (float)count;
        break;
    case 0x40:
        scale = lbl_805A3090;
        break;
    }
    int t = -1;
    int step = 2;
    if (flag) {
        step = -2;
        t = count * 2 + 1;
    }
    int older;
    int node = first(list);
    fn_8017E678(self, &v[3], ctx, arg3, node, param, x, y, scale * (float)t);
    node = next(list, node);
    t += step;
    fn_8017E678(self, &v[4], ctx, arg3, node, param, x, y, scale * (float)t);
    current = next(list, node);
    t += step;
    int prev = 3;
    int cur = 4;
    while (current) {
        older = prev;
        prev = cur;
        cur = (cur + 1) % 3;
        dest = &v[cur];
        fn_8017E678(self, dest, ctx, arg3, current, param, x, y, scale * (float)t);
        fn_8017EFC0(self, arg2, cfg->kind, &v[older], &v[prev], dest, arg3, ctx->value);
        current = next(list, current);
        t += step;
    }
    v[3].t = scale * (float)t;
    fn_8017EFC0(self, arg2, cfg->kind, &v[prev], &v[cur], &v[3], arg3, ctx->value);
    t += step;
    v[4].t = scale * (float)t;
    fn_8017EFC0(self, arg2, cfg->kind, &v[cur], &v[3], &v[4], arg3, ctx->value);
}
