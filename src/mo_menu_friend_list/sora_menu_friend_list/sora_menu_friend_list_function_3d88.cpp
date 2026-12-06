#include <types.h>
#include <mu/mu_object.h>
#include <nw4r/g3d/g3d_scnmdl.h>
#include <stdio.h>
#pragma force_active on

struct Entry {
    u8 slot;
    u8 active;
    u8 kind;
    u8 num;
    u8 flag;
    u8 h;
};

extern "C" {
extern const char lbl_14_data_418[];
extern const char lbl_14_data_94[];
extern const char lbl_14_data_AC[];
extern const char lbl_14_data_C4[];
extern const char lbl_14_data_DC[];
extern const char lbl_14_data_F4[];
extern const char lbl_14_data_10C[];
extern const char lbl_14_data_124[];
extern const char lbl_14_data_13C[];
extern const char lbl_14_data_154[];
extern const char lbl_14_data_16C[];
extern const char lbl_14_data_184[];
extern const char lbl_14_data_19C[];
extern const char lbl_14_data_1B4[];
extern const char lbl_14_data_1CC[];
extern const char lbl_14_data_1E4[];
extern const char lbl_14_data_1FC[];
extern const char lbl_14_data_214[];
extern const char lbl_14_data_22C[];
extern const char lbl_14_data_244[];
extern const char lbl_14_data_25C[];
extern const char lbl_14_data_274[];
extern const char lbl_14_data_28C[];
extern const char lbl_14_data_2A4[];
extern const char lbl_14_data_2BC[];
extern const char lbl_14_data_2D4[];
extern const char lbl_14_data_2EC[];
extern const char lbl_14_data_304[];
extern const char lbl_14_data_328[];
extern const char lbl_14_data_338[];
extern const char lbl_14_data_348[];
extern const char lbl_14_data_35C[];
extern const char lbl_14_data_370[];
extern const char lbl_14_data_384[];
extern const char lbl_14_data_398[];
extern const char lbl_14_data_3AC[];
extern const char lbl_14_data_3C0[];
extern const char lbl_14_data_478[];
extern const char lbl_14_data_480[];
extern const char lbl_14_data_488[];
extern const char lbl_14_data_490[];
extern const char lbl_14_data_498[];
void fn_14_3EF4();
void fn_14_3EFC();
void fn_14_3FD0();
void fn_14_4040();
void fn_14_409C();
void fn_14_4238();
void fn_14_4634();
void fn_14_467C();
void fn_14_4698();
void fn_14_469C();
void fn_14_4D2C();
void fn_14_4D6C();
void fn_14_4D88();
void fn_14_4F20();
void fn_14_4F64();
void fn_14_50C4();
void fn_14_544C();
void fn_14_54BC();
void fn_14_570C();
void fn_14_5A00();
void fn_14_5E0C();
void fn_14_5E7C();
void fn_14_5EE8();
void fn_14_60B0();
void fn_14_6594();
void fn_14_65A0();
void fn_14_6788();
void fn_14_6828();
void fn_14_6B04();
void fn_14_6DF4();
void fn_14_7218();
void fn_14_7288();
void fn_14_74F4();
void fn_14_75B8();
void fn_14_75D4();
void fn_14_75D8();
void fn_14_7B78();
void fn_14_7BF8();
void fn_14_7C4C();
void fn_14_7CB4();
void fn_14_7D80();
void fn_14_7E10();
void fn_14_7E54();
void fn_14_7EC4();
void fn_14_81E4();
void fn_14_8238();
void fn_14_878C();
void fn_14_8938();
void fn_14_8954();
void fn_14_8958();
void fn_14_8C94();
void fn_14_8D34();
void fn_14_8E90();
void fn_14_8FE8();
void fn_14_902C();
void fn_14_9030();
void fn_14_9484();
void fn_14_9550();
void fn_14_9594();
void fn_14_9598();
void fn_14_9BE4();
void fn_14_9BFC();
void fn_14_72DC();
void fn_14_7394();
void fn_16_44C(void* a, s32 b, s32 c, void* d, void* e, void* f, s32 g, u8 h, s32 i, s32 j, s32 k);
void Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(void* a, void* b, char* c);
}

static const float s_f0[2] = {0.0f, 0.0f};
struct MenuResource {
    const char* name;
    u32 settings;
};

struct FirstPoolBlock {
    u32 values004[20];
    MenuResource resources058[33];
    u32 values160[16];
    MenuResource resources1A0[9];
    u32 values1E8[6];
};

