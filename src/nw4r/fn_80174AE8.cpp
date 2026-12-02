#pragma force_active on
#include <types.h>
#include <revolution/GX/GXAttr.h>

struct S {
    u8 pad[0xAE];
    u8 count;
    u8 pad2;
    s32 i0;
    s32 i1;
    s32 i2;
};

extern "C" void fn_80174AE8(S* o, const u16* f) {
    u16 flags = *f;
    o->count = 0;
    o->i0 = -1;
    int t = flags & 0x10;
    o->count = 0;
    o->i1 = -1;
    o->i2 = -1;
    if (t) {
        o->i0 = o->count;
        o->count++;
    }
    if (*f & 0x20) {
        o->i1 = o->count;
        o->count++;
    }
    if (*f & 0x40) {
        o->i2 = o->count;
        o->count++;
    }
    GXSetNumTexGens(o->count);
}
