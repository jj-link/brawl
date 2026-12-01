#include <types.h>

#pragma force_active on

struct Floats {
    f32 x[5];

    void operator=(const Floats& rhs) {
        f32 a = rhs.x[0];
        f32 b = rhs.x[1];
        x[0] = a;
        f32 c = rhs.x[2];
        x[1] = b;
        f32 d = rhs.x[3];
        x[2] = c;
        f32 e = rhs.x[4];
        x[3] = d;
        x[4] = e;
    }
};

struct Dst {
    u32 flags;
    u32 value;
    Floats floats;
};

struct Src {
    u32 flags;
    u32 unk4;
    u32 value;
    Floats floats;
};

static inline void copyEntry(Dst* dst, Src* src, Dst* dstCur, Src* srcCur, u32 mask) {
    u32 value = src->value;
    dst->value = value;
    f32 x = srcCur->floats.x[0];
    f32 y = srcCur->floats.x[1];
    dstCur->floats.x[0] = x;
    f32 rot = srcCur->floats.x[2];
    dstCur->floats.x[1] = y;
    f32 tx = srcCur->floats.x[3];
    dstCur->floats.x[2] = rot;
    f32 ty = srcCur->floats.x[4];
    dstCur->floats.x[3] = tx;
    dstCur->floats.x[4] = ty;
    u32 flags = src->flags;
    dst->flags = (dst->flags & ~mask) | (flags & mask);
}

extern "C" void fn_80199938(Dst** dstPtr, Src* __restrict src) {
    Dst* dst = *dstPtr;
    Src* srcCur = src;
    Dst* dstCur = dst;
    u32 dstFlags = dst->flags;
    u32 srcFlags = src->flags;
    u32 mask = 15;

    while (dstFlags && srcFlags) {
        if ((dstFlags & 1) && (srcFlags & 1)) {
            copyEntry(dst, src, dstCur, srcCur, mask);
        }
        dstFlags >>= 4;
        srcFlags >>= 4;
        mask <<= 4;
        srcCur = (Src*)((u8*)srcCur + 20);
        dstCur = (Dst*)((u8*)dstCur + 20);
    }
}
