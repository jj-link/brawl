#include <types.h>
#include <gf/gf_heap_manager.h>
#include <nw4r/g3d/g3d_scnmdl.h>
#include <string.h>

#pragma opt_propagation off

extern "C" {
extern char lbl_6_data_0[];
extern char lbl_6_rodata_0[];
}

#pragma force_active on
static const u32 earlierConstants[] = {
    0x00000000, 0x41100000, 0x00000000, 0x00000000, 0x11000000,
    0x41100000, 0x41100000, 0x00000000, 0x00000000, 0x11000000,
    0x41200000, 0x41700000, 0x00000000, 0x00000000, 0x11000000,
    0x41800000, 0x41980000, 0x00000000, 0x00000000, 0x11000000,
    0x41a00000, 0x41c00000, 0x00000000, 0x00000000, 0x11000000,
    0x41c80000, 0x41e80000, 0x00000000, 0x00000000, 0x11000000,
    0x41f00000, 0x41f00000, 0x00000000, 0x00000000, 0x11000000,
    0x41f80000, 0x41f80000, 0x00000000, 0x00000000, 0x11000000,
    0x41f80000, 0x41f80000, 0x00000000, 0x00000000, 0x11000000,
    0x41f80000, 0x41f80000, 0x00000000, 0x00000000, 0x11000000,
    0x41f80000, 0x41f80000, 0x00000000, 0x00000000, 0x11000000,
    0x00000000, 0x41100000, 0x00000000, 0x00000000, 0x01000000,
    0x41100000, 0x41100000, 0x00000000, 0x00000000, 0x01000000,
    0x41200000, 0x41700000, 0x00000000, 0x00000000, 0x01000000,
    0x41800000, 0x41980000, 0x00000000, 0x00000000, 0x01000000,
    0x41a00000, 0x41c00000, 0x00000000, 0x00000000, 0x01000000,
    0x41c80000, 0x41e80000, 0x00000000, 0x00000000, 0x01000000,
    0x41f00000, 0x41f00000, 0x00000000, 0x00000000, 0x01000000,
    0x41f80000, 0x41f80000, 0x00000000, 0x00000000, 0x01000000,
    0x42000000, 0x42000000, 0x00000000, 0x00000000, 0x01000000,
    0x42040000, 0x42040000, 0x00000000, 0x00000000, 0x01000000,
    0x42080000, 0x42080000, 0x00000000, 0x00000000, 0x01000000,
    0x00010203, 0x04050607, 0x08090a00, 0x00000000, 0x40000000
};
#pragma force_active reset

struct Str33 {
    char s[33];

    void init(const char* p) {
        const char* q = p;
        s[0] = 0;
        strcat(s, q);
    }
};

template <class T>
static inline void loadFrom(T& dst, const char* p) {
    const T* q = (const T*)p;
    dst = *q;
}

struct Str65 {
    char s[65];

    Str65() { s[0] = 0; }

    Str65(const Str65& b, const char* p) {
        const char* q = p;
        *this = b;
        strcat(s, q);
    }
};

struct Slot {
    Str65 str;
    char pad[3];
};

struct RawSlot {
    char name[65];
    unsigned char source, destination, count;
};

struct Table {
    RawSlot raw[13];
};

typedef RawSlot Raw68;

struct Triple {
    unsigned char a, b, c;
};

struct Triples {
    Triple v[4];
};

struct Menu {
    char pad0[0x3C];
    virtual void reserved0();
    virtual void reserved1();
    virtual void reserved2();
    virtual void reserved3();
    virtual void reserved4();
    virtual void reserved5();
    virtual void reserved6();
    virtual void reserved7();
    virtual void reserved8();
    virtual void reserved9();
    virtual void reserved10();
    virtual void reserved11();
    virtual void reserved12();
    virtual void reserved13();
    virtual void reserved14();
    virtual void reserved15();
    virtual void reserved16();
    virtual void reserved17();
    virtual void reserved18();
    virtual void reserved19();
    virtual void reserved20();
    virtual void reserved21();
    virtual void reserved22();
    virtual void reserved23();
    virtual void reserved24();
    virtual void reserved25();
    virtual void reserved26();
    virtual void reserved27();
    virtual void reserved28();
    virtual void reserved29();
    virtual void reserved30();
    virtual void load(void*, int, void*);
};
struct Self : Menu {
    char pad1[0x16C];
    char* data;
};

