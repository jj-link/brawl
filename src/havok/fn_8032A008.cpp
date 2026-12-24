#include <types.h>
#pragma force_active on
#pragma opt_propagation off

extern "C" void fn_802879F8(void* out, void* state, void* in);

struct V4 {
    float x, y, z, w;
};

struct Source {
    u8 pad[0x180];
    V4 a;
    V4 b;
    u8 pad2[0x1b0 - 0x1a0];
    s32 offset;
};

struct Dst {
    u8 pad0;
    s8 flag;
    u8 pad[0xe];
    V4 a;
    V4 b;
    u8 pad2[0x20];
    u8 state[1];
};

struct Arg0 {
    s32 pad[3];
    char* base;
};

struct Arg1 {
    Source** array;
    s32 count;
};

extern "C" void fn_8032A008(Arg0* arg0, Arg1* arg1) {
    s32 byte_idx = 0;
    s32 i = 0;
    while (i < arg1->count) {
        Dst* dst;
        Source* src;
        s8 b;
        src = *(Source**)((char*)arg1->array + byte_idx);
        char* base = arg0->base;
        s32 offset = src->offset;
        dst = (Dst*)(base + offset);
        dst->a = src->a;
        b = dst->flag;
        if (((u32)(-(s32)b | (s32)b) >> 31) != 0) {
            dst->b = src->b;
        } else {
            void* state = dst->state;
            fn_802879F8(&dst->b, state, &src->b);
        }
        i++;
        byte_idx += 4;
    }
}