static const FirstPoolBlock s_pad1 = {
    {
        0, 0, 0, 0, 0x00080000, 0x00800000, 0x02008008, 0,
        0x00100000, 0x04010010, 0, 0, 0x00200000, 0x01000000, 0x08020020, 0,
        0x00400000, 0x10040040, 0, 0,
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
        0x00000105, 0x01010206, 0x02060302, 0x06060f01, 0x07071101, 0x08081501, 0x09091702, 0x0a0a1a06,
        0x0b0b1e04, 0x0c0c2003, 0x0d0d2101, 0x0e0e4f2b, 0x0f0f2201, 0x10105b01, 0x11115c01, 0,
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
static const float s_f1[1] = {1.0f};
static const float s_f2[1] = {2.0f};
typedef void (*MenuCallback)();

struct MenuPosition {
    const char* name;
    u32 index;
    u32 options;
};

struct SecondPoolBlock {
    u32 values208[52];
    MenuCallback callbacks2D8[66];
    u32 values3E0[3];
    MenuPosition positions3EC[7];
    u32 values440[5];
};

static const SecondPoolBlock s_pad2 = {
    {
        0x43300000, 0, 0x43300000, 0x80000000, 0x40a00000, 0x00000601, 0x00060200, 0x06030006,
        0x04000605, 0x00060600, 0x06070006, 0x08000609, 0x00060a00, 0x06070006, 0x08000609, 0x00060a00,
        0x06030006, 0x04000605, 0x00060600, 0x060b0400, 0x0c02010d, 0x02020e02, 0x030f0404, 0x10020503,
        0x00060400, 0x06050006, 0x06000600, 0, 0x3ff00000, 0, 0x40fccccd, 0xc0000000,
        0xc1880000, 0x00010203, 0x00000600, 0x00000001, 0x01ff0001, 0x01ff0600, 0x02ff0001, 0x03ff0001,
        0x03ff0600, 0x04ff0001, 0x05030001, 0x05030600, 0x06040001, 0x07010001, 0x07010600, 0x08020001,
        0x09050001, 0x09050600, 0x0a060001, 0x3c23d70a,
    },
    {
        fn_14_3EF4,
        fn_14_3EFC,
        fn_14_3FD0,
        fn_14_4040,
        fn_14_409C,
        fn_14_4238,
        fn_14_4634,
        fn_14_467C,
        fn_14_4698,
        fn_14_469C,
        fn_14_4D2C,
        fn_14_4D6C,
        fn_14_4D88,
        fn_14_4F20,
        fn_14_4F64,
        fn_14_50C4,
        fn_14_544C,
        fn_14_54BC,
        fn_14_570C,
        fn_14_5A00,
        fn_14_5E0C,
        fn_14_5E7C,
        fn_14_5EE8,
        fn_14_60B0,
        fn_14_6594,
        fn_14_65A0,
        fn_14_6788,
        fn_14_6828,
        fn_14_6B04,
        fn_14_6DF4,
        fn_14_6B04,
        fn_14_6DF4,
        fn_14_7218,
        fn_14_7288,
        fn_14_74F4,
        fn_14_75B8,
        fn_14_75D4,
        fn_14_75D8,
        fn_14_7B78,
        fn_14_7BF8,
        fn_14_7C4C,
        fn_14_7CB4,
        fn_14_7D80,
        fn_14_7E10,
        fn_14_7E54,
        fn_14_7EC4,
        fn_14_81E4,
        fn_14_8238,
        fn_14_878C,
        fn_14_8938,
        fn_14_8954,
        fn_14_8958,
        fn_14_8C94,
        fn_14_8D34,
        fn_14_8E90,
        fn_14_8FE8,
        fn_14_902C,
        fn_14_9030,
        fn_14_9484,
        fn_14_9550,
        fn_14_9594,
        fn_14_9598,
        fn_14_9BE4,
        fn_14_9BFC,
        fn_14_72DC,
        fn_14_7394,
    },
    {
        0, 0, 0,
    },
    {
        {lbl_14_data_478, 0, 0},
        {lbl_14_data_480, 0x01000000, 0x01000000},
        {lbl_14_data_480, 0x02000000, 0x01000000},
        {lbl_14_data_488, 0x03000000, 0x01000000},
        {lbl_14_data_490, 0x04000000, 0x01000000},
        {lbl_14_data_498, 0x04000000, 0x01000000},
        {lbl_14_data_478, 0x05000000, 0},
    },
    {
        0, 0, 0x40c00000, 0x41200000, 0x41300000,
    },
};

static const Entry s_tbl[7] = {
    {0x0a, 0x00, 0xff, 0x06, 0x01, 0x1b},
    {0x0b, 0x00, 0x5a, 0x00, 0x01, 0x2b},
    {0x0b, 0x01, 0xff, 0x01, 0x00, 0x00},
    {0x0b, 0x01, 0xff, 0x02, 0x00, 0x00},
    {0x0b, 0x01, 0xff, 0x03, 0x00, 0x00},
    {0x0b, 0x01, 0xff, 0x04, 0x00, 0x00},
    {0x0b, 0x01, 0xff, 0x05, 0x01, 0x02},
};

extern "C" void fn_14_3D88(void* self, s32 index) {
    (void)s_f0;
    (void)s_pad1;
    (void)s_f1;
    (void)s_f2;
    (void)s_pad2;
    u8* base = (u8*)self;
    s32 cur = *(s32*)(base + (s_tbl[index].slot << 2) + 0x1BC);
    s32 active = (s_tbl[index].active != 0);
    u32 kind = s_tbl[index].kind;
    float f31;
    s32 r25;

    if (kind != 0xFF) {
        f31 = s_f0[0];
        r25 = *(s32*)(base + ((u8)kind << 2) + 0x48);
    } else {
        r25 = 0;
        if (active != 0) {
            f31 = s_f1[0];
        } else {
            f31 = s_f2[0];
        }
    }

    (*(MuObject**)(base + 0x194))->setFrameVisible(f31);
    (*(MuObject**)(base + 0x1AC))->setFrameVisible(f31);

    fn_16_44C(base + 0x2570, *(s32*)(base + 0x204), cur, *(void**)(base + 0x194),
              base + 0x198, *(void**)(base + 0x1AC), r25,
              s_tbl[index].h, s_tbl[index].flag ? *(s32*)(base + 0x24CC) : 0, 0, active);

    if (active == 0) {
        *(s32*)(base + 0x2600) = *(s32*)(base + 0x2AC0);
    }

    if (kind == 0xFF) {
        char buf[8];
        sprintf(buf, lbl_14_data_418, s_tbl[index].num);
        Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(*(void**)(base + 0x1FC),
                                            *(void**)(*(u8**)(base + 0xB4) + 0x10), buf);
    }
}
