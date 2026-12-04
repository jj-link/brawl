#pragma force_active on

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual int slot17(int);
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22(int);
    virtual void slot23(void*, void*);
};

struct ModuleTable {
    char padding0[0x64];
    Object_vptr_0* work;
    char padding68[8];
    Object_vptr_0* callback;
};

struct Owner {
    char padding[0xd8];
    ModuleTable* modules;
};

struct Entry {
    int unknown;
    void** items;
    int count;
};

struct EntryTable {
    Entry* entries;
    int count;
};

struct State {
    char padding[0x2c];
    Owner* owner;
    EntryTable* table;
    int index;
    bool active;
    bool pending;
};

struct Options {
    char padding[0xc];
    unsigned int flags;
};

extern "C" void fn_27_141128(State* self, void*, void*, const Options* options) {
    int outer = 0;
    int inner = 0;
    int entryOffset = 0;
    for (; outer < self->table->count; entryOffset += 0xc, ++outer) {
        inner = 0;
        int itemOffset = 0;
        for (; inner < ((Entry*)(entryOffset + (unsigned long)self->table->entries))->count; itemOffset += 4, ++inner) {
            ModuleTable* modules = self->owner->modules;
            Object_vptr_0* callback = modules->callback;
            callback->slot23(
                *(void**)((char*)((Entry*)(entryOffset + (unsigned long)self->table->entries))->items + itemOffset),
                modules);
        }
    }

    self->active = false;
    self->index = -1;
    unsigned int flags = options->flags;
    if (((flags >> 21) & 7) &&
        self->owner->modules->work->slot17(0x1200000b) == 0 &&
        self->owner->modules->work->slot17(0x12000018) == 0 &&
        self->owner->modules->work->slot17(0x1200002d) == 0 &&
        self->owner->modules->work->slot17(0x12000022) == 0) {
        self->owner->modules->callback->slot22(10);
    }
    self->pending = false;
}