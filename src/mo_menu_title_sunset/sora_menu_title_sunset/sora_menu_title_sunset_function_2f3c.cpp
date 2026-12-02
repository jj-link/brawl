#include <types.h>

#pragma force_active on

struct B {
    u16 u0;
    u16 u2;
    u16 u4;
};

struct A {
    u8 pad[0x180];
    B* p180;
    u8 pad184[4];
    int i188;
    u8 pad18C[0x2A8 - 0x18C];
    float f2A8;
    u8 pad2AC[0x2B8 - 0x2AC];
    float f2B8;
    u8 pad2BC[0x2C4 - 0x2BC];
    float f2C4;
};

extern "C" void fn_25_2F3C(A* a, B* b) {
    const u8 bytes[] = {255, 255, 255, 255};
    (void)1.0f;
    (void)0.0f;
    (void)10.0f;
    (void)0.85f;
    (void)360.0f;
    (void)0.25f;
    (void)4503599627370496.0;
    (void)960.0f;
    (void)35.0f;
    (void)4503601774854144.0;
    a->p180 = b;
    a->f2A8 = (960.0f / static_cast<float>(b->u4)) *
              (static_cast<float>(a->i188) / 35.0f);
    if (b->u0) {
        a->f2B8 = 360.0f / static_cast<float>(b->u0);
    }
    if (a->p180->u2) {
        a->f2C4 = 360.0f / static_cast<float>(a->p180->u2);
    }
}
