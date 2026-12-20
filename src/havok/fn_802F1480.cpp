#include <types.h>
#pragma force_active on

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3(void*, void*, float);
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7(void*, void*, int, void*, void*);
};

class StackAllocator {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void* slot3(unsigned int);
    virtual void slot4(void*);
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();

    char pad04[0x0c];
    char* current;
    char pad14[4];
    char* block;
    char* end;

    void release(void* saved)
    {
        current = (char*)saved;
        if (saved == block)
            slot4(saved);
    }
};

struct ProfileEntry {
    const char* name;
    unsigned int time;
    unsigned int unused;
    const char* detail;
};

struct ProfileState {
    void* start;
    ProfileEntry* current;
    void* unused;
    ProfileEntry* end;
};

struct HeapState {
    char pad00[4];
    int failed;
    int capacity;
    char pad0c[8];
    int used;
    char pad18[0x10];
    int reserved;
};

struct Array {
    void* data;
    int size;
    unsigned int capacity;
    void* marker;
    unsigned int isUnowned() const { return capacity & 0x80000000; }
    void dealloc();
};

inline bool hasPairs(int secondCount, int firstCount)
{
    return (secondCount += firstCount) > 0;
}

struct InputObject {
    char pad00[0x1c];
    Object_vptr_0* object;
    char pad20[4];
    void* argument;
    char pad28[8];
    char data30[1];
};

struct Scale {
    char pad00[8];
    float value;
};

struct Context {
    char pad00[0x54];
    Object_vptr_0* broadPhase;
    void* manager;
    char pad5c[0x0c];
    Scale* scale;
    char* extra;
    char pad70[0x278];
    int capacity;
};

extern ProfileState lbl_80532448;
extern char lbl_80414030[];
extern StackAllocator* lbl_805A0EC8;
extern HeapState* lbl_805A0EB8;
extern const float lbl_805A4508;

extern "C" void fn_8027EABC(void*, void*, unsigned int, int);
extern "C" void fn_802CB04C(Array*, Array*);
extern "C" void fn_802CAFC0(void*, void*, int);
extern "C" void fn_802CAEE8(void*, void*, int, void*);
inline void Array::dealloc() { fn_8027EABC(lbl_805A0EC8, data, capacity << 3, 0x15); }

inline int remaining()
{
    HeapState* heap = lbl_805A0EB8;
    int sum = heap->reserved + heap->used;
    return heap->capacity <= sum ? 0 : heap->capacity - sum;
}

static inline signed char profileEnabled(unsigned int end, unsigned int current)
{
    return (signed char)((end << __cntlzw(end ^ current)) >> 31);
}

#define PROFILE_ENABLED()                                                   \
    profileEnabled((unsigned int)lbl_80532448.end,                          \
                   (unsigned int)lbl_80532448.current)

#define PROFILE(offset)                                                     \
    do {                                                                    \
        ProfileState* state = &lbl_80532448;                                \
        signed char enabled = profileEnabled((unsigned int)state->end,      \
                                             (unsigned int)state->current);  \
        ProfileEntry* entry = state->current;                               \
        if ((unsigned int)(-enabled | enabled) >> 31) {                     \
            entry->name = lbl_80414030 + (offset);                          \
            register unsigned int tick;                                     \
            asm { mftb tick }                                               \
            entry->time = tick;                                             \
            state->current = (ProfileEntry*)((char*)entry + 0x0c);          \
        }                                                                   \
    } while (0)

#define RELEASE_STACK(ptr)                                                  \
    do {                                                                    \
        lbl_805A0EC8->release(ptr);                                         \
    } while (0)

#define RELEASE_ARRAY(array)                                                \
    do {                                                                    \
        RELEASE_STACK((array).marker);                                      \
        if (!(array).isUnowned())                                           \
            (array).dealloc();                                              \
    } while (0)

