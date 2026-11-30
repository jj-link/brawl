#pragma force_active on
#include <types.h>
#include <ft/ft_common_data_accesser.h>

extern "C" u32 fn_27_1457C4(void* p, int idx, int code);
extern "C" u32 fn_27_14574C(void* p, int idx, int code);

class Object_vptr_0 {
public:
    virtual void slot0() = 0;
    virtual void slot1() = 0;
    virtual void slot2() = 0;
    virtual void slot3() = 0;
    virtual void slot4() = 0;
    virtual void slot5() = 0;
    virtual u32 fn_27_14A28() = 0;
};

struct Object_vptr_3c_base {
    char pad[0x3c];
};

class Object_vptr_3c : public Object_vptr_3c_base {
public:
    virtual void slot0() = 0;
    virtual void slot1() = 0;
    virtual void slot2() = 0;
    virtual void slot3() = 0;
    virtual void slot4() = 0;
    virtual void slot5() = 0;
    virtual void slot6() = 0;
    virtual void slot7() = 0;
    virtual void slot8() = 0;
    virtual void slot9() = 0;
    virtual void slot10() = 0;
    virtual void processCamera() = 0;
    virtual void slot12() = 0;
    virtual void slot13() = 0;
    virtual void slot14() = 0;
    virtual void slot15() = 0;
    virtual void slot16() = 0;
    virtual void renderOpa() = 0;
    virtual void slot18() = 0;
    virtual void slot19() = 0;
    virtual void slot20() = 0;
    virtual void init() = 0;
    virtual void slot22() = 0;
    virtual void slot23() = 0;
    virtual void slot24() = 0;
    virtual void slot25() = 0;
    virtual void slot26() = 0;
    virtual void slot27() = 0;
    virtual void slot28() = 0;
    virtual void slot29() = 0;
    virtual void slot30() = 0;
    virtual void slot31() = 0;
    virtual void slot32() = 0;
    virtual void slot33() = 0;
    virtual void slot34() = 0;
    virtual void slot35() = 0;
    virtual void slot36() = 0;
    virtual void slot37() = 0;
    virtual void slot38() = 0;
    virtual void slot39() = 0;
    virtual u32 slot40() = 0;
};

struct ObjB {
    char pad[0xc0];
    Object_vptr_0* p;
};

struct ObjA {
    char pad0[0x8];
    Object_vptr_3c* g;
    char pad1[0xd8 - 0xc];
    ObjB* b;
};

struct ObjArg {
    char pad[0x8];
    ObjA* a;
};

extern "C" u32 fn_27_14DA2C(const ObjArg* self) {
    Object_vptr_3c* g = self->a->g;
    Object_vptr_0* p = self->a->b->p;
    u32 r = fn_27_1457C4(&g_ftCommonDataAccesser, p->fn_27_14A28(),
                         g->slot40());
    if (r != 0xffff) {
        return r;
    }
    Object_vptr_3c* g2 = self->a->g;
    Object_vptr_0* p2 = self->a->b->p;
    return fn_27_14574C(&g_ftCommonDataAccesser, p2->fn_27_14A28(),
                        g2->slot40());
}
