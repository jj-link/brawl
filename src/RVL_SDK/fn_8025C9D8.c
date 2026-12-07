#include <types.h>
#pragma force_active on

extern u8 *lbl_805A0D44;
extern u8 *lbl_805A0D48;
extern u16 *lbl_805A0DA4;
extern u8 *lbl_805A0DA8;
extern u8 *lbl_805A0DAC;

static inline void make_codes(void)
{
    u8 length;
    u16 pos;
    u16 code;
    int k;
    int n;
    int i;

    k = 0;
    for (i = 1; i <= 16; i++) {
        n = lbl_805A0DAC[i - 1];
        while (n--) {
            lbl_805A0DA8[k++] = i;
        }
    }
    lbl_805A0DA8[k] = 0;
    pos = 0;
    code = 0;
    length = lbl_805A0DA8[0];
    while (lbl_805A0DA8[pos] != 0) {
        while (length == lbl_805A0DA8[pos]) {
            lbl_805A0DA4[pos++] = code++;
        }
        code <<= 1;
        length++;
    }
}

typedef struct {
    u8 fast[0x40];
    u8 *values;
    s32 max_code[18];
    s32 value_offset[18];
    u8 tail[0xC];
} HuffmanTable;

static inline void make_table(int off)
{
    HuffmanTable *entry;
    u8 *rec;
    int k;
    int i;
    int n;

    entry = (HuffmanTable *)((lbl_805A0D44 + 0x300) + off);
    k = 0;
    rec = (u8 *)entry + 4;
    for (i = 1; i <= 16; i++) {
        n = lbl_805A0DAC[i - 1];
        if (n) {
            *(s32 *)(rec + 0x8C) = k - lbl_805A0DA4[k];
            k += lbl_805A0DAC[i - 1];
            *(s32 *)(rec + 0x44) = lbl_805A0DA4[k - 1];
        } else {
            *(s32 *)(rec + 0x44) = -1;
            *(s32 *)(rec + 0x8C) = -1;
        }
        rec += 4;
    }
    entry->max_code[17] = 0xFFFFF;
}

u8 fn_8025C9D8(void)
{
    u8 i;
    u8 *p;
    u8 idx;
    u16 remaining;
    u8 b;
    int off;
    u16 sum;

    lbl_805A0DA8 = lbl_805A0D48;
    lbl_805A0DA4 = (u16 *)(lbl_805A0D48 + 0x101);
    p = *(u8 **)(lbl_805A0D44 + 0x69C);
    remaining = (p[0] << 8) | p[1];
    *(u8 **)(lbl_805A0D44 + 0x69C) = p + 2;
    remaining -= 2;
    do {
        b = *(*(u8 **)(lbl_805A0D44 + 0x69C))++;
        lbl_805A0DAC = *(u8 **)(lbl_805A0D44 + 0x69C);
        idx = ((b & 15) << 1) + (b >> 4);
        sum = 0;
        for (i = 0; i < 16; i++) {
            sum += *(*(u8 **)(lbl_805A0D44 + 0x69C))++;
        }
        off = idx * 0xE0;
        *(u8 **)(lbl_805A0D44 + off + 0x340) = *(u8 **)(lbl_805A0D44 + 0x69C);
        *(u8 **)(lbl_805A0D44 + 0x69C) += sum;
        make_codes();
        make_table(off);
        *(u8 *)(lbl_805A0D44 + 0x6A8) |= 1 << idx;
        remaining -= sum + 0x11;
    } while (remaining != 0);
    return 0;
}
