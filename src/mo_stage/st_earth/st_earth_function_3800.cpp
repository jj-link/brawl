#pragma force_active on

#include <types.h>

extern const float lbl_66_rodata_78;

struct Entry {
    u16 index;
    u8 pad[4];
    s16 value;
    u8 pad2[8];
};

struct State {
    s16 start;
    u16 count;
    u8 pad[0x30];
    void* entries;
    void* floats;
    u8 pad2[0xC];
    u32 f0 : 8;
    u32 f1 : 8;
    u32 f2 : 8;
    u32 f3 : 8;
};

struct Data {
    float value;
    u8 pad[8];
};

struct Object {
    u8 pad[0x158];
    State* state;
    u8 pad2[0x14];
    Data data[64];
};

extern "C" void fn_66_3800(Object* obj) {
    State* state = obj->state;
    if (state == 0) {
        return;
    }

    state->f1 = 3;

    state = obj->state;
    if (state->floats != 0 &&
        state != 0 &&
        state->entries != 0) {
        int i = 0;
        int index = obj->state->start;
        void* entries = obj->state->entries;
        u32 count = obj->state->count;
        float base = lbl_66_rodata_78;

        for (; i != count; i++) {
            Entry* entry = (Entry*)((char*)entries + index * 0x12);
            if (entry == 0) {
                return;
            }

            float* fp = (float*)((char*)obj->state->floats +
                                 (entry->index << 3));
            if (i == 0) {
                base = fp[1];
            } else {
                fp[1] = base + obj->data[i].value;
            }

            index = entry->value;
            if (index < 0) {
                return;
            }
        }
    }
}
