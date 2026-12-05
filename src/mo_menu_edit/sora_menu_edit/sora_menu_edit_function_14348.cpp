// Best match so far: 97.0% (31 lines differ).
// Not reproduced: the original reloads self->state for the cursor (one extra lwz before the
// switch), and its float constant pool has different offsets (magic constants at +0x20, 6.0f at +0x48).
#include <types.h>
#include <mu/mu_object.h>
#include <mu/mu_msg.h>
#include <gf/gf_file_io_handle.h>
#pragma force_active on

struct Entry {
    int id;
    u32 name;
    char pad[8];
    u32 desc;
    char rest[28];
};

struct Data {
    char pad[0x194];
    Entry* entries;
    u32 count;
    int sizes[24];
    u32 indices[21][50];
};

struct State {
    char pad[0x170];
    MuObject* a;
    MuObject* b;
    MuObject* cursor;
    char pad2[0x1c7c - 0x17c];
    MuMsg* msg;
    char pad3[0x1d1c - 0x1c80];
    gfFileIOHandle file1;
    char pad4[0x14];
    gfFileIOHandle file2;
    char pad5[0x18];
    int selection;
    int selectedId;
    int aValue;
    int bValue;
    int category;
    int item;
};

struct Owner {
    char pad[0x1ac];
    State* state;
};

struct Owner2 {
    char pad[0x1ac];
    State* state;
};

extern Data* lbl_805A01D8;
extern const float lbl_5_rodata_2F8[];

extern "C" void fn_5_14348(Owner* self, int horizontal, int vertical) {
    static const u32 prefix[] = {0x04190405, 0x1a030000, 0, 0, 20, 21, 0x3d800000};
    (void)prefix;
    (void)4503601774854144.0;
    (void)-1.0f;
    (void)2.0f;
    (void)3.0f;
    (void)1.0f;
    (void)4.0f;
    (void)0.0f;
    (void)4503599627370496.0;
    MuObject* cursor;
    struct StateSlot { State* value; };
    State* s = (State*)*(void**)((char*)self + 0x1ac);
    Data* data = lbl_805A01D8;
    StateSlot slot = *reinterpret_cast<const StateSlot*>(&self->state);
    cursor = slot.value->cursor;
    int v = s->selection + vertical;
    v = v & ((-v & ~v) >> 31);
    int sel = v < 4 ? v : 4;
    s->selection = sel;

    switch (sel) {
    case 0: {
        int x = s->aValue + horizontal;
        int y = x & ((-x & ~x) >> 31);
        int n = y < 2 ? y : 2;
        s->aValue = n;
        cursor->setFrameNode((float)n);
        break;
    }
    case 1: {
        int x = s->bValue + horizontal;
        int y = x & ((-x & ~x) >> 31);
        int n = y < 2 ? y : 2;
        s->bValue = n;
        cursor->setFrameNode((float)(n + 3));
        break;
    }
    case 2:
        cursor->setFrameNode(6.0f);
        do {
            s->category = (horizontal + s->category + 21) % 21;
            if (horizontal != 0)
                s->item = 0;
        } while (((unsigned)s->category >= 24 ? 0 : data->sizes[s->category]) == 0);
        break;

    case 3:
        cursor->setFrameNode(7.0f);
        if (horizontal != 0) {
            s->item += horizontal;
            do {
                int item = s->item;
                if (item < 0) {
                    s->category = (s->category + 20) % 21;
                    int n;
                    if ((unsigned)s->category >= 24)
                        n = 0;
                    else
                        n = data->sizes[s->category];
                    s->item += n;
                } else {
                    int n;
                    if ((unsigned)s->category >= 24)
                        n = 0;
                    else
                        n = data->sizes[s->category];
                    if (item >= n) {
                        s->item -= n;
                        s->category = (s->category + 22) % 21;
                    }
                }
            } while (((unsigned)s->category >= 24 ? 0 : data->sizes[s->category]) == 0);
        }
        break;

    case 4:
        cursor->setFrameNode(8.0f);
        break;
    }

    self->state->a->setFrameNode((float)s->aValue);
    self->state->a->setFrameMatCol((float)s->aValue);
    self->state->b->setFrameNode((float)s->bValue);
    self->state->b->setFrameMatCol((float)s->bValue);

    u32 index = lbl_805A01D8->indices[s->category][s->item];
    Entry* entry;
    if (index >= lbl_805A01D8->count)
        entry = 0;
    else
        entry = &lbl_805A01D8->entries[index];

    if (entry) {
        void* buffer = s->file1.getBuffer();
        self->state->msg->printIndex(20, entry->name, buffer);
        buffer = s->file2.getBuffer();
        self->state->msg->printIndex(21, entry->desc, buffer);
        cursor->setFrameVisible((float)(unsigned)(s->selectedId == entry->id));
    }
}
