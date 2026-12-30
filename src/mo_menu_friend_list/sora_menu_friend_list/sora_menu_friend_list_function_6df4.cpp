#include <types.h>
#include <mu/mu_msg.h>
#include <mu/mu_object.h>
#include <gf/gf_task.h>
#include <snd/snd_system.h>
#include <nw4r/g3d/g3d_resmdl.h>
#include <nw4r/g3d/g3d_scnmdl.h>
#include <cstdio>
#include <cstring>
#pragma force_active on
#pragma opt_propagation off
#pragma opt_common_subs off
#pragma readonly_strings on

typedef nw4r::g3d::ScnMdlSimple Node;

struct PoolEntry {
    const char* name;
    u32 flags;
};
struct PoolPrefix {
    u32 control[22];
    PoolEntry icons[33];
    u32 map[16];
    PoolEntry statuses[9];
    u32 frames[6];
};
extern "C" {
extern char lbl_14_data_94[];
extern char lbl_14_data_AC[];
extern char lbl_14_data_C4[];
extern char lbl_14_data_DC[];
extern char lbl_14_data_F4[];
extern char lbl_14_data_10C[];
extern char lbl_14_data_124[];
extern char lbl_14_data_13C[];
extern char lbl_14_data_154[];
extern char lbl_14_data_16C[];
extern char lbl_14_data_184[];
extern char lbl_14_data_19C[];
extern char lbl_14_data_1B4[];
extern char lbl_14_data_1CC[];
extern char lbl_14_data_1E4[];
extern char lbl_14_data_1FC[];
extern char lbl_14_data_214[];
extern char lbl_14_data_22C[];
extern char lbl_14_data_244[];
extern char lbl_14_data_25C[];
extern char lbl_14_data_274[];
extern char lbl_14_data_28C[];
extern char lbl_14_data_2A4[];
extern char lbl_14_data_2BC[];
extern char lbl_14_data_2D4[];
extern char lbl_14_data_2EC[];
extern char lbl_14_data_304[];
extern char lbl_14_data_328[];
extern char lbl_14_data_338[];
extern char lbl_14_data_348[];
extern char lbl_14_data_35C[];
extern char lbl_14_data_370[];
extern char lbl_14_data_384[];
extern char lbl_14_data_398[];
extern char lbl_14_data_3AC[];
extern char lbl_14_data_3C0[];
}
static const PoolPrefix prefix = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000,
        0x00080000, 0x00800000, 0x02008008, 0x00000000, 0x00100000, 0x04010010,
        0x00000000, 0x00000000, 0x00200000, 0x01000000, 0x08020020, 0x00000000,
        0x00400000, 0x10040040, 0x00000000, 0x00000000,
    },
    {
        {lbl_14_data_94, 0x00000100},
        {lbl_14_data_AC, 0x02020200},
        {lbl_14_data_C4, 0x03070b00},
        {lbl_14_data_C4, 0x11110300},
        {lbl_14_data_DC, 0x19190500},
        {lbl_14_data_F4, 0x070b0c00},
        {lbl_14_data_F4, 0x12120400},
        {lbl_14_data_10C, 0x0b0f0c00},
        {lbl_14_data_124, 0x13131000},
        {lbl_14_data_13C, 0x50500a00},
        {lbl_14_data_154, 0x0f0f0b00},
        {lbl_14_data_16C, 0x10100c00},
        {lbl_14_data_184, 0x5b5b0100},
        {lbl_14_data_19C, 0x5c5c0100},
        {lbl_14_data_124, 0x14140f00},
        {lbl_14_data_1B4, 0x16160d00},
        {lbl_14_data_1CC, 0x15150e00},
        {lbl_14_data_1E4, 0x17172100},
        {lbl_14_data_F4, 0x18182200},
        {lbl_14_data_1FC, 0x1a1a0600},
        {lbl_14_data_214, 0x1b1b0800},
        {lbl_14_data_22C, 0x1c1c0600},
        {lbl_14_data_244, 0x1d1d0600},
        {lbl_14_data_25C, 0x1e1e0900},
        {lbl_14_data_274, 0x1f1f0700},
        {lbl_14_data_28C, 0x20201100},
        {lbl_14_data_2A4, 0x21211100},
        {lbl_14_data_154, 0x22221200},
        {lbl_14_data_2BC, 0x23231300},
        {lbl_14_data_F4, 0x244e1500},
        {lbl_14_data_2D4, 0x51511400},
        {lbl_14_data_2EC, 0x4e4e1600},
        {lbl_14_data_304, 0x4f4f1100},
    },
    {
        0x00000105, 0x01010206, 0x02060302, 0x06060f01, 0x07071101, 0x08081501,
        0x09091702, 0x0a0a1a06, 0x0b0b1e04, 0x0c0c2003, 0x0d0d2101, 0x0e0e4f2b,
        0x0f0f2201, 0x10105b01, 0x11115c01, 0x00000000,
    },
    {
        {lbl_14_data_328, 0x52522000},
        {lbl_14_data_338, 0x53530000},
        {lbl_14_data_348, 0x54540100},
        {lbl_14_data_35C, 0x55550100},
        {lbl_14_data_370, 0x56560100},
        {lbl_14_data_384, 0x57570100},
        {lbl_14_data_398, 0x58580100},
        {lbl_14_data_3AC, 0x59590200},
        {lbl_14_data_3C0, 0x5a5a0300},
    },
    {
        0x3d800000, 0x40400000, 0x41f00000, 0x422c0000, 0x41f1999a, 0x41e00000,
    },
};

