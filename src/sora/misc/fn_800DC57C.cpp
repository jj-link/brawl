#include <types.h>
#include <gf/gf_3d_scene.h>
#include <sr/sr_common.h>
#include <gm/gm_global_mode_melee.h>
#include <nw4r/g3d/g3d_scngroup.h>
#include <if/if_mngr.h>
#include <new>

#pragma force_active on

struct ModeByte {
    u8 mode : 6;
    u8 flags : 2;
};

struct IfMngrLayout {
    bool flag : 1;
    char p1[0x7];
    nw4r::g3d::ScnObj* unk8;
    nw4r::g3d::ScnObj* unkC;
    nw4r::g3d::ScnMdl* unk10;
    nw4r::g3d::ScnMdl* unk14;
    nw4r::g3d::ScnGroup* unk18;
    char p2[0x68 - 0x1c];
    u8 playerOrder[MAX_PLAYERS];
    char p3[0xa0 - 0x6f];
    gfTask* unkA0;
    gfTask* unkA4;
    char p4[0xac - 0xa8];
    u32 unkAC;
};

extern "C" {
void fn_800DDA50(void*, nw4r::g3d::ScnObj*, s32, bool, s32, nw4r::g3d::ScnMdl*);
void fn_800DFC70(void*);
void fn_800FBDEC(void*, void*);
void fn_800FEC58(void*, void*);
void fn_80104F28(void*, void*);
void fn_80108E44(void*);
void fn_800F00A4(void*, void*);
u32 fn_801B354C(nw4r::g3d::ScnGroup*, s32);
void __ct__6gfTaskFPCcQ26gfTask8Categoryiib(
    gfTask*, const char*, gfTask::Category, int, int, bool);

extern char lbl_8059E210;
extern char lbl_80459E58[];
extern char lbl_80459DE8[];
extern char lbl_80459D6C[];
}

extern "C" void fn_800DC57C(IfMngr* manager, const gmGlobalModeMelee* arg) {
    IfMngrLayout* self = reinterpret_cast<IfMngrLayout*>(manager);
    s32 timerMode;
    const gmGlobalModeMelee* p = arg;

    self->flag = false;
    for (int i = 0; i < MAX_PLAYERS; ++i) {
        self->playerOrder[i] = i;
    }
    u32 x = ((u32)((const u8*)arg)[8] >> 2) & 0x3F;

    if ((x) == Game_Mode_Adventure && (arg->m_meleeInitData.m_0x1_0 & 1)) {
        timerMode = 2;
    } else if (arg->m_meleeInitData.m_0x2_7) {
        if (arg->m_meleeInitData.m_0x1_0 & 1) {
            timerMode = 2;
        } else {
            timerMode = 1;
        }
    } else {
        timerMode = 0;
    }

    u8 timerOption = (((const u8*)p)[10] >> 1) & 1;
    fn_800DDA50(manager->m_ifCenter, self->unk8, timerMode, (bool)timerOption,
                p->m_meleeInitData.m_timeLimitFrames, self->unk10);
    fn_800DFC70(self->unk8);

    if (manager->m_ifWifiIntrMenu != 0) {
        fn_800FBDEC(manager->m_ifWifiIntrMenu, self->unk8);
    }
    if (manager->m_ifMinigameHomerun != 0) {
        fn_800FEC58(manager->m_ifMinigameHomerun, self->unk8);
    }
    if (manager->m_ifMinigameTraining != 0) {
        fn_80104F28(manager->m_ifMinigameTraining, self->unk8);
    }
    if (manager->m_ifAdvBoss != 0) {
        fn_80108E44(self->unk8);
    }

    self->unk18->Insert(0, self->unk8);
    if (manager->m_ifPhoto != 0) {
        fn_800F00A4(manager->m_ifPhoto, self->unkC);
        self->unk18->Insert(1, self->unkC);
    }

    fn_801B354C(self->unk18, 0);
    g_gfSceneRoot->add(
        gfSceneRoot::Layer_Info, (nw4r::g3d::ScnMdl*)self->unk18);
    if (self->unk10 != 0) {
        g_gfSceneRoot->add(
            gfSceneRoot::Layer_Info, self->unk10);
    }
    g_gfSceneRoot->add(
        gfSceneRoot::Layer_Info, self->unk14);

    gfTask* t = (gfTask*)operator new(0x40, Heaps::InfoInstance);
    if (t != 0) {
        __ct__6gfTaskFPCcQ26gfTask8Categoryiib(
            t, &lbl_8059E210, gfTask::Category_Info, 0x10, 9, true);
        *(void**)((char*)t + 0x3c) = lbl_80459DE8;
    }
    t->init();
    t->unk2C_b1 = false;
    self->unkA0 = t;

    gfTask* t2 = (gfTask*)operator new(0x40, Heaps::InfoInstance);
    if (t2 != 0) {
        __ct__6gfTaskFPCcQ26gfTask8Categoryiib(
            t2, lbl_80459E58, gfTask::Category_Info, 0x10, 9, true);
        *(void**)((char*)t2 + 0x3c) = lbl_80459D6C;
    }
    t2->init();
    t2->unk2C_b1 = true;
    self->unkA4 = t2;
    manager->m_isPauseMenuActive = false;
    self->unkAC = 0;
}
