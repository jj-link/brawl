#include <revolution/OS/OSMutex.h>

#pragma force_active on
#pragma fp_contract off
#pragma pool_data on
#pragma pool_fp_consts on

extern "C" {
char* fn_801CC2E4();
float fn_801BC430(char*, int);
float fn_801BC450(void*, int);
float fn_801BC460(void*, int);
float fn_801BC470(void*, int);
}

extern const float lbl_805A36C8;
extern const float lbl_805A36CC;
extern const float lbl_805A36D0;
extern const float lbl_805A36D4;
extern const float lbl_805A36D8;

#define F(o) (*(float*)(p + (o)))
#define U(o) (*(unsigned char*)(p + (o)))
#define I(o) (*(int*)(p + (o)))
#define D(o) (*(float*)((o) + *(char**)(p + 0xd4)))
#define DI(o) (*(int*)(*(char**)(p + 0xd4) + (o)))

extern "C" void fn_801D4AA8(char* p) {
    unsigned char channels[3];
    float colors[3];
    float a[4];
    float b[4];
    float* cp;

    OSLockMutex((OSMutex*)(fn_801CC2E4() + 0x354));
    if (!*(void**)(p + 0xd4)) {
        OSUnlockMutex((OSMutex*)(fn_801CC2E4() + 0x354));
        return;
    }

    float v0;
    float v1 = lbl_805A36C8;
    float input12 = F(12);
    v1 *= input12;
    float input200 = F(0xc8);
    v0 = lbl_805A36C8;
    float input8 = F(8);
    v1 *= input200;
    v0 *= input8;

    float v2 = lbl_805A36CC;
    unsigned int x = U(0xcc);
    if (x <= 1)
        v2 += (float)((int)x - 63) / lbl_805A36D0;
    else
        v2 += (float)((int)x - 64) / lbl_805A36D0;
    v2 *= F(0x94);
    v2 += F(0x10);

    float v3 = lbl_805A36CC;
    x = U(0xcd);
    if (x <= 1)
        v3 += (float)((int)x + 1) / lbl_805A36D0;
    else
        v3 += (float)x / lbl_805A36D0;
    float input14 = F(0x14);
    v3 += (float)x * lbl_805A36D4;
    float v4 = lbl_805A36CC;
    float input18 = F(0x18);
    v4 += input18;
    float v5;
    v5 = lbl_805A36CC;
    v3 += input14;
    float input28 = F(0x28);
    v5 += (float)((float)U(0xd1) / lbl_805A36D8 - lbl_805A36C8);
    v5 += input28;
    channels[0] = U(0xce);
    channels[1] = U(0xcf);
    channels[2] = U(0xd0);
    unsigned char flag = U(0x68);

    cp = colors;
    unsigned char* channel = channels;
    for (int i = 0; i < 3; ++i) {
        unsigned char c = *channel;
        *cp = lbl_805A36CC;
        *cp += (float)c / lbl_805A36D8;
        *cp += fn_801BC430(p, i);
        channel++;
        cp++;
    }

    for (int i = 0; i < 4; ++i) {
        a[i] = lbl_805A36CC;
        a[i] += fn_801BC460(p, i);
        b[i] = lbl_805A36CC;
        b[i] += fn_801BC470(p, i);
    }

    float blue = colors[2];
    float green = colors[1];

    unsigned int offset;
    float* pa = a;
    float* pb = b;
    int i = 0;
    DI(0xcc) = I(0x6c);
    offset = 0;
    DI(0xd0) = I(0x70);
    D(0x38) = v0;
    D(0x3c) = v1;
    D(0x40) = v2;
    D(0x44) = v3;
    D(0x48) = v4;
    DI(0x4c) = flag;
    DI(0x50) = I(0x20);
    D(0x54) = F(0x24);
    D(0x58) = v5;
    D(0x5c) = colors[0];
    D(0x60) = green;
    D(0x64) = blue;

    for (; i < 4; ++i) {
        float value = fn_801BC450(p, i);
        float av = *pa;
        float bv = *pb;
        *(float*)(*(char**)(p + 0xd4) + offset + 0x68) = value;
        pa++;
        pb++;
        *(float*)(*(char**)(p + 0xd4) + offset + 0x78) = av;
        *(float*)(*(char**)(p + 0xd4) + offset + 0x88) = bv;
        offset += 4;
    }

    char* dest = *(char**)(p + 0xd4);
    *(float*)(dest + 0x18) = F(0xb8);
    *(float*)(dest + 0x1c) = F(0xbc);
    *(int*)(dest + 0x20) = I(0xc0);
    dest[0x24] = U(0xc4);
    dest[0x25] = U(0xc5);
    dest[0x26] = U(0xc6);
    dest[0x27] = U(0xc7);

    OSUnlockMutex((OSMutex*)(fn_801CC2E4() + 0x354));
}
