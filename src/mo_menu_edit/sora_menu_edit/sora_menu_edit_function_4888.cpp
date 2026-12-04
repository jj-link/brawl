#include <types.h>
#pragma force_active on

extern const f32 lbl_5_rodata_C;

extern "C" s32 fn_5_4888(u8* arg0, s32 arg1, f32* arg2, s32 arg3) {
    if (arg2[1] < lbl_5_rodata_C) {
        return 1;
    }

    s32 i = arg1 - 1;
    f32 b[3];
    char* initialBase = (char*)((u32)arg0 + (arg1 + arg3) * 12 + 0x7d328);
    f32 initial[3];
    initial[0] = ((f32*)initialBase)[0];
    initial[1] = ((f32*)initialBase)[1];
    initial[2] = ((f32*)initialBase)[2];

    char* current = (char*)arg0 + arg3 * 12 + i * 12;
    while (i != 0) {
        if (arg0[0x7d4d8 + i] != 0) {
            f32 a[3];
            char* records = current + 0x80000;
            b[0] = *(f32*)(records - 0x2e88);
            b[1] = *(f32*)(records - 0x2e84);
            b[2] = *(f32*)(records - 0x2e80);
            a[0] = *(f32*)(records - 0x2cd8);
            a[1] = *(f32*)(records - 0x2cd4);
            a[2] = *(f32*)(records - 0x2cd0);

            if (arg2[0] <= b[0] + a[0] &&
                b[0] <= arg2[0] + initial[0] &&
                arg2[1] >= b[1] + a[1] &&
                b[1] >= arg2[1] + initial[1]) {
                return 1;
            }
        }
        current -= 12;
        --i;
    }
    return 0;
}
