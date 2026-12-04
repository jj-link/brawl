#include <types.h>
#pragma force_active on

static int lower(s8 c)
{
    return ((c >= 'A') & (c <= 'Z')) ? c + 0x20 : c;
}

s32 fn_80390E10(u8 *p, s32 pos, s32 end, s8 *str, s8 delim)
{
    s32 i;
    u8 *blk;
    s32 idx;
    int cb, x1, x2;
    s8 ch;

    if (pos < end) {
        if (pos < 0x400) {
            idx = pos;
            blk = 0;
        }
        else {
            blk = *(u8 **)(p + 0x34);
            for (i = (pos - 0x400) >> 9; i != 0; i--)
                blk = *(u8 **)blk;
            idx = (pos - 0x400) & 0x1ff;
        }

        if (blk == 0) {
            if (idx < 0x400) {
                cb = (s8)p[0x38 + idx++];
                goto first_done;
            }
            blk = *(u8 **)(p + 0x34);
            idx = 0;
        }
        else if (idx == 0x200) {
            idx = 0;
            blk = *(u8 **)blk;
        }
        cb = blk[4 + idx++];

first_done:
        while (lower((s8)cb) == lower(*str)) {
            if (*str == 0 || *str == ' ' || *str == delim || pos == end - 1)
                return 0;

            if (blk == 0) {
                if (idx < 0x400) {
                    cb = (s8)p[0x38 + idx++];
                    goto next_done;
                }
                blk = *(u8 **)(p + 0x34);
                idx = 0;
            }
            else if (idx == 0x200) {
                idx = 0;
                blk = *(u8 **)blk;
            }
            cb = blk[4 + idx++];

next_done:
            pos++;
            str++;
        }
    }
    return -1;
}
