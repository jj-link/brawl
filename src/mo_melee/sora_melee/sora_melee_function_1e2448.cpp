#include <types.h>
#include <sr/sr_common.h>
#include <ft/ft_common_data_accesser.h>
#include <revolution/OS/OSError.h>

#pragma force_active on

extern "C" void* fn_27_149B58(ftCommonDataAccesser*, int, u8*);
struct Holder;
extern "C" void* fn_27_1DF5F8(void*, void*, const Holder&, void*, int);
extern "C" const char lbl_27_data_46730[];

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

struct Thing {
    u32 pad0;
    u32 field4;
};

struct Holder {
    Thing* t;
};

inline void* getData(Thing* thing) {
    u8 flag = 0;
    return fn_27_149B58(&g_ftCommonDataAccesser, thing->field4, &flag);
}

extern "C" void fn_27_1E2448(
    int a, int count, Heaps::HeapType heapType, void* p4, const Holder& p5,
    Object_vptr_0* handler
) {
    void* data = getData(p5.t);
    int i = 0;
    while (i < count) {
        Object_vptr_0* mem =
            (Object_vptr_0*)::operator new(0x16C8, heapType);
        if (mem != 0)
            mem = (Object_vptr_0*)fn_27_1DF5F8(mem, p4, p5, data, 0);
        if (mem == 0) {
            OSReport(lbl_27_data_46730);
        } else {
            Object_vptr_0* q = mem;
            if (q != 0)
                q = (Object_vptr_0*)((u8*)q + 0x88);
            void* local = q;
            handler->slot10(&local);
        }
        i++;
    }
}
