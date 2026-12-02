#pragma force_active on
#pragma pool_data on

#include <types.h>

struct Node {
    u8 pad[0x28];
    f32 f28;
    u8 pad2c[0x12];
    u8 b3e;
    u8 pad3f;
    u32 f40;
    u8 pad44[8];
};

struct Owner {
    u8 pad[0x34C];
    Node* nodes;
    u16 count;
};

extern "C" void* fn_27_1EF550(Owner& self, s32 arg1) {
    f32 unused0 = -99999.9f;
    f32 unused1 = 99999.9f;
    f32 unused2 = 0.0f;
    f32 unused3 = -40.0f;
    f32 unused4 = 5.0f;
    double unused5 = 4503601774854144.0;
    f32 unused6 = 50.0f;
    f32 unused7 = 0.01f;
    f32 unused8 = 12.0f;
    f32 unused9 = 45.0f;
    f32 unused10 = 55.0f;
    f32 unused11 = 30.0f;
    f32 unused12 = 10.0f;
    f32 unused13 = 2.0f;
    f32 unused14 = 80.0f;
    f32 unused15 = -100.0f;
    f32 unused16 = 38.0f;
    f32 unused17 = 40.0f;
    f32 unused18 = 0.0001f;
    f32 unused19 = 1.0f;
    f32 unused20 = 20.0f;
    f32 unused21 = 28.5f;
    f32 unused22 = 8.5f;
    f32 unused23 = 11.0f;
    f32 unused24 = -0.1f;
    f32 unused25 = 0.1f;
    f32 unused26 = 1.17549435e-38f;
    f32 unused27 = 75.0f;
    f32 unused28 = 120.0f;
    f32 unused29 = 60.0f;
    f32 unused30 = 15.0f;
    f32 unused31 = 0.5f;
    f32 unused32 = -55.0f;
    f32 unused33 = -14.0f;
    f32 unused34 = 14.0f;
    f32 unused35 = -70.0f;
    f32 unused36 = 70.0f;
    f32 unused37 = -50.0f;
    f32 unused38 = 22.0f;
    f32 unused39 = 35.0f;
    f32 unused40 = -39.0f;
    f32 unused41 = 39.0f;
    f32 unused42 = -54.0f;
    f32 unused43 = 54.0f;
    f32 unused44 = -1.0f;
    f32 unused45 = 200.0f;
    f32 unused46 = 400.0f;
    f32 unused47 = 150.0f;
    f32 unused48 = 160.0f;
    f32 unused49 = 1.5f;
    f32 unused50 = -88.0f;
    f32 unused51 = -90.0f;
    f32 unused52 = 44.0f;
    f32 unused53 = 46.0f;
    f32 unused54 = 10000.0f;
    f32 unused55 = -74.0f;
    f32 unused56 = -76.0f;
    f32 unused57 = 85.0f;
    f32 unused58 = -85.0f;
    f32 unused59 = 1.0e-7f;
    f32 unused60 = 0.3f;
    f32 unused61 = -0.3f;
    f32 unused62 = 9999979520.0f;
    f32 unused63 = 0.00001f;
    f32 unused64 = -999999.875f;
    f32 unused65 = 1.2f;
    f32 unused66 = -0.5f;
    f32 unused67 = 100.0f;
    f32 unused68 = 2.5f;
    f32 unused69 = 225.0f;
    f32 unused70 = 25.0f;
    f32 unused71 = 36.0f;
    f32 unused72 = -0.8f;
    f32 unused73 = 1000000.0f;
    f32 unused74 = -10000000.0f;
    f32 unused75 = 0.8f;
    f32 unused76 = -30.0f;
    f32 unused77 = -300.0f;
    f32 unused78 = -600.0f;
    f32 unused79 = -400.0f;
    f32 unused80 = 10000000.0f;
    f32 unused81 = 100000.0f;
    f32 unused82 = 1000.0f;

    f32 c0, c1, c2, th, bv;
    s32 i;

    s32 mask = 1 << arg1;
    u32 n = *(u16*)((u8*)&self + 0x350);
    Node* node = *(Node**)((u8*)&self + 0x34c);
    void* best = 0;
    bv = -99999.9f;
    c0 = 1000.0f;
    c1 = 100000.0f;
    c2 = 10000000.0f;
    th = 100.0f;

    for (i = 0; i < (s32)n; i++, node++) {
        u32 flags = node->f40;
        f32 v = node->f28;

        if ((flags & 2) && !(v > th)) {
            if (flags & 0x10000) {
                v -= c2;
            } else if (flags & 0x1000) {
                v -= c1;
            } else {
                s32 r;

                if ((flags & 0x800) &&
                    (arg1 < 0 || arg1 >= 8 || (node->b3e & mask))) {
                    r = 1;
                } else {
                    r = 0;
                }

                if (r != 0) {
                    v -= c0;
                }
            }

            if (bv < v) {
                bv = v;
                best = node;
            }
        }
    }

    return best;
}
