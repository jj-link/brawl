#include <mt/mt_vector.h>

#pragma force_active on

extern "C" void fn_8003DBA8(Vec2f*);
extern "C" float lbl_805A1818;
extern "C" float lbl_805A181C;
extern "C" double lbl_805A1820;

extern "C" void fn_8004897C(unsigned short* arg0, unsigned char* arg1,
                            int arg2, unsigned char* arg3) {
    int var_r31 = (signed char)arg1[0x32];
    int var_r30 = (signed char)arg1[0x33];
    int magnitude;
    int var_r28;
    int var_r27;
    int var_r26;
    int var_r22;

    var_r28 = arg3[1];
    var_r28 <<= 1;
    var_r28 &= 0xFE;
    var_r27 = arg3[0];
    var_r27 <<= 1;
    var_r27 &= 0xFE;
    magnitude = var_r31 * var_r31 + var_r30 * var_r30;
    Vec2f initial((float)var_r31, (float)var_r30);

    if (magnitude > 0x9c4) {
        var_r27 |= 1;
        var_r26 = 0;
        var_r22 = 0;
        *arg0 |= 0x100;
        if (var_r27 == 1)
            var_r22 = 1;

        Vec2f vector((float)var_r31, (float)var_r30);
        fn_8003DBA8(&vector);
        vector.m_x *= lbl_805A1818;
        vector.m_y *= lbl_805A1818;
        int temp_r4 = (int)vector.m_x;
        int temp_r5 = (int)vector.m_y;

        switch (arg2) {
        case 0:
            if (var_r22 != 0) {
                float scale = lbl_805A181C;
                var_r26 = 1;
                *arg0 |= 1;
                var_r31 = (int)(scale * vector.m_x);
                var_r30 = (int)(scale * vector.m_y);
            } else {
                goto case1;
            }
            break;
        case 1:
        case1:
            if (var_r22 != 0) {
                var_r26 = 1;
                *arg0 |= 2;
            } else {
                goto case2;
            }
            break;
        case 2:
        case2:
            *arg0 |= 4;
            break;
        case 3:
            *arg0 |= 8;
            break;
        case 4:
            if (var_r22 != 0)
                *arg0 |= 9;
            break;
        case 5:
            var_r28 |= 1;
            arg3[3] = arg3[3] + 1;
            if (arg3[3] > 0x64)
                arg3[3] = 0x64;
            if (arg3[3] < 2) {
                *arg0 |= 0x21;
                arg3[4] = (unsigned char)temp_r4;
                arg3[5] = (unsigned char)temp_r5;
                ((unsigned char*)arg0)[2] = (unsigned char)temp_r4;
                ((unsigned char*)arg0)[3] = (unsigned char)temp_r5;
            }
            break;
        }

        if (var_r26 != 0) {
            ((unsigned char*)arg0)[2] = (unsigned char)var_r31;
            ((unsigned char*)arg0)[3] = (unsigned char)var_r30;
        }
    }

    arg3[0] = var_r27;
    arg3[1] = var_r28;
    if ((unsigned int)arg2 == 5 && magnitude < 0x14)
        arg3[3] = 0;
}
