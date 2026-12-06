#include <types.h>
#include <string.h>
#include <revolution/OS/OSFastCast.h>
#pragma force_active on
extern int fn_803A992C(int, int);
extern const unsigned short lbl_804169F0[];
int fn_803C2498(const unsigned short* src, unsigned char* dst) {
    unsigned int value;
    int high;
    unsigned int low;
    const unsigned short* base;
    int page;
    int pos;
    int row;
    const unsigned short* cur;
    unsigned short code;
    value = *src;
    low = value & 0xFF;
    high = (int)value >> 8;
    if (low < 0x80 && (high & 0xFF) == 0) {
        dst[0] = low;
        dst[1] = 0;
        return fn_803A992C(1, 2);
    }
    code = (unsigned short)(((high & 0xFF) << 8) + low);
    if (code >= 0xFF61 && code <= 0xFF9F) {
        unsigned long long adjusted = ((unsigned long long)(code + 0x140 - 0x10000u) << 32) | 1;
        dst[1] = 0;
        dst[0] = (unsigned int)(adjusted >> 32);
        return fn_803A992C((unsigned int)adjusted, 2);
    }
    if (code == 0x5F) {
        dst[0] = 0x5F;
        return fn_803A992C(1, 2);
    }
    page = 0;
    base = lbl_804169F0;
    for (;;) {
        cur = base;
        pos = 0;
        for (row = 0; row < 0x15; row++) {
            if (cur[0] == code) goto inner_done;
            pos++;
            if (cur[1] == code) goto inner_done;
            pos++;
            if (cur[2] == code) goto inner_done;
            pos++;
            if (cur[3] == code) goto inner_done;
            pos++;
            if (cur[4] == code) goto inner_done;
            pos++;
            if (cur[5] == code) goto inner_done;
            pos++;
            if (cur[6] == code) goto inner_done;
            pos++;
            if (cur[7] == code) goto inner_done;
            pos++;
            if (cur[8] == code) goto inner_done;
            pos++;
            cur += 9;
        }
inner_done:
        if (pos < 0xBD)
            break;
        page++;
        base += 189;
        if (page >= 0x2D)
            break;
    }
    if (pos == 0xBD) {
        dst[0] = 0x5F;
        return fn_803A992C(1, 2);
    }
    if (page >= 0 && page <= 3)
        code = (unsigned short)(((page + 0x81) << 8) | (pos + 0x40));
    else if (page >= 4 && page <= 0x1C)
        code = (unsigned short)(((page + 0x83) << 8) | (pos + 0x40));
    else if (page >= 0x1D && page <= 0x27)
        code = (unsigned short)(((page + 0xC3) << 8) | (pos + 0x40));
    else if (page >= 0x28 && page <= 0x29)
        code = (unsigned short)(((page + 0xC5) << 8) | (pos + 0x40));
    else if (page >= 0x2A && page <= 0x2C)
        code = (unsigned short)(((page + 0xD0) << 8) | (pos + 0x40));
    else {
        dst[0] = 0x5F;
        return fn_803A992C(1, 2);
    }
    dst[1] = code;
    dst[0] = code >> 8;
    return fn_803A992C(2, 2);
}