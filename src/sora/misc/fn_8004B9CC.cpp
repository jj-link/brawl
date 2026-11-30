#include <types.h>
#pragma force_active on

extern "C" void* memcpy(void*, const void*, unsigned long);
extern void* g_gfApplication;

extern "C" int fn_8004B9CC(void* arg0)
{
    char* s = (char*)arg0;

    if (*(int*)s != 2)
        return 0;

    unsigned char r6 = *(unsigned char*)(s + 0x5C);
    unsigned char v7a = *(unsigned char*)(s + 0x7A);
    r6 |= (v7a * 0x10) & 0x70;
    r6 |= *(unsigned char*)(s + 0x48);

    int r7 = 0;
    for (int i = 0; i < 4; i++)
        if (r6 & (1 << i))
            r7 = (unsigned char)(r7 + 1);

    int t7 = (r7 * 4) & 0x3FC;
    int t6 = (r6 >> 2) & 0x1C;
    int r31 = t7 + 1;
    r31 += t6;

    int v28 = *(int*)(s + 0x28);
    int v2c = *(int*)(s + 0x2C);
    if ((unsigned)(v28 + r31) > (unsigned)v2c) {
        *(unsigned char*)(s + 0x3B) = 1;
        if (*(int*)s == 2)
            *(int*)s = 0;
        return 0;
    }

    unsigned char r28;
    unsigned char* p5 = (unsigned char*)v28;
    *p5 = r6;
    unsigned char* r27 = p5 + 1;

    for (r28 = 0; r28 < 4; r28++) {
        if (*(unsigned char*)(s + 0x5C) & (1 << (unsigned char)r28)) {
            memcpy(r27, s + ((r28 * 4) & 0x3FC) + 0x4C, 4);
            r27 += 4;
        }
    }

    unsigned char v7a2 = *(unsigned char*)(s + 0x7A);
    if (v7a2 != 0) {
        memcpy(r27, s + 0x5E, (v7a2 * 4) & 0x3FC);
        r27 += *(unsigned char*)(s + 0x7A) * 4;
    }

    *(int*)(s + 0x28) = (int)r27;
    *(unsigned short*)(s + 0x30) =
        (unsigned short)(*(unsigned short*)(s + 0x30) + 1);
    *(unsigned char*)(s + 0x7A) = 0;

    unsigned int v44 = *(unsigned int*)(s + 0x44);
    unsigned int obj = *(unsigned int*)((char*)g_gfApplication + 0x100);
    if (v44 != obj) {
        int sc = *(unsigned char*)(s + 0x48);
        unsigned char mask = 0x80;
        *(int*)(s + 0x44) = (int)obj;
        mask = sc ? 0 : mask;
        *(unsigned char*)(s + 0x48) = (unsigned char)mask;
    }

    unsigned short idx = *(unsigned short*)(s + 0x38);
    char* base = *(char**)(s + 0x24);
    unsigned short* f348 = (unsigned short*)(base + idx * 0xC + 0x348);
    *f348 = (unsigned short)(*f348 + 1);
    int* f344 = (int*)(base + *(unsigned short*)(s + 0x38) * 0xC + 0x344);
    *f344 = *f344 + r31;
    int* b10 = (int*)(base + 0x10);
    *b10 = *b10 + r31;
    unsigned short* b6 = (unsigned short*)(base + 0x6);
    *b6 = (unsigned short)(*b6 + 1);

    for (unsigned char i = 0; i < 4; i++) {
        if (*(unsigned char*)(s + 0x5C) & (1 << i)) {
            char* p = s + ((i * 4) & 0x3FC);
            if (*(unsigned short*)(p + 0x4C) == 0 &&
                *(signed char*)(p + 0x4E) == 0 &&
                *(signed char*)(p + 0x4F) == 0) {
                ((unsigned short*)(base + 0x8))[i]++;
            }
        }
    }

    return 1;
}
