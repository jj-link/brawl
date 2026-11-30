#include <types.h>
#pragma force_active on

extern "C" u8* fn_8018F128(void*, u32);
extern "C" void fn_801929FC(void**, int);

struct Obj {
    u8 pad[0x50];
    u8* res;
    u8 pad2[0x14];
    u8** arr;
    u32 count;
};

struct Entry {
    u8 pad[8];
    s32 off;
    u8 pad2[0x12];
    u16 n;
    u8* getData() { return off ? (u8*)this + off : 0; }
};

struct Px {
    u8 r, g, b, a;
};

extern "C" void fn_24_2600(Obj* self, f32 scale) {
    int j;
    for (u32 i = 0; i < self->count; i++) {
        Entry* e = (Entry*)fn_8018F128(self->res + 8, i);
        void* sp = e;
        const u16 n = e->n;
        Px* dst = (Px*)e->getData();
        for (int j = 0; j < n; j++) {
            int k = j * 4;
            ((u8*)dst)[k + 3] = (u8)(scale * (f32)self->arr[i][k + 3]);
        }
        fn_801929FC(&sp, 0);
    }
}
