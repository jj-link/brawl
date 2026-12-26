#include <types.h>
#pragma force_active on
#pragma opt_propagation off

struct State {
    char pad[0x40];
    f32 a[3];
    f32 time;
    f32 b[3];
    f32 inv;
    f32 c[4];
    f32 d[4];
};

struct Item {
    char pad[0xb0];
    State state;
};

struct Inner {
    char pad[0x14];
    f32 value;
};

struct Outer {
    char pad[8];
    Inner* inner;
};

struct Self {
    char pad0[0x18];
    Outer* outer;
    char pad1[0x1c];
    Item** items;
    s32 count;
};

struct Flags {
    u8* data;
};

struct Array {
    Item** data;
    union {
        s32 size;
        u32 unsignedSize;
    };
    s32 capacityAndFlags;
};

extern "C" void fn_80286480(State*, f32);
extern "C" void fn_8027CE3C(void*, s32);
extern const f32 lbl_805A4804;

extern "C" void fn_8032A0EC(Self* self_arg, Flags* flags_arg, Array* out_arg, f32 time)
{
    Self* self = self_arg;
    Flags* flags = flags_arg;
    s32 i = 0;
    State* state;
    Array* out = out_arg;
    Item* item;

    for (; i < self->count;) {
        item = self->items[(u32)i];
        state = &item->state;

        fn_80286480(state, time);

        if (flags->data[i] != 8) {
            s32 capacity = out->capacityAndFlags & 0x3fffffff;
            if (out->size == capacity) {
                fn_8027CE3C(out, 4);
            }
            out->data[out->size++] = item;
            flags->data[i] = 8;
        }

        ++i;

        state->a[0] = state->b[0];
        state->a[1] = state->b[1];
        state->a[2] = state->b[2];
        state->c[0] = state->d[0];
        state->c[1] = state->d[1];
        state->c[2] = state->d[2];
        state->c[3] = state->d[3];
        state->time = time;
        state->inv = lbl_805A4804 / (self->outer->inner->value - time);
    }
}
