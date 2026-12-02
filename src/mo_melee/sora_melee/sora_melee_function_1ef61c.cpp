#pragma force_active on
#pragma pool_data on
extern "C" {
#include <types.h>

extern const float lbl_27_rodata_2B80[0x60];

struct Ent {
    u8 pad[0x18];
    float f18;
    u8 p1c[0x22];
    u8 b3e;
    u8 b3f;
    u32 flags;
    u8 rest[8];
};

struct Owner {
    u8 pad[0x34c];
    Ent* list;
    u16 count;
};

Ent* fn_27_1EF61C(Owner* self, s32 arg1) {
    float unused0 = -99999.9f;
    float unused1 = 99999.9f;
    float unused2 = 0.0f;
    float unused3 = -40.0f;
    float unused4 = 5.0f;
    double unused5 = 4503601774854144.0;
    float unused6 = 50.0f;
    float unused7 = 0.01f;
    float unused8 = 12.0f;
    float unused9 = 45.0f;
    float unused10 = 55.0f;
    float unused11 = 30.0f;
    float unused12 = 10.0f;
    float unused13 = 2.0f;
    float unused14 = 80.0f;
    float unused15 = -100.0f;
    float unused16 = 38.0f;
    float unused17 = 40.0f;
    float unused18 = 0.0001f;
    float unused19 = 1.0f;
    float unused20 = 20.0f;
    float unused21 = 28.5f;
    float unused22 = 8.5f;
    float unused23 = 11.0f;
    float unused24 = -0.1f;
    float unused25 = 0.1f;
    float unused26 = 1.17549435e-38f;
    float unused27 = 75.0f;
    float unused28 = 120.0f;
    float unused29 = 60.0f;
    float unused30 = 15.0f;
    float unused31 = 0.5f;
    float unused32 = -55.0f;
    float unused33 = -14.0f;
    float unused34 = 14.0f;
    float unused35 = -70.0f;
    float unused36 = 70.0f;
    float unused37 = -50.0f;
    float unused38 = 22.0f;
    float unused39 = 35.0f;
    float unused40 = -39.0f;
    float unused41 = 39.0f;
    float unused42 = -54.0f;
    float unused43 = 54.0f;
    float unused44 = -1.0f;
    float unused45 = 200.0f;
    float unused46 = 400.0f;
    float unused47 = 150.0f;
    float unused48 = 160.0f;
    float unused49 = 1.5f;
    float unused50 = -88.0f;
    float unused51 = -90.0f;
    float unused52 = 44.0f;
    float unused53 = 46.0f;
    float unused54 = 10000.0f;
    float unused55 = -74.0f;
    float unused56 = -76.0f;
    float unused57 = 85.0f;
    float unused58 = -85.0f;
    float unused59 = 1.0e-7f;
    float unused60 = 0.3f;
    float unused61 = -0.3f;
    float unused62 = 9999979520.0f;
    float unused63 = 0.00001f;
    float unused64 = -999999.875f;
    float unused65 = 1.2f;
    float unused66 = -0.5f;
    float unused67 = 100.0f;
    float unused68 = 2.5f;
    float unused69 = 225.0f;
    float unused70 = 25.0f;
    float unused71 = 36.0f;
    float unused72 = -0.8f;
    float unused73 = 1000000.0f;
    float unused74 = -10000000.0f;
    float unused75 = 0.8f;
    float unused76 = -30.0f;
    float unused77 = -300.0f;
    float unused78 = -600.0f;
    float unused79 = -400.0f;
    float unused80 = 10000000.0f;
    float unused81 = 100000.0f;
    float unused82 = 1000.0f;

    float c150;
    float c14c;
    float c148;
    float c114;
    float best;
    s32 mask = 1 << arg1;
    u32 n = *(u16*)((u8*)self + 0x350);
    Ent* e = *(Ent**)((u8*)self + 0x34c);
    Ent* ret = 0;
    best = -99999.9f;
    c150 = 1000.0f;
    c14c = 100000.0f;
    c148 = 10000000.0f;
    c114 = 100.0f;
    s32 i;
    for (i = 0; i < (s32)n; i++) {
        u32 fl = e->flags;
        float v = e->f18;
        if ((fl & 2) && !(v > c114)) {
            if (fl & 0x10000) {
                v -= c148;
            } else if (fl & 0x1000) {
                v -= c14c;
            } else {
                int r0;
                if ((fl & 0x800) &&
                    (arg1 < 0 || arg1 >= 8 || (e->b3e & mask))) {
                    r0 = 1;
                } else {
                    r0 = 0;
                }
                if (r0 != 0) {
                    v -= c150;
                }
            }
            if (best < v) {
                best = v;
                ret = e;
            }
        }
        e++;
    }
    return ret;
}
}
