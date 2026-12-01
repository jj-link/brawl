#pragma force_active on

#include <gm/gm_global.h>

extern "C" {

extern unsigned int* fn_8004E580(GameGlobal*);
extern const unsigned char lbl_80407A40[];

int isCharRefered__6muMenuFiii(int a, int b, int c) {
    unsigned int* bits = fn_8004E580(g_GameGlobal);
    int n = (lbl_80407A40 + ((a << 2) - a))[1];
    int result;
    if (n == 0xE) {
        result = 1;
    } else {
        int val = (n << 2) - n + 2;
        int r = bits[val / 32] & (1 << (val % 32));
        if (!r) {
            return 0;
        }
        result = 1;
    }
    return result;
}

}
