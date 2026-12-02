#include <types.h>
#include <mu/wifi/mu_wifi_interface.h>
#include <internal/mem.h>
#pragma force_active on

struct Msg;

extern "C" void fn_800CA7E8(void*, void*);
extern "C" void fn_800CA988(void*, void*);
extern "C" void fn_800CF174(void*, int);
extern "C" s32 fn_800D29A4(void*, u32, s32, void*);
extern "C" u8 fn_800D4544(void*);
extern "C" void fn_801454A4(u32, void*, u32);
extern "C" void fn_80145700(u32, Msg*, u32);
extern "C" void fn_8014615C(void*, u32, void*, u32);
extern "C" void fn_8014B130(int);

extern char lbl_8045E7E8[];
extern u8 lbl_8059E741;
extern u8 lbl_8059E745;
extern char* lbl_805A03A8;

struct Msg {
    u8 pad[4];
    u8 type;
    u8 pad2[0xB];
    u8 data[0xA0];
};

struct Entry {
    u8 flag;
    u8 pad[3];
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
};

static inline void receiveFighterData(u32 id, Msg* msg) {
    u8 buf[0x28];
    int off;
    int i = 0;
    off = 0;
    do {
        memcpy(buf, msg->data + off, 0x28);
        fn_800D29A4(g_muWifiInterfaceTask, id, i, buf);
        i++;
        off += 0x28;
    } while (i < 4);
}

extern "C" int fn_801451B0(u32 id, Msg* msg, u32 size) {
    char* str = lbl_8045E7E8;
    u32 type = msg->type;
    char* task;
    {
        switch (type - 7) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 22:
        case 23:
            break;
        case 8:
            netReport(str + 0x190, id);
            *(u8*)(lbl_805A03A8 + 0x34) = 1;
            *(u32*)(lbl_805A03A8 + 0x38) |= (1 << id);
            break;
        case 7:
            if (lbl_8059E741 > 2) {
                netReport(str + 0x1bc, id);
            }
            fn_801454A4(id, msg, size);
            break;
        case 9:
            fn_800CF174(g_muWifiInterfaceTask, 0);
            break;
        case 11:
            fn_80145700(id, msg, size);
            break;
        case 12: {
            netReport(str + 0x1e0, id);
            u32 len = size - 0x10;
            if (len != 0xa0) {
                netReport(str + 0x210, 0xa0, len);
                break;
            }
            receiveFighterData(id, msg);
            break;
        }
        case 14: {
            task = (char*)g_muWifiInterfaceTask;
            netReport(str + 0x248, id);
            if (id != fn_800D4544(task)) {
                netReport(str + 0x278, fn_800D4544(task), id);
                fn_8014B130(0xd);
                break;
            }
            u32 len = size - 0x10;
            if (len != 0x24) {
                netReport(str + 0x2b0, 0x24, len);
                fn_8014B130(0xd);
                break;
            }
            fn_800CA7E8(task, msg->data);
            break;
        }
        case 15: {
            task = (char*)g_muWifiInterfaceTask;
            netReport(str + 0x2d8, id);
            if (lbl_8059E745 != id) {
                netReport(str + 0x2fc, lbl_8059E745, id);
                fn_8014B130(0xd);
                break;
            }
            u32 len = size - 0x10;
            if (len != 0x24) {
                netReport(str + 0x2b0, 0x24, len);
                fn_8014B130(0xd);
                break;
            }
            fn_800CA988(task, msg->data);
            break;
        }
        case 17: {
            char* base = lbl_805A03A8;
            Entry* e = (Entry*)(base + 0x480c + id * 0x18);
            e->flag = 0;
            e->b = 0;
            e->d = 0;
            e->e = 0;
            e->a = 2;
            e->c = 0;
            netReport(str + 0x328, id, 0, 0);
            *(u8*)(base + 0x4808) |= (1 << id);
            break;
        }
        case 18:
            fn_8014615C(lbl_805A03A8, id, msg, size);
            break;
        default:
            if (type >= 0x1c && type < 0x1f) {
                break;
            }
            netReport(str + 0x354, type);
            return 0;
        }
    }
    return 1;
}
