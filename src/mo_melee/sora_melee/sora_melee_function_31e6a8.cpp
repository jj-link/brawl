#include <types.h>
#include <sr/sr_common.h>
#include <revolution/OS/OSError.h>
#include <ft/ft_common_data_accesser.h>

#pragma force_active on

struct Kind {
    s32 pad0;
    s32 kind;
};

struct KindHolder {
    Kind* kind;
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
    virtual void slot10(s32* value);
};

extern "C" s32 fn_27_148524(void* self, s32 kind, s8* flag);
extern "C" s32 fn_27_31D1BC(void* mem, void* a, const KindHolder& holder, s32 res);
extern char lbl_27_data_859A0[];

inline s32 getRes(Kind* kind) {
    s8 flag = 0;
    return fn_27_148524(&g_ftCommonDataAccesser, kind->kind, &flag);
}
extern "C" void fn_27_31E6A8(s32 unused, s32 count, Heaps::HeapType heap, void* a, const KindHolder& holder, Object_vptr_0* obj) {
    s32 res = getRes(holder.kind);
    int i = 0;
    while (i < count) {
        s32 x = (s32)operator new(0x1F28, heap);
        if (x != 0)
            x = fn_27_31D1BC((void*)x, a, holder, res);
        if (x == 0) {
            OSReport(lbl_27_data_859A0);
        } else {
            s32 q = x;
            if (q != 0)
                q += 0x88;
            s32 spC = q;
            obj->slot10(&spC);
        }
        i++;
    }
}
