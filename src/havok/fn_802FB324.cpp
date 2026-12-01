#pragma use_lmw_stmw on
#pragma scheduling 7450
#include <types.h>
#pragma force_active on
class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4(u16);
};
struct Ent { u16 a; u16 b; };
struct Tbl { Ent entries[8]; u8 pad; u8 count; u8 rest[0x2e]; u8 tail; };
struct A0 { u8 x; u8 y; u8 z; };
extern "C" void* fn_802FB324(A0* arg0, Tbl* arg1, Object_vptr_0* arg2) {
    Ent* p = arg1->entries;
    int i = p - arg1->entries;
    for (; i < arg1->count; p++, i++) {
        if (p->b != 0xffff) arg2->slot4(p->b);
    }
    arg1->count = 0;
    arg0->z = 0;
    return &arg1->tail;
}
