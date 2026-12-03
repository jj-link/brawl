#include <types.h>
#include <so/so_array_vector_calculator.h>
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
    virtual void slot10(void*);
};

class First {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual short slot7();
};

class Class_80 {
public:
    virtual void fn_27_FEE4();
};

struct Holder {
    char pad[8];
    First first;
};

struct Modules {
    char pad0[4];
    Class_80* other;
    char pad1[0x78];
    Holder* holder;
};

struct Access {
    char pad[0xd8];
    Modules* modules;
};

struct Flags {
    u32 hi : 4;
    u32 m : 2;
    u32 b : 1;
    u32 lo : 25;
};

struct Pair {
    void* a;
    u32 x : 16;
    u32 y : 16;

    void clearA() { a = 0; }

    void reset() {
        a = 0;
        x = -1;
        y = -1;
    }
};

struct S {
    void* p0;
    void* p4;
    u32 hi : 13;
    u32 lo : 19;
    Pair entries[5];
};

inline void resetEntries(u8* begin, u8* end) {
    u8* p = begin;
    do {
        ((Pair*)p)->reset();
        p += 8;
    } while (p < end);
}

extern "C" {
extern char lbl_27_data_1D4E8[], lbl_27_data_3C578[], lbl_27_data_8E80[];
extern char lbl_27_data_20248[], lbl_27_data_3D6A0[], lbl_27_data_2490[];
extern char lbl_27_data_3D420[], lbl_27_data_11740[], lbl_27_data_12380[];
extern signed char lbl_27_bss_5208, lbl_27_bss_5200;
extern void* lbl_27_bss_520C;
extern void* lbl_27_bss_5204;
extern char lbl_27_bss_84D8[], lbl_27_bss_84CC[];

void __construct_array(void*, void (*)(void*), void (*)(void*), unsigned long, int);
void fn_27_AB128(void*);
void fn_27_AB18C(void*, short);
void fn_27_AB15C(void*, void*);
void fn_27_D2A0C(void*);
void fn_27_AB510(void*, short);
void fn_27_137B4(void*);
void fn_27_137EC(void*, short);
void fn_27_19C920(void*);
void fn_27_86D8C(void*, short);
void fn_27_22A24(void*, void*);
void fn_27_82794(void*, short);
void fn_27_82A14(void*, short);
void* __register_global_object(void*, void*, void*);
void fn_27_13844(void*, Access*, void*, void*, void*, void*, void*, void*,
                 short, int, void*);
}

static inline void* global1() {
    if (lbl_27_bss_5208 == 0) {
        lbl_27_bss_520C = 0;
        lbl_27_bss_520C = lbl_27_data_11740;
        __register_global_object(&lbl_27_bss_520C, (void*)fn_27_82794,
                                 lbl_27_bss_84D8);
        lbl_27_bss_5208 = 1;
    }
    return &lbl_27_bss_520C;
}

static inline void* global2() {
    if (lbl_27_bss_5200 == 0) {
        lbl_27_bss_5204 = 0;
        lbl_27_bss_5204 = lbl_27_data_12380;
        __register_global_object(&lbl_27_bss_5204, (void*)fn_27_82A14,
                                 lbl_27_bss_84CC);
        lbl_27_bss_5200 = 1;
    }
    return &lbl_27_bss_5204;
}

static inline char* part(char* self, int offset) {
    for (int i = 0; i < 1; ++i) {
        if (i == 0) return self + offset;
    }
    return 0;
}

extern "C" void* fn_27_37BA88(char* self, Access* access, int arg) {
    *(void**)(self + 0x0) = lbl_27_data_1D4E8;
    *(void**)(self + 0x4) = lbl_27_data_1D4E8 + 0x48;
    *(u32*)(self + 0x8) &= 0x01FFFFFF;
    __construct_array(self + 0xc, fn_27_AB128, (void (*)(void*))fn_27_AB18C,
                      0x14, 1);

    *(void**)(self + 0x20) = lbl_27_data_3C578;
    *(void**)(self + 0x24) = lbl_27_data_3C578 + 0x48;
    *(u32*)(self + 0x28) &= 0x003FFFFF;
    __construct_array(self + 0x2c, (void (*)(void*))fn_27_D2A0C,
                      (void (*)(void*))fn_27_AB510, 0x10, 2);

    *(void**)(self + 0x50) = self;
    *(void**)(self + 0x4c) = lbl_27_data_8E80;
    *(int*)(self + 0x54) = 0;
    *(int*)(self + 0x60) = 0;
    *(int*)(self + 0x58) = -1;
    *(int*)(self + 0x5c) = -1;

    char entry[0x14];
    for (int i = 0; i < 1; ++i) {
        fn_27_AB15C(entry, i == 0 ? self + 0x20 : 0);
        ((Object_vptr_0*)self)->slot10(entry);
        fn_27_AB18C(entry, -1);
    }

    *(void**)(self + 0x68) = lbl_27_data_20248;
    *(void**)(self + 0x6c) = lbl_27_data_20248 + 0x48;
    Flags* flags = (Flags*)(self + 0x70);
    flags->hi = 0;
    flags->m = 1;
    flags->b = 0;
    __construct_array(self + 0x74, fn_27_137B4, (void (*)(void*))fn_27_137EC,
                      0x2c, 1);
    soArrayVectorCalculator::postInitialize(
        *(soArrayVectorCalcInterface*)(self + 0x6c), 1, 1);

    *(void**)(self + 0xa0) = lbl_27_data_3D6A0;
    *(void**)(self + 0xa4) = lbl_27_data_3D6A0 + 0x48;
    *(u32*)(self + 0xa8) &= 0x01FFFFFF;
    __construct_array(self + 0xac, fn_27_19C920, (void (*)(void*))fn_27_86D8C,
                      0x14, 1);

    *(int*)(self + 0xc8) = 0;
    *(void**)(self + 0xc4) = lbl_27_data_2490;
    *(int*)(self + 0xcc) = arg;
    *(int*)(self + 0xd0) = 0x203;
    if (arg == 0) {
        *(int*)(self + 0xd0) = 0;
    }

    S* e = (S*)(self + 0xd4);
    e->p0 = lbl_27_data_3D420;
    e->p4 = lbl_27_data_3D420 + 0x48;
    e->hi = 0;
    resetEntries((u8*)e->entries, (u8*)(e->entries + 5));
    fn_27_22A24((char*)e + 0x34, e);

    void* g1 = global1();
    global2();
    Modules* modules = access->modules;
    char* pA0 = part(self, 0xa0);
    char* p68 = part(self, 0x68);
    char* p4c = part(self, 0x4c);
    short id = modules->holder->first.slot7();

    fn_27_13844(self + 0x110, access, self + 0xc4, p4c, g1, p68, pA0, &lbl_27_bss_5204,
                id, 1, self + 0x108);
    access->modules->other->fn_27_FEE4();
    return self;
}
