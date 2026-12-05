#include <types.h>
#include <sr/sr_common.h>
#include <ft/ft_common_data_accesser.h>
#include <revolution/OS/OSError.h>

#pragma force_active on

extern "C" void* fn_27_148DA4(ftCommonDataAccesser*, int, u8*);
extern "C" void fn_27_2D935C(void*, void*, const void*, void*);

extern "C" unsigned char lbl_27_data_87A20[];
extern "C" char lbl_27_data_87DB0[];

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
    virtual void slot10(void**);
};

struct Arg {
    u32 x;
    u32 kind;
};

struct Holder {
    Arg* arg;
};

struct Flag {
    u8 value;
    Flag() : value(0) {}
};

inline void* getData(Arg* kind) {
    u8 flag = 0;
    return fn_27_148DA4(&g_ftCommonDataAccesser, kind->kind, &flag);
}

extern "C" void fn_27_328D6C(
    void* unused, int count, Heaps::HeapType heap, void* a4, const Holder& a5,
    Object_vptr_0* list
) {
    unsigned char* base;
    char* obj;
    void* common;
    int i;

    common = getData(a5.arg);
    base = lbl_27_data_87A20;

    for (i = 0; i < count; ++i) {
        obj = (char*)::operator new(0x1f44, heap);
        if (obj) {
            fn_27_2D935C(obj, a4, &a5, common);
            *(void**)(obj + 0x3c) = base;
            *(void**)(obj + 0x40) = base + 0x64;
            *(void**)(obj + 0x48) = base + 0x70;
            *(void**)(obj + 0x54) = base + 0x84;
            *(void**)(obj + 0x64) = base + 0xdc;
            *(void**)(obj + 0x70) = base + 0xec;
            *(void**)(obj + 0x7c) = base + 0x100;
            *(void**)(obj + 0x88) = base + 0x118;
            *(void**)(obj + 0x90) = base + 0x124;
        }
        if (!obj) {
            OSReport(lbl_27_data_87DB0);
        } else {
            if (obj)
                obj += 0x88;
            void* p = obj;
            list->slot10(&p);
        }
    }
}
