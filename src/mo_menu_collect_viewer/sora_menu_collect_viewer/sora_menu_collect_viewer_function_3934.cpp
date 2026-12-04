#include <types.h>
#include <string.h>
#pragma force_active on

extern char lbl_6_data_0[];

struct Entry {
    char name[0x44];
    u32 tag;
    u8 pad[0x20];
};

struct Iter {
    Entry* base;
    Entry* cur;
};

static inline bool equalNames(const char* a, const char* b) {
    return strcmp(a, b) == 0;
}

struct Map {
    Entry entries[62];

    void find(const char* key, Iter& result, Iter& hit, Iter& miss) {
        const char* name = key;
        const char* p = name;
        u32 hash = 0;
        for (; *p; ++p) {
            hash = 0x89 * hash + (s8)*p;
        }

        u32 i;
        u32 start = hash % 61;
        for (i = 0; i < 62; i++) {
            Entry* entry = &entries[(start + i) % 62];
            if (entry->tag == 61 && equalNames(entry->name, lbl_6_data_0)) {
                break;
            }
            if (entry->tag == start && equalNames(entry->name, name)) {
                hit.base = &entries[62];
                hit.cur = entry;
                result = hit;
                return;
            }
        }

        miss.base = &entries[62];
        miss.cur = &entries[62];
        result = miss;
    }

    s32 lookup(const char* key, s32* out) {
        struct Lookup {
            Iter end;
            Iter result;
            Iter miss;
            Iter hit;
            Iter last;
            Iter it;
        } state;
        find(key, state.result, state.hit, state.miss);
        state.it = state.result;
        state.end.base = &entries[62];
        state.end.cur = &entries[62];
        state.last = state.end;
        const Iter& it = state.it;
        if (it.cur == state.last.cur) {
            return 1;
        }
        u8* value = (u8*)(((u32)it.cur + 0x4F) & ~7u);
        if (value[0x14] == 0) {
            return 1;
        }
        *out = (s32)value;
        return 1;
    }
};

struct Slot {
    u32 flag;
    u8 pad[12];
};

struct Data {
    u8 pad0[0x1A0];
    u32 idx;
    u8 pad1[4];
    Slot slots[2];
    Map entryMap;
};

struct Name {
    char s[0x44];
};

struct Viewer {
    u8 pad[0x3C];
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual int getKey();
    virtual Name getName(int key);
    u8 pad2[0x1AC - 0x40];
    Data* data;

    u32 selectedIndex() const {
        return data->idx;
    }

    Map* map() const {
        return &data->entryMap;
    }
};

static inline Slot* selectedSlot(u32 index, Data* data) {
    return &data->slots[index];
}

extern "C" s32 fn_6_3934(Viewer* self, s32* out) {
    *out = 0;
    if (selectedSlot(self->selectedIndex(), self->data)->flag == 0) {
        return 0;
    }
    return self->map()->lookup(self->getName(self->getKey()).s, out);
}
