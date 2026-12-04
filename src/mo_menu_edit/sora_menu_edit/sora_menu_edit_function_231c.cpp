#pragma force_active on

#include <types.h>
#include <nw4r/g3d/g3d_obj.h>
#include <gf/gf_3d_scene.h>
#include <gf/gf_archive.h>
#include <gf/gf_file_io_handle.h>
#include <gf/gf_heap_manager.h>
#include <gf/gf_task.h>
#include <mu/mu_object.h>
#include <nw4r/g3d/g3d_scngroup.h>
#include <snd/snd_system.h>

extern "C" {
void fn_8000E590(void*, int, unsigned int);
void fn_8000D07C(void*, int);
void fn_8000D7B8(void*);
void fn_5_11B70(void*, int);
void fn_800B8A0C(void*, int);
void __dt__14gfFileIOHandleFv(gfFileIOHandle*, int);
void __dt__6gfTaskFv(gfTask*, int);
void __destroy_arr(void*, void (*)(gfFileIOHandle*, int), int, int);
extern char lbl_5_data_568[];
}

class StageEditResourceBase {
public:
    char padding[8];
};

class StageEditResource : public StageEditResourceBase {
public:
    virtual ~StageEditResource();
};

struct StageEditUI {
    char pad0[0x7D554];
    MuObject* objs1[0x4A];
    nw4r::g3d::G3dObj* models[5];
    char pad7D690[0xBC2A8 - 0x7D690];
    MuObject* objs2[0x1F40];
    MuObject* objs3[14][18];
};

static inline void drainNode(nw4r::g3d::ScnGroup* p) {
    int c;
    while ((c = p->sceneItemsCount) != 0) {
        if (c != 0) p->Remove((u32)(c - 1));
    }
}

static inline void drainNode2(nw4r::g3d::ScnGroup* p) {
    while (p->sceneItemsCount != 0) {
        if (p->sceneItemsCount != 0) p->Remove((u32)(p->sceneItemsCount - 1));
    }
}

extern "C" gfTask* fn_5_231C(gfTask* arg0, int arg1) {
    if (arg0 != 0) {
        char* self = (char*)arg0;
        StageEditUI* ui = (StageEditUI*)arg0;
        u32 i;
        u32 j;
        *(void**)(self + 0x3C) = lbl_5_data_568;

        drainNode(*(nw4r::g3d::ScnGroup**)((char*)g_gfSceneRoot + 0x450));

        fn_8000E590(g_gfSceneRoot, 8, 0);

        drainNode(*(nw4r::g3d::ScnGroup**)((char*)g_gfSceneRoot + 0x3C0));

        fn_8000D07C(g_gfSceneRoot, 0);
        g_gfSceneRoot->removeResAnmScn();
        fn_8000D7B8(g_gfSceneRoot);

        for (u32 i = 0; i < 5; i++) {
            if (ui->models[i] != 0) {
                ui->models[i]->Destroy();
                ui->models[i] = 0;
            }
        }

        for (u32 i = 0; i < 0x4A; i++) {
            if (ui->objs1[i] != 0) {
                delete ui->objs1[i];
                ui->objs1[i] = 0;
            }
        }

        for (u32 i = 0; i < 0x1F40; i++) {
            if (ui->objs2[i] != 0) {
                delete ui->objs2[i];
                ui->objs2[i] = 0;
            }
        }

        for (i = 0; i < 14; i++) {
            for (u32 j = 0; j < 18; j++) {
                if (ui->objs3[i][j] != 0) {
                    delete ui->objs3[i][j];
                    ui->objs3[i][j] = 0;
                }
            }
        }

        (*(nw4r::g3d::G3dObj**)(self + 0xC474C))->Destroy();
        *(void**)(self + 0xC474C) = 0;
        delete *(gfArchive**)(self + 0xC4788);
        gfHeapManager::free(*(void**)(self + 0x7D69C));
        gfHeapManager::free(*(void**)(self + 0x7D6A0));
        gfHeapManager::free(*(void**)(self + 0x7D6A4));
        gfHeapManager::free(*(void**)(self + 0x7D698));

        gfHeapManager::free(((gfFileIOHandle*)(self + 0xC4778))->getBuffer());
        ((gfFileIOHandle*)(self + 0xC4778))->release();
        gfHeapManager::free(((gfFileIOHandle*)(self + 0xC4780))->getBuffer());
        ((gfFileIOHandle*)(self + 0xC4780))->release();
        gfHeapManager::free(((gfFileIOHandle*)(self + 0xC4784))->getBuffer());
        ((gfFileIOHandle*)(self + 0xC4784))->release();

        *(int*)(self + 0x7D690) = 0;
        *(void**)(self + 0x7D69C) = 0;
        *(void**)(self + 0x7D6A0) = 0;
        *(void**)(self + 0x7D6A4) = 0;
        *(void**)(self + 0x7D698) = 0;
        g_sndSystem->freeGroup(*(int*)(self + 0x10C), 1);
        fn_800B8A0C(*(void**)(self + 0xC4648), 1);
        fn_800B8A0C(*(void**)(self + 0xC464C), 1);
        fn_5_11B70(*(void**)(self + 0xC4758), 1);

        delete *(StageEditResource**)(self + 0xC4750);

        __destroy_arr(self + 0xC476C, __dt__14gfFileIOHandleFv, 4, 7);
        __dt__6gfTaskFv(arg0, 0);
        if (arg1 > 0) {
            operator delete(arg0);
        }
    }
    return arg0;
}
