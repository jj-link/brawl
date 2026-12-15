#include <types.h>
#include <nw4r/math/math_types.h>

#pragma force_active on
#pragma opt_propagation off
#pragma opt_lifetimes off

typedef __vec2x32float__ PS;

extern "C" void fn_8003E828(const f32* m, register const f32* s, f32* out)
{
    int offset = 0;
    PS scale;
    register PS tail;
    PS a, b, c;
    scale = *(const PS*)((const char*)s + offset);
    a = *(const PS*)((const char*)m + offset);
    b = *(const PS*)((const char*)m + 16);
    c = *(const PS*)((const char*)m + 32);

    a = a * scale;
    b = b * scale;

    asm { psq_l tail, 8(s), 1, 0 }
    c = c * scale;

    *(__vec2x32float__*)((char*)out + offset) = a;
    a = *(const PS*)((const char*)m + 8);
    *(__vec2x32float__*)((char*)out + 16) = b;
    b = *(const PS*)((const char*)m + 24);
    a = a * tail;
    *(__vec2x32float__*)((char*)out + 32) = c;
    c = *(const PS*)((const char*)m + 40);
    b = b * tail;
    *(__vec2x32float__*)((char*)out + 8) = a;
    c = c * tail;
    *(__vec2x32float__*)((char*)out + 24) = b;
    *(__vec2x32float__*)((char*)out + 40) = c;
}
