#include <types.h>
#pragma force_active on

struct FnObj {
    s32 pad;
    s32 val;
};

class Class_24C8 {
public:
    virtual void fn_27_22AA0();
    virtual void fn_27_212D4();
    virtual void fn_27_21DA4();
    virtual void fn_27_21EB4();
    virtual void fn_27_22990();
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void* slot2(int index);
    virtual s32 slot3();
    virtual u32 slot4();
};

typedef int (*CompareFn)(const FnObj*, const FnObj*);

extern "C" inline int fn_27_23334(const FnObj* a, const FnObj* b) {
    s32 x = a->val >> 16;
    s32 y = b->val >> 16;
    if (x == y) {
        return 0;
    }
    return x > y ? 1 : -1;
}

extern "C" inline int fn_27_22AA8(FnObj* ctx, Object_vptr_0* src, CompareFn cmp, int lo, int hi) {
    int mid = lo + (hi - lo) / 2;
    int c = cmp(ctx, (const FnObj*)src->slot2(mid));
    if (c == 0) {
        return mid;
    }
    if (lo == hi) {
        return -(lo + 1);
    }
    if (c > 0) {
        return fn_27_22AA8(ctx, src, cmp, mid + 1, hi);
    }
    return fn_27_22AA8(ctx, src, cmp, lo, mid);
}

struct Key {
    s32 pad;
    u32 hi : 16;
    u32 lo : 16;
};

struct Holder {
    u32 unk0;
    Object_vptr_0* src;
};

extern "C" bool fn_27_21EB4(Holder* h, s32 arg1) {
    Object_vptr_0* src = h->src;
    Key key;
    key.pad = 0;
    key.hi = arg1;
    key.lo = 0;
    int idx;
    if (src->slot4() == 1) {
        idx = -1;
    } else {
        idx = fn_27_22AA8((FnObj*)&key, src, fn_27_23334, 0, src->slot3() - 1);
    }
    return idx >= 0;
}
