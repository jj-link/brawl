#include <types.h>
#pragma force_active on

extern int fn_803E774C(char *dst, const u8 *src, int flags);

void fn_803DCEBC(char *self, const u8 *arg) {
    fn_803E774C(self + 0x20e, arg, arg[0xb]);
    if (self[0x20e] == 5) {
        self[0x20e] = -0x1b;
    }
}
