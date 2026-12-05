#pragma force_active on
#pragma inline_depth(2)

struct Entry {
    int value;
    signed int key : 16;
    unsigned int other : 16;
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual Entry* slot1(int);
    virtual Entry* slot2(int);
    virtual int slot3();
    virtual unsigned int slot4();
};

class Class_24C8 {
public:
    virtual void fn_27_22AA0();
    virtual void fn_27_212D4();
    virtual void fn_27_21DA4();
    virtual void fn_27_21EB4();
    virtual void fn_27_22990();

    Object_vptr_0* list;
};

typedef int (*CompareFn)(const Entry*, const Entry*);
extern "C" inline int fn_27_23334(const Entry* a, const Entry* b) {
    int x = a->key;
    int y = b->key;
    return x == y ? 0 : (x > y ? 1 : -1);
}

extern "C" inline int fn_27_22AA8(Entry* key, Object_vptr_0* list, CompareFn cmp, int lo, int hi) {
    int mid = lo + (hi - lo) / 2;
    int c = cmp(key, list->slot2(mid));
    if (c == 0) return mid;
    if (lo == hi) return -(lo + 1);
    if (c > 0) return fn_27_22AA8(key, list, cmp, mid + 1, hi);
    return fn_27_22AA8(key, list, cmp, lo, mid);
}

extern "C" int fn_27_212D4(Class_24C8* __restrict self, int id) {
    Object_vptr_0* list = self->list;
    if (list->slot4() == 1U) return 0;

    Entry key;
    Object_vptr_0* source = self->list;
    key.value = 0;
    key.key = id;
    key.other = 0;
    int index;
    if (source->slot4() == 1U) {
        index = -1;
    } else {
        index = fn_27_22AA8(&key, source, fn_27_23334, 0, source->slot3() - 1);
    }
    if (index < 0) return 0;
    return self->list->slot1(index)->value;
}
