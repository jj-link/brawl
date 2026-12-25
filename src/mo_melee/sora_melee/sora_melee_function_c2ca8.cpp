#include <sr/sr_common.h>
#include <types.h>

#pragma force_active on
extern "C" void fn_27_C2DA4();
extern "C" void fn_27_1BA40();
extern "C" void* __construct_new_array(
    void*, void (*)(), void (*)(), unsigned long, int
);

struct Pool {
    void* entries;
    short* links;
    short head;
    s16 capacity;
    void* allocatedEntries;
    short* allocatedLinks;

    int lastIndex() const {
        return capacity - 1;
    }

    void setLink(short index, short next) {
        links[index] = next;
    }

    void init(void* e, short* l, short count) {
        head = 0;
        entries = e;
        links = l;
        capacity = count;

        for (short i = 0; i < lastIndex(); ++i) {
            links[i] = i + 1;
        }
        links[(short)lastIndex()] = -1;
    }
};

extern "C" void fn_27_C2CA8(Pool* self, short count, Heaps::HeapType heap) {
    if (self->allocatedEntries != 0 || self->allocatedLinks != 0) {
        return;
    }

    self->allocatedEntries = __construct_new_array(
        operator new[](count * 16 + 16, heap),
        fn_27_C2DA4, fn_27_1BA40, 16, count
    );
    self->allocatedLinks =
        new (heap) short[count];
    self->init(self->allocatedEntries, self->allocatedLinks, count);
}
