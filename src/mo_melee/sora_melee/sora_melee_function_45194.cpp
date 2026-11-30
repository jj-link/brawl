#pragma force_active on

#include <types.h>
#include <so/event/so_event_system.h>

extern "C" {
extern char lbl_27_bss_AC0[];
extern char lbl_27_data_3CB8[];
extern char __RTTI__11soEventUnit[];
extern float lbl_27_rodata_4C4;
void* __dynamic_cast(void*, long, const void*, const void*, long);
}

struct DArgs {
    char pad[0x24];
    u8 b24;
    u8 b25;
    u8 b26;
    u8 b27;
};

struct ElemView {
    virtual void v0();
    virtual void invoke(void*, int, u8, void*, void*, float);
};

struct ListView {
    virtual void v0();
    virtual void v1();
    virtual ElemView** get(int);
    virtual void v3();
    virtual int size();
};

struct EvUnitView {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual ListView* getObserverListSub();
};

struct AttackCalc {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual int fn_90(int);
    virtual float fn_94(void*, u8);
    char pad[0x20];
    short m_24;
    short m_26;
    void* m_28;
    void* m_2c;
};

struct HitCalc {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual int fn_44(u8, u8);
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual float fn_70(u8, u8);
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void* fn_b0(u8, u8);
};

struct Cand {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual u32 fn_20();
};

struct GroupCalc {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual u32 fn_20();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual float fn_70(void*, void*, float);
};

static inline bool checkManageId(const AttackCalc* self, s32& mId) {
    mId = self->m_24;
    return soEventSystem::getInstance()->getInstanceManager().isContain(mId);
}

extern "C" void fn_27_45194(
    AttackCalc* self, HitCalc* hit, Cand* c, DArgs* d, int arg4
) {
    float val;
    ListView* sel;
    ElemView** e;
    int i;
    s32 mId;
    int flag;
    short evId;
    ListView* cur;
    soEventManager* mgr;
    void* data;
    EvUnitView* unit;
    s32 flagA;
    u8 idx;

    idx = d->b24;
    flagA = self->fn_90(0);
    if (hit->fn_44(idx, d->b27) == 0 && flagA == 1) {
        return;
    }

    val = hit->fn_70(idx, d->b27);
    data = hit->fn_b0(idx, d->b27);
    if (d->b27 == 1 && flagA == 1) {
        val = lbl_27_rodata_4C4;
    }
    if (val > lbl_27_rodata_4C4) {
        val = val * self->fn_94(data, d->b25);
    }

    if ((*(GroupCalc**)(*(char**)((char*)self->m_2c + 0xd8) + 0xc8))->fn_20() == 1) {
        if (c->fn_20() == 1) {
            val = (*(GroupCalc**)(*(char**)((char*)self->m_2c + 0xd8) + 0xc8))
                      ->fn_70(data, c, val);
        }
    }

    if (((short)self->m_24) <= -1) {
        sel = (ListView*)lbl_27_bss_AC0;
        goto LOOP;
    }
    if (self->m_28 != 0) {
        goto CHECK;
    }
    if (self->m_24 <= -1 || !checkManageId(self, flagA)) {
        flag = 0;
        goto TAIL;
    }
    if (soEventSystem::getInstance()->getManager(self->m_24)
            ->getObserverCapacity(self->m_26) == 0) {
        self->m_28 = 0;
        flag = 0;
        goto TAIL;
    }
    evId = self->m_26;
    mgr = soEventSystem::getInstance()->getManager(self->m_24);
    if (mgr->getObserverCapacity(evId) == 0) {
        cur = 0;
    } else {
        unit = (EvUnitView*)__dynamic_cast(
            mgr->getEventUnit(evId), 0, lbl_27_data_3CB8,
            __RTTI__11soEventUnit, 0
        );
        if (unit == 0) {
            cur = 0;
        } else {
            cur = unit->getObserverListSub();
        }
    }
    self->m_28 = cur;
    flag = (cur != 0);

TAIL:
    if (flag != 0) {
        goto CHECK;
    }
    sel = (ListView*)lbl_27_bss_AC0;
    goto LOOP;

CHECK:
    mgr = soEventSystem::getInstance()->getManager(self->m_24);
    if (mgr->getObserverCapacity(self->m_26) == 0) {
        self->m_28 = 0;
        sel = (ListView*)lbl_27_bss_AC0;
    } else {
        sel = (ListView*)self->m_28;
    }

LOOP:
    for (i = 0; i < sel->size(); i++) {
        e = sel->get(i);
        (*e)->invoke(data, arg4, d->b25, self->m_2c, d, val);
    }
}