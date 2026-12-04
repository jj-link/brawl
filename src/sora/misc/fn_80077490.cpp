#include <types.h>
#pragma force_active on

extern "C" {
void fn_801C05C0(void*, void*);
void* fn_801C07AC(void*);
}

struct Blk {
    s32 a, b;
    f32 x, y;
    s32 c, d;
};

extern "C" void fn_80077490(u8* self, s32 index) {
    if (self[0x6EF]) {
        Blk blk = *(Blk*)fn_801C07AC(self + 0x728);
        f32 a[3] = {0.3f, 0.6f, 1.0f};
        f32 b[3] = {0.2f, 0.4f, 0.4f};
        blk.x = a[index];
        blk.y = b[index];
        *(s32*)(self + 0xB68) = index;
        fn_801C05C0(self + 0x728, &blk);
    }
}
