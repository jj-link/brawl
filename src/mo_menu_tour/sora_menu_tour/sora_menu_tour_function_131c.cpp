#include <mu/mu_object.h>
#pragma force_active on

// Closest checked candidate: 98.9% match; 19 assembly lines differ.

extern "C" {
void fn_801AAFF0(void*, int);
void fn_801AB014(void*, int);
extern const float lbl_3_rodata_8128;
}

static inline void setAlpha(MuObject* m, int f) {
    fn_801AAFF0(m->m_scnMdl, f);
    fn_801AB014(m->m_scnMdl, f);
}

static inline void advance(char* self, int off, char* base) {
    unsigned char* b2 = (unsigned char*)(self + 0xb94) + off;
    unsigned char* q;
    int offset;
    unsigned char n = *b2 + 1;
    *b2 = n;
    offset = n * 2;
    q = b2 + 1;
    if (q[offset] == q[offset + 2]) {
        *(unsigned char*)(base + 0xb94) =
            *(unsigned char*)(base + 0xb94) + 1;
    }
}

extern "C" int fn_3_131C(char* self, int idx) {
    char* base;
    unsigned char* v;
    int off;
    unsigned char* p;

    off = idx * 0x1c;
    base = self + off;
    v = (unsigned char*)(base + 0xba0);
    p = (unsigned char*)(base + 0xb95);

    unsigned char a = p[*(unsigned char*)(base + 0xb94) * 2];
    unsigned char b = p[*(unsigned char*)(base + 0xb94) * 2 + 1];

    ((*(MuObject**)((self + 4) + a * 4)))->setFrameMatCol((float)v[*(unsigned char*)(base + 0xb94) * 2]);
    setAlpha((*(MuObject**)((self + 4) + a * 4)), *(int*)(self + 0x2f8) + 1);

    ((*(MuObject**)((self + 4) + b * 4)))->setFrameMatCol((float)v[*(unsigned char*)(base + 0xb94) * 2 + 1]);

    if (v[*(unsigned char*)(base + 0xb94) * 2 + 1] == 1) {
        setAlpha((*(MuObject**)((self + 4) + b * 4)), *(int*)(self + 0x2f8));
    } else {
        setAlpha((*(MuObject**)((self + 4) + b * 4)), *(int*)(self + 0x2f8) + 1);
    }

    advance(self, off, base);

    if (*(unsigned char*)(self + 0x2fc) ==
        *(unsigned char*)(base + 0xb94)) {
        (*(MuObject**)(self + *(int*)(self + 0xb88) * 4 + 4))
            ->setFrameMatCol(lbl_3_rodata_8128);
        setAlpha(
            *(MuObject**)(self + *(int*)(self + 0xb88) * 4 + 4),
            *(int*)(self + 0x2f8) + 1);
    }

    return 1;
}
