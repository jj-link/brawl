#pragma force_active on

extern const float lbl_805A4800;
extern const float lbl_805A4804;

struct Vec4 {
    float x, y, z, w;

    void set(float a, float b) {
        x = a;
        y = b;
        z = b - a;
        w = reciprocal(z);
    }

    static float reciprocal(float v) {
        float t = lbl_805A4800;
        if (t == v)
            return t;
        return lbl_805A4804 / v;
    }
} __attribute__((aligned(16)));

struct Work {
    char pad[0x10];
    Vec4 value;
};

struct Context {
    char pad[0x68];
    Work* work;
    char pad6C[0xC];
    int pending;
    int count;
    char pad80[4];
    signed char flag;

    Work* enter() {
        Work* result = work;
        ++count;
        return result;
    }

    bool busy() const { return count != 0; }
};

class Class_80488CFC {
public:
    virtual void fn_80326124();
    virtual void fn_80080A64();
    virtual void fn_802F12D8();
    virtual void fn_802F0C48();
    virtual void fn_802F0DAC();
    virtual void fn_803264D4();
    virtual void fn_802F2650();
    virtual void fn_80326920(void*, int, Context*, unsigned char*);

    char pad[0xC];
    float x, y, z, w;
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
};

struct Msg {
    unsigned char size;
    char pad[3];
    void* data;
    short count;
};

extern "C" void fn_80286480(void*, float);
extern "C" void fn_802E61F0(void*, void*, int, int);
extern "C" void fn_802EFE70(Context*);
extern "C" void fn_802EFF2C(void*, void*);
extern "C" void fn_80326EEC(Class_80488CFC*, void*, int, Context*);
extern "C" void fn_80327B5C(Class_80488CFC*, void*, int, Work*);

extern "C" void fn_8032672C(
    Class_80488CFC* obj, void** arr, int count, Context* ctx)
{
    if (ctx->busy()) {
        Msg msg;
        msg.size = 0x16;
        msg.data = arr;
        msg.count = (short)count;
        fn_802EFF2C(ctx, &msg);
    } else {
        ++ctx->count;
        Work* work = ctx->work;

        Vec4 saved;
        Vec4* wv = &work->value;
        saved.x = wv->x;
        saved.y = wv->y;
        saved.z = wv->z;
        saved.w = wv->w;

        Vec4 value;
        value.set(obj->x, obj->y);
        ctx->work->value = value;

        for (int i = 0; i < count; ++i) {
            void* p = arr[(unsigned int)i];
            fn_80286480((char*)p + 0xB0, obj->x);
        }

        fn_802E61F0(&value, arr, count, 0xA0);

        unsigned char byte = 0;
        obj->fn_80326920(arr, count, ctx, &byte);
        fn_80326EEC(obj, arr, count, ctx);
        fn_80327B5C(obj, arr, count, ctx->work);

        if (--ctx->count == 0 && ctx->pending != 0 && ((unsigned int)(-ctx->flag | ctx->flag) >> 31) == 0) {
            fn_802EFE70(ctx);
        }

        ctx->work->value = saved;
    }
}
