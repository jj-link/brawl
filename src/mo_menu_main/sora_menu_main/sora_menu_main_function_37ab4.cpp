#pragma force_active on

#include <mu/mu_object.h>
#include <snd/snd_system.h>

extern "C" {
extern char lbl_2_data_49A0[];

void fn_2_376D0(void* self);
void fn_800B672C(void* obj, float* out, const char* name);
void fn_800B6838(void* obj, float* out);
void fn_800B6E08(void* obj, float* out);
bool fn_2_36D40(void* base, unsigned int a, unsigned int b);
}

static float fn_2_pool_dummy(int x, float y) {
    if (y == 9.0f) {
        return 0.0f;
    }
    return (float)x + 1.0f;
}

#define SELF ((char*)arg0)

static inline void setV(float* v, float x, float y, float z) {
    v[0] = x;
    v[1] = y;
    v[2] = z;
}

static inline bool checkEntry(void* self, unsigned int index) {
    char* p = (char*)self;
    return fn_2_36D40(p + 0x1A0, *(unsigned int*)(p + 0x1784), index);
}

extern "C" int fn_2_37AB4(void* arg0, void* arg1) {
    float k9 = 9.0f; float k0 = 0.0f; double ks = 4503601774854144.0; float k1 = 1.0f; double ku = 4503599627370496.0;
    unsigned char* in = (unsigned char*)arg1;
    float v20[3];
    float v14[3];
    float v8[3];
    int var_r6 = 0;
    int var_r30 = 1;

    if ((unsigned int)*(int*)(SELF + 0x1794) < 0xB) {
        (*(MuObject**)(SELF + 0xFC))->setFrameVisible(0.0f);
        fn_2_376D0(arg0);
        v20[0] = 1.0f;
        v20[1] = 0.0f;
        v20[2] = 1.0f;
        fn_800B6E08(*(void**)(SELF + 0x104), v20);
        unsigned int i;
        char* p = SELF;
        for (i = 0; i < 11; i++) {
            fn_800B672C(*(void**)(p + 0x10C), v14, lbl_2_data_49A0);
            float t = (2.9f * (float)(*(unsigned int*)(SELF + 0x179C) % 290u)) / 290.0f;
            v14[1] = t - 2.9f * (float)i;
            fn_800B6838(*(void**)(p + 0x10C), v14);
            p += 4;
        }
        return 0;
    }

    signed char s = (signed char)in[0x31];
    int r5 = -0x50;
    if (s > -0x50) {
        r5 = s;
    }
    int r0 = 0x50;
    if (r5 < 0x50) {
        r0 = r5;
    }
    int q = (r0 * 0x5A) / 80;
    if (q < -0xF) {
        var_r6 = -1 - (q + 0xF);
    } else if (q > 0xF) {
        var_r6 = 1 - (q - 0xF);
    }

    unsigned int w4 = *(unsigned int*)(in + 4);
    if (w4 & 8) {
        var_r6 -= 0x40;
    }
    if (w4 & 4) {
        var_r6 += 0x40;
    }

    int cur = *(int*)(SELF + 0x179C);
    if (cur < -var_r6) {
        *(int*)(SELF + 0x179C) = 0;
    } else {
        *(int*)(SELF + 0x179C) = cur + var_r6;
    }

    int lim = (*(int*)(SELF + 0x1794) - 10) * 0x122;
    if ((unsigned int)*(int*)(SELF + 0x179C) >= (unsigned int)lim) {
        *(int*)(SELF + 0x179C) = lim;
        var_r30 = 0;
    }

    unsigned int r5_2 = *(unsigned int*)(SELF + 0x1788);
    unsigned int r26 = (unsigned int)*(int*)(SELF + 0x179C) / 290u;
    if (r5_2 != r26) {
        if (r5_2 < r26) {
            if (fn_2_36D40(SELF + 0x1A0, *(unsigned int*)(SELF + 0x1784),
                           *(unsigned int*)(SELF + 0x178C)) &&
                *(unsigned char*)(SELF + 0x1790) == 0) {
                *(unsigned char*)(SELF + 0x1790) = 1;
            } else {
                *(unsigned char*)(SELF + 0x1790) = 0;
                *(unsigned int*)(SELF + 0x178C) += 1;
            }
        } else if (checkEntry(arg0, *(unsigned int*)(SELF + 0x178C)) &&
                   *(unsigned char*)(SELF + 0x1790) != 0) {
            *(unsigned char*)(SELF + 0x1790) = 0;
        } else {
            unsigned int nv = *(unsigned int*)(SELF + 0x178C) - 1;
            *(unsigned int*)(SELF + 0x178C) = nv;
            if (fn_2_36D40(SELF + 0x1A0, *(unsigned int*)(SELF + 0x1784), nv)) {
                *(unsigned char*)(SELF + 0x1790) = 1;
            }
        }
        g_sndSystem->playSE((SndID)7, -1, 0, 0, -1);
        *(unsigned int*)(SELF + 0x1788) = r26;
        fn_2_376D0(arg0);
    }

    if (*(int*)(SELF + 0x179C) == 0) {
        (*(MuObject**)(SELF + 0xFC))->setFrameVisible(1.0f);
    } else if (var_r30 == 0) {
        (*(MuObject**)(SELF + 0xFC))->setFrameVisible(2.0f);
    } else {
        (*(MuObject**)(SELF + 0xFC))->setFrameVisible(3.0f);
    }

    char* p = SELF;
    for (unsigned int i = 0; i < 11; i++) {
        fn_800B672C(*(void**)(p + 0x10C), v8, lbl_2_data_49A0);
        float t = (2.9f * (float)(*(unsigned int*)(SELF + 0x179C) % 290u)) / 290.0f;
        v8[1] = t - 2.9f * (float)i;
        fn_800B6838(*(void**)(p + 0x10C), v8);
        p += 4;
    }

    float tf2 = 1.0f + (float)(*(unsigned int*)(SELF + 0x1794));
    v20[0] = 1.0f;
    v20[1] = 11.0f / tf2;
    v20[2] = 1.0f;
    fn_800B6E08(*(void**)(SELF + 0x104), v20);

    setV(v20, 0.0f, -((25.0f * (float)(*(unsigned int*)(SELF + 0x179C))) / (290.0f * (1.0f + (float)(*(unsigned int*)(SELF + 0x1794))))), 0.0f);
    fn_800B6838(*(void**)(SELF + 0x104), v20);
    return var_r30;
}
