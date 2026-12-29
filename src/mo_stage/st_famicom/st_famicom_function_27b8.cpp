#include <gr/gr_gimmick.h>
#include <stdio.h>
#include <string.h>
#include <types.h>
#pragma force_active on

extern char lbl_68_data_810[];

#pragma opt_propagation off
extern "C" bool fn_68_27B8(char* self) {
    enum { anchor = 0 };
    const char* d = lbl_68_data_810 + anchor;
    u32* p;
    const bool ret = reinterpret_cast<grGimmick*>(self)->grGimmick::setNode();
    u32 i;
    u32 n;

    switch (*(u8*)(self + 0x9be)) {
    case 0x15:
        strcpy(self + 0x9cd, d + (4 - anchor));
        break;
    case 0x1b:
        if (*(u8*)(self + 0x9cc) == 0)
            strcpy(self + 0x9cd, d + (0x14 - anchor));
        else
            strcpy(self + 0x9cd, d + (0x28 - anchor));
        break;
    case 0xf:
        if (*(u8*)(self + 0x9cc) == 0)
            strcpy(self + 0x9cd, d + (0x3c - anchor));
        else
            strcpy(self + 0x9cd, d + (0x50 - anchor));
        break;
    case 0x1a:
        if (*(u8*)(self + 0x9cc) == 0)
            strcpy(self + 0x9cd, d + (0x64 - anchor));
        else
            strcpy(self + 0x9cd, d + (0x78 - anchor));
        break;
    }

    n = *(u8*)(self + 0x9be);
    p = reinterpret_cast<u32*>(self + 0x168);

    for (i = 0; i != n; i++) {
        char buf[0x80];
        int k = i + 1;

        switch (*(u8*)(self + 0x9be)) {
        case 0x15:
            sprintf(buf, d + (0x90 - anchor), self + 0x9cd, k);
            break;
        case 0xf:
        case 0x1a:
        case 0x1b:
            sprintf(buf, d + (0x98 - anchor), self + 0x9cd, k);
            break;
        default:
            {
                int emptyOffset = 4;
                strcpy(buf, d + emptyOffset - 4);
            }
        }

        reinterpret_cast<Ground*>(self)->getNodeIndex(p, 0, buf);
        p++;
    }

    return ret;
}
