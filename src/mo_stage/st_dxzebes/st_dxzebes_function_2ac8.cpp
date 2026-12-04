#include <mt/mt_prng.h>
#pragma force_active on

#pragma pool_data on
#pragma pool_fp_consts on

struct Entry {
    short a, b, c, d;
};

extern "C" {
extern Entry lbl_84_data_0[];
extern const float lbl_84_rodata_0[];

void fn_84_2AC8(void* arg) {
    (void)500.0f;
    (void)-40.5f;
    (void)-10.0f;
    (void)13.0f;
    (void)-24.0f;
    (void)-5.5f;
    (void)-13.0f;
    (void)23.5f;
    (void)-27.0f;
    (void)0.5f;
    (void)0.0f;
    (void)-8.0f;
    (void)4.5f;
    (void)32.0f;
    (void)-14.5f;
    (void)-34.0f;
    (void)24.0f;
    (void)-17.5f;
    (void)-23.5f;
    (void)-12.0f;
    (void)5.5f;
    (void)-23.0f;
    (void)6.5f;
    (void)4.0f;
    (void)18.0f;
    (void)-10.5f;
    (void)10.0f;
    (void)9.5f;
    (void)-21.5f;
    (void)2.0f;
    (void)15.5f;
    (void)-16.0f;
    (void)-59.0f;
    (void)27.5f;
    (void)6.0f;
    (void)17.0f;
    (void)42.5f;
    (void)-11.0f;
    (void)-25.0f;
    (void)30.0f;
    (void)0.007812501897205948;
    (void)-17.0f;
    (void)45.0f;
    (void)-5.0f;
    (void)7.5f;
    (void)-14.0f;
    (void)56.0f;
    (void)15.0f;
    (void)600.0f;
    (void)16.0f;
    (void)3.0f;
    (void)-51.4f;
    (void)1.5f;
    (void)51.4f;
    (void)14.0f;
    (void)-6.0f;
    (void)10.7f;
    (void)-150.0f;
    (void)1200.0f;
    (void)2400.0f;
    (void)3000.0f;
    (void)3600.0f;
    (void)480.0f;
    (void)60.0f;
    (void)0.85f;
    (void)0.001f;
    (void)-0.5f;
    (void)-300.0f;
    (void)-75.0f;
    (void)58.85f;
    (void)0.125f;
    (void)0.05f;
    (void)64.0f;
    (void)-0.1f;
    (void)3.5f;
    (void)0.4f;
    (void)1.75f;
    (void)0.9f;
    (void)0.02f;
    (void)1.2f;
    (void)-1.2f;
    (void)7.0f;
    (void)1.0f;
    (void)0.014062503338209353;
    (void)0.02500000965956133;
    (void)0.007812501848093234;
    (void)7.59f;
    (void)2.5f;
    (void)24.05f;
    (void)2.2f;
    (void)8.2f;
    (void)-4.55f;
    (void)24.1f;
    (void)-4.6f;
    (void)1.07f;
    (void)0.2f;
    (void)0.0008789064587290341;
    (void)1.3f;
    (void)0.6f;
    char* self = (char*)arg;

    *(short*)(self + 0x4a0) = 0;
    int n = lbl_84_data_0[0].c;
    int r = randi(n + 1);
    if ((unsigned int)r >= (unsigned int)n)
        r = n;

    Entry* p = lbl_84_data_0;
    int i = 0;
    const short initial = lbl_84_data_0[*(short*)(self + 0x4a0)].a;
    unsigned short v0 = initial + r;
    *(int*)(self + 0x4a4) = 1;
    *(short*)(self + 0x4a2) = v0;
    *(float*)(self + 0x4a8) = 0.0f;
    *(float*)(self + 0x4ac) = 0.0f;

    while (i < 18 && (p[1].a || p[1].b || p[1].c || p[1].d)) {
        ++p;
        ++i;
    }

    float v = (7.0f - 14.0f * randf()) + lbl_84_data_0[i].d;
    *(float*)(self + 0x4b4) = v;
    *(float*)(self + 0x4b0) = v;
}
}