static inline void constructModels(Self* self, Triple* data, int count) {
    Triple* cur;
    void* heap = gfHeapManager::getMEMAllocator((Heaps::HeapType)0x2b);
    cur = data;

    for (int i = 0; i < count; i++) {
        char* p = self->data + cur->b * 4;
        void* model = *(void**)(*(char**)(p + 0x104) + 0x10);
        void* r = nw4r::g3d::ScnMdl::Construct(heap, 0, cur->c, model);
        *(void**)(self->data + cur->a * 4 + 0x184) = r;
        cur++;
    }
}

extern "C" void fn_6_1260(void* arg0, const char* name) {
    const u32* rodataBase = earlierConstants;
    char* dataBase = lbl_6_data_0;
    Self* self = (Self*)arg0;
    Str33 c;
    Str33 b;
    Str33 a;

    b.init(dataBase + 0xb0);
    a = b;
    strcat(a.s, name);
    c = a;

    Str65 base;
    strcat(base.s, c.s);

    Table table = {{
        {"", 0x00, 0x00, 0x10},
        {"", 0x01, 0x01, 0x11},
        {"", 0x02, 0x02, 0x18},
        {"", 0x03, 0x03, 0x16},
        {"", 0x04, 0x04, 0x16},
        {"", 0x05, 0x05, 0x15},
        {"", 0x06, 0x06, 0x15},
        {"", 0x07, 0x07, 0x15},
        {"", 0x08, 0x08, 0x15},
        {"", 0x09, 0x0c, 0x17},
        {"", 0x0c, 0x13, 0x12},
        {"", 0x14, 0x16, 0x12},
        {"", 0x17, 0x17, 0x14}
    }};
    ((Slot*)table.raw)[0].str = Str65(base, dataBase + 0xb8);
    ((Slot*)table.raw)[1].str = Str65(base, dataBase + 0xc0);
    ((Slot*)table.raw)[2].str = Str65(base, dataBase + 0xcc);
    ((Slot*)table.raw)[3].str = Str65(base, dataBase + 0xd8);
    ((Slot*)table.raw)[4].str = Str65(base, dataBase + 0xe4);
    ((Slot*)table.raw)[5].str = Str65(base, dataBase + 0xf0);
    ((Slot*)table.raw)[6].str = Str65(base, dataBase + 0xf0);
    ((Slot*)table.raw)[7].str = Str65(base, dataBase + 0xf0);
    ((Slot*)table.raw)[8].str = Str65(base, dataBase + 0xf0);
    ((Slot*)table.raw)[9].str = Str65(base, dataBase + 0xf0);
    ((Slot*)table.raw)[10].str = Str65(base, dataBase + 0xfc);
    ((Slot*)table.raw)[11].str = Str65(base, dataBase + 0x108);
    ((Slot*)table.raw)[12].str = Str65(base, dataBase + 0x114);

    Raw68 singleRaw = {"", 0x16, 0x16, 0x19};
    singleRaw.name[0] = 0;
    strcat(singleRaw.name, dataBase + 0x120);

    Triples triples = {{{0, 1, 30}, {1, 3, 3}, {2, 4, 3}, {3, 2, 1}}};

    self->load(&table, 13, self->data);
    self->load(&singleRaw, 1, self->data + 0x9c);

    constructModels(self, triples.v, 4);

    *(void**)(self->data + 0x1c08) = *(void**)(self->data + 0x118);
    *(void**)(self->data + 0x1c18) = *(void**)(self->data + 0x11c);
    *(void**)(self->data + 0x1c28) = *(void**)(self->data + 0x128);
    *(void**)(self->data + 0x1c38) = *(void**)(self->data + 0x12c);
    *(void**)(self->data + 0x1c48) = *(void**)(self->data + 0x130);
    *(void**)(self->data + 0x1c58) = *(void**)(self->data + 0x120);
    *(void**)(self->data + 0x1c68) = *(void**)(self->data + 0x124);
}
