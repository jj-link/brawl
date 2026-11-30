#include <types.h>
#include <mt/mt_vector.h>
#include <gf/gf_camera.h>
#include <gf/gf_archive.h>
#include <st/st_data_container.h>

#include <cm/cm_camera_controller.h>
#include <ft/ft_manager.h>
#include <gm/gm_global.h>
#include <gr/collision/gr_collision.h>
#include <gr/ground.h>
#include <gr/gr_path.h>
#include <revolution/OS/OSTime.h>
#include <st/stage.h>
#include <string.h>
#pragma force_active on

struct AdventurePlayTime {
    u8 reserved0[0x610];
    u32 playFrames;
    u32 activeFrames;
    u8 reserved618[0x42e8];
    s64 playTicks;
    s64 activeTicks;
    u8 reserved4910[0x14];
    u8 flags;
    u8 reserved4925[0x13];
    s64 lastPlayTick;
    s64 lastActiveTick;
};

struct Constants {
    char pad0[0x2c];
    float zero;
    char pad30[0x10];
    float a;
    float b;
    float c;
    float d;
    char pad50[0xC];
    float rx;
    float ry;
};

extern "C" {
void __ct__6gfTaskFPCcQ26gfTask8Categoryiib(gfTask*, const char*, gfTask::Category, int, int, bool);
void* __ct__9gfArchiveFv(void*);
void fn_80018778(gfCamera*, f32, f32);
void fn_40_6868(void*);
void fn_40_748C(void*, gfArchive*);
void fn_40_677C(void*, gfArchive*);
void fn_40_75F0(void*, void*, s32);
Ground* fn_40_19740(u32, const char*);
Ground* fn_40_19AAC(u32, const char*);
Ground* fn_40_2E29C(u32, const char*);
void fn_40_2E3DC(Ground*);
void fn_801AB014(void*, u32);
s64 fn_803F168C(s64, s64);
s64 fn_803F1470(s32, u32, s64);
}

extern Constants lbl_40_rodata_0;
extern char lbl_40_data_0[];
extern char lbl_40_data_1914[];
extern char lbl_40_data_1928[];
extern char lbl_40_data_3490[];
extern char lbl_27_data_57F70[];
extern void* lbl_27_bss_6148;

inline void initContainer(Stage* keep, int* size) {
    gfArchive* archive = *(gfArchive**)((char*)keep + 0x1b0);
    void* data = archive->getData(Data_Type_Misc, 1, 0xFFFE);
    if (*(void**)((char*)keep + 0x1c4) == NULL) {
        stDataMultiContainer* mc = stDataMultiContainer::create((stDataContainerData*)data, Heaps::StageInstance);
        *(void**)((char*)keep + 0x1c4) = mc;
        *(stDataContainerData**)((char*)keep + 0x1c8) = mc->getData(0);
        void* d3 = archive->getData(Data_Type_Misc, 3, size, 0xFFFE);
        fn_40_75F0(keep, d3, *size);
        strncpy((char*)keep + 0x530, *(char**)((char*)keep + 0x524) + 0x630, 0x1f);
    }
}

