#pragma force_active on
#include <types.h>

extern const f32 lbl_80410270[];

extern "C" void fn_802CDD94(f32* arg0, u16* arg1, s32 arg2, f32* arg3) {
    arg2--;
    const u32 base = (u32)lbl_80410270;
    while (arg2-- >= 0) {
        u16 idx = *arg1++;
        u32 off = idx * 8;
        off += base;
        const f32* p = (const f32*)off;
        arg3[0] = arg0[4] * p[0];
        arg3[1] = arg0[5] * p[1];
        arg3[2] = arg0[6] * p[2];
        arg3[3] = arg0[7] * p[3];
        *(u32*)(arg3 + 3) = idx;
        arg3 += 4;
    }
}
