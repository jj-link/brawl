#include <types.h>
#pragma force_active on

struct Vec4 {
    float x, y, z, w;
} __attribute__((aligned(16)));

struct Range {
    char pad[0x10];
    float lo;
    float hi;
};

struct Work {
    char pad[0x10];
    Vec4 value;
};

struct Context {
    char pad0[8];
    Range* range;
    char pad1[0x5C];
    Work* work;
    char pad2[0xC];
    int pending;
    int count;
    char pad3[4];
    signed char flag;

    int busy() const { return count; }
};

struct Message {
    signed char type;
    void* list;
    short count;
};

extern const float lbl_805A44F8;
extern const float lbl_805A4504;

extern "C" void fn_802EFF2C(Context*, Message*);
extern "C" void fn_802EFE70(Context*);
extern "C" void fn_80286480(void*, void*, float);
extern "C" void fn_802E61F0(Vec4*, void**, int, int);
extern "C" void fn_802F1480(void**, int, Context*);
extern "C" void fn_802F387C(void*, Work*);
extern "C" void fn_802F2758(void*, void**, int, Work*, int);

extern "C" void fn_802F30D4(void* a, void** list, int count, Context* ctx) {
    Message msg;
    int i;

    if (ctx->busy()) {
        msg.type = 0x16;
        msg.list = list;
        msg.count = count;
        fn_802EFF2C(ctx, &msg);
    } else {
        __declspec(align(16)) Vec4 r;
        ++ctx->count;
        Range* range = ctx->range;
        float hi = range->hi;
        float lo = range->lo;
        float inverse = lbl_805A44F8;
        r.x = lo;
        r.y = hi;
        r.z = hi - lo;
        inverse = inverse == r.z ? inverse : lbl_805A4504 / r.z;
        r.w = inverse;
        ctx->work->value = r;

        for (i = 0; i < count; i++) {
            fn_80286480((char*)list[i] + 0xb0, list[i], ctx->range->lo);
        }

        fn_802E61F0(&r, list, count, 0xa0);
        fn_802F1480(list, count, ctx);

        for (i = 0; i < count; i++) {
            fn_802F387C(list[i], ctx->work);
        }

        fn_802F2758(a, list, count, ctx->work, 0);
        if (--ctx->count == 0 && ctx->pending != 0 &&
            ((unsigned int)(-ctx->flag | ctx->flag) >> 31) == 0) {
            fn_802EFE70(ctx);
        }
    }
}
