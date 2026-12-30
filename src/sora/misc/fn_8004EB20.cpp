#include <types.h>
#include <gf/gf_camera.h>
#include <gm/gm_global.h>
#include <snd/snd_system.h>
#include <revolution/OS/OSTime.h>
#include <cstring>
#pragma force_active on

struct Inner {
    char pad0[0x2d4];
    u32 unk2d4;
    char pad1[0x828 - 0x2d8];
    u8 unk828;
    u8 unk829;
    u8 unk82a;
    char pad2[0x838 - 0x82b];
    u8 flag7 : 1;
    u8 flag6 : 1;
    u8 rest : 6;
};

extern "C" s64 fn_803F1470(s64, s64);
extern "C" void fn_8001A108(gfCameraManager*, s32);
extern "C" void fn_8001B784(s32);
extern "C" void fn_80038570(void*, s32);
extern "C" void fn_80076F30(sndSystem*, f32, f32);
extern void* lbl_805A0098;
extern "C" const f32 lbl_805A1878;

inline u32* flagWords(GameGlobal* global) {
    return (u32*)global->m_record;
}

inline void clearFlag(int index) {
    u32* data = flagWords(g_GameGlobal);
    s32 bit = index * 3;
    s32 shift = bit % 32;
    u32 mask = (1 << shift);
    s32 word = bit / 32;
    u32 value = data[word];
    data[word] = value & ~mask;
}

extern "C" void fn_8004EB20(GameGlobal* arg0, void* arg1) {
    ((Inner*)arg0->m_record)->unk2d4 = (u32)fn_803F1470(OSGetTime(), (s64)(OS_TIME_SPEED));
    u32 bit = g_GameGlobal->m_record->m_menuData.m_isWidescreen;
    memcpy(arg0->m_record, (char*)arg1 + 8, 0x3cf0);
    memcpy(arg0->m_nameRecords, (char*)arg1 + 0x3cf8, 0x88e0);
    memcpy(arg0->m_nteData, (char*)arg1 + 0xc5d8, 0x88);

    Inner* in = (Inner*)g_GameGlobal->m_record;
    if (bit != in->flag6) {
        in->flag7 = bit;
        ((Inner*)g_GameGlobal->m_record)->flag6 = bit;
    }

    s32 flag = ((Inner*)g_GameGlobal->m_record)->flag7 == 0;
    gfCameraManager* mgr = gfCameraManager::getManager();
    fn_8001A108(mgr, flag);

    s32 v = 1;
    s32 r0 = ((Inner*)arg0->m_record)->unk82a;
    switch (r0) {
    case 0:
        v = 0;
        break;
    case 1:
        v = 1;
        break;
    }
    fn_8001B784(v);

    flag = ((Inner*)arg0->m_record)->unk829 == 1;
    fn_80038570(lbl_805A0098, flag);
    ((Inner*)arg0->m_record)->unk829 = flag == 1;

    u8 r0b = ((Inner*)arg0->m_record)->unk828;
    fn_80076F30(g_sndSystem, (f32)(0x64 - (s8)r0b) / lbl_805A1878, (f32)(s8)r0b / lbl_805A1878);

    s32 i;
    for (i = 0; i < 14; ++i) {
        clearFlag(i);
    }
}
