#include <types.h>
#include <gf/gf_task.h>
#include <so/event/so_event_manage_module_impl.h>
#include <so/event/so_event_system.h>
#include <so/so_instance_manager.h>

#pragma force_active on

// This revision has not been checked.

extern "C" {
extern char lbl_27_data_26128[];
extern char lbl_27_data_26230[];
extern char lbl_27_data_264B8[];
extern char lbl_27_data_26448[];
extern char lbl_27_data_26CD0[];
extern char lbl_27_data_26648[];
extern char lbl_27_data_266D8[];
extern char lbl_27_data_267C8[];
extern char lbl_27_data_5460[];
extern char lbl_27_data_18420[];
extern char lbl_27_data_184E0[];
extern char lbl_27_data_16390[];
extern char lbl_27_data_26440[];
extern char lbl_27_bss_2C3C[];
extern char __vt__22ftOutsideEventObserver[];
extern char __RTTI__11soEventUnit[];
extern char fn_27_5057C[];
extern char fn_27_50588[];
extern char fn_27_10E034[];
extern char fn_27_10E04C[];

void* __dynamic_cast(void*, long, const void*, const void*, short);
void __construct_array(void*, void*, void*, unsigned long, unsigned long);
void* __ct__6gfTaskFPCcQ26gfTask8Categoryiib(
    void*, const char*, int, int, int, bool);
void* __ct__23soEventManageModuleImplFPv(void*, void*);
void* __nw__FUlQ25Heaps8HeapType(unsigned long, int);
void fn_27_6FCF4(int, int);
void* fn_27_141448(void*);
void* fn_27_120E30(void*, int);
void* fn_27_118E70(void*, int);
void fn_27_14178C(void*, void*, void*, int);
}

class ftOutsideEventObserver {
public:
    virtual void addObserver(s16, s8);
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual void slot39();
    virtual void slot40();
    virtual void slot41();
    virtual void slot42();
    virtual void slot43();
    virtual void slot44();
};

class MgrSlot0 {
public:
    virtual s16 f(void*);
};

class Bss28 {
public:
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
    virtual s32 s19();
};

class Unit {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual s16 slot6(void*, s8);
};

struct DispMgr {
    char pad[0x60];
    Bss28 part;
};

extern "C" DispMgr* g_soDisposeInstanceManager;

struct Self {
    char pad0[0x3c];
    void* vt3c;
    void* vt40;
    s16 a44, a46, a48;
    char pad1[2];
    void* vt4c;
    s16 a50, a52, a54;
    char pad1b[2];
    void* vt58;
    s16 a5c, a5e, a60;
    char pad1c[2];
    void* vt64;
    u8 b68, b69, b6a, b6b;
    struct {
        bool a : 1;
        bool b : 1;
        bool c : 1;
        bool d : 1;
        u8 low : 4;
    } b6c;
    u8 b6d;
    struct {
        u8 z : 3;
        u8 y : 2;
        u8 x : 3;
    } f6e;
    struct {
        u8 z : 3;
        u8 y : 1;
        u8 x : 4;
    } f6f;
    s32 i70, i74, i78;
    u8 b7c;
    char pad7d[3];
    s32 i80, i84, i88;
    void* p8c;
    u8 b90;
    char pad91[3];
    void* p94;
    u8 b98;
    char pad99[3];
    void* p9c;
    void* pa0;
    void* pa4;
    u32 pa8;
    char pada8[0xb4 - 0xac];
    Bss28 mod;
    char padb8[0xc8 - 0xb8];
    void* pC8;
    s16 aCC, aCE;
    void* pD0;
    void* pD4;
    u8 bD8;
    char padD9[3];
    void* pDC;
    void* pE0;
    void* pE4;
    void* pE8;
    char pad2[0x154 - 0xec];
    void* a;
    void* b;
    void* c;
};

static inline void fixObs(s16* g, void* obs, s32 manageId, const char* name) {
    s16 a = g[0];
    s32 f30;
    u32 f31 = 0;
    f30 = 0;
    s32 f5;
    s32 f4;
    f4 = 0;
    f5 = 0;
    s16 ret;
    s16 id;

    if (a >= 0 && g[1] >= 0)
        f5 += 1;
    if (f5 != 0 && g[2] > -1)
        f4 = 1;
    if (f4 != 0) {
        if (soEventSystem::getInstance()->getInstanceManager().isContain(a) == 1)
            f30 = 1;
    }
    if (f30 != 0) {
        if (soEventSystem::getInstance()->getManager(g[0])->getObserverCapacity(g[1]) == 1)
            f31 = 1;
    }
    if (f31 == 1) {
        id = g[0];
        if (soEventSystem::getInstance()->getInstanceManager().isContain(id) == 1)
            soEventSystem::getInstance()->getManager(g[0])->eraseObserver(g[1], g[2]);
        g[2] = -1;
        g[0] = -1;
    }
    if ((s16)manageId > -1 && g[1] > -1) {
        if (soEventSystem::getInstance()->getInstanceManager().isContain((s16)manageId) != 0) {
            if (soEventSystem::getInstance()->getManager((s16)manageId)->isNullUnit(g[1]) != 1) {
                soEventManager* mgr =
                    soEventSystem::getInstance()->getManager((s16)manageId);
                if (mgr->getObserverCapacity(g[1]) == 0) {
                    ret = -1;
                } else {
                    soEventUnit* unit = mgr->getEventUnit(g[1]);
                    Unit* cast = (Unit*)__dynamic_cast(
                        unit, 0, name, __RTTI__11soEventUnit, 0);
                    if (cast == 0)
                        ret = -1;
                    else
                        ret = cast->slot6(obs, -1);
                }
                g[2] = ret;
                if (ret > -1 && ret > -1)
                    g[0] = (s16)manageId;
            }
        }
    }
}

