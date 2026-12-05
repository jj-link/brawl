#include <types.h>
#include <gm/gm_global.h>
#include <revolution/OS/OSError.h>
#pragma force_active on

extern "C" {
u8 fn_8020FC24();
void fn_8003D404(void* record, s32 first, s32 other, s32 value, s32 mode);
void fn_801DB2B8(u64 value, s32 arg1, s32 arg2, ...);

extern char lbl_80423958[];
extern s32 lbl_8059C778;
extern s32 lbl_8059C77C;
}

#pragma opt_unroll_loops off

extern "C" void fn_8003D4E8(char* arg0, s32 arg1) {
    u8 data[76];
    char out[77];
    s32 idx;
    s32 mode = g_GameGlobal->getGlobalRecordMenuDatap()->m_isWidescreen;
    u8 region = fn_8020FC24();
    fn_8003D404(data, 0x10, region, arg1, mode != 0);
    u8* input = data;
    out[0] = input[0];
    for (idx = 1; idx < 76; ++idx) {
        out[idx] = (s8)input[0] + input[idx];
    }

    char* output = (char*)out;
    s32 hi = lbl_8059C778;
    s32 value = ((u8)arg0[0] << 24) |
                ((s8)arg0[1] << 16) |
                ((s8)arg0[2] << 8) |
                (s8)arg0[3];
    u8* text = (u8*)output;
    text[idx] = 0;
    s32 lo = lbl_8059C77C;

    lbl_8059C77C = lo | value;
    lbl_8059C778 = hi | (value >> 31);

    OSReport(lbl_80423958, value, ((u64)(u32)lbl_8059C778 << 32) | (u32)lbl_8059C77C, arg0);
    fn_801DB2B8(((u64)(u32)lbl_8059C778 << 32) | (u32)lbl_8059C77C, 0, (s32)output, 0);
}
