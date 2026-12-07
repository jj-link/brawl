#include <types.h>

#pragma force_active on

extern "C" int __cntlzw(unsigned int);

struct TimerEntry {
    const char* name;
    u32 time;
    u32 unused;
};

struct Timer {
    u32 unused0;
    TimerEntry* current;
    u32 unused8;
    TimerEntry* end;
    u32 unused10[2];
};

extern Timer lbl_80532448;
extern char lbl_80413438[];
extern const float lbl_805A4430;
extern const float lbl_805A4434;

inline void recordTimer(int offset) {
    Timer* timer = &lbl_80532448;
    TimerEntry* end = timer->end;
    TimerEntry* entry = timer->current;
    signed char active = (signed char)(((u32)end <<
                         __cntlzw((u32)end ^ (u32)entry)) >> 31);
    if ((u32)(-active | active) >> 31) {
        entry->name = lbl_80413438 + offset;
        register u32 t;
        asm { mftb t }
        entry->time = t;
        timer->current = entry + 1;
    }
}

inline void beginTimer() {
    Timer* timer = &lbl_80532448;
    TimerEntry* end = timer->end;
    TimerEntry* entry = timer->current;
    signed char active = (signed char)(((u32)end <<
                         __cntlzw((u32)end ^ (u32)entry)) >> 31);
    if ((u32)(-active | active) >> 31) {
        entry->name = lbl_80413438 + 0xD1;
        *(const char**)((char*)entry + 0xC) = lbl_80413438 + 0x7C;
        register u32 t;
        asm { mftb t }
        entry->time = t;
        timer->current = (TimerEntry*)((char*)entry + 0x10);
    }
}

class StackAllocator {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void* allocate(int);
    virtual void releaseBlock();

    char pad[0xC];
    char* current;
    char* unused14;
    char* start;
    char* end;
};

class HeapAllocator {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void* allocate(int, int);
};

extern StackAllocator* lbl_805A0EC8;
extern HeapAllocator* lbl_805A0EB8;

extern "C" void fn_8027CD94(void*, int, int);
extern "C" void fn_8027CE3C(void*, int);
extern "C" void fn_8027EABC(StackAllocator*, void*, int, int);

struct Array {
    void** data;
    int size;
    u32 capacity;

    int getCapacity() const {
        return capacity & 0x3FFFFFFF;
    }

    int getSize() const {
        return size;
    }
};

struct TempArray {
    void* data;
    int size;
    u32 capacity;
    void* saved;
    u32 isUnowned() const { return capacity & 0x80000000; }
    void dealloc(int stride) {
        fn_8027EABC(lbl_805A0EC8, data, capacity * stride, 0x15);
    }
};

struct Group {
    virtual void slot0(int);
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();

    u16 allocationSize;
    char pad06[0x1A];
    s16 index;
    char pad22[4];
    unsigned char upper26 : 2;
    unsigned char middle26 : 4;
    unsigned char lower26 : 2;
    unsigned char upper27 : 2;
    unsigned char lower27 : 6;
    char pad28[0x10];
    Array objects;
};

struct Shape {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void build(void*, void*, float);
    virtual void slot4();
};

struct Entity {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void* getObject();
    virtual void slot4();

    char pad04[4];
    void* owner;
    char pad0C[0x10];
    Shape* shape;
    char pad20[4];
    void* object;
    char pad28[8];
    char position[0x78];
    u8 kind;
    char padA9[7];
    float bounds[2];
    char padB8[0x12C];
    int serial;
};

struct Processor {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void process(TempArray*, TempArray*, TempArray*);
    virtual void slot4();
};

struct Settings {
    char pad[8];
    float value;
};

struct Context {
    char pad00[0x20];
    Group* specialGroup;
    char pad24[4];
    Array groups1;
    Array groups2;
    char pad40[0x14];
    Processor* processor;
    void* target;
    char pad5C[0xC];
    Settings* settings;
    char* extra;
    char pad70[8];
    int pending;
    int depth;
    char pad80[4];
    signed char blocked;
    char pad85[0x2F];
    signed char makeGroup;
    char padB5[0x13];
    int serial;
    char padCC[0x218];
    int outputCount;
};

struct Message {
    s8 type;
    char pad[3];
    void* entities;
    s16 count;
    s8 mode;
};

extern "C" void fn_802EFF2C(Context*, Message*);
extern "C" Group* fn_802E9BFC(Group*, Context*);
extern "C" void fn_80286C14(void*, float, float);
extern "C" void fn_802E9DFC(Group*, Entity*);
extern "C" void fn_802F064C(Entity*);
extern "C" void fn_802CAEE8(void*, void*, int, void*);
extern "C" void fn_802F3B90(Context*, Entity*);
extern "C" void fn_802E3CD4(Entity*);
extern "C" void fn_802EFE70(Context*);

inline void initTemp(TempArray& array, int count, int stride) {
    array.data = 0;
    array.size = 0;
    array.capacity = 0x80000000;
    int bytes = (count * stride + 0x10) & ~0xF;
    char* p = lbl_805A0EC8->current;
    char* next = p + bytes;
    if (next <= lbl_805A0EC8->end) {
        lbl_805A0EC8->current = next;
    } else {
        p = (char*)lbl_805A0EC8->allocate(bytes);
    }
    array.data = p;
    array.capacity = count | 0x80000000;
    array.saved = p;
}

