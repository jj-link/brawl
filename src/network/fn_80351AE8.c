#include <internal/printf.h>
#pragma force_active on

extern char lbl_8048D314[];
extern char lbl_8048D2F0[];

static void encode(unsigned long long value, char *out, int length, char nul)
{
    int i;
    for (i = length - 1; i >= 0; --i)
        out[i] = lbl_8048D2F0[value & 31], value >>= 5;
    out[length] = nul;
}

typedef struct { unsigned int high, low, tail; } LoginId;
typedef struct { unsigned char padding[36]; unsigned int tag; } UserData;

void fn_80351AE8(const UserData *object, const LoginId *input, char *output)
{
    char second[24];
    char first[24];
    unsigned long long value = input->high & 0x7FF;
    char nul = 0;
    unsigned int tag = object->tag;
    value = (value << 32) | input->low;
    encode(value, first, 9, nul);
    encode(input->tail, second, 7, nul);
    snprintf(output, 21, lbl_8048D314, first, tag >> 24,
             (unsigned char)(tag >> 16), (unsigned char)(tag >> 8),
             (unsigned char)tag, second);
}