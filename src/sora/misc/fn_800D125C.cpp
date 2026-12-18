#include <types.h>
#pragma force_active on

extern "C" u8 fn_800C851C(void);

struct E {
    unsigned char pad[0xd8];
    unsigned char a, b, c, d;
    unsigned char rest[0x13c];
};

#pragma opt_propagation off
#pragma opt_strength_reduction off
#pragma scheduling off
#pragma opt_lifetimes off

inline int getOffset(int i) {
    return i * 0x218;
}

inline E* getEntry(E* self, int offset) {
    return (E*)((char*)self + offset);
}

inline void clear(E* self) {
    unsigned int i;
    unsigned int offset;
    unsigned int z;
    E* p;
    z = 0;
    i = 1;
    offset = z * 0x218;
    p = (E*)((char*)self + offset);
    p->a = z;
    offset = i * 0x218;
    i = 2;
    p->b = z;
    p->c = z;
    p->d = z;
    p = (E*)((char*)self + offset);
    offset = i * 0x218;
    i = 3;
    p->a = z;
    p->b = z;
    p->c = z;
    p->d = z;
    p = (E*)((char*)self + offset);
    offset = i * 0x218;
    i = 4;
    p->a = z;
    p->b = z;
    p->c = z;
    p->d = z;
    p = (E*)((char*)self + offset);
    offset = i * 0x218;
    p->a = z;
    p->b = z;
    p->c = z;
    p->d = z;
    p = (E*)((char*)self + offset);
    p->a = z;
    p->b = z;
    p->c = z;
    p->d = z;
}

extern "C" void fn_800D125C(E* self) {
    fn_800C851C();
    clear(self);
}
