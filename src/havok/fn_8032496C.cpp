#include <types.h>
#pragma force_active on
#pragma optimization_level 1
extern "C" {
extern const char lbl_805A47DC[];

s32 fn_8032496C(s32 idx) {
    const s32 base = (s32)lbl_805A47DC;
    idx += base;
    return ((const s8*)idx)[2];
}
}