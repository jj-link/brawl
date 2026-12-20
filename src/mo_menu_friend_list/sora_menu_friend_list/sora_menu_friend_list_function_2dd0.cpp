#include <types.h>
#include <nw4r/g3d/g3d_scnmdl.h>
#include <revolution/MTX/mtx.h>
#include <nw4r/ut/ut_algorithm.h>
#include <stdio.h>
#pragma force_active on

extern "C" {
extern char lbl_14_data_0[];

double fn_80400B3C(double, double);
// The REL symbol for ScnMdl::Pushback takes a mutable name.
bool Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(void*, void*, char*);
void fn_14_2800(void*, s32, u8);
void fn_800B672C(void*, Vec*, const char*);
void fn_800B67E0(void*, const Vec*, const char*);
}

namespace {

extern "C" char lbl_14_data_94[];
extern "C" char lbl_14_data_AC[];
extern "C" char lbl_14_data_C4[];
extern "C" char lbl_14_data_DC[];
extern "C" char lbl_14_data_F4[];
extern "C" char lbl_14_data_10C[];
extern "C" char lbl_14_data_124[];
extern "C" char lbl_14_data_13C[];
extern "C" char lbl_14_data_154[];
extern "C" char lbl_14_data_16C[];
extern "C" char lbl_14_data_184[];
extern "C" char lbl_14_data_19C[];
extern "C" char lbl_14_data_1B4[];
extern "C" char lbl_14_data_1CC[];
extern "C" char lbl_14_data_1E4[];
extern "C" char lbl_14_data_1FC[];
extern "C" char lbl_14_data_214[];
extern "C" char lbl_14_data_22C[];
extern "C" char lbl_14_data_244[];
extern "C" char lbl_14_data_25C[];
extern "C" char lbl_14_data_274[];
extern "C" char lbl_14_data_28C[];
extern "C" char lbl_14_data_2A4[];
extern "C" char lbl_14_data_2BC[];
extern "C" char lbl_14_data_2D4[];
extern "C" char lbl_14_data_2EC[];
extern "C" char lbl_14_data_304[];
extern "C" char lbl_14_data_328[];
extern "C" char lbl_14_data_338[];
extern "C" char lbl_14_data_348[];
extern "C" char lbl_14_data_35C[];
extern "C" char lbl_14_data_370[];
extern "C" char lbl_14_data_384[];
extern "C" char lbl_14_data_398[];
extern "C" char lbl_14_data_3AC[];
extern "C" char lbl_14_data_3C0[];

struct FriendListPoolEntry {
    const char* name;
    u32 attributes;
};

struct FriendListPoolPrefix {
    u32 zero;
    u32 controlWords[21];
    FriendListPoolEntry icons[33];
    u32 iconMap[16];
    FriendListPoolEntry statusIcons[9];
    u32 scale;
};

// This local prefix lets CodeWarrior pool the literals at their REL offsets.
static const FriendListPoolPrefix literalPoolPrefix = {
    0,
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00080000,
        0x00800000, 0x02008008, 0x00000000, 0x00100000, 0x04010010, 0x00000000,
        0x00000000, 0x00200000, 0x01000000, 0x08020020, 0x00000000, 0x00400000,
        0x10040040, 0x00000000, 0x00000000,
    },
    {
        { lbl_14_data_94, 0x00000100 },
        { lbl_14_data_AC, 0x02020200 },
        { lbl_14_data_C4, 0x03070b00 },
        { lbl_14_data_C4, 0x11110300 },
        { lbl_14_data_DC, 0x19190500 },
        { lbl_14_data_F4, 0x070b0c00 },
        { lbl_14_data_F4, 0x12120400 },
        { lbl_14_data_10C, 0x0b0f0c00 },
        { lbl_14_data_124, 0x13131000 },
        { lbl_14_data_13C, 0x50500a00 },
        { lbl_14_data_154, 0x0f0f0b00 },
        { lbl_14_data_16C, 0x10100c00 },
        { lbl_14_data_184, 0x5b5b0100 },
        { lbl_14_data_19C, 0x5c5c0100 },
        { lbl_14_data_124, 0x14140f00 },
        { lbl_14_data_1B4, 0x16160d00 },
        { lbl_14_data_1CC, 0x15150e00 },
        { lbl_14_data_1E4, 0x17172100 },
        { lbl_14_data_F4, 0x18182200 },
        { lbl_14_data_1FC, 0x1a1a0600 },
        { lbl_14_data_214, 0x1b1b0800 },
        { lbl_14_data_22C, 0x1c1c0600 },
        { lbl_14_data_244, 0x1d1d0600 },
        { lbl_14_data_25C, 0x1e1e0900 },
        { lbl_14_data_274, 0x1f1f0700 },
        { lbl_14_data_28C, 0x20201100 },
        { lbl_14_data_2A4, 0x21211100 },
        { lbl_14_data_154, 0x22221200 },
        { lbl_14_data_2BC, 0x23231300 },
        { lbl_14_data_F4, 0x244e1500 },
        { lbl_14_data_2D4, 0x51511400 },
        { lbl_14_data_2EC, 0x4e4e1600 },
        { lbl_14_data_304, 0x4f4f1100 },
    },
    {
        0x00000105, 0x01010206, 0x02060302, 0x06060f01, 0x07071101, 0x08081501,
        0x09091702, 0x0a0a1a06, 0x0b0b1e04, 0x0c0c2003, 0x0d0d2101, 0x0e0e4f2b,
        0x0f0f2201, 0x10105b01, 0x11115c01, 0x00000000,
    },
    {
        { lbl_14_data_328, 0x52522000 },
        { lbl_14_data_338, 0x53530000 },
        { lbl_14_data_348, 0x54540100 },
        { lbl_14_data_35C, 0x55550100 },
        { lbl_14_data_370, 0x56560100 },
        { lbl_14_data_384, 0x57570100 },
        { lbl_14_data_398, 0x58580100 },
        { lbl_14_data_3AC, 0x59590200 },
        { lbl_14_data_3C0, 0x5a5a0300 },
    },
    0x3d800000
};

} // namespace

