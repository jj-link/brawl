#include <types.h>
#include <revolution/OS/OSTime.h>
#include <internal/mem.h>
#pragma force_active on

extern u64 fn_80352B64(void);
extern void fn_80350908(u32 *, u32);
extern u32 fn_80350A78(u32 *, u8 *, u32);

typedef union Field {
    u32 word;
    struct {
        u32 flags : 21;
        u32 low : 11;
    } bits;
} Field;

static inline void setFlags(Field *field, u32 flags)
{
    if (flags & 0xFFE00000UL)
        return;
    field->word = (field->word & 0x7FFUL) | (flags << 11);
}

static inline void setFlagsBits(Field *field, u32 flags)
{
    if (flags & 0xFFE00000UL)
        return;
    field->bits.flags = flags;
}

static inline u32 getFlags(const Field *field)
{
    return field->bits.flags;
}

static inline u32 bswap32(u32 x)
{
    x = ((x >> 8) & 0x00FF00FF) | ((x << 8) & 0xFF00FF00);
    return (x << 16) | (x >> 16);
}

void fn_80350EFC(void *arg0, s32 arg1)
{
    u32 buf[16], table[256];
    u32 *p = (u32 *)arg0;
    s32 i;
    u64 seed, tmp;
    u32 r4;

    memset(arg0, 0, 0x40);
    p[0] = 0x40;
    p[7] = 0;
    p[9] = arg1;
    seed = (u32)OSGetTime();
    tmp = fn_80352B64();

    if (!((u32)(tmp >> 32) & 0xFFFFF800))
        p[1] = (p[1] & 0xFFFFF800) | (u32)(tmp >> 32);

    p[2] = (u32)tmp;
    seed = seed * 0x5D588B656C078965ULL + 0x269EC3ULL;
    p[3] = (u32)(seed >> 32);

    setFlags((Field *)&p[1], (getFlags((Field *)&p[1]) & 0x1FFFFCUL) | 1);

    setFlags((Field *)&p[4], (getFlags((Field *)&p[4]) & 0x1FFFFCUL));

    fn_80350908(table, 0xEDB88320);

    for (i = 0; i < 16; i++)
        buf[i] = bswap32(p[i]);

    p[15] = fn_80350A78(table, (u8 *)buf, 0x3C);
    p[8] |= 1;
}
