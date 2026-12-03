#pragma force_active on
#pragma inline_depth(3)

struct Entry {
    int pad;
    int id;
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual Entry* slot2(int);
    virtual int slot3();
    virtual unsigned int slot4();
};

struct Object {
    char pad[16];
    Object_vptr_0* source;
};

struct Key {
    char empty;
    int id;
};

struct Compare {
    int operator()(Key* a, Entry* b) const {
        if (a->id == b->id)
            return 0;
        return a->id < b->id ? -1 : 1;
    }
};

extern "C" inline int fn_27_55320(Key* item, Object_vptr_0* source, Compare cmp, int lo, int hi) {
    int mid = lo + (hi - lo) / 2;
    int c = cmp(item, source->slot2(mid));
    if (c == 0)
        return mid;
    if (lo == hi)
        return -(lo + 1);
    if (c > 0)
        return fn_27_55320(item, source, cmp, mid + 1, hi);
    return fn_27_55320(item, source, cmp, lo, mid);
}

inline int indexOf(Object_vptr_0* source, Key* key) {
    if (source->slot4() == 1)
        return -1;
    return fn_27_55320(key, source, Compare(), 0, source->slot3() - 1);
}

extern "C" int fn_27_52008(Object* obj, int id) {
    if (id <= -1)
        return 0;

    Object_vptr_0* source = obj->source;
    Key key;
    key.id = id;
    return indexOf(source, &key) >= 0;
}
