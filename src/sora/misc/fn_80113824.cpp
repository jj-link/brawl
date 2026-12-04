#include <types.h>
#pragma force_active on
struct Entry { u8 pad[8]; u8 a; u8 b; s16 c; s16 d; u8 tail[4]; };
struct Object { u16 start; u16 count; u8 pad[0x30]; Entry* entries; u8 pad2[0x1d]; u8 other:7; u8 flag:1; };
inline void clear(Object* p, unsigned int i) {
    Entry* e = (p->entries + p->start) + i;
    e->c = -1; e->d = -1; e->a = 0; e->b = 0;
}
extern "C" void fn_80113824(Object* p) {
    u16 count;
    unsigned int i = 0;
    p->flag = 0;
    count = p->count;
    for (; i < count; i++) clear(p, i);
}
