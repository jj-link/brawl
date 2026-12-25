#include <types.h>
#pragma force_active on

struct Vector {
    f32 x, y, z, w;
};

struct Entry {
    u32 first, second;
};

struct Source {
    char padding[0x44];
    Entry* entries;
};

struct Record {
    char padding[0xB8];
    u32 count;
};

struct Args {
    Vector* vector;
    Entry* entry;
    f32 value;
    int count;
};

extern "C" void fn_8028DC9C(Args*, const Source*, void*);

extern "C" void fn_802DD45C(void*, u32*& indexCursor, const Vector*& valueCursor,
                            void*, Record* record, const Source* source, void* forwarded) {
    Args args;
    Entry* entries = source->entries;
    u32* index = indexCursor + 1;
    indexCursor = index;
    args.vector = (Vector*)((char*)record + (*index << 4) + 0x50);
    const Vector* value = valueCursor;
    valueCursor = value + 1;
    args.value = value->x;
    args.count = 1;
    args.entry = entries + record->count;
    fn_8028DC9C(&args, source, forwarded);
    ++record->count;
}