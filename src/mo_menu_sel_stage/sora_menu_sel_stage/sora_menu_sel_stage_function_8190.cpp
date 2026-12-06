#include <gf/gf_heap_manager.h>
#pragma force_active on
#pragma optimization_level 3

struct State {
    unsigned char pad0[0x5c];
    unsigned char ready;
    unsigned char pad5d[3];
    int status;
    unsigned char pad64[0x80];
    char* buffer;
    unsigned int size;
};

struct Entry {
    unsigned char flags;
    unsigned char pad[3];
    int count;
    int result;
    char* data;
};

static inline void markEntry(Entry* e) {
    e->flags |= 0x40;
}
static inline void incEntry(Entry* e) {
    e->count++;
}
static inline void setEntry(Entry* e, int r) {
    e->result = r;
    e->flags |= 0x40;
    e->count++;
}

struct Menu {
    unsigned char pad0[0x40];
    int state;
    unsigned char pad44[4];
    Entry entries[2];
    State* data;
    unsigned char pad6c[0x32c];
    unsigned char blocked;
};

extern "C" int fn_11_7BE4(void*, int, unsigned int, const char*);

extern "C" int fn_11_8190(Menu* self) {
    State* data = self->data;
    if (!data->ready)
        return self->state;

    if (data->status == 0 && self->blocked == 0) {
        unsigned int n = data->size;
        int type = n - data->size;
        int result = fn_11_7BE4(self, type, n, data->buffer);
        Entry* e = &self->entries[type];
        e->result = result;
        e->flags |= 0x40;
        e->count++;
    }

    if (data->buffer)
        gfHeapManager::free(data->buffer);

    return 5;
}
