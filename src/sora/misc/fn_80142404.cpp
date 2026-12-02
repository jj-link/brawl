#include <types.h>

#pragma force_active on

struct Flags {
    unsigned int high : 1;
    unsigned int state : 8;
    unsigned int low : 23;
};

struct Object {
    char pad[0x1D8];
    Flags flags;
    int duration;
    int state;
};

struct Entry {
    signed char active;
    unsigned char value;
    char pad[0x1E];
};

struct Data {
    char pad[0xB0];
    Entry entries[4];
};

extern Data* lbl_805A0390;
extern const float lbl_805A2AC8;
extern const float lbl_805A2AD8;
extern const float lbl_805A2B2C;

static inline float update(float max, Entry* entry)
{
    if (entry->active != 0 && max < (float)entry->value)
        max = (float)entry->value;
    return max;
}

extern "C" void fn_80142404(u8* self, u8, u8 arg2)
{
    Object* obj = reinterpret_cast<Object*>(self);
    obj->state = 2;
    obj->flags.state = 1;
    float max = lbl_805A2AC8;
    self[0x1DA] = arg2;

    Entry* entry = lbl_805A0390->entries;
    for (s16 i = 0; i != 4; ++i, ++entry) {
        max = update(max, entry);
    }

    obj->duration = (int)((lbl_805A2AD8 * max) / lbl_805A2B2C);
    if (obj->duration < 60)
        obj->duration = 60;
}
