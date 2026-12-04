#include <types.h>
#pragma force_active on

static inline void swap(u8 *a, u8 *b)
{
    u8 t = *a;
    *a = *b;
    *b = t;
}

void fn_803D65C4(u8 *p, u32 n)
{
    u32 i;
    for (i = 0; i < n; i += 2)
    {
        u8 *a = p + i;
        char t = ((char *)p)[i];
        p[i] = a[1];
        a[1] = t;
    }
}
