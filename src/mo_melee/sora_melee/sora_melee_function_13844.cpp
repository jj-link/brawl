#include <types.h>
#include <so/event/so_event_system.h>
#include <so/anim/so_anim_chr.h>

#pragma force_active on

extern "C" {
extern char lbl_27_data_1590[];
extern char lbl_27_data_1248[];
extern char lbl_27_data_14F8[];
extern char lbl_27_data_14B8[];
extern char lbl_27_data_1240[];
extern char lbl_27_data_1D58[];
extern char __vt__21soStatusEventObserver[];
extern char __vt__22soAnimCmdEventObserver[];
extern char __RTTI__11soEventUnit[];
extern const float lbl_27_rodata_340;
extern const float lbl_27_rodata_344;

void fn_27_20EBC(void*, s32);
void fn_27_1F980(void*);
void fn_27_1CD0C();
void fn_27_6610();
void __ct__9soAnimChrFv(void*);
void __construct_array(void*, void*, void*, s32, s32);
void* __dynamic_cast(void*, long, const void*, const void*, long);
}

struct Q {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual s16 get();
};

struct Obs {
    virtual void addObserver(s16, s8);
};

struct Bits {
    u8 bits : 8;
};

struct Unit {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual s32 get();
};

extern "C" void* fn_27_13844(
    u8* self, u8* arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5,
    s32 arg6, s32 arg7, s16 arg8, u8 arg9, s32 arg10)
{
    s32 r29;
    soEventManager* mgr;
    s16 uid;
    Unit* u;
    s32 manage;

    *(void**)self = lbl_27_data_1590;
    u8* o = *(u8**)(*(u8**)(arg1 + 0xD8) + 0x80);
    s16 a = ((Q*)(o + 8))->get();
    *(s16*)(self + 0x8) = -1;
    *(s16*)(self + 0xA) = 4;
    *(s16*)(self + 0xC) = -1;
    *(void**)(self + 0x4) = __vt__21soStatusEventObserver;
    ((Obs*)(self + 0x4))->addObserver(a, -1);

    o = *(u8**)(*(u8**)(arg1 + 0xD8) + 0x80);
    s16 b = ((Q*)(o + 8))->get();
    *(s16*)(self + 0x14) = -1;
    *(s16*)(self + 0x16) = 5;
    *(s16*)(self + 0x18) = -1;
    void* ob = self + 0x10;
    *(void**)ob = __vt__22soAnimCmdEventObserver;
    ((Obs*)ob)->addObserver(b, -1);

    o = *(u8**)(*(u8**)(arg1 + 0xD8) + 0x80);
    s16 c = ((Q*)(o + 8))->get();
    *(s16*)(self + 0x20) = -1;
    *(s16*)(self + 0x22) = 9;
    *(s16*)(self + 0x24) = -1;
    void* ob3 = self + 0x1C;
    *(void**)ob3 = lbl_27_data_14F8;
    ((Obs*)ob3)->addObserver(c, -1);

    r29 = 0;
    *(void**)(self + 0x28) = lbl_27_data_14B8;
    *(s16*)(self + 0x2C) = arg8;
    *(s16*)(self + 0x2E) = 10;
    *(s32*)(self + 0x30) = r29;
    manage = arg8;
    if (arg8 > 0 && (s16)manage > -1) {
        s16 mid = *(s16*)(self + 0x2C);
        if (soEventSystem::getInstance()->getInstanceManager().isContain(mid)) {
            if (soEventSystem::getInstance()
                    ->getManager(*(s16*)(self + 0x2C))
                    ->getObserverCapacity(*(s16*)(self + 0x2E)) == 0) {
                *(s32*)(self + 0x30) = 0;
            } else {
                uid = *(s16*)(self + 0x2E);
                mgr = soEventSystem::getInstance()->getManager(*(s16*)(self + 0x2C));
                if (mgr->getObserverCapacity(uid) == 0) {
                    r29 = 0;
                } else {
                    u = (Unit*)__dynamic_cast(
                        mgr->getEventUnit(uid), 0, lbl_27_data_1240,
                        __RTTI__11soEventUnit, 0);
                    if (u == 0) {
                        r29 = 0;
                    } else {
                        r29 = u->get();
                    }
                }
                *(s32*)(self + 0x30) = r29;
            }
        }
    }

    void* p1B4 = lbl_27_data_1248 + 0x1B4;
    *(void**)self = lbl_27_data_1248;
    void* p1C4 = lbl_27_data_1248 + 0x1C4;
    void* p1D8 = lbl_27_data_1248 + 0x1D8;
    *(void**)(self + 0x4) = p1B4;
    *(void**)(self + 0x10) = p1C4;
    *(void**)(self + 0x1C) = p1D8;
    *(void**)(self + 0x28) = lbl_27_data_1248 + 0x1EC;
    fn_27_20EBC(self + 0x34, arg2);
    __ct__9soAnimChrFv(self + 0x3C);
    *(s32*)(self + 0x58) = -1;
    *(f32*)(self + 0x5C) = lbl_27_rodata_340;
    *(f32*)(self + 0x60) = lbl_27_rodata_340;
    *(f32*)(self + 0x64) = lbl_27_rodata_340;
    *(f32*)(self + 0x68) = lbl_27_rodata_344;
    __ct__9soAnimChrFv(self + 0x6C);
    *(s32*)(self + 0x88) = -1;
    *(s32*)(self + 0x8C) = arg4;
    *(s32*)(self + 0x90) = arg5;
    *(s32*)(self + 0x94) = 0;
    *(f32*)(self + 0x98) = lbl_27_rodata_344;
    *(f32*)(self + 0x9C) = lbl_27_rodata_344;
    *(f32*)(self + 0xA0) = lbl_27_rodata_344;
    *(f32*)(self + 0xA4) = lbl_27_rodata_344;
    *(f32*)(self + 0xA8) = lbl_27_rodata_344;
    *(f32*)(self + 0xAC) = lbl_27_rodata_344;
    *(f32*)(self + 0xB0) = lbl_27_rodata_344;
    *(f32*)(self + 0xB4) = lbl_27_rodata_344;
    *(f32*)(self + 0xB8) = lbl_27_rodata_344;
    *(f32*)(self + 0xBC) = lbl_27_rodata_344;
    *(f32*)(self + 0xC0) = lbl_27_rodata_344;
    *(f32*)(self + 0xC4) = lbl_27_rodata_344;
    fn_27_1F980(self + 0xC8);
    void* t8 = lbl_27_data_1D58 + 0x48;
    *(s32*)(self + 0xF0) = arg3;
    *(void**)(self + 0xF4) = lbl_27_data_1D58;
    *(void**)(self + 0xF8) = t8;
    *(u32*)(self + 0xFC) = *(u32*)(self + 0xFC) & 0x7FFFF;
    __construct_array(
        self + 0x100, (void*)fn_27_1CD0C, (void*)fn_27_6610, 0x10, 4);
    
    *(s32*)(self + 0x140) = arg6;
    *(s32*)(self + 0x144) = 0;
    *(s32*)(self + 0x148) = arg10;
    *(f32*)(self + 0x14C) = lbl_27_rodata_340;
    ((Bits*)(self + 0x164))->bits = 0; ((Bits*)(self + 0x165))->bits = 0;
    *(s32*)(self + 0x150) = -1;
    *(s32*)(self + 0x154) = arg7;
    *(s32*)(self + 0x158) = -1;
    *(s32*)(self + 0x15C) = -1;
    *(s32*)(self + 0x160) = -1;
    ((Bits*)(self + 0x164))->bits = 0; ((Bits*)(self + 0x165))->bits = 0;
    *(u8**)(self + 0x168) = arg1;
    *(u8*)(self + 0x16C) = arg9;
    return self;
}
