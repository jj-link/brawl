#include <types.h>
#pragma force_active on

extern int fn_803BE914(char *dst, const u8 *src, int flags);

void fn_803B2A48(char *self, const u8 *arg) {
    fn_803BE914(self + 0x20e, arg, arg[0xb]);
    if (self[0x20e] == 5) {
        self[0x20e] = -0x1b;
    }
}
