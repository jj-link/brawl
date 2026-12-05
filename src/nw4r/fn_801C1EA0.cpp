#include <types.h>

#pragma force_active on

extern "C" {
s16* fn_801C3BF4(int, int);
s16* fn_801C59A4(int, int);
unsigned short fn_801D3674(void);
}

static inline u8 read8(const u8** p) {
    return *(*p)++;
}

static inline int read16(const u8** p) {
    int b;
    int a = read8(p);
    b = read8(p);
    b |= a << 8;
    return b;
}

extern "C" int fn_801C1EA0(int arg0, const u8** arg1, int arg2,
                            int arg3, int arg4) {
    switch (arg4) {
    case 0:
        return read8(arg1);

    case 1:
        return (u16)read16(arg1);

    case 2: {
        u32 v = 0;
        int c;
        do {
            c = read8(arg1);
            v <<= 7;
            v |= c & 127;
        } while (c & 128);
        return v;
    }

    case 4: {
        int c = read8(arg1);
        s16* q;
        if (c < 32)
            q = fn_801C3BF4(arg2, c);
        else if (c < 48)
            q = fn_801C59A4(arg3, c - 32);
        else
            q = 0;

        if (q)
            return *q;
        return (int)q;
    }

    case 3: {
        s16 a = read16(arg1);
        s16 b = read16(arg1);
        int r = (u16)fn_801D3674();
        r *= b - a + 1;
        r >>= 16;
        r += a;
        return r;
    }
    }

    return arg0;
}
