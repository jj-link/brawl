#include <types.h>
#include <snd/snd_system.h>
#include <so/status/so_status_event_presenter.h>
#include <so/anim/so_anim_cmd_event_presenter.h>
#pragma force_active on

extern "C" u8 lbl_27_data_5A98[];
extern "C" u8 lbl_27_data_5A18[];
extern "C" u8 lbl_27_data_59A0[];
extern "C" u8 lbl_27_data_5858[];
extern "C" void* __vt__21soStatusEventObserver[];
extern "C" void* __vt__22soAnimCmdEventObserver[];
extern const f32 lbl_27_rodata_728;

class Getter {
public:
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual s32 get();
};

class Observer {
public:
    virtual void addObserver(s16, s8);
    s16 m_manageID;
    s16 m_unitID;
    s16 m_sendID;
};

class Mod {
public:
    virtual u32 s0();
    virtual void s1();
    virtual u32 s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual u32 s6();
    virtual u32 s7();
    virtual void s8();
    virtual void s9();
    virtual u32 s10();
};

extern "C" void* fn_27_561E0(
    u8* self, u8* owner, int a2, int a3, s8 a4, u32 a5, Mod* a6
) {
    *(void**)self = lbl_27_data_5A98;

    int id1 = (a6->s6() == 1U)
        ? ((Getter*)(*(u8**)(*(u8**)(owner + 0xD8) + 0x80) + 8))->get()
        : -1;
    int id2 = -1;

    soStatusEventObserver* status = (soStatusEventObserver*)(self + 4);
    status->m_manageID = -1;
    status->m_unitID = 4;
    status->m_sendID = -1;
    *(void***)status = __vt__21soStatusEventObserver;
    status->addObserver(id1, -1);

    if (a6->s7() == 1U) {
        id2 = ((Getter*)(*(u8**)(*(u8**)(owner + 0xD8) + 0x80) + 8))->get();
    }

    soAnimCmdEventObserver* anim = (soAnimCmdEventObserver*)(self + 0x10);
    anim->m_manageID = -1;
    anim->m_unitID = 5;
    anim->m_sendID = -1;
    *(void***)anim = __vt__22soAnimCmdEventObserver;
    anim->addObserver(id2, -1);

    int flag = 0;
    u8* m = *(u8**)(owner + 0xD8);
    u32 r = ((Mod*)*(u8**)(m + 0x20))->s0();
    if (r == 0 && a6->s2() == 1U) {
        flag = 1;
    }

    int id3 = (flag != 0)
        ? ((Getter*)(*(u8**)(*(u8**)(owner + 0xD8) + 0x80) + 8))->get()
        : -1;

    Observer* collision = (Observer*)(self + 0x1C);
    collision->m_manageID = -1;
    collision->m_unitID = 0;
    collision->m_sendID = -1;
    *(void***)collision = (void**)lbl_27_data_5A18;
    collision->addObserver(id3, -1);

    int flag2 = 0;
    if (a5 == 1U && a6->s10() == 1U) {
        flag2 = 1;
    }

    int id4 = (flag2 != 0)
        ? ((Getter*)(*(u8**)(*(u8**)(owner + 0xD8) + 0x80) + 8))->get()
        : -1;

    Observer* situation = (Observer*)(self + 0x28);
    situation->m_manageID = -1;
    situation->m_unitID = 8;
    situation->m_sendID = -1;
    *(void***)situation = (void**)lbl_27_data_59A0;
    situation->addObserver(id4, -1);

    *(void**)(self + 0x0) = lbl_27_data_5858;
    *(void**)(self + 0x4) = lbl_27_data_5858 + 0x7C;
    *(void**)(self + 0x10) = lbl_27_data_5858 + 0x8C;
    *(void**)(self + 0x1C) = lbl_27_data_5858 + 0xA0;
    *(void**)(self + 0x28) = lbl_27_data_5858 + 0xB8;
    u8* snd1 = (u8*)g_sndSystem;
    f32 ff0 = lbl_27_rodata_728;

    u32 c1 = (*(u32*)(snd1 + 0x6E8) + 1) & 0xFFFF;
    *(u32*)(snd1 + 0x6E8) = c1;
    *(u32*)(self + 0x34) = c1;

    u32 c2 = (*(u32*)((u8*)g_sndSystem + 0x6E8) + 1) & 0xFFFF;
    *(u32*)((u8*)g_sndSystem + 0x6E8) = c2;
    *(u32*)(self + 0x38) = c2;

    *(int*)(self + 0x3C) = a2;
    *(u8**)(self + 0x40) = owner;
    *(int*)(self + 0x44) = a3;
    *(int*)(self + 0x48) = -1;
    *(int*)(self + 0x4C) = 0;
    *(f32*)(self + 0x50) = ff0;
    *(int*)(self + 0x54) = -1;
    *(s8*)(self + 0x58) = a4;
    *(s8*)(self + 0x59) = 0;

    return self;
}
