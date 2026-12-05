#include <types.h>
#include <string.h>
#include <gf/gf_file_io_handle.h>
#include <gf/gf_task.h>
#include <ms/ms_message.h>
#include <snd/snd_system.h>
#pragma force_active on

extern "C" {
extern char lbl_6_data_0[];
gfTask* fn_800BF048(int, void*, u32, void*, void*, int, int, int, int, int, int, int);
void fn_800C6F40(void*, u32, const void*);
}

struct String { char data[0x44]; };
struct Result { char data[0x44]; };
struct Target { char pad[0x350]; int status; };
struct Text {
    char data[0x200];
    u32 length;
};

inline u32 copiedLength(u32 a, u32 b) { return a + b; }

struct Entry { char key[0x44]; u32 hash; char rest[0x20]; };
struct Iter { Entry* mEnd; Entry* mNode; Iter() {} Iter(Entry* e, Entry* n) : mEnd(e), mNode(n) {} };

inline bool sameKey(const char* a, const char* b) {
    return strcmp(a, b) == 0;
}

struct Map {
    Entry entries[62];

    Iter find(const char* k) {
        u32 hash = 0;
        const char* p = k;
        while (*p != 0) {
            hash = *p + hash * 137;
            ++p;
        }
        u32 i = 0;
        u32 base = hash % 61;
        for (; i < 62; ++i) {
            Entry* e = &entries[(base + i) % 62];
            if (e->hash == 0x3d && sameKey(e->key, lbl_6_data_0)) {
                break;
            }
            if (e->hash == base && sameKey(e->key, k)) {
                return Iter(entries + 62, e);
            }
        }
        return Iter(entries + 62, entries + 62);
    }

    Iter findA(const char* k) { return find(k); }
    Iter end() {
        return Iter(entries + 62, entries + 62);
    }
};

struct Item { u8 kind; char pad[3]; int active; void* handle; int value; };

struct State {
    char pad0[0x1a0];
    u32 index;
    Item items[2];
    char padA[4];
    Map map;
    char pad2[0x1bfc - 0x1af8];
    int mode;
    char pad3[0x1cc0 - 0x1c00];
    gfFileIOHandle handle;
    char pad4[0x1ce4 - 0x1cc4];
    Target* target;
    char pad5[0x1cfc - 0x1ce8];
    gfTask* task;
};

struct ViewerBase {
    char pad[0x3c];
};

struct Viewer : ViewerBase {
#define SLOT(n) virtual void unused##n();
    SLOT(0) SLOT(1) SLOT(2) SLOT(3) SLOT(4) SLOT(5) SLOT(6)
    SLOT(7) SLOT(8) SLOT(9) SLOT(10) SLOT(11) SLOT(12) SLOT(13)
    SLOT(14) SLOT(15) SLOT(16) SLOT(17) SLOT(18) SLOT(19) SLOT(20)
    SLOT(21) SLOT(22) SLOT(23) SLOT(24) SLOT(25) SLOT(26) SLOT(27)
    SLOT(28) SLOT(29) SLOT(30) SLOT(31) SLOT(32) SLOT(33) SLOT(34)
    SLOT(35) SLOT(36) SLOT(37) SLOT(38)
#undef SLOT
    virtual int getIndex();
    virtual String getString(int);
    virtual Result getResult();
    virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46();
    virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50();
    virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
    virtual void v55();
    virtual void* getDisplay();
    virtual void change(int, int);

    char pad2[0x1ac - 0x40];
    State* state;
};

inline bool findValue(State* st, Viewer* self, State*& state, char*& value) {
    Map* map;
    const char* keyData;
    if (state->items[(*(State* const*)&self->state)->index].active == 0) {
        return false;
    }
    const String& key = self->getString(self->getIndex());
    keyData = key.data;
    state = self->state;
    map = &state->map;
    Iter it = map->findA(keyData);
    Iter end = map->end();
    if (it.mNode == end.mNode) {
        return true;
    }
    char* p = (char*)(((u32)it.mNode + 0x4f) & ~7u);
    if (*(u8*)(p + 0x14) == 0) {
        return true;
    }
    value = p;
    return true;
}

extern "C" void fn_6_7914(Viewer* self) {
    struct { char* str; u32 len; } message;
    State* state = self->state;
    char* value = 0;
    if (!findValue(self->state, self, state, value)) {
        self->change(8, 1);
        self->state->mode = 0x1e;
        return;
    }
    if (value != 0) {
        if (*(int*)(value + 0xc) == 0) {
            Text text;
            text.length = 0;
            Message::getPrintIndexData(self->state->handle.getBuffer(), 0x3a, &message.str, &message.len);
            u32 pos = text.length;
            u32 size = message.len;
            memcpy(text.data + pos, message.str, size);
            size = copiedLength(pos, size);
            text.length = size;
            gfTask* task = fn_800BF048(0, text.data, size,
                                       (char*)self->state + 0xd0,
                                       self->getDisplay(), 0x1a, 0, 0x2a, 0x2b, 0, 0, 0xf0);
            gfTask*& t = self->state->task;
            if (t != 0) {
                t->exit();
            }
            t = task;
            self->state->mode = 1;
            self->change(8, 1);
            self->state->mode = 2;
            g_sndSystem->playSE((SndID)3, -1, 0, 0, -1);
        } else if (state->target->status == 0) {
            const Result& result = self->getResult();
            fn_800C6F40(state->target, state->index, &result);
            self->state->mode = 0x20;
        }
    }
}
