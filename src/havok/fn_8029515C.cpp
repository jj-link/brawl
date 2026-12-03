#include <types.h>
#pragma force_active on

typedef struct { u32 base, current; u32 *output; } Buffer;
typedef struct { u32 value0, value4, value8, valueC, value10, value14; } Output;

extern "C" void fn_8029515C(const char *arg0, int arg2, int arg3, Buffer *arg1) {
    u32 c;
    Output *temp = (Output *)arg1->output;
    u32 diff = arg1->base - arg1->current;
    u32 d;

    c = *(u32 *)(arg0 + 0x48);
    temp->value0 = 0x01010018;
    d = *(u32 *)(arg0 + 0x4C);
    temp->value4 = diff;
    temp->value8 = c;
    temp->valueC = d;
    temp->value14 = arg2;
    temp->value10 = arg3;
    arg1->output = (u32 *)((char *)temp + 0x18);
}
