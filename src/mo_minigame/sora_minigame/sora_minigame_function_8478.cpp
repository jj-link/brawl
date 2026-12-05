// 95.2% match (10 differing lines); not an exact match. Open issue: loop pre-check
// (original enters with `b` to the bottom test) and final capacity reload.
#include <sr/sr_common.h>

#pragma force_active on

struct Item;

struct Array {
    Item** data;
    int size;
    unsigned int capacity;
};

class Obj {
public:
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void* get();
    char pad[4];
    void* field;
};

struct Inner {
    char pad[0x24];
    Obj* object;
};

struct Item {
    char pad0[0x24];
    void* value;
    char pad1[0x20];
    int flag;
    char pad2[0x1c];
    int index;
};

struct Self {
    char pad0[0x33c];
    unsigned char flags[0x1f];
    unsigned char count;
    unsigned char state;
    unsigned char oldstate;
    char pad1[0x13];
    unsigned char active;
    char pad2[0x15e];
    Array items;
};

extern "C" {
void fn_20_7A90(Self*);
void* fn_20_2EF8(void*);
void fn_8027CE3C(void*, int);
void* fn_8027EA20(void*, unsigned int, int);
void fn_8027EABC(void*, void*, unsigned int, int);
void fn_802EC1C0(void*, void*, int);
extern void* lbl_805A0EC8;
}

static inline void copyArray(Array* copy, const Array* input, unsigned int& mask) {
    Array& target = *copy;
    const Array& source = *input;
    mask = target.capacity & 0x3fffffff;
    if ((int)mask < source.size) {
        if (!(target.capacity & 0x80000000)) {
            fn_8027EABC(lbl_805A0EC8, target.data, mask * 4, 0x15);
        }
        target.data = (Item**)fn_8027EA20(lbl_805A0EC8, source.size * 4, 0x15);
        target.capacity = source.size | (target.capacity & 0x40000000);
    }
    target.size = source.size;
    int j = 0;
    Item** src = source.data;
    Item** dst = target.data;
    int n = target.size;
    for (; j < n; ++j) {
        dst[j] = src[j];
    }
}

static inline bool isOwned(const Array& a) { return (a.capacity & 0x80000000) == 0; }
static inline void dealloc(Array& a) { fn_8027EABC(lbl_805A0EC8, a.data, a.capacity << 2, 0x15); }
static inline void freeItems(Array& a) { if (isOwned(a)) dealloc(a); }

extern "C" void fn_20_8478(Self* self) {
    fn_20_7A90(self);
    self->active = 1;
    self->oldstate = self->state;
    self->state = 1;
    self->count = 3;
    self->flags[0] = 0;
    if (self->items.size == 1) {
        unsigned int mask;
        int i = 1;
        for (; (i < self->count ? true : false); ++i) {
            Item* item;
            if (self->items.size < 3) {
                item = (Item*)::operator new(0x70, Heaps::MenuInstance);
                if (item) {
                    item = (Item*)fn_20_2EF8(item);
                }
                if (self->items.size == (int)(self->items.capacity & 0x3fffffff)) {
                    fn_8027CE3C(&self->items, 4);
                }
                self->items.data[self->items.size++] = item;
                int index = self->items.size - 1;
                item->index = index;
                item->flag = 0;
                item = self->items.data[index];
            } else {
                item = 0;
            }
            self->flags[i] = 0;
            Array copy;
            copy.data = 0;
            copy.size = 0;
            copy.capacity = 0x80000000;
            copyArray(&copy, &self->items, mask);
            void* value = ((Inner*)copy.data[0])->object->get();
            item->value = value;
            fn_802EC1C0(((Inner*)copy.data[0])->object->field, value, 1);
            freeItems(copy);
        }
    }
}

