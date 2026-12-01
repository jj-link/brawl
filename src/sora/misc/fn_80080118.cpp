#include <types.h>
#pragma force_active on

class Object_vptr_0 {
public:
    virtual void slot0(int);
    virtual void slot1();
    virtual void slot2(void*);
    virtual void slot3();
    virtual void* slot4(const char*);
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual Object_vptr_0* slot9();

    u16 allocationSize;
    s16 references;
};

class HeapAllocator {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void* slot4(u32 size, int tag);
};

class ErrorReporter {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2(int severity, int id, const char* message,
                       const char* file, int line);
};

class Class_8028096C {
public:
    char storage[12];
};

struct PointerArray {
    void** data;
    int size;
    union {
        u32 capacityAndFlags;
        int signedFlags;
        struct { u32 external:1; u32 locked:1; u32 capacity:30; } bits;
    };
    int getCapacity() const { return capacityAndFlags & 0x3FFFFFFF; }
    bool ownsData() const { return !(capacityAndFlags & 0x80000000); }
};

struct PointerArrayView {
    void** data;
    int size;
};

struct PhysicsContainer {
    void* root;
    Object_vptr_0* resource;
    PointerArray objects;
    PointerArray first;
    PointerArray second;
    void* entry2c;
    int value30;
    void* entry34;
    void* entry38;
    void* entry3c;
};

struct InputStream {
    void* vtable;
    u16 allocationSize;
    s16 references;
    void* input;
    void* fieldC;
    void* field10;
};

struct RootObject {
    char prefix[0xC];
    PointerArrayView objects;
};

struct ContainerObject {
    char prefix[8];
    PointerArrayView first;
    int field10;
    PointerArrayView second;
};

struct StreamHandle {
    int header[2];
    void* stream;
    int fieldC;
};

extern HeapAllocator* lbl_805A0EB8;
extern ErrorReporter* lbl_805A0EB0;
extern void* lbl_805A0EC8;
extern void* lbl_805A0F40;
extern char lbl_80454858[];
extern char lbl_80454820[];
extern char lbl_80454844[];
extern char lbl_805336E4[];
extern char lbl_80533310[];
extern char lbl_80533418[];
extern char lbl_80533440[];
extern char lbl_80533578[];

extern "C" {
Object_vptr_0* fn_8032F984(Object_vptr_0*);
StreamHandle* fn_80280750(StreamHandle*, InputStream*);
StreamHandle* fn_80280784(StreamHandle*, int);
void __ct__14Class_8028096CFiiii(Class_8028096C*, char*, int, u8*);
void __dt__14Class_8028096CFv(Class_8028096C*, int);
Class_8028096C* fn_80280A74(Class_8028096C*, const char*);
int fn_80334D24(Object_vptr_0*, void*);
const char* fn_8027C83C(void*);
void* fn_803335A4(void*, const char*, void*);
void* fn_8027EA20(void* heap, u32 size, int tag);
void fn_8027EABC(void* heap, void* data, u32 size, int tag);
}

static inline void resizeArray(PointerArray* array, const PointerArrayView* source) {
    int capacity = array->getCapacity();
    if (capacity < source->size) {
        if (!(array->capacityAndFlags & 0x80000000)) {
            fn_8027EABC(lbl_805A0EC8, array->data, capacity * 4, 0x15);
        }
        array->data = (void**)fn_8027EA20(lbl_805A0EC8, source->size * 4, 0x15);
        array->capacityAndFlags = source->size | (array->capacityAndFlags & 0x40000000);
    }
}

static inline void copyArray(PointerArray* array, int count, const PointerArrayView* source) {
    array->size = count;
    void** destination;
    void** elements;
    elements = source->data;
    destination = array->data;
    int i = 0;
    for (; i < count; ++i) {
        destination[i] = elements[i];
    }
}

static inline void initializeStream(InputStream* stream, void* input) {
    stream->references = 1;
    stream->vtable = lbl_80454858;
    stream->fieldC = 0;
    stream->field10 = 0;
    stream->input = input;
}

