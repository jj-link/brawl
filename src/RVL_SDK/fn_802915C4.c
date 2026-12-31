#include <types.h>
#pragma force_active on
#pragma opt_unroll_loops on

extern float lbl_805A3E00;
extern void fn_80291C70(u8 *, u8 *, void *, void *, void **);

struct E { float f[12]; };

struct Item {
    float b0[48];
    float b1[48];
    float b2[48];
    float b3[48];
    float b4[48];
};

static inline void load_prev(float *dst, void **pp, struct Item *prev, int active, struct E *e, struct E *end)
{
    int j;
    void *p;
    dst[0] = prev->b4[0];
    dst[1] = prev->b4[1];
    dst[2] = prev->b4[2];
    dst[3] = prev->b4[3];
    dst[4] = prev->b4[4];
    dst[5] = prev->b4[5];
    dst[6] = prev->b4[6];
    dst[7] = prev->b4[7];
    dst[8] = prev->b4[8];
    dst[9] = prev->b4[9];
    dst[10] = prev->b4[10];
    dst[11] = prev->b4[11];
    dst[12] = prev->b4[12];
    dst[13] = prev->b4[13];
    dst[14] = prev->b4[14];
    dst[15] = prev->b4[15];
    dst[16] = prev->b4[16];
    dst[17] = prev->b4[17];
    dst[18] = prev->b4[18];
    dst[19] = prev->b4[19];
    dst[20] = prev->b4[20];
    dst[21] = prev->b4[21];
    dst[22] = prev->b4[22];
    dst[23] = prev->b4[23];
    for (j = 24; j < 30; ++j)
        dst[j] = prev->b4[j];
    dst[30] = prev->b4[30];
    dst[31] = prev->b4[31];
    dst[32] = prev->b4[32];
    dst[33] = prev->b4[33];
    dst[34] = prev->b4[34];
    dst[35] = prev->b4[35];
    dst[36] = prev->b4[36];
    dst[37] = prev->b4[37];
    dst[38] = prev->b4[38];
    dst[39] = prev->b4[39];
    dst[40] = prev->b4[40];
    dst[41] = prev->b4[41];
    dst[42] = prev->b4[42];
    dst[43] = prev->b4[43];
    dst[44] = prev->b4[44];
    dst[45] = prev->b4[45];
    dst[46] = prev->b4[46];
    dst[47] = prev->b4[47];
    *pp = &prev->b2[0];
}

void fn_802915C4(int count, int outCount, void *records, void *source)
{
    float copy[48] __attribute__((aligned(16)));
    float work[48] __attribute__((aligned(16)));
    float aux[16] __attribute__((aligned(16)));
    void *ptr;
    u8 flag;
    struct E *e;
    int offSrc;
    int offRec;
    int last;
    int i;

    i = count - 1;
    if (i < 0)
        i = 0;

    e = (struct E *)copy;
    do {
        e++;
    } while (e < (struct E *)((unsigned int)copy + 0xC0));

    if (i != 0) {
        e = (struct E *)work;
        do {
            e++;
        } while (e < (struct E *)((unsigned int)work + 0xC0));

        load_prev(copy, &ptr, (struct Item *)source + (i - 1), i,
                  e, (struct E *)((unsigned int)work + 0xC0));
    } else {
        ptr = copy;
        aux[3] = lbl_805A3E00;
        aux[2] = lbl_805A3E00;
        aux[1] = lbl_805A3E00;
        aux[0] = lbl_805A3E00;
        copy[0] = lbl_805A3E00;
        copy[1] = lbl_805A3E00;
        copy[2] = lbl_805A3E00;
        copy[3] = lbl_805A3E00;
        copy[4] = lbl_805A3E00;
        copy[5] = lbl_805A3E00;
        copy[6] = lbl_805A3E00;
        copy[7] = lbl_805A3E00;
        copy[8] = lbl_805A3E00;
        copy[9] = lbl_805A3E00;
        copy[10] = lbl_805A3E00;
        copy[11] = lbl_805A3E00;
        aux[7] = lbl_805A3E00;
        aux[6] = lbl_805A3E00;
        aux[5] = lbl_805A3E00;
        aux[4] = lbl_805A3E00;
        copy[12] = lbl_805A3E00;
        copy[13] = lbl_805A3E00;
        copy[14] = lbl_805A3E00;
        copy[15] = lbl_805A3E00;
        copy[16] = lbl_805A3E00;
        copy[17] = lbl_805A3E00;
        copy[18] = lbl_805A3E00;
        copy[19] = lbl_805A3E00;
        copy[20] = lbl_805A3E00;
        copy[21] = lbl_805A3E00;
        copy[22] = lbl_805A3E00;
        copy[23] = lbl_805A3E00;
        aux[11] = lbl_805A3E00;
        aux[10] = lbl_805A3E00;
        aux[9] = lbl_805A3E00;
        aux[8] = lbl_805A3E00;
        copy[24] = lbl_805A3E00;
        copy[25] = lbl_805A3E00;
        copy[26] = lbl_805A3E00;
        copy[27] = lbl_805A3E00;
        copy[28] = lbl_805A3E00;
        copy[29] = lbl_805A3E00;
        copy[30] = lbl_805A3E00;
        copy[31] = lbl_805A3E00;
        copy[32] = lbl_805A3E00;
        copy[33] = lbl_805A3E00;
        copy[34] = lbl_805A3E00;
        copy[35] = lbl_805A3E00;
        aux[15] = lbl_805A3E00;
        aux[14] = lbl_805A3E00;
        aux[13] = lbl_805A3E00;
        aux[12] = lbl_805A3E00;
        copy[36] = lbl_805A3E00;
        copy[37] = lbl_805A3E00;
        copy[38] = lbl_805A3E00;
        copy[39] = lbl_805A3E00;
        copy[40] = lbl_805A3E00;
        copy[41] = lbl_805A3E00;
        copy[42] = lbl_805A3E00;
        copy[43] = lbl_805A3E00;
        copy[44] = lbl_805A3E00;
        copy[45] = lbl_805A3E00;
        copy[46] = lbl_805A3E00;
        copy[47] = lbl_805A3E00;
    }

    offRec = i * 0x4C;
    last = outCount - 1;
    offSrc = i * 0x3C0;
    while (i < outCount) {
        void *a2 = (void *)((unsigned int)records + offRec);
        int difference = last - i;
        flag = (unsigned int)(-difference | difference) >> 31;
        fn_80291C70(&flag,
                    (u8 *)((unsigned int)source + offSrc),
                    a2,
                    copy,
                    &ptr);
        ++i;
        offSrc += 0x3C0;
        offRec += 0x4C;
    }
}
