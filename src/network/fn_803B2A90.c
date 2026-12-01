#include <types.h>
#pragma force_active on
typedef struct Src {
    u8 pad[0xB]; u8 a, b, c;
    u16 d, e, f, g, h, i, j;
    u32 k;
} Src;
typedef struct Dst {
    u8 pad[0x21B]; u8 b, a, c;
    u16 d, e, f, h, i;
    u32 k; u8 pad22C[8]; u32 gj;
} Dst;
static inline u32 Swap32(u32 k)
{
    return (k << 24) | ((k << 8) & 0xFF0000) | ((k >> 24) | ((k >> 8) & 0xFF00));
}
static inline u16 Swap16(u16 g)
{
    return ((g >> 8U) & 0xFF) | ((g << 8) & 0xFF00);
}
static inline void Copy(Dst *self, const Src *src)
{
    u32 g;
    u32 j;
    u16 f;
    u32 k;
    f = src->f;
    j = src->j;
    g = src->g;
    k = src->k;
    self->a = src->a;
    self->b = src->b;
    self->c = src->c;
    self->d = Swap16(src->d);
    self->e = Swap16(src->e);
    self->f = Swap16(f);
    self->h = Swap16(src->h);
    self->i = Swap16(src->i);
    self->k = Swap32(k);
    self->gj = (Swap16(g) << 16) | Swap16(j);
}
void fn_803B2A90(Dst *self, const Src *src)
{
    Copy(self, src);
}
