#include <string.h>

#pragma force_active on

extern char lbl_27_data_79240[];
extern const float lbl_27_rodata_5F64;

extern "C" void fn_27_2BAE88(void*, float* p, float* d) {
    const char* start = lbl_27_data_79240 + 1;
    float y = p[1] + d[1];
    float x = p[0];
    p[0] = x;
    p[1] = y;
    p[0] = x + lbl_27_rodata_5F64 * d[0];

#define ADV(off, n) \
    p[0] += d[0] * (float)(strlen((start + (off)) - 1) + (n))
#define LINE() \
    { \
        float y = p[1] + d[1]; \
        p[0] = x; \
        p[1] = y; \
        p[0] = x + lbl_27_rodata_5F64 * d[0]; \
    }

    ADV(0x44, 17); LINE();
    ADV(0x50, 17); LINE();
    ADV(0x5c, 7);
    ADV(0x68, 7); LINE();
    ADV(0x6c, 12);
    ADV(0x68, 12); LINE();
    ADV(0x78, 12);
    ADV(0x68, 12); LINE();
    ADV(0x84, 17); LINE();
    ADV(0x90, 17); LINE();
    ADV(0x9c, 12);
    ADV(0x68, 12); LINE();
    ADV(0xa8, 12); LINE();
    ADV(0xb4, 12);
    p[0] += d[0];
    p[0] += lbl_27_rodata_5F64 * d[0];
    ADV(0xc0, 12);

    {
        float y = p[1] + d[1];
        p[0] = x;
        p[1] = y;
    }

#undef LINE
#undef ADV
}
