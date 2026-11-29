#include <types.h>
#include <stdio.h>
#include <gf/gf_3d_scene.h>
#include <gf/gf_application.h>
#include <gf/gf_file_io_handle.h>
#include <gf/gf_task.h>
#include <mu/menu.h>
#include <mu/mu_msg.h>
#include <nw4r/g3d/g3d_resfile.h>
#include <snd/snd_system.h>
#include <ty/ty_fig_listmng.h>

#pragma force_active on
#pragma fp_contract off

struct FigureListTask : gfTask {
    u8 pad40[4];
    int state;
    u8 pad48[8];
    u32 entries[55];
    u32 mode;
    u8 pad130[0x10];
    u32 index;
};

struct FigureDetail {
    u32 pad00;
    int state;
};

struct TrophyScene {
    u8 pad00[0x40];
    u32 state;
    u32 pad44;
    tyFigListDataManager* manager;
    FigureDetail* detail;
    tyFigListData* item;
    u8 pad54[0x540];
    FigureListTask* list;
    u32 mode;
    u32 field59C;
    unsigned int index;
    u8 pad5A4[0x10];
    MuObject* models[15];
    MuMsg* messages[2];
    u32 pad5F8;
    void* resources[2];
    void* figures[5];
    u8 ready[10];
    u8 pad622[2];
    gfFileIOHandle handles[10];
    u32 selected;
};

extern "C" {
void fn_2_28A4(TrophyScene*);
void fn_80052880(u32, int);
void fn_800B3C5C(MuObject*, const char*, int);
void fn_800B7AA4(MuObject*, int, float);
void fn_2_308C(FigureDetail*, tyFigListData*, MuObject*);
int fn_8005297C();
float getFrame__16gfModelAnimationFd(gfModelAnimation*);
void fn_2_958(TrophyScene*);
void fn_2_1528(TrophyScene*);
void fn_8000DB40(gfSceneRoot*, u32);

extern u8* lbl_805A01D8;
extern char lbl_2_data_170[];
extern char lbl_2_data_550[];
extern float lbl_2_rodata_3C;
extern float lbl_2_rodata_40;
}

inline void formatItem(char* text, TrophyScene* self) {
    int n = fn_8005297C();
    sprintf(text, lbl_2_data_550,
            self->manager->getTotalId(self->selected, self->mode == 0), n);
}

extern "C" void fn_2_554(TrophyScene* self) {
    char text[32];
    gfSceneRoot* root;
    u32 i;

    switch (self->state) {
    case 0: {
        for (i = 0; i < 10; ++i) {
            if (!self->ready[i] && self->handles[i].m_request) {
                if (!self->handles[i].isReady())
                    return;
                self->ready[i] = 1;
            }
        }
        if (!self->manager->isLoadFinish())
            return;
        if (!muMenu::isLoadFinishMenuSound())
            return;

        self->resources[0] = self->handles[0].getBuffer();
        nw4r::g3d::ResFile::Init(&self->resources[0]);
        self->resources[1] = self->handles[1].getBuffer();
        nw4r::g3d::ResFile::Init(&self->resources[1]);

        i = 0;
        do {
            self->figures[i] = self->handles[i + 5].getBuffer();
            nw4r::g3d::ResFile::Init(&self->figures[i]);
            i += 1;
        } while (i < 5);

        fn_2_28A4(self);
        self->state = 1;
        g_gfApplication->unkD0.endKeepScreen();
        g_sndSystem->playBGM(0x270B, 0, true);
        *reinterpret_cast<u32*>(lbl_805A01D8 + 0x174) = 45;
        break;
    }
    case 1:
        if (self->list->state == 1) {
            self->state = 2;
            self->selected = self->list->entries[self->list->index];
            self->item = &self->manager->m_data[self->selected];
            fn_80052880(self->manager->m_data[self->selected].id & 0xFFFF, 1);
            self->mode = self->list->mode;
            fn_800B3C5C(self->models[3], lbl_2_data_170, 0);
            fn_800B7AA4(self->models[0], 17, lbl_2_rodata_3C);
            fn_800B7AA4(self->models[1], 1, lbl_2_rodata_3C);
            self->field59C = 1;
            fn_2_308C(self->detail, self->item, self->models[12]);
            self->detail->state = 0;
            self->messages[0]->printIndex(
                0, *reinterpret_cast<u32*>(self->item->unk10 + 4), 0);
            self->messages[1]->printIndex(
                0, *reinterpret_cast<u32*>(self->item->unk10 + 12), 0);
            fn_800B7AA4(self->models[4], 4,
                        (float)(s32)self->item->unkC);
            fn_800B7AA4(self->models[5], 4,
                        static_cast<float>(*reinterpret_cast<s32*>(self->item->unk10)));
            self->messages[0]->printIndex(
                1, *reinterpret_cast<u32*>(self->item->unk10 + 8), 0);
            formatItem(text, self);
            self->messages[0]->printf(2, text);
        } else if (self->list->state == 2) {
            self->state = 8;
            g_gfApplication->unkD0.startKeepScreen();
        }
        break;
    case 2:
    case 7:
        if (lbl_2_rodata_40 ==
            getFrame__16gfModelAnimationFd(self->models[3]->m_modelAnim)) {
            self->state = 3;
            if (self->list) {
                self->list->exit();
                self->list = 0;
            }
        }
        break;
    case 3:
        fn_2_958(self);
        break;
    case 4:
        if (lbl_2_rodata_40 ==
            getFrame__16gfModelAnimationFd(
                self->models[self->index + 8]->m_modelAnim))
            self->state = 5;
        // Fall through.
    case 6:
        break;
    case 5:
        fn_2_1528(self);
        break;
    }

    root = g_gfSceneRoot;
    fn_8000DB40(root, 0);
    fn_8000DB40(root, 2);
    fn_8000DB40(root, 8);
}
