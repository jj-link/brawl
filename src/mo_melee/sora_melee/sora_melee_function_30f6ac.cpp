#include <types.h>
#include <ft/ft_common_data_accesser.h>
#include <revolution/OS/OSError.h>
#include <sr/sr_common.h>
#pragma force_active on
struct Holder;
extern "C" char* fn_27_30BB88(void*, void*, const Holder&, void*);
extern "C" void* fn_27_147C88(ftCommonDataAccesser*, s32, u8*);
extern "C" const char lbl_27_data_83740[];

struct KindData {
    u32 a;
    s32 kind;
};

struct Holder {
    KindData* data;
    void* params;
};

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

extern "C" void fn_27_30F6AC(u32 unused, s32 count, Heaps::HeapType heap, void* arg3, const Holder& arg4, Object_vptr_0* iface) {
    u8 flag = 0;
    void* data = fn_27_147C88(&g_ftCommonDataAccesser, arg4.data->kind, &flag);
    for (s32 i = 0; i < count; i++) {
        char* p = (char*)operator new(0x20DC, heap);
        if (p != 0) {
            p = fn_27_30BB88(p, arg3, arg4, data);
        }
        if (p == 0) {
            OSReport(lbl_27_data_83740);
        } else {
            if (p != 0) {
                p = p + 0x88;
            }
            void* tmp = p;
            iface->slot10(&tmp);
        }
    }
}
