#include <types.h>
#include <revolution/OS/OSTime.h>
#pragma force_active on

extern u64 fn_80352B64(void);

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

static inline u32 getFlags(const Field *field)
{
    return field->bits.flags;
}

void fn_80351154(void *arg0)
{
    u32 *p = (u32 *)arg0;
    u64 seed, tmp;

    seed = (u32)OSGetTime();
    tmp = fn_80352B64();

    if (!((u32)(tmp >> 32) & 0xFFFFF800))
        p[0] = (p[0] & 0xFFFFF800) | (u32)(tmp >> 32);

    p[1] = (u32)tmp;
    seed = seed * 0x5D588B656C078965ULL + 0x269EC3ULL;
    p[2] = (u32)(seed >> 32);

    setFlags((Field *)&p[0], (getFlags((Field *)&p[0]) & 0x1FFFFCUL) | 1);
}
