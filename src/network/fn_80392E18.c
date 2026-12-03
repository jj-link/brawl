#include <types.h>
#pragma force_active on

s32 fn_80392E18(u8* str, s32 str_len, u8* pat, s32 pat_len) {
    s32 diff;
    u8* s2;
    u8* p;
    s32 limit;
    s32 idx;
    s32 count;
    s32 i;
    if (str_len < pat_len) return -1;
    diff = str_len - pat_len;
    limit = diff + 1;
    idx = 0;
    while (idx < limit) {
        if ((s8)*pat == (s8)str[idx]) {
            s2 = (u8*)((u32)str + idx);
            for (count = 1; count < pat_len; count++) {
                if ((s8)s2[count] != (s8)pat[count]) break;
            }
            if (count == pat_len) return 0;
        }
        idx++;
    }
    return -1;
}