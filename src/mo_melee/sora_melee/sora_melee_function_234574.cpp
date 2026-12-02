#pragma force_active on

#include <types.h>

extern "C" void* __nw__FUlQ25Heaps8HeapType(unsigned long, int);
extern "C" void* fn_27_236D48(void*, void*, float*, unsigned int);

struct Object_vptr_4_base { char pad[0x4]; };
class Object_vptr_4 : public Object_vptr_4_base {
public:
    virtual void slot0();
    virtual void slot1(int del);
};

struct Self {
    char pad[0x18];
    Object_vptr_4* obj;
};

struct Source {
    char pad0;
    unsigned char c1;
    char pad[2];
    float f4;
    float f8;
    float fc;
    float f10;
};

extern "C" void fn_27_234574(Self* self, const Source* src) {
    float res[4];
    struct { float a, b, c, d; } tmp4;
    register f32 v0, v1, v2, v3;
    register f32 v4, v5, v6, v7;
#define tmp ((float*)&tmp4)

    v3 = src->f10;
    v1 = src->f8;
    v2 = src->fc;
    v0 = src->f4;

    asm {
        ps_sub v6, v1, v3
        ps_sub v4, v1, v3
        ps_sub v7, v0, v2
        ps_sub v5, v0, v2
        ps_sel v6, v6, v3, v1
        ps_sel v7, v7, v2, v0
        ps_sel v5, v5, v0, v2
        ps_sel v4, v4, v1, v3
    }

    tmp[0] = v2;
    tmp[1] = v3;
    tmp[2] = v0;
    tmp[3] = v1;
    res[0] = v7;
    res[1] = v6;
    res[2] = v5;
    res[3] = v4;

    Object_vptr_4* obj = (Object_vptr_4*)__nw__FUlQ25Heaps8HeapType(0x20, 0xf);
    if (obj) {
        obj = (Object_vptr_4*)fn_27_236D48(obj, (char*)self + 0x2c, res, src->c1 != 0);
    }
    if (self->obj && self->obj) {
        self->obj->slot1(1);
    }
    self->obj = obj;
}