extern "C" void fn_802F1480(InputObject** objects, int count, Context* context)
{
    {
        signed char enabled = PROFILE_ENABLED();
        if ((unsigned int)(-enabled | enabled) >> 31) {
            ProfileEntry* entry = lbl_80532448.current;
            entry->name = lbl_80414030 + 0x2f;
            entry->detail = lbl_80414030 + 0x3c;
            register unsigned int tick;
            asm { mftb tick }
            entry->time = tick;
            lbl_80532448.current = (ProfileEntry*)((char*)entry + 0x10);
        }
    }

    Array first;
    int n = context->capacity;
    first.data = 0;
    first.size = 0;
    first.capacity = 0x80000000;
    char* firstMemory = lbl_805A0EC8->current;
    unsigned int firstBytes = (n * 8 + 0x10) & ~0x0f;
    char* firstEnd = firstMemory + firstBytes;
    if (firstEnd <= lbl_805A0EC8->end)
        lbl_805A0EC8->current = firstEnd;
    else
        firstMemory = (char*)lbl_805A0EC8->slot3(firstBytes);
    first.data = firstMemory;
    first.capacity = n | 0x80000000;
    first.marker = firstMemory;

    Array second;
    n = context->capacity;
    second.data = 0;
    second.size = 0;
    second.capacity = 0x80000000;
    char* secondMemory = lbl_805A0EC8->current;
    unsigned int secondBytes = (n * 8 + 0x10) & ~0x0f;
    char* secondEnd = secondMemory + secondBytes;
    if (secondEnd <= lbl_805A0EC8->end)
        lbl_805A0EC8->current = secondEnd;
    else
        secondMemory = (char*)lbl_805A0EC8->slot3(secondBytes);
    second.data = secondMemory;
    second.capacity = n | 0x80000000;
    second.marker = secondMemory;

    unsigned int boundsBytes = (count * 0x20 + 0x10) & ~0x0f;
    char* bounds = lbl_805A0EC8->current;
    char* boundsEnd = bounds + boundsBytes;
    if (boundsEnd <= lbl_805A0EC8->end)
        lbl_805A0EC8->current = boundsEnd;
    else
        bounds = (char*)lbl_805A0EC8->slot3(boundsBytes);

    unsigned int pointersBytes = (count * 4 + 0x10) & ~0x0f;
    char* pointers = lbl_805A0EC8->current;
    char* pointersEnd = pointers + pointersBytes;
    if (pointersEnd <= lbl_805A0EC8->end)
        lbl_805A0EC8->current = pointersEnd;
    else
        pointers = (char*)lbl_805A0EC8->slot3(pointersBytes);

    float factor = lbl_805A4508;
    float value = context->scale->value;
    float scale = factor * value;
    PROFILE(0x46);

    char* boundCursor = bounds;
    void** pointerCursor = (void**)pointers;
    for (int i = count - 1; i >= 0; --i) {
        InputObject* object = *objects;
        *pointerCursor = object->data30;
        object->object->slot3(object->argument, boundCursor, scale);
        boundCursor += 0x20;
        ++pointerCursor;
        ++objects;
    }

    PROFILE(0x52);
    context->broadPhase->slot7(pointers, bounds, count, &first, &second);

    RELEASE_STACK(pointers);
    RELEASE_STACK(bounds);

    int a = second.size;
    int b = first.size;
    if ((b++ + a++) > 0) {
        PROFILE(0x5f);
        fn_802CB04C(&first, &second);
        PROFILE(0x6b);
        u64 pair = (u32)second.size | ((u64)(u32)second.data << 32);
        fn_802CAFC0(context->manager, (void*)(u32)(pair >> 32), (s32)pair);

        int available = remaining();
        u64 mulArgs = (u32)first.size | (u64)0x280 << 32;
        u64 check = (u32)available | (u64)(u32)((s32)(mulArgs >> 32) * (s32)mulArgs) << 32;
        if ((s32)(check >> 32) > (s32)check) {
            HeapState* heap = *(HeapState**)&lbl_805A0EB8;
            heap->failed = 1;
            PROFILE(0x77);
            RELEASE_ARRAY(second);
            RELEASE_ARRAY(first);
            return;
        }

        PROFILE(0x7a);
        char* extra = context->extra;
        if (extra != 0)
            extra += 8;
        u64 firstPair = (u32)first.size | ((u64)(u32)first.data << 32);
        fn_802CAEE8(context->manager, (void*)(u32)(firstPair >> 32), (s32)firstPair, extra);
    }

    PROFILE(0x77);
    RELEASE_ARRAY(second);
    RELEASE_ARRAY(first);
}