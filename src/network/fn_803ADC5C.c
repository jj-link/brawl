#include <types.h>

#pragma force_active on
#pragma optimization_level 4
#pragma scheduling 7450

typedef struct Entry {
    u32 flags;
    u32 id;
    u8 pad[0x24];
} Entry;

typedef struct State {
    u8 pad[0x6EC];
    Entry entries[26];
} State;

extern State lbl_8053A6E0;

void fn_803ADC5C(u32 arg0, int arg1)
{
    u16 i;
    u32 id;

    for (i = 0; i < 26; i++) {
        if (lbl_8053A6E0.entries[i].flags & 1) {
            id = lbl_8053A6E0.entries[i].id;
            if (id == arg0) {
                if (arg1 == 0) {
                    lbl_8053A6E0.entries[i].flags &= ~4;
                } else {
                    lbl_8053A6E0.entries[i].flags |= 4;
                }
                lbl_8053A6E0.entries[i].flags |= 8;
            }
        }
    }
}

