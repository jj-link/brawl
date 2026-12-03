#include <types.h>
#pragma force_active on

extern "C" float lbl_56_data_11F8;

extern "C" void fn_56_453C(char* self, float delta) {
    (void)0.0f;
    (void)(2.2250738585072014e-308 * 3.5527136788005009e-15);
    (void)0.0;
    (void)1.0f;
    (void)-1.0f;
    (void)15.0f;
    (void)0.5f;
    (void)6.2831855f;
    (void)360.0f;
    (void)480.0f;
    (void)100.0f;
    (void)180.0f;
    (void)0.25f;
    (void)0.2f;
    (void)60.0f;
    (void)30.0f;
    (void)150.0f;
    (void)-100.0f;
    (void)20.0f;
    (void)800.0f;
    (void)16.0f;
    (void)50.0f;
    (void)0.01f;
    (void)-0.01f;
    (void)1.5707964f;
    (void)4503601774854144.0;
    (void)2.0;
    (void)0.05f;
    (void)2.0f;
    (void)200.0f;
    (void)90.0f;
    (void)270.0f;

    char* h = self + 0xD0;

    if (h == 0) {
        return;
    }

    switch (*(int*)(self + 0x188)) {
    case 1: {
        *(float*)(*(char**)(h + 0x4) + 0x18) +=
            180.0f / lbl_56_data_11F8;
        if (*(float*)(*(char**)(h + 0x4) + 0x18) <
            90.0f) {
            *(int*)(self + 0x188) = 2;
            return;
        }
        if (*(float*)(*(char**)(h + 0x4) + 0x18) <
            270.0f) {
            *(int*)(self + 0x188) = 3;
            return;
        }
        break;
    }
    case 2: {
        float* p = (float*)(*(char**)(h + 0x4) + 0x18);
        *p += (180.0f / lbl_56_data_11F8) * delta;
        float limit = 180.0f;
        if ((float)(int)*(float*)(*(char**)(h + 0x4) + 0x18) >= limit) {
            *(float*)(*(char**)(h + 0x4) + 0x18) = limit;
            *(int*)(self + 0x188) = 0;
        }
        break;
    }
    case 3: {
        float* p = (float*)(*(char**)(h + 0x4) + 0x18);
        float step = 180.0f / lbl_56_data_11F8;
        *p = *p + step * delta;
        if ((float)(int)*(float*)(*(char**)(h + 0x4) + 0x18) >=
            360.0f) {
            *(float*)(*(char**)(h + 0x4) + 0x18) =
                0.0f;
            *(int*)(self + 0x188) = 0;
        }
        break;
    }
    }
}
