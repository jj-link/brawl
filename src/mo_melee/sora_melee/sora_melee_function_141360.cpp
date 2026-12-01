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
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23(void*, void*);
};

struct Entry {
    int pad0;
    void** items;
    int count;
};

struct Table {
    Entry* entries;
    int count;
};

struct CallbackHolder {
    char pad[0x70];
    Object_vptr_0* callback;
};

struct CallbackOwner {
    char pad[0xD8];
    CallbackHolder* holder;
};

class soNullable {
public:
    virtual bool isNull() const;
    virtual void fn_27_140624();
    virtual void fn_27_141358();
    virtual void fn_27_1412BC();
    virtual void fn_27_141360();
};

struct Self : soNullable {
    char pad[0x28];
    CallbackOwner* owner;
    Table* table;
    int state;
    unsigned char flag38;
    unsigned char flag39;
};

extern "C" void fn_27_141360(Self* argument) {
    Self* self = *(Self**)&argument;
    int i;
    int j;
    int entryOffset;
    int itemOffset;

    if (self->flag39 == 0) {
        i = 0;
        self->flag39 = 1;
        for (entryOffset = 0; i < self->table->count; entryOffset += sizeof(Entry), ++i) {
            j = 0;
            itemOffset = 0;
            while (j < ((Entry*)(entryOffset + (unsigned long)self->table->entries))->count) {
                CallbackHolder* holder = self->owner->holder;
                Object_vptr_0* callback = holder->callback;
                callback->slot23(
                    *(void**)((char*)((Entry*)(entryOffset + (unsigned long)self->table->entries))->items + itemOffset),
                    holder
                );
                itemOffset += 4;
                ++j;
            }
        }
        self->flag38 = 0;
        self->state = -1;
    }
}