extern "C" void fn_40_2260(Stage* self) {
    Stage* keep;
    Constants* rd;
    const char* base;
    int spC;
    int sp8;
    Vec2f rot;
    Vec3f target;
    Vec3f center;

    keep = self;
    rd = &lbl_40_rodata_0;
    base = lbl_40_data_0 + 0x10;

    center.m_x = rd->zero;
    center.m_y = rd->a;
    center.m_z = rd->b;
    target.m_x = rd->zero;
    target.m_y = rd->c;
    target.m_z = rd->zero;
    rot.m_x = rd->rx;
    rot.m_y = rd->zero;

    gfCamera* cam = (gfCamera*)gfCameraManager::getManager();
    cam->m_transformFlag.m_mask = 0x43;
    cam->m_centerPos.m_x = center.m_x;
    cam->m_centerPos.m_y = center.m_y;
    cam->m_centerPos.m_z = center.m_z;
    cam->m_targetPos.m_x = target.m_x;
    cam->m_targetPos.m_y = target.m_y;
    cam->m_targetPos.m_z = target.m_z;
    f32 extra = rd->d;
    cam->unkFA.m_mask |= 2;
    cam->m_rot.m_x = rot.m_x;
    cam->m_rot.m_y = rot.m_y;
    cam->unkD0 = extra;
    fn_80018778(cam, rot.m_y, rot.m_x);

    initContainer(keep, &spC);

    void* data4 = (*(gfArchive**)((char*)keep + 0x1b0))->getData(Data_Type_Misc, 4, 0xFFFE);
    if (*(void**)((char*)keep + 0x1cc) == NULL) {
        void* sc = new ((HeapType)0xF) stDataSimpleContainer((stDataContainerData*)data4);
        *(void**)((char*)keep + 0x1cc) = sc;
        *(stDataContainerData**)((char*)keep + 0x1d0) = (*(stDataContainer**)((char*)keep + 0x1cc))->getData(0);
        *(u32*)((char*)keep + 0x1d4) = (*(stDataContainer**)((char*)keep + 0x1cc))->m_filedata->m_numFiles;
    }

    void* data5 = (*(gfArchive**)((char*)keep + 0x1b0))->getData(Data_Type_Misc, 5, 0xFFFE);
    if (*(void**)((char*)keep + 0x1d8) == NULL) {
        stDataMultiContainer* mc2 = stDataMultiContainer::create((stDataContainerData*)data5, Heaps::StageInstance);
        *(void**)((char*)keep + 0x1d8) = mc2;
        *(stDataContainerData**)((char*)keep + 0x1dc) = mc2->getData(0);
        *(u32*)((char*)keep + 0x1e0) = (*(stDataContainer**)((char*)keep + 0x1d8))->m_filedata->m_numFiles;
    }

    fn_40_748C(keep, *(gfArchive**)((char*)keep + 0x1b0));
    fn_40_677C(keep, *(gfArchive**)((char*)keep + 0x1a0));

    void* data9 = (*(gfArchive**)((char*)keep + 0x1a0))->getData(Data_Type_Misc, 9, 0xFFFE);
    if (data9 != NULL) {
        void* p = operator new(0x50, (HeapType)0xF);
        *(void**)((char*)keep + 0x554) = p;
        if (p != NULL) {
            memcpy(p, (char*)data9 + 0x14, 0x50);
        }
    }

    void* d;
    int k;
    gfArchive* a;
    char* q;
    q = (char*)keep;
    k = 0;
    do {
        d = (*(gfArchive**)((char*)keep + 0x1a0))->getData(Data_Type_Misc, k + 0x3e8, &sp8, 0xFFFE);
        if (d != NULL) {
            a = (gfArchive*)operator new(0x80, (HeapType)0xF);
            if (a != NULL) {
                a = (gfArchive*)__ct__9gfArchiveFv(a);
            }
            a->setFileImage(d, sp8, (HeapType)0x11);
            *(gfArchive**)(q + 0x224) = a;
        }
        k++;
        q += 4;
    } while (k <= 0x18);

    fn_40_6868(keep);
    Ground* g0 = fn_40_19740(0, base + 0x14);
    keep->addGround(g0);

    void* m9 = (*(gfArchive**)((char*)keep + 0x1a0))->getData(Data_Type_Model, 9, 0xFFFE);
    if (m9 != NULL) {
        Ground* g1 = fn_40_19AAC(9, base + 0x28);
        keep->addGround(g1);
    }

    void* m2 = (*(gfArchive**)((char*)keep + 0x1a0))->getData(Data_Type_Model, 2, 0xFFFE);
    if (m2 != NULL) {
        Ground* g2 = fn_40_2E29C(2, base + 0x40);
        *(Ground**)((char*)keep + 0x578) = g2;
        keep->addGround(g2);
    }

    u32 i = 0;
    u32 n = keep->getGroundNum();
    while (i != n) {
        Ground* g = keep->getGround(i);
        if (g != NULL) {
            g->startup(*(gfArchive**)((char*)keep + 0x1a0), 0, gfSceneRoot::Layer_Ground);
        }
        i++;
    }

    int off;
    u32 j;
    j = 0;
    off = 0;
    while (j < (u32)keep->getGround(0)->getModelCount()) {
        Ground* g = keep->getGround(0);
        fn_801AB014(*(nw4r::g3d::ScnMdl**)((char*)g->m_sceneModels + off), 0x10);
        off += 4;
        j++;
    }

    Ground* rebirth = *(Ground**)((char*)keep + 0x578);
    if (rebirth != NULL) {
        fn_40_2E3DC(rebirth);
    }

    grCollData* coll = (grCollData*)operator new(0x28, Heaps::StageInstance);
    if (coll != NULL) {
        keep->testCollDataInit(*(gfArchive**)((char*)keep + 0x1a0), coll, 2);
        grCollision* c = grCollision::create(keep, coll, NULL, 1);
        keep->setCollision(c);
        operator delete(coll);
    }

    *(void**)((char*)keep + 0x1b4) = NULL;
    void* p4 = (*(gfArchive**)((char*)keep + 0x1a0))->getData(Data_Type_Misc, 4, 0xFFFE);
    if (p4 != NULL) {
        ((grFixedPathCollection*)p4)->relocation();
        *(void**)((char*)keep + 0x1b4) = p4;
        CameraController* cc = CameraController::getInstance();
        void* v = *(void**)((char*)keep + 0x1b4);
        *(void**)((char*)*(void**)((char*)cc + 0x60) + 0xa0) = v;
    }

    *(u8*)((char*)keep + 0xac) = 1;
    void* obj58 = operator new(0x58, (HeapType)0xF);
    if (obj58 != NULL) {
        __ct__6gfTaskFPCcQ26gfTask8Categoryiib((gfTask*)obj58, lbl_40_data_1914, gfTask::Category_Ground, 3, 2, true);
        char* o = (char*)obj58;
        *(void**)(o + 0x3c) = (void*)lbl_27_data_57F70;
        *(u32*)(o + 0x40) = 0;
        *(u32*)(o + 0x44) = 0;
        *(u32*)(o + 0x48) = 0;
        *(u32*)(o + 0x4c) = 0;
        *(u32*)(o + 0x50) = 0;
        *(u8*)(o + 0x54) = 0;
    }
    lbl_27_bss_6148 = obj58;

    void* obj64 = operator new(0x64, (HeapType)0xF);
    if (obj64 != NULL) {
        __ct__6gfTaskFPCcQ26gfTask8Categoryiib((gfTask*)obj64, lbl_40_data_1928, gfTask::Category_Stage, 1, 0xD, true);
        char* o = (char*)obj64;
        *(void**)(o + 0x3c) = (void*)lbl_40_data_3490;
        *(u32*)(o + 0x40) = 0;
        *(u32*)(o + 0x44) = *(u32*)((char*)keep + 0x588);
        *(u32*)(o + 0x48) = *(u32*)((char*)keep + 0x58c);
        *(u8*)(o + 0x4c) = 0;
        *(u8*)(o + 0x4d) = 0;
        *(u8*)(o + 0x4e) = 0;
        *(u32*)(o + 0x50) = 0;
        *(u32*)(o + 0x54) = 0;
        *(u32*)(o + 0x58) = 0;
        *(u32*)(o + 0x5c) = 0;
        *(u32*)(o + 0x60) = 0;
    }
    *(void**)((char*)keep + 0x518) = obj64;

    if (*(u8*)(*(char**)((char*)keep + 0x524) + 0x604) == 0) {
        u8* ft = (u8*)g_ftManager;
        ft[0x6e] |= 2;
    } else {
        u8* ft = (u8*)g_ftManager;
        ft[0x6e] &= ~2;
    }

    keep->getGround(0)->setVisibility(0);
    Ground* g6 = keep->getGround(0);
    *(u8*)((char*)g6 + 0x6d) |= 0x10;

    AdventurePlayTime* rec = (AdventurePlayTime*)g_GameGlobal->m_advData;
    if (((rec->flags >> 6) & 1) == 0 && ((rec->flags >> 7) & 1) == 0) {
        s64 d2, d1, B, A;
        A = rec->playTicks;
        B = rec->activeTicks;
        AdventurePlayTime* rec;
        u32 rate, unit;
        s64 now = OSGetTime();
        unsigned long global = (unsigned long)g_GameGlobal;
        rate = OS_TIME_SPEED;
        rec = (AdventurePlayTime*)((GameGlobal*)global)->m_advData;
        d1 = now;
        d1 -= rec->lastPlayTick;
        d2 = rec->lastActiveTick;
        d2 = now - d2;
        unit = rate / 60;
        d1 -= fn_803F168C(d1, (s64)unit);
        d2 -= fn_803F168C(d2, (s64)unit);
        if ((((u32)rec->flags) >> 4 & 1) == 0) {
            d2 = 0;
        }
        d2 += d1;
        A += d1;
        B += d2;
        s64 span = (s64)rate * 3599999LL;
        if (A > span) {
            A = span;
        }
        if (B > span) {
            B = span;
        }
        rec->playTicks = A;
        ((AdventurePlayTime*)((GameGlobal*)global)->m_advData)->activeTicks = B;
        ((AdventurePlayTime*)((GameGlobal*)global)->m_advData)->playFrames += fn_803F1470((s32)(d1 >> 32), (u32)d1, (s64)unit);
        u32 rate2 = OS_TIME_SPEED;
        u32 unit2 = rate2 / 60;
        *(u32*)(*(u8**)((char*)g_GameGlobal + 0x30) + 0x614) += fn_803F1470((s32)(d2 >> 32), (u32)d2, (s64)unit2);
        if (*(u32*)(*(u8**)((char*)g_GameGlobal + 0x30) + 0x610) > 0x80BEEDF0u) {
            *(u32*)(*(u8**)((char*)g_GameGlobal + 0x30) + 0x610) = 0x80BEEDF0u;
        }
        if (*(u32*)(*(u8**)((char*)g_GameGlobal + 0x30) + 0x614) > 0x80BEEDF0u) {
            *(u32*)(*(u8**)((char*)g_GameGlobal + 0x30) + 0x614) = 0x80BEEDF0u;
        }
        u8* rec1 = *(u8**)((char*)g_GameGlobal + 0x30);
        *(s64*)(rec1 + 0x4938) = OSGetTime();
        u8* rec2 = *(u8**)((char*)g_GameGlobal + 0x30);
        *(s64*)(rec2 + 0x4940) = OSGetTime();
    }

    u8* rec3 = *(u8**)((char*)g_GameGlobal + 0x30);
    *(s64*)(rec3 + 0x4938) = OSGetTime();
    u32 f2 = *(u8*)(*(char**)((char*)keep + 0x524) + 0x606);
    if (((f2 >> 7) & 1) != 0) {
        u8* rec4 = *(u8**)((char*)g_GameGlobal + 0x30);
        u32 f3 = *(u8*)(rec4 + 0x4924);
        if (((f3 >> 4) & 1) == 0) {
            *(s64*)(rec4 + 0x4940) = OSGetTime();
            u8* rec5 = *(u8**)((char*)g_GameGlobal + 0x30);
            *(u8*)(rec5 + 0x4924) |= 0x10;
        }
    }
}
