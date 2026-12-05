#include <types.h>
#pragma force_active on
struct entry16 { u16 kind, pad, val; };
struct entry { u16 kind, pad; u32 val; u8 rest[12]; };
u8 *fn_802583F0(u8 *p, u16 count, struct entry *e)
{
    u16 i;
    u8 *base;
    s32 j;
    *p++ = 0x35;
    base = p;
    p++;
    for (i = 0; i < count; i++) {
        if (e->kind == 2) {
            struct entry16 *v = (struct entry16 *)e;
            p[0] = 0x19;
            p[1] = v->val >> 8;
            p[2] = v->val;
            p += 3;
        } else if (e->kind == 4) {
            p[0] = 0x1a;
            p[1] = e->val >> 24;
            p[2] = e->val >> 16;
            p[3] = e->val >> 8;
            p[4] = e->val;
            p += 5;
        } else {
            p[0] = 0x1c;
            p++;
            j = 0;
            while (j < e->kind) {
                *p++ = ((u8 *)e + j++)[4];
            }
        }
        e++;
    }
    base[0] = p - base - 1;
    return p;
}