extern "C" void fn_14_2DD0(void* obj, float value) {
    // Preserve literal order, including the signed integer conversion bias.
    float visibleRows = 3.0f;
    float pool1f0 = 30.0f;
    float pool1f4 = 43.0f;
    float pool1f8 = 30.200000762939453f;
    float pool1fc = 28.0f;
    float pool200 = 1.0f;
    float pool204 = 2.0f;
    float pool208 = 176.0f;
    float zeroAt20c = 0.0f;
    double bias = 4503601774854144.0;
    float pool218 = 5.0f;
    float pool21c = 2.1537957396672438e-42f;
    float pool220 = 5.517304417616816e-40f;
    float pool224 = 2.4638378812390676e-35f;
    double pool228 = 2.0552844393474085e-289;
    double pool230 = 1.267078759038267e-279;
    float pool238 = 5.546003010166188e-40f;
    float pool23c = 2.539069519691694e-35f;
    double pool240 = 3.791345046687794e-270;
    double pool248 = 1.0467181043186863e-279;
    float pool250 = 5.531653713891502e-40f;
    float pool254 = 2.614593309816473e-35f;
    float pool258 = 1.0015151918793998e-31f;
    float pool25c = 9.55491164546554e-38f;
    float pool260 = 4.202853275332502e-37f;
    float pool264 = 2.564184030736827e-29f;
    float pool268 = 5.524479065754159e-40f;
    float pool26c = 2.501453700465381e-35f;
    float pool270 = 2.407853240865603e-35f;
    float pool274 = 1e-46f;
    s32 i;
    char* self;
    char* p;
    const char* data;
    nw4r::g3d::ScnMdl* mdl;
    s32 count;
    s32 index;
    float frac;
    void* layout;

    self = (char*)obj;
    data = (const char*)((u32)lbl_14_data_0 + 0x418) - 0x418;
    mdl = *(nw4r::g3d::ScnMdl**)(self + 0x1c0);
    layout = *(void**)(self + 0x50);
    p = self;
    i = 0;
    do {
        mdl->RemoveAnmObj(
            (nw4r::g3d::ScnMdlSimple::AnmObjType)*(s32*)(p + 0x1c4));
        ++i;
        p += 4;
    } while (i < 4);

    count = 3;
    frac = (float)fn_80400B3C(value, 1.0);
    if (*reinterpret_cast<const float*>(&literalPoolPrefix.zero) != frac) {
        count = 4;
    }

    p = self;
    i = 0;
    index = (s32)value;

    char name[8];
    Vec pos;

    while (i < count && index < *(s32*)(self + 0x24c0)) {
        fn_14_2800(self, i, *(u8*)(self + 0x22b8 + index));
        sprintf(name, &data[0x418], i + 1);
        Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(
            mdl, *(void**)(p + 0x1c4), name);
        fn_800B672C(layout, &pos, name);
        pos.y = 7.9f * ((float)-i + frac);
        fn_800B67E0(layout, &pos, name);
        p += 4;
        ++i;
        ++index;
    }

    if (*(s32*)(self + 0x24c0) > 3) {
        p = *(char**)(self + 0x88);
        char* scrollbar = p;
        fn_800B672C(scrollbar, &pos, data + 0x420);
        float ratio = 3.0f / (float)*(s32*)(self + 0x24c0);
        pos.y = -2.0f + -17.0f * ratio;
        fn_800B67E0(scrollbar, &pos, data + 0x420);

        fn_800B672C(scrollbar, &pos, data + 0x428);
        float magnitude = nw4r::ut::Abs(-17.0f);
        float filled = magnitude * ratio;
        float distance = (float)(*(s32*)(self + 0x24c0) - 3);
        pos.y = (value / distance) * -(magnitude - filled);
        fn_800B67E0(scrollbar, &pos, data + 0x428);
    }

    *(float*)(self + 0x24c8) = value;
}
