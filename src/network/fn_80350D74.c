#include <types.h>
#include <internal/printf.h>
#pragma force_active on

extern const char lbl_8048D2F0[];
extern const char lbl_8048D314[];

#define HLOOP for (i = length - 1; i >= 0; --i) { out[i] = tbl[value & 31]; value >>= 5; }

static void encode(char *out, int length, unsigned long long value, char nul)
{
    const char *tbl = lbl_8048D2F0;
    int i;
    HLOOP
    out[length] = nul;
}
#define CALL(o, l, v) encode(o, l, v, nul);

#define MAN1 { int i; unsigned long long value = ((unsigned long long)high << 32) | lo; for (i = 8; i >= 0; --i) { first[i] = tbl[value & 31]; value >>= 5; } first[9] = nul; }
#define MAN2 { int i; unsigned long long value = key[2]; for (i = 6; i >= 0; --i) { second[i] = tbl[value & 31]; value >>= 5; } second[7] = nul; }

#define ENC1 MAN1
#define ENC2 CALL(second, 7, key[2])

void fn_80350D74(const u32 *key, u32 id, char *dest)
{
    char first[24];
    char second[24];
    const char *tbl = lbl_8048D2F0;
    u32 hi = key[0], lo = key[1];
    u32 high = hi & 0x7ff;
    char nul = 0;

    ENC1
    ENC2
    snprintf(dest, 21, lbl_8048D314, first, id >> 24,
             (u8)(id >> 16), (u8)(id >> 8), (u8)id, second);
}