extern "C" Self* fn_27_1081D4(Self* self, void* p1, void* p2) {
    __ct__6gfTaskFPCcQ26gfTask8Categoryiib(
        self, lbl_27_data_26128, 0, 0, 0, true);

    {
        ftOutsideEventObserver* o = (ftOutsideEventObserver*)&self->vt40;
        ((s16*)o)[2] = -1;
        ((s16*)o)[3] = 0;
        ((s16*)o)[4] = -1;
        *(void**)o = __vt__22ftOutsideEventObserver;
        o->addObserver(-1, -1);
    }

    self->a50 = -1;
    self->a52 = 0;
    self->a54 = -1;
    self->vt4c = lbl_27_data_264B8;
    ((ftOutsideEventObserver*)&self->vt4c)->addObserver(-1, -1);

    {
        ftOutsideEventObserver* o58 = (ftOutsideEventObserver*)&self->vt58;
        ((s16*)o58)[2] = -1;
        ((s16*)o58)[3] = 0;
        ((s16*)o58)[4] = -1;
        *(void**)o58 = lbl_27_data_26448;
        s32 id58 = ((Bss28*)(lbl_27_bss_2C3C + 0x28))->s19();
        o58->addObserver((s16)id58, -1);
    }

    self->vt64 = lbl_27_data_26230;
    self->vt3c = lbl_27_data_26230 + 8;
    self->vt40 = lbl_27_data_26230 + 0x6c;
    self->vt4c = lbl_27_data_26230 + 0x118;
    self->vt58 = lbl_27_data_26230 + 0x130;
    self->b68 = 0;
    self->b69 = 0;
    self->b6a = 0;
    self->b6b = 0;
    self->b6c.a = false;
    self->b6c.b = false;
    self->b6c.c = false;
    self->b6c.d = false;
    self->b6d = 0;
    self->f6e.z = 0;
    self->f6e.y = 3;
    self->f6e.x = 0;
    self->f6f.z = 0;
    self->f6f.y = 1;
    self->i70 = -1;
    self->i74 = -1;
    self->i78 = 0;
    self->b7c = 0;
    self->i80 = 0;
    self->i84 = 0;
    self->i88 = 0;
    self->b90 = 0;
    self->b98 = 0;
    self->p94 = lbl_27_data_5460;

    self->p9c = &self->pa0;
    self->p8c = lbl_27_data_18420;
    self->pa0 = lbl_27_data_184E0;
    self->pa4 = lbl_27_data_184E0 + 0x48;
    self->pa8 = self->pa8 & 0x01ffffff;
    __construct_array((char*)self->p9c + 0xc, fn_27_5057C, fn_27_50588, 8, 1);

    __ct__23soEventManageModuleImplFPv(&self->mod, &self->p8c);
    s16 cid = (s16)self->mod.s19();
    void** c8 = &self->pC8;
    ((s16*)c8)[2] = cid;
    *c8 = lbl_27_data_26CD0;
    ((s16*)c8)[3] = 0;
    if (cid != -1) {
        s16 r = ((MgrSlot0*)soEventSystem::getInstance()->getManager(
            ((s16*)c8)[2]))->f(c8);
        if (r > -1)
            ((s16*)c8)[3] = r;
    }

    c8[2] = (char*)c8 + 0xc;
    *c8 = lbl_27_data_26648;
    char* sub = (char*)c8[2];
    sub[4] = 0;
    *(void**)sub = lbl_27_data_266D8;
    *(void**)(sub + 8) = lbl_27_data_266D8 + 0x34;
    *(void**)(sub + 0xc) = lbl_27_data_266D8 + 0x40;
    *(void**)(sub + 0x10) = lbl_27_data_267C8;
    *(void**)(sub + 0x14) = lbl_27_data_267C8 + 0x48;
    *(u32*)(sub + 0x18) &= 0xffff;
    __construct_array(sub + 0x1c, fn_27_10E034, fn_27_10E04C, 0xc, 8);
    sub[0x7c] = 0;

    s32 did = g_soDisposeInstanceManager->part.s19();
    fixObs(&self->a50, &self->vt4c, did, lbl_27_data_16390);
    s32 mid = self->mod.s19();
    fixObs(&self->a44, &self->vt40, mid, lbl_27_data_26440);

    fn_27_6FCF4(0, 0x60);
    void* p = __nw__FUlQ25Heaps8HeapType(0x10a4, 2);
    if (p)
        p = fn_27_141448(p);
    self->c = p;

    p = __nw__FUlQ25Heaps8HeapType(0x540, 2);
    if (p)
        p = fn_27_120E30(p, 9);
    self->b = p;

    p = __nw__FUlQ25Heaps8HeapType(0x50, 2);
    if (p)
        p = fn_27_118E70(p, 9);
    self->a = p;

    fn_27_14178C(self->c, p1, p2, 2);
    return self;
}
