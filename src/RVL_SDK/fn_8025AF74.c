#include <types.h>
#pragma force_active on

typedef struct Entry {
    u8 used;
    u8 pad[0x17];
    struct Entry *self;
    u8 pad2[0x478 - 0x1C];
} Entry;

extern u8 lbl_8052D9C0[];
extern void *memset(void *, int, unsigned long);

Entry *fn_8025AF74(void)
{
    s16 i;
    Entry *p;

    for (i = 0; i < 4; i++) {
        p = &((Entry *)(lbl_8052D9C0 + 0x3C))[i];
        if (p->used == 0) {
            memset(p, 0, sizeof(Entry));
            p->self = p;
            return p;
        }
    }

    return 0;
}
