#pragma force_active on
#pragma use_lmw_stmw on
#pragma schedule_prologue on

class Object_vptr_0 {
public:
    virtual unsigned int slot0(const void*, const void*, const void*, void*, unsigned int);
    virtual void slot1();
    virtual int slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7(void*, const void*, const void*);
};

class Iterator {
public:
    virtual void slot0();
    virtual int count();
    virtual unsigned int first();
    virtual unsigned int next(unsigned int);
    virtual Object_vptr_0* get(unsigned int, void*);
};

struct Container {
    char pad[12];
    Iterator iter;
};

struct Input {
    Container* container;
    int unused;
    int value;
};

struct Pair {
    Object_vptr_0* object;
    unsigned int key;
    int value;
    const Input* input;
};

struct Context;

struct Entry {
    unsigned int key;
    Object_vptr_0* object;
};

struct State {
    char pad[8];
    void* data;
    Entry* entries;
    int count;
    unsigned int capacity;
};

struct Descriptor {
    char pad[0x990];
    void* (*factory)(Pair*, const void*, const Context*, void*);
    char tail[0x10];
};

struct Context {
    Descriptor* descriptor;
    Object_vptr_0* filter;
    int unused;
    signed char flag;
};

struct Source {
    Object_vptr_0* object;
};

extern "C" void fn_8027CE3C(void*, int);

inline int findEntry(State* self, unsigned int key) {
    for (int i = 0; i < self->count; ++i) {
        if (self->entries[i].key == key)
            return i;
    }
    return -1;
}

extern "C" void fn_802C1CD0(
    State* self, const Input* input, Source* source, Context* context
) {
    __declspec(align(16)) char buffer[0x200];
    Entry* entry;
    Descriptor* desc;
    void* data;
    Pair pair;
    int inputValue = input->value;
    Container* container = input->container;
    pair.input = input;
    pair.value = inputValue;
    unsigned int key;
    int i;
    int count = container->iter.count();
    key = container->iter.first();

    for (i = 0; i < count; ++i) {
        int index = findEntry(self, key);

        signed char result = (signed char)(
            context->filter->slot0(context, source, input, container, key) >> 24
        );
        if (((unsigned int)(-result | result) >> 31) != 0) {
            pair.object = container->iter.get(key, buffer);
            pair.key = key;

            if (index == -1) {
                int capacity = self->capacity & 0x3fffffff;
                if (self->count == capacity)
                    fn_8027CE3C(&self->entries, 8);

                int n = self->count;
                Entry* entries = self->entries;
                self->count = n + 1;
                entry = &entries[n];
                entry->key = key;

                data = self->data;
                desc = context->descriptor;
                int type = pair.object->slot2();
                int sourceType = source->object->slot2();
                signed char flag = context->flag;
                unsigned char* table =
                    (((unsigned int)(-flag | flag) >> 31) != 0)
                    ? (unsigned char*)desc + 0x590 : (unsigned char*)desc + 0x190;
                int selected = ((unsigned char*)(sourceType + (unsigned int)table))[type << 5];

                entry->object = (Object_vptr_0*)
                    ((Descriptor*)((char*)desc + selected * 0x14))
                        ->factory(&pair, source, context, data);
            } else {
                self->entries[index].object->slot7(&pair, source, context);
            }
        } else if (index != -1) {
            self->entries[index].object->slot6();
            int n = self->count - 1;
            self->count = n;
            Entry* last = &self->entries[n];
            Entry* dest = &self->entries[index];
            *dest = *last;
        }

        key = container->iter.next(key);
    }
}
