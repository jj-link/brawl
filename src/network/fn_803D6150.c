#include <types.h>

extern char **fn_803CD2A8(void);
#include <string.h>
#pragma force_active on

#pragma opt_propagation off
void fn_803D6150(void)
{
    u8 *p;
    char *base;
    int i;
    size_t capacity;
    size_t length;
    char *destination;
    int fill;

    base = *fn_803CD2A8();
    capacity = 0x20000;
    length = capacity - 0xE20;
    memset(base + 4, 0, length);
    *(u32 *)base = 0x524E4F44;
    *(u32 *)(base + 0x1CEC) |= 0x80000000;
    *(u32 *)(base + 0x1D00) = 0x524E4844;
    *(s16 *)(base + 0x1D04) = -1;
    *(s16 *)(base + 0x1D06) = -1;
    p = (u8 *)(base + 0x1D08);
    i = 0;
    do {
        memset(p, 0, 0xC);
        i++;
        *(s16 *)(p + 8) |= 0x7FFF;
        *(s16 *)(p + 10) |= 0x7FFF;
        p += 0xC;
    } while (i < 0x2710);
}
