#pragma force_active on
#pragma opt_dead_assignments off
#pragma opt_lifetimes off
#pragma pool_data on
#pragma pool_fp_consts on
#include <types.h>
#include <gf/gf_slow_manager.h>
#include <cm/cm_camera_controller.h>
#include <gf/gf_camera.h>
#include <it/it_manager.h>
#include <snd/snd_system.h>
#include <gf/gf_archive.h>
#include <sr/sr_common.h>

extern "C" {
void* fn_20_18C(void*);
void fn_802F00DC(void*);
void fn_802F0200(void*, s32);
void fn_802F01CC(void*, f32, f32);
void fn_20_9F8(void*, void*);
void fn_802CB484(s32);
void fn_802CD3FC(void*, s32, s32);
void fn_802CD4D8(void*, s32, s32);
void fn_80106218(s32, s32);
void fn_80101BA0(void);
void fn_80103CF8(s32, s32, s32);
void fn_800151FC(void*, void*, s32, s32, s32, s32);
void fn_80018778(gfCamera*);
CameraController* fn_8009BE1C(void);
extern void* lbl_20_bss_8;
extern char lbl_20_data_9E0;
extern char lbl_20_data_8F0;
extern const float lbl_20_rodata_178[];
extern void* g_GameGlobal;
extern s32 lbl_805A0310;
}

struct CameraParams {
    float axis[4];
    Vec3f target;

    CameraParams(float x, float y, float z) : target(x, y, z) {}
    CameraParams() {}
} __attribute__((aligned(16)));

struct Frame {
    char obj[0x54];
    char pad94[0x40];
    char flag;
} __attribute__((aligned(16)));

extern "C" void* fn_20_916C(void* self_v) {
    const float* rd = lbl_20_rodata_178 + 1;
    --rd;
    char* self = (char*)self_v;
    Frame fr;
    __attribute__((aligned(16))) Vec2f rotation;
    gfCamera* cam;
    CameraController* r;
    unsigned int v;

    fn_20_18C(self_v);
    *(void**)self = &lbl_20_data_9E0;
    *(void**)(self + 0x14) = lbl_20_bss_8;
    gfSlowManager::reset();
    gfSlowManager::requestSlow(1);
    r = fn_8009BE1C();
    *(CameraController**)(*(char**)(self + 0x14) + 0x190) = r;
    (*(CameraController**)(*(char**)(self + 0x14) + 0x190))->changeInput(CameraController::Default);
    cam = &gfCameraManager::getManager()->m_cameras[0];

    cam->m_transformFlag.m_mask = 0xe1;
    cam->unkD0 = rd[0];
    CameraParams params;
    params.target.m_x = rd[1];
    params.target.m_y = rd[1];
    params.target.m_z = rd[2];
    cam->m_targetPos = params.target;
    v = cam->unkFA.m_mask;
    cam->unkCC = rd[3];
    v |= 0x82;
    cam->unkFA.m_mask = v;
    v = (u16) (v | 0x40);
    rotation.m_x = rd[4];
    rotation.m_y = rd[1];
    cam->m_rot.m_x = rotation.m_x;
    cam->m_rot.m_y = rotation.m_y;
    cam->m_rot.m_z = rd[1];
    cam->unkFA.m_mask = v;
    fn_80018778(cam);

    {
        char* ggg;
        char* controller = *(char**)(*(char**)(self + 0x14) + 0x190);
        *(void**)(*(char**)(self + 0x14) + 0x194) = *(void**)(controller + 0x7c);
        ggg = *(char**)((char*)g_GameGlobal + 0x1c);
        *(u8*)(*(char**)(self + 0x14) + 0x5c) = *(u8*)(ggg + 0x20);
        *(u32*)(*(char**)(self + 0x14) + 0x60) = *(u32*)(ggg + 0x24);
        fn_802F00DC(fr.obj);
    }
    fn_802F0200(fr.obj, 5);

    fr.flag = 0;
    params.axis[0] = rd[1];
    params.axis[1] = rd[5];
    params.axis[2] = rd[1];
    params.axis[3] = rd[1];
    *(float*)(fr.obj + 0x10) = rd[1];
    *(float*)(fr.obj + 0x14) = rd[5];
    *(float*)(fr.obj + 0x18) = rd[1];
    *(float*)(fr.obj + 0x1c) = rd[1];
    fn_802F01CC(fr.obj, rd[6], rd[1]);
    *(u8*)(fr.obj + 0x28) = 3;
    *(float*)(fr.obj + 0x50) = rd[7];
    fn_20_9F8(*(void**)(self + 0x10), fr.obj);
    fn_802CB484(*(s32*)(*(char**)(*(char**)(self + 0x10) + 0xc) + 0x70));

    char* t = *(char**)(self + 0x14) + 0x1a0;
    fn_802CD3FC(t, 0xfe, 0xfe);
    fn_802CD3FC(t, 1, -1);
    fn_802CD3FC(t, -1, 1);
    fn_802CD4D8(t, 5, 5);
    fn_802CD4D8(t, 5, 1);
    fn_802CD4D8(t, 7, 7);
    fn_802CD4D8(*(char**)(self + 0x14) + 0x1a0, 1, 2);
    {
        char* it = (char*)itManager::getInstance();
        fn_80106218(*(s32*)(*(char**)(it + 0x14b8) + 0x4), 4);
    }
    fn_80101BA0();
    fn_80103CF8(lbl_805A0310, *(s32*)(*(char**)(self + 0x14) + 0x68), 0);

    *(u8*)(*(char**)(self + 0x14) + 0x45) = 0;
    s32 snd = g_sndSystem->loadSoundGroup((SndGroupID)0x71, 0x1b, false);
    *(s32*)(*(char**)(self + 0x14) + 0x308) = snd;
    *(u8*)(*(char**)(self + 0x14) + 0x46) = 0;
    gfArchive* arc = new (Heaps::MenuResource) gfArchive;
    *(gfArchive**)(*(char**)(self + 0x14) + 0x310) = arc;
    fn_800151FC(*(void**)(*(char**)(self + 0x14) + 0x310), &lbl_20_data_8F0, 0x2a, 0, 0, 0xff);
    *(u8*)(*(char**)(self + 0x14) + 0x40) = 0;
    *(u8*)(*(char**)(self + 0x14) + 0x42) = 0;
    return self_v;
}
