#include <types.h>
#pragma force_active on
extern void fn_802533C8(void*, int, s8*);
void fn_802565E4(void* unused, u8* p, s8 arg3) {
    s8 saved = arg3;
    switch (p[1]) {
    default:
        if (p[0x68] == 2 || p[0x68] == 3) goto dispatch;
    case 0:
    done:
        return;
    }
dispatch:
    fn_802533C8(p, 15, &saved);
}
