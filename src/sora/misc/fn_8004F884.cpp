#include <types.h>
#pragma force_active on
extern "C" void* g_GameGlobal;
extern "C" unsigned int* fn_8004E594(void*);
extern "C" void fn_8004F884(void) {
    unsigned int* bits = fn_8004E594(g_GameGlobal);
    bits[0] = 0;
}
extern unsigned int lbl_8042BDC0[];
extern "C" int fn_8004F8B0(unsigned int value) {
    for (int i = 0; i < 102; ++i) {
        if (value == lbl_8042BDC0[i]) {
            return i;
        }
    }
    return 102;
}
