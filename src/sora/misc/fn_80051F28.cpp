#include <types.h>
#include <gm/gm_global.h>
#pragma force_active on
extern "C" {
extern const u8 lbl_80406968[];
u32* fn_8004E580(void*);
}
inline void setbit(u32* p, u32 n_) { int n = n_; int w = n / 32; u32 v = p[w] | (1 << (n % 32));
    p[w] = v;
}
inline u8 convert(unsigned int c) {
    const u8* p = lbl_80406968;
    int idx;
    int i;
    for (i = 0, idx = 0; i < 14; i++) {
        if (c == p[0])
            return (lbl_80406968 + idx * 4)[1];
        p += 4;
        idx++;
    }
    return 0x3e;
}
extern "C" void fn_80051F28(u32* self) {
    u32* bits;
    int k;
    int i;
    self[0] = 0;
    self[1] = 0;
    for (i = 0; i < 50; i++)
        setbit(self, i);
    bits = fn_8004E580(g_GameGlobal);
    for (k = 0; k < 14; k++) {
        int bit = k * 3 + 1;
        if (!(bits[bit / 32] & (1 << (bit % 32)))) {
            int value = convert((u8)k);
            self[value / 32] &= ~(1 << (value % 32));
        }
    }
}
