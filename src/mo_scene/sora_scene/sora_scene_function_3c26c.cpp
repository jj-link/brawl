#include <types.h>
#include <gf/gf_scene.h>
#include <ip/ip_switch.h>
#pragma force_active on
struct State { char pad[8]; int state, next; u8 flag, mode; char pad2[2]; int param; };
typedef gfSceneManager Manager;
struct BlockA { u32 words[36]; };
struct BlockB { u32 words[161]; };
struct ModeBits { u8 mode : 6; u8 unused : 2; };
struct Config { u8 a,b,c; char pad[5]; BlockA x; BlockB y; };
struct Global { char pad[8]; Config* config; char pad2[12]; char* records; };
struct Switch { char pad[0x18]; void* obj; char pad2[8]; u8 flags; };
struct Task { char pad[0x558]; void* obj; char pad2[0xCA]; u8 flag; char pad3; int type; char pad4[0x58]; u8 index; char pad5[3]; int slot; int active; };
struct Bss { int a,b; Task* task; };
extern "C" {
extern char lbl_1_data_9960[];
extern Bss lbl_1_bss_1B88;
extern void* g_muWifiInterfaceTask;
extern Global* g_GameGlobal;
extern char* g_gfApplication;
void fn_800CC440(void*);
void fn_1_3C668(State*);
void setNextScene__14gfSceneManagerFv(Manager*,const char*,int);
void setNextSequence__14gfSceneManagerFv(Manager*,const char*,int);
void fn_800513E4(void*);
void fn_8005A0E4(int);
Config* fn_8004B0EC(void*);
void fn_1_3D2D8();
void fn_8005319C();
void fn_1_3CC3C();
void fn_1_3C8E8();
void fn_1_3CA24();
void fn_800CCEC4(void*,int);
void fn_1_3D450();
void fn_1_3C26C(State* arg, Manager* mgr) {
    Bss* bss;
    char* data;
    data = lbl_1_data_9960;
    bss = &lbl_1_bss_1B88;
    mgr = gfSceneManager::getInstance();
    bool again = true;
    while (again) {
        again = false;
        switch (arg->state) {
        default: arg->state = 0;
        case 0:
            arg->state = 1; arg->param = 0;
            fn_800CC440(g_muWifiInterfaceTask);
            bss->a = 0; bss->b = 0; again = true; break;
        case 1:
            fn_1_3C668(arg); arg->state = 9; arg->next = 2;
            arg->mode = 17; again = true; break;
        case 2:
            setNextScene__14gfSceneManagerFv(mgr,data+0x5C,arg->param);
            arg->state = 3; break;
        case 3:
            fn_800513E4(bss->task->obj); fn_8005A0E4(46);
            switch (mgr->unk1) {
            default:
            case 0: arg->state = 4; break;
            case 1: case 2: case 3:
                switch (mgr->unk1) {
                case 1: arg->next = 7; break;
                case 2: arg->next = 8; break;
                case 3: arg->next = 8; break;
                }
                arg->state = 9; arg->mode = 2; break;
            }
            again = true; break;
        case 4: {
            Switch* sw = (Switch*)ipSwitch::getInstance();
            Config* dst = g_GameGlobal->config;
            Config* src = fn_8004B0EC(sw->obj);
            dst->a = src->a; dst->b = src->b; dst->c = src->c;
            dst->x = src->x; dst->y = src->y;
            ((ModeBits*)((u8*)dst + 8))->mode = 23;
            ((u8*)dst)[12] |= 128; sw->flags |= 128;
            fn_1_3D2D8(); arg->state = 9; arg->next = 5;
            arg->mode = 0; again = true; break;
        }
        case 5:
            setNextScene__14gfSceneManagerFv(mgr,data+0x70,0);
            arg->state = 6; break;
        case 6: {
            switch (mgr->unk1) {
            default:
            case 2: {
                char* records = g_GameGlobal->records;
                bool flag = false;
                fn_8005319C();
                Task* task = bss->task;
                int active = task->active;
                unsigned int type = task->type;
                unsigned int kind = -type;
                kind |= type;
                kind = ((int)kind < 0) ? 1 : 0;
                if (active != 0) {
                    if (kind == 1) {
                        if (!*(u8*)(records + task->slot * 0x30 + 0x1304)) flag = true;
                    } else {
                        if (!*(u8*)(records + task->index * 0x2AC + 0x32)) flag = true;
                    }
                    task->flag = flag;
                    if (flag == true) fn_1_3CC3C();
                    fn_1_3C8E8(); arg->param = 1;
                } else arg->param = 0;
                fn_1_3CA24(); arg->next = 1; break;
            }
            case 3: arg->next = 7; break;
            case 4: arg->next = 8; break;
            case 5: arg->next = 8; break;
            case 6: arg->next = 8; break;
            }
            again = true;
            arg->state = 9;
            if (arg->next == 8) arg->mode = 2;
            else arg->mode = 17;
            break;
        }
        case 7:
            fn_800CCEC4(g_muWifiInterfaceTask,0);
            setNextSequence__14gfSceneManagerFv(mgr,data+0x78,27);
            g_gfApplication[0x110] = arg->flag; arg->state = 11; break;
        case 8:
            fn_1_3D450();
            setNextSequence__14gfSceneManagerFv(mgr,data+0x78,35);
            g_gfApplication[0x110] = arg->flag; arg->state = 11; break;
        case 9:
            setNextScene__14gfSceneManagerFv(mgr,data+0x84,arg->mode);
            arg->state = 10; break;
        case 10: arg->state = arg->next; again = true; break;
        }
    }
}
}