// Best found: 95.1% match (not exact, 93 lines differ). Remaining diff is register assignment of the
// insertEntry loop counter / overlap-test flag / compare temp (original uses r7/r5/r4).
#include <types.h>
#pragma force_active on

class Class_80486EC0 {
public:
    virtual void fn_802C05E8();
    virtual void fn_80080A64();
    virtual int fn_802C05E4();
    virtual void fn_802C05E0();
    virtual void fn_802C05DC();
    virtual void fn_802C05D8();
    virtual void fn_802C05D4();
};

class Class_80454860 {
public:
    virtual void fn_80080AE4();
    virtual void fn_80080A64();
    virtual int fn_80080A68();
    virtual void fn_80080A7C();
    virtual void* fn_80280C20(u32, void*);
    virtual void fn_80280CA4();
    virtual void fn_80280CAC();
};

struct ContextRoot {
    char pad[12];
    Class_80454860 lookup;
};

struct Context {
    ContextRoot* root;
    Class_80486EC0* obj;
    u32 id;
    char pad[20];
    char extra[1];
};

struct Arg2 {
    Class_80486EC0* obj;
};

struct Factory;

class Class_8042B6D0 {
public:
    virtual u32 fn_8004805C(Factory*, Arg2*, int, ContextRoot*, u32);
    virtual void fn_8004781C();
    virtual void fn_80046A28();
    virtual void fn_8004810C();
    virtual void fn_800480DC();
    virtual void fn_801AB1C4();
    virtual void fn_801B269C();
};

typedef Class_80486EC0* (*Make)(
    Arg2*, Class_80486EC0**, Factory*, int
);

struct Table {
    char pad[0x190];
    unsigned char first[0x400];
    unsigned char second[0x400];
    struct {
        Make make;
        char pad[16];
    } makers[1];
};

struct Factory {
    Table* table;
    Class_8042B6D0* filter;
    char pad[4];
    signed char flag;
};

struct Entry {
    u32 id;
    u32 unknown;
    Class_80486EC0* object;
};

struct Array {
    Entry* data;
    int size;
    int capacity;
    int getSize() const { return size; }
    Entry* begin() { return data; }
    Entry* end() { return data + size; }
};

struct Ids {
    u32* data;
    int size;
    int getSize() const { return size; }
    u32* begin() { return data; }
    u32* end() { return data + size; }
};

extern "C" void fn_8027CD94(void*, int, int);
extern "C" Class_80486EC0* fn_802C05C8();

inline void makeObject(Entry* dest, Arg2* c, Class_80486EC0** object, Factory* f, int g, int d, ContextRoot* root, u32 id) {
            if ((signed char)(
                    f->filter->fn_8004805C(f, c, d, root, id) >> 24
                )) {
                Table* table = f->table;
                int x = c->obj->fn_802C05E4();
                int y = (*object)->fn_802C05E4();
                u8 rawFlag = f->flag;
                int flag = static_cast<s8>(rawFlag);
                u8* map = (static_cast<unsigned int>(-flag | flag) >> 31) ? table->second : table->first;
                u8 k = (reinterpret_cast<u8*>(y) + reinterpret_cast<unsigned int>(map))[x << 5];
                dest->object = table->makers[k].make(c, object, f, g);
            } else {
                dest->object = fn_802C05C8();
            }

}

inline void copyEntries(Entry* dest, const Entry* src, int count) {
    for (int i = count - 1; i >= 0; --i) {
        dest[i] = src[i];
    }
}

inline Class_80486EC0** lookupObject(Context* h, u32 v) {
    Class_80486EC0* obj =
        (Class_80486EC0*)h->root->lookup.fn_80280C20(v, h->extra);
    h->id = v;
    h->obj = obj;
    return &h->obj;
}

inline Entry* insertEntry(Array* a, int pos) {
    int offset;
    int i;
    Entry* src;
    Entry* dst;
            int n = a->size + 1;
            const int count = a->size - pos;
            int cap = a->capacity & 0x3fffffff;

            if (n > cap && cap < n) {
                int doubled = cap * 2;
                fn_8027CD94(a, n < doubled ? doubled : n, 12);
            }

            offset = pos * 12;
            copyEntries(a->data + pos + 1, a->data + pos, count);

            a->size = n;
            Entry* dest = a->data + pos;
    return dest;
}

inline void eraseEntry(Array* a, int index) {
    --a->size;
    for (int j = index; j < a->size; ++j) {
        a->data[j] = a->data[j + 1];
    }
}

extern "C" void fn_802A4E34(
    Array* a,
    Ids* b,
    Arg2* c,
    int d,
    Factory* f,
    int g,
    Context* h
) {
    Entry* p = a->begin();
    Entry* end = a->end();
    u32* q = b->begin();
    u32* qend = b->end();

    for (; p != end; ++p) {
        if (q != qend && *q == p->id) {
            ++q;
            continue;
        }

        for (q = b->data; q != qend; ++q) {
            if (*q == p->id) {
                ++q;
                goto found;
            }
        }

        p->object->fn_802C05D4();
        eraseEntry(a, p - a->data);
        --p;
        --end;

    found:
        ;
    }


    if (b->getSize() != a->getSize()) {
        Entry* cur = a->data;
        Entry* last = cur + a->size;
        u32* id = b->data;
        u32* idend = id + b->size;

        for (; id != idend; ++id) {
            if (cur != last && *id == cur->id) {
                ++cur;
                continue;
            }

            Entry* dest = insertEntry(a, id - b->data);

            Class_80486EC0** object = lookupObject(h, *id);
            makeObject(dest, c, object, f, g, d, h->root, *id);

            dest->id = *id;
            cur = dest + 1;
            last = a->data + a->size;
        }
    }
}