inline void initTempU(TempArray& array, u32 count, u32 stride) {
    array.data = 0;
    array.size = 0;
    array.capacity = 0x80000000;
    u32 bytes = (count * stride + 0x10) & ~0xF;
    char* p = lbl_805A0EC8->current;
    char* next = p + bytes;
    if (next <= lbl_805A0EC8->end) {
        lbl_805A0EC8->current = next;
    } else {
        p = (char*)lbl_805A0EC8->allocate(bytes);
    }
    array.data = p;
    array.capacity = count | 0x80000000;
    array.saved = p;
}

inline void destroyTemp(TempArray& array, int stride) {
    char* mark = (char*)array.saved;
    StackAllocator* allocator = lbl_805A0EC8;
    allocator->current = mark;
    if (mark == allocator->start)
        allocator->releaseBlock();
    if (!array.isUnowned())
        array.dealloc(stride);
}

extern "C" void fn_802EC420(Context* self, void* entities, int count, int mode) {
    if (count != 0) {
        if (self->depth != 0) {
            Message message;
            message.type = 6;
            message.entities = entities;
            message.count = count;
            message.mode = mode;
            fn_802EFF2C(self, &message);
            return;
        }

        beginTimer();
        ++self->depth;

        TempArray pointers;
        initTemp(pointers, count, 4);
        TempArray bounds;
        initTempU(bounds, count, 0x20);

        Group* group;
        int hasOrdinary = 0;
        if ((u32)(-self->makeGroup | self->makeGroup) >> 31) {
            Group* created = (Group*)lbl_805A0EB8->allocate(0x70, 0x30);
            created->allocationSize = 0x70;
            if (created != 0)
                created = fn_802E9BFC(created, self);
            group = created;
            if (mode == 1) {
                group->index = self->groups1.size;
                group->upper26 = 1;
                group->lower26 = 1;
                group->upper27 = 1;
            } else {
                group->index = self->groups2.size;
                group->upper26 = 1;
                group->lower26 = 0;
                group->upper27 = 0;
            }
        } else {
            group = (Group*)self->groups1.data[0];
            Array* objects = &group->objects;
            int needed = count + group->objects.size;
            int capacity = group->objects.capacity & 0x3FFFFFFF;
            if (capacity < needed) {
                int doubled = capacity * 2;
                struct { int count; Array* array; } choice;
                if (needed < doubled) {
                    choice.count = doubled;
                    choice.array = objects;
                } else {
                    choice.count = needed;
                    choice.array = objects;
                }
                fn_8027CD94(choice.array, choice.count, 4);
            }
        }

        int i = 0;
        int off = 0;
        float settingsValue = self->settings->value;
        float scale = lbl_805A4434 * settingsValue;
        goto buildCondition;
    buildEntity:
        {
            Entity* entity = ((Entity**)entities)[off / 4];
            entity->serial = ++self->serial;
            fn_802F064C(entity);
            if (entity->object == 0)
                entity->object = entity->getObject();
            fn_80286C14(entity->bounds, lbl_805A4430, lbl_805A4430);
            entity->owner = self;
            u8 special = (u8)(entity->kind == 7);
            if ((u32)(-(signed char)special | (signed char)special) >> 31) {
                fn_802E9DFC(self->specialGroup, entity);
            } else {
                hasOrdinary = 1;
                fn_802E9DFC(group, entity);
            }
            if (entity->shape != 0) {
                int index = bounds.size++;
                entity->shape->build(entity->object,
                                     (char*)bounds.data + index * 0x20,
                                     scale);
                ((void**)pointers.data)[pointers.size++] = entity->position;
            }
        }
        ++i;
        off += 4;
    buildCondition:
        if (i < count)
            goto buildEntity;

        if ((u32)(-self->makeGroup | self->makeGroup) >> 31) {
            if (hasOrdinary) {
                Array* array;
                if (mode == 1)
                    array = &self->groups1;
                else
                    array = &self->groups2;
                int cap = array->getCapacity();
                int sz = array->getSize();
                unsigned long long pair = (u32)cap | ((unsigned long long)(u32)sz << 32);
                if ((int)(u32)(pair >> 32) == (int)(u32)pair)
                    fn_8027CE3C(array, 4);
                array->data[array->size++] = group;
            } else if (group != 0) {
                group->slot0(1);
            }
        }

        TempArray output;
        initTemp(output, self->outputCount, 8);
        recordTimer(0xB8);
        self->processor->process(&pointers, &bounds, &output);
        recordTimer(0xDF);
        char* extra = self->extra;
        if (extra != 0) extra += 8;
        long long pair = (u32)output.size | ((unsigned long long)(u32)output.data << 32);
        fn_802CAEE8(self->target, (void*)(u32)(pair >> 32), (s32)pair, extra);
        recordTimer(0xEE);

        {
            int i = 0;
            int off = 0;
            goto finishCondition;
        finishEntity:
            {
                Entity* entity = ((Entity**)entities)[off / 4];
                fn_802F3B90(self, entity);
                fn_802E3CD4(entity);
            }
            ++i;
            off += 4;
        finishCondition:
            if (i < count)
                goto finishEntity;
        }

        if (--self->depth == 0 && self->pending != 0 &&
            !((u32)(-self->blocked | self->blocked) >> 31))
            fn_802EFE70(self);

        recordTimer(0x62);
        destroyTemp(output, 8);
        destroyTemp(bounds, 0x20);
        destroyTemp(pointers, 4);
    }
}
