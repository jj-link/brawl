#include <types.h>
#include <gm/gm_global.h>
#include <mu/selchar/mu_selchar_player_area.h>
#include <mu/wifi/mu_wifi_interface.h>
#include <nw4r/g3d/g3d_scngroup.h>
#pragma force_active on
#pragma opt_propagation off

extern "C" {

extern const int lbl_10_rodata_590[];

void fn_800FD648(void*, u32);
int fn_800C9F14(void*, int);
unsigned char fn_800D81AC(void*, int, unsigned char*);
void fn_10_12C40(void*, int, unsigned char, int);
s16* fn_800D33D8(muWifiInterfaceTask*, unsigned int, s16*, u8*);
void fn_10_191A0(muSelCharPlayerArea*, const s16*, bool, int);
void fn_10_19374(void*, int);
int fn_10_12E58(void*);
int fn_10_99B8(void*);
void fn_800B5854(void*, int, int, int, int);
void fn_10_145C0(void*, int);
void fn_10_11C50(void*);

}

static inline unsigned char getRemote(char* self, unsigned char* out) {
    unsigned char local;
    unsigned char r = fn_800D81AC(g_muWifiInterfaceTask, *(int*)(self + 0x1b0), &local);
    if (r == 0xff) {
        local = 0xff;
    }
    *out = local;
    return r;
}

#define MODE_KIND(mode, var) \
    do { \
        if (mode >= 0 && mode < 4) var = 1; else var = 0; \
        if (var != 0) { \
            var = 0; \
        } else { \
            if (mode >= 4 && mode < 0xc) var = 1; else var = 0; \
            if (var != 0) { \
                var = 1; \
            } else { \
                int r0_4; \
                if (mode >= 0xc && mode < 0x10) r0_4 = 1; else r0_4 = 0; \
                var = 3; \
                if (r0_4 != 0) var = 2; \
            } \
        } \
    } while (0)

extern "C" void fn_10_117D8(muSelCharPlayerArea* arg0) {
    char* base = reinterpret_cast<char*>(arg0);
    int var;
    int var2;
    int flag;

    int mode = ((unsigned char*)g_GameGlobal->m_selCharData)[4];
    MODE_KIND(mode, var);
    if (var == 0) goto localMode;
    MODE_KIND(mode, var2);
    if (var2 != 1) goto otherMode;
localMode:
    flag = 0;
    goto modeChecked;
otherMode:
    flag = 1;
modeChecked:
    if (flag != 0) {
        fn_800FD648(*(void**)(base + 0x41c), *(u32*)(base + 0xac));
    }

    switch (static_cast<int>(arg0->_0)) {
    case 0:
        fn_10_11C50(arg0);
        return;
    case 1: {
        fn_800FD648(*(void**)(base + 0x41c), *(u32*)(base + 0xac));
        *(int*)(base + 0x420) = fn_800C9F14(g_muWifiInterfaceTask, arg0->m_areaIdx);
        unsigned char t = getRemote(base, (unsigned char*)(base + 0x435));
        *(unsigned char*)(base + 0x434) = t;
        fn_10_12C40(arg0, *(int*)(base + 0x420), t, 1);

        int v420 = *(int*)(base + 0x420);
        muWifiInterfaceTask* wifi = g_muWifiInterfaceTask;
        GameGlobal* game = g_GameGlobal;
        const gmSelCharData* selectData = game->m_selCharData;
        const int k2 = ((const unsigned char*)selectData)[4];
        int result;
        if (k2 >= 0 && k2 < 4) result = 1; else result = 0;
        if (result != 0) {
            result = 0;
        } else {
            if (k2 >= 4 && k2 < 0xc) result = 1; else result = 0;
            if (result != 0) {
                result = 1;
            } else {
                int r0_4;
                if (k2 >= 0xc && k2 < 0x10) r0_4 = 1; else r0_4 = 0;
                result = 3;
                if (r0_4 != 0) result = 2;
            }
        }
        if (result == 2 && *(u8*)(reinterpret_cast<char*>(arg0->m_selCharTask) + 0x640) == 0 && v420 != 0) {
            s16 name[6];
            fn_800D33D8(wifi, arg0->m_areaIdx, name, 0);
            fn_10_191A0(arg0, name, arg0->isTeamBattle(), arg0->m_teamColor);
        }

        *(unsigned char*)(base + 0x424) = 0;

        int mode3 = ((unsigned char*)g_GameGlobal->m_selCharData)[4];
        MODE_KIND(mode3, var);
        if (var == 2) {
            if (*(u8*)(reinterpret_cast<char*>(arg0->m_selCharTask) + 0x640) == 0) {
                fn_10_145C0(arg0, 0x25);
                fn_10_145C0(arg0, 0x26);
                fn_800B5854(*(void**)(base + 0x148), 1, 0x10, 1, 0);
                int v = lbl_10_rodata_590[fn_10_12E58(arg0)];
                if (v == 0) {
                    int mode4 = ((unsigned char*)g_GameGlobal->m_selCharData)[4];
                    if ((unsigned int)(mode4 - 0xd) > 2 &&
                        fn_10_99B8(arg0->m_selCharTask) != 0) {
                        v = 1;
                    }
                }
                fn_10_19374(arg0, v);
            }
        }
        return;
    }
    case 2: {
        nw4r::g3d::ScnGroup* group = *(nw4r::g3d::ScnGroup**)(base + 0xac);
        MuObject* obj = *(MuObject**)(base + 0x13c);
        group->Insert(group->sceneItemsCount, obj->m_sceneModel);
        fn_800B5854(obj, 0, 0x11, 1, 0);
        break;
    }
    }
}