static inline InputStream* allocateStream() {
    InputStream* stream = (InputStream*)lbl_805A0EB8->slot4(0x14, 0x18);
    stream->allocationSize = 0x14;
    return stream;
}

static inline InputStream* constructStream(InputStream* stream, void* input) {
    if (stream != 0) {
        initializeStream(stream, input);
    }
    return stream;
}

static inline InputStream* makeStream(void* input) {
    InputStream* stream = (InputStream*)lbl_805A0EB8->slot4(0x14, 0x18);
    stream->allocationSize = 0x14;
    if (stream != 0) {
        stream->references = 1;
        stream->vtable = lbl_80454858;
        stream->fieldC = 0;
        stream->field10 = 0;
        stream->input = input;
    }
    return stream;
}

static inline void assignArray(PointerArray* dst, const PointerArrayView* src) {
    resizeArray(dst, src);
    void** destination;
    void** elements;
    int i;
    int count;
    count = src->size;
    dst->size = count;
    elements = src->data;
    i = 0;
    destination = dst->data;
    for (; i < count; ++i) destination[i] = elements[i];
}

static inline void assignFrom(const PointerArrayView& src, PointerArray& dst) {
    resizeArray(&dst, &src);
    copyArray(&dst, src.size, &src);
}

extern "C" void fn_80080118(PhysicsContainer* out, void* input) {
    InputStream* stream;
    Object_vptr_0* reader;
    void* table;
    StreamHandle handle;
    u8 writable;
    char message[0x200];

    reader = (Object_vptr_0*)lbl_805A0EB8->slot4(0x6C, 6);
    reader->allocationSize = 0x6C;
    if (reader != 0) {
        reader = fn_8032F984(reader);
    }

    stream = makeStream(input);
    fn_80280750(&handle, stream);
    reader->slot2(handle.stream);

    if (fn_80334D24(reader, lbl_805A0F40) != 0) {
        writable = 1;
        Class_8028096C writer;
        __ct__14Class_8028096CFiiii(&writer, message, 0x200, &writable);
        fn_80280A74(&writer, lbl_80454820);
        lbl_805A0EB0->slot2(1, 0, message, lbl_80454844, 0x2F);
        __dt__14Class_8028096CFv(&writer, -1);
    }

    out->resource = reader->slot9();
    if (out->resource->allocationSize != 0) {
        out->resource->references = out->resource->references + 1;
    }

    table = reader->slot4(fn_8027C83C(lbl_805336E4));
    out->root = fn_803335A4(table, fn_8027C83C(lbl_80533310), 0);
    if (reader != 0) {
        reader->slot0(1);
    }

    RootObject* root = (RootObject*)out->root;
    if (root != 0) {
        resizeArray(&out->objects, &root->objects);
        copyArray(&out->objects, root->objects.size, &root->objects);
        for (int i = 0; i < out->objects.size; i++) {
            ContainerObject* element = (ContainerObject*)out->objects.data[i];
            assignArray(&out->first, &((ContainerObject*)out->objects.data[i])->first);

            ContainerObject* other = (ContainerObject*)out->objects.data[i];
            assignArray(&out->second, &((ContainerObject*)out->objects.data[i])->second);
        }
    }

    out->entry2c = fn_803335A4(table, fn_8027C83C(lbl_80533418), 0);
    if (out->entry2c != 0) {
        out->value30 = **(int**)out->entry2c;
    }

    void* entry = fn_803335A4(table, fn_8027C83C(lbl_80533440), 0);
    if (entry != 0) {
        out->entry34 = entry;
        out->entry38 = fn_803335A4(table, fn_8027C83C(lbl_80533440), entry);
    }

    out->entry3c = fn_803335A4(table, fn_8027C83C(lbl_80533578), 0);

    if (stream->allocationSize != 0) {
        stream->references = stream->references - 1;
        if (stream->references == 0 && stream != 0) {
            ((Object_vptr_0*)stream)->slot0(1);
        }
    }

    fn_80280784(&handle, -1);
}