struct Col { u8 a, b, c; };
inline int asInt(int v) { return v; }

extern "C" {
extern char lbl_14_data_0[];
extern const char lbl_14_rodata_0[];
int fn_80034924(void*, u32, void*);
void fn_800B70D0(void*, const char*, void*);
void fn_800B7224(void*, u32, const char*, void*);
void fn_14_13CC(void*, u8);
void fn_14_2DD0(void*, float);
// This REL calls the mutable-name overload.
bool Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(void*, void*, char*);
}

extern "C" int fn_14_6DF4(char* self) {
    char sp50[0x20];
    char sp30[0x20];
    char sp18[0x18];
    Col d2, s2, d1, s1;
    char* data;
    MuObject* model;
    int kind;
    void* child;
    int ca;
    Node* node;
    u8 result;
    MuObject* obj;

    float pool200 = 1.0f;
    float pool204 = 2.0f;
    float pool208 = 176.0f;
    float pool20c = 0.0f;
    double pool210 = 4503601774854144.0;
    float pool218 = 5.0f;

    data = (char*)((u32)lbl_14_data_0 + 0x418) - 0x418;
    int sum = *(int*)(self + 0x24e4) + *(int*)(self + 0x24d8);
    u8 idx0 = ((u8*)self)[sum + 0x22b8];
    int off = idx0 << 7;
    char* rec = self + off;
    u8 icon = *(u8*)(rec + 0x2b9);
    if (icon != 0xff) {
        u8 val;
        if (icon < 0x80) val = *(u8*)(self + icon + 0x2a39);
        else val = 0;
        sprintf(sp30, data + 0x80, val);
        model = *(MuObject**)(self + 0xa8);
        fn_800B7224(model, model->m_resMdl.GetResMat(data + 0x60)->m_id, sp30, 0);
    } else {
        void* ctx = *(void**)(self + 0x2a2c);
        char* material = data + 0x60;
        u8 a = *(u8*)(rec + 0x2b8);
        obj = *(MuObject**)(self + 0xa8);
        int r;
        if (ctx == 0) r = 0;
        else r = fn_80034924(ctx, a, sp50);
        if (r != 0) {
            fn_800B70D0(obj, material, sp50);
        } else {
            char* name = data + 0x6c;
            nw4r::g3d::ResMat mat = obj->m_resMdl.GetResMat(material);
            fn_800B7224(obj, mat->m_id, name, 0);
        }
    }
    strcpy(sp18, self + off + 0x2c1);
    (*(MuMsg**)(self + 0x24cc))->printf(0x14, sp18);
    kind = *(int*)(self + off + 0x2bc);
    int k = (kind << 2) - kind;
    const u8* table = reinterpret_cast<const u8*>(
        "\x00\x00\x06\x01\x00\x06\x02\x00\x06\x03\x00\x06\x04\x00\x06\x05"
        "\x00\x06\x06\x00\x06\x07\x00\x06\x08\x00\x06\x09\x00\x06\x0a\x00"
        "\x06\x07\x00\x06\x08\x00\x06\x09\x00\x06\x0a\x00\x06\x03\x00\x06"
        "\x04\x00\x06\x05\x00\x06\x06\x00\x06\x0b\x04\x00\x0c\x02\x01\x0d"
        "\x02\x02\x0e\x02\x03\x0f\x04\x04\x10\x02\x05\x03\x00\x06\x04\x00"
        "\x06\x05\x00\x06\x06\x00\x06\x00");
    ca = table[k];
    int cb = *(&table[k] + 1);
    int cc = *(&table[k] + 2);
    s1.a = ca; s1.b = cb; s1.c = cc;
    if (*(u8*)(self + 0x2a30) == 0 && (kind == 6 || kind == 0x12 || kind == 0x16 || kind == 0x1c)) {
        s1.a = 0x11; s1.c = 6;
    }
    *(u16*)&d1 = *(u16*)&s1;
    d1.c = s1.c;
    (*(MuMsg**)(self + 0x24cc))->printIndex(0x15, d1.a, 0);
    s2.a = ca; s2.b = cb; s2.c = cc;
    if (*(u8*)(self + 0x2a30) == 0 && (kind == 6 || kind == 0x12 || kind == 0x16 || kind == 0x1c)) {
        s2.a = 0x11; s2.c = 6;
    }
    *(u16*)&d2 = *(u16*)&s2;
    d2.c = s2.c;
    if (asInt(d2.b) > 0) {
        (*(MuMsg**)(self + 0x24cc))->printf(0x16, data + 0x3fc, *(int*)(self + off + 0x328), d2.b);
    } else {
        (*(MuMsg**)(self + 0x24cc))->printf(0x16, data + 0x410);
    }
    gfTask* task = *(gfTask**)(self + 0x24ec);
    if (*(int*)((char*)task + 0x104) == 3) {
        result = *(u8*)((char*)task + 0x100);
        task->exit();
        *(gfTask**)(self + 0x24ec) = 0;
        if (result == 0) {
            g_sndSystem->playSE((SndID)6, -1, 0, 0, -1);
            (*(Node**)(self + 0x204))->RemoveAnmObj(*(Node::AnmObjType*)(self + 0x1e0));
            return 7;
        }
        if (*(int*)(self + 0x24c4) == 14) return 15;
        (*(Node**)(self + 0x204))->RemoveAnmObj(*(Node::AnmObjType*)(self + 0x1e0));
        fn_14_13CC(self, ((u8*)self)[*(int*)(self + 0x24e4) + *(int*)(self + 0x24d8) + 0x22b8]);
        (*(MuMsg**)(self + 0x24cc))->printf(0x13, data + 0x3fc, *(int*)(self + 0x24c0), 0x40);
        (*(MuObject**)(self + 0xac))->setFrameMatCol(
            (0x40 - *(int*)(self + 0x24c0)) <= 0 ? 1.0f : *reinterpret_cast<const float*>(&prefix.control[0]));
        node = *(Node**)(self + 0x1bc);
        child = *(void**)(self + 0x1d4);
        node->RemoveAnmObj((Node::AnmObjType)(u32)child);
        if (*(int*)(self + 0x24c0) > 3) Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(node, child, data + 0x404);
        int n = *(int*)(self + 0x24c0) - 3;
        if (n >= 0 && n < *(int*)(self + 0x24e4)) *(int*)(self + 0x24e4) = n;
        else fn_14_2DD0(self, *(float*)(self + 0x24c8));
        int pos = *(int*)(self + 0x24e4);
        int x = *(int*)(self + 0x24c0);
        if (pos + *(int*)(self + 0x24d8) >= x) {
            int v = x - pos - 1;
            *(int*)(self + 0x24d8) = v;
            (*(MuObject**)(self + 0xa0))->setFrameVisible((float)v);
        }
        return 0x10;
    }
    return *(int*)(self + 0x24c4);
}
