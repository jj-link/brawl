#include <types.h>
#include <gf/gf_task.h>
#include <mu/mu_object.h>
#include <snd/snd_system.h>

#pragma force_active on

struct StageScene {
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
    virtual void slot10();
    virtual void addModel(int, nw4r::g3d::ScnMdl*);
    virtual void slot12();
    virtual void removeModel(nw4r::g3d::ScnMdl*);

    char pad[0xE0];
    int layer;
};

struct StageMenuState {
    char pad[0x390];
    int busy;
    int selection;
};

struct StageMenu {
    char pad0[0x40];
    int mode;
    char pad44[0xC];
    StageScene* scene;
    char pad54[0x8];
    MuObject* obj5C;
    char pad60[0x19C];
    MuObject* obj1FC;
    MuObject* obj200;
    char pad204[0x8];
    MuObject* obj20C;
    MuObject* obj210;
    char pad214[0x10];
    int state;
    char pad228[0x1C];
    int field244;
    char pad248[0x40];
    void* field288;
    char pad28C[0x5DDC];
    void* messageData;
    gfTask* messageTask;
    void* field6070;
    char pad6074[0xCC];
    int countdown;
    char pad6144[0x25];
    u8 playExtraSound;
};

extern "C" {
extern StageMenuState* lbl_11_bss_8;
extern const f32 lbl_11_rodata_0;
extern const f32 lbl_11_rodata_114;

void fn_80073F84(sndSystem*, int);
gfTask* fn_800BEEB8(int, void*, int, void*, StageScene*, int, int, int, int, u8, u8, u8);
}

extern "C" void fn_11_4A50(StageMenu* self)
{
    void* resource;
    int dec = --self->countdown;
    int busy = lbl_11_bss_8->busy;
    if (busy == 0 && dec <= busy - lbl_11_bss_8->busy) {
        if (self->messageTask != 0) {
            self->messageTask->exit();
            self->messageTask = 0;
        }

        g_sndSystem->playSE((SndID)6, -1, 0, 0, -1);
        StageScene* scene = self->scene;
        scene->addModel(scene->layer, self->obj200->m_sceneModel);
        scene = self->scene;
        scene->removeModel(self->obj20C->m_sceneModel);

        int selection = lbl_11_bss_8->selection;
        if (selection == 0) {
            self->state = 2;
            MuObject* obj = self->obj210;
            if (self->mode != 2) {
                scene = self->scene;
                scene->addModel(scene->layer, obj->m_sceneModel);
                obj->m_modelAnim->m_anmObjMatClrRes->SetUpdateRate(lbl_11_rodata_114);
                if (self->playExtraSound != 0) {
                    fn_80073F84(g_sndSystem, 0);
                    g_sndSystem->playSE((SndID)0x16, -1, 0, 0, -1);
                }
            }
        } else {
            MuObject* obj = self->obj5C;
            unsigned int message = selection == 1 ? 1 : 2;
            self->field244 = 0;
            resource = self->field288;
            obj->setFrameMatCol(lbl_11_rodata_0);
            obj->m_modelAnim->m_anmObjMatClrRes->SetUpdateRate(lbl_11_rodata_0);
            MuObject* secondObj = self->obj1FC;
            secondObj->setFrameMatCol(lbl_11_rodata_0);
            secondObj->m_modelAnim->m_anmObjMatClrRes->SetUpdateRate(lbl_11_rodata_0);

            scene = self->scene;
            scene->removeModel(self->obj200->m_sceneModel);

            void* selectedResource;
            if (resource != 0) {
                selectedResource = resource;
            } else {
                selectedResource = self->field6070;
            }
            self->messageTask = fn_800BEEB8(0, selectedResource, message, self->messageData,
                                          self->scene, 0x17, 0, 0x2A, 0x2A, 0, 0, 0xF0);
            self->state = 6;
        }
    }
}
