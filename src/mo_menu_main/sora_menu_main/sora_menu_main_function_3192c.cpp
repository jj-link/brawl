#pragma force_active on
#include <types.h>
#include <mu/mu_msg.h>

struct Entry {
    const u8* data;
    u8 count;
    u8 pad5[11];
};

struct Table {
    u8 rows[0x318];
    Entry entries[4];
    u8 msgs[184][2];
    u8 colors[3][3];
};

struct Data {
    u8 pad0[0x164];
    MuMsg* msg;
    u8 pad168[0x19c - 0x168];
    u8 kinds[8];
};

struct Self {
    u8 pad0[0x40];
    Data* data;
};

extern "C" {
extern const u8 lbl_2_rodata_FF8[];
extern const u8 lbl_2_rodata_10B0[];
extern const u8 lbl_2_rodata_1170[];
extern const u8 lbl_2_rodata_11F8[];
extern const u8 lbl_2_data_3D1C[];
extern const u8 lbl_2_data_3D48[];
extern const u8 lbl_2_data_3D78[];
extern const u8 lbl_2_data_3D98[];
extern const u8 lbl_2_data_3DD0[];
extern const u8 lbl_2_data_3DE4[];
extern const u8 lbl_2_data_3DF8[];
extern const u8 lbl_2_data_3E0C[];
extern const u8 lbl_2_data_3E20[];
extern const u8 lbl_2_data_3E34[];
extern const u8 lbl_2_data_3E48[];
extern const u8 lbl_2_data_3E5C[];
extern const u8 lbl_2_data_3E70[];
extern const u8 lbl_2_data_3E84[];
extern const u8 lbl_2_data_3E98[];
extern const u8 lbl_2_data_3EAC[];
extern const u8 lbl_2_data_3EC0[];
extern const u8 lbl_2_data_3ED4[];
extern const u8 lbl_2_data_3EE8[];
extern const u8 lbl_2_data_3EFC[];
extern const u8 lbl_2_data_3F10[];
extern const u8 lbl_2_data_3F24[];
extern const u8 lbl_2_data_3F38[];
extern const u8 lbl_2_data_3F4C[];
extern const u8 lbl_2_data_3F60[];
extern const u8 lbl_2_data_3F74[];
void fn_2_32298();
void fn_2_32338();
void fn_2_32508();
void fn_2_326D0();
void fn_2_32820();
void fn_2_3298C();
void fn_2_32E44();
void fn_2_32F98();
void fn_2_3317C();
void fn_2_33278();
void fn_2_33B3C();
void fn_2_33CD8();
void fn_2_342B0();
void fn_2_343E0();
void fn_2_345F4();
void fn_2_34648();
void fn_2_34A9C();
void fn_2_34AE4();
void fn_2_34C20();
void fn_2_34C74();
void fn_2_34F3C();
void fn_2_35050();
void fn_2_35264();
void fn_2_35508();
void fn_2_35880();
void fn_2_35994();
void fn_2_35AE8();
void fn_2_35B50();
}

struct TableReference {
    const u8* data;
    u32 value;
};

static const struct DefaultKinds {
    u8 rows[4][12];
    u32 menuData[176];
    TableReference menus[4];
    f32 layoutScale;
    f32 layoutSize;
} defaultKinds = {
    {
        {3, 3, 4, 2, 2, 0, 1, 5, 10, 11, 12, 0},
        {2, 4, 3, 0, 1, 4, 10, 12, 11, 2, 3, 0},
        {2, 9, 4, 0, 1, 5, 3, 4, 0, 0, 0, 0},
        {3, 3, 4, 4, 2, 2, 0, 1, 5, 10, 11, 12}
    },
    {
        0x00000000, 0x00000009, 0x0A010814, 0x01000000, 0x00000008, 0x07140200,
        0x02000000, 0x00000000, 0x01140300, 0x03000000, 0x00000000, 0x02140400,
        0x04000000, 0x00000000, 0x03160508, 0x05000000, 0x00000000, 0x04170608,
        0x06000000, 0x00000000, 0x05180709, 0x07000000, 0x00000004, 0x0618010A,
        0x08000000, 0x00000001, 0x00050917, 0x09000000, 0x00000001, 0x08060A18,
        0x0A000000, 0x00000005, 0x09070018, 0x14000000, 0x0000000A, 0x18001601,
        0x16000000, 0x00000002, 0x14081704, 0x17000000, 0x00000002, 0x16081805,
        0x18000000, 0x00000006, 0x170A1407, 0x00000000, 0x00000000, 0x00000009,
        0x0A030114, 0x01000000, 0x00000001, 0x00040214, 0x02000000, 0x00000001,
        0x01050915, 0x03000000, 0x00000008, 0x08140400, 0x04000000, 0x00000000,
        0x03140501, 0x05000000, 0x00000000, 0x04150602, 0x06000000, 0x00000000,
        0x05170709, 0x07000000, 0x00000000, 0x06180809, 0x08000000, 0x00000004,
        0x0718030A, 0x09000000, 0x00000001, 0x02070A17, 0x0A000000, 0x00000005,
        0x09080018, 0x14000000, 0x0000000A, 0x18001503, 0x15000000, 0x00000002,
        0x14021605, 0x16000000, 0x00000002, 0x15021706, 0x17000000, 0x00000002,
        0x16091807, 0x18000000, 0x00000006, 0x170A1408, 0x00000000, 0x00000009,
        0x07020102, 0x01000000, 0x00000001, 0x00030603, 0x02000000, 0x0000000A,
        0x05000300, 0x03000000, 0x00000002, 0x02010401, 0x04000000, 0x00000000,
        0x03170506, 0x05000000, 0x00000004, 0x04180207, 0x06000000, 0x00000001,
        0x01040717, 0x07000000, 0x00000005, 0x06050018, 0x16000000, 0x0000000A,
        0x18061704, 0x17000000, 0x00000002, 0x16061804, 0x18000000, 0x00000006,
        0x17071605, 0x00000000, 0x00000000, 0x00000009, 0x0B010214, 0x01000000,
        0x00000008, 0x08140300, 0x02000000, 0x00000001, 0x00030914, 0x03000000,
        0x00000000, 0x01140402, 0x04000000, 0x00000000, 0x03140502, 0x05000000,
        0x00000000, 0x04160609, 0x06000000, 0x00000000, 0x05170709, 0x07000000,
        0x00000000, 0x0618080A, 0x08000000, 0x00000004, 0x0718010B, 0x09000000,
        0x00000001, 0x02060A17, 0x0A000000, 0x00000001, 0x09070B18, 0x0B000000,
        0x00000005, 0x0A080018, 0x14000000, 0x0000000A, 0x18001601, 0x16000000,
        0x00000002, 0x14091705, 0x17000000, 0x00000002, 0x16091806, 0x18000000,
        0x00000006, 0x170B1408
    },
    {
        {lbl_2_rodata_FF8, 15},
        {lbl_2_rodata_10B0, 16},
        {lbl_2_rodata_1170, 11},
        {lbl_2_rodata_11F8, 16}
    },
    0.0625f,
    48.0f
};

static const Entry entries[4] = {
    {lbl_2_data_3D1C, 0x0B, {0x01, 0x02, 0x01, 0x1E, 0x1A, 0x0C, 0xFF, 0x18, 0x00, 0x00, 0x00}},
    {lbl_2_data_3D48, 0x0B, {0x02, 0x03, 0x02, 0x1F, 0x1B, 0x0C, 0x0D, 0x19, 0x00, 0x00, 0x00}},
    {lbl_2_data_3D78, 0x08, {0x00, 0x04, 0x03, 0x20, 0x1C, 0xFF, 0xFF, 0x1A, 0x00, 0x00, 0x00}},
    {lbl_2_data_3D98, 0x0C, {0x01, 0x05, 0x04, 0x21, 0x1D, 0x0D, 0xFF, 0x1B, 0x00, 0x00, 0x00}}
};

static const struct MessageLines {
    u8 msgs[13][2];
    u8 padding[6];
    TableReference menuData[23];
    u32 settings[4];
    void (*handlers[28])();
    u32 misc[6];
} messageLines = {
    {
        {14, 6}, {19, 7}, {15, 2}, {16, 3}, {17, 4}, {20, 8}, {21, 8},
        {22, 8}, {23, 8}, {18, 5}, {24, 5}, {25, 5}, {26, 5}
    },
    {0},
    {
        {lbl_2_data_3DD0, 0x00001000},
        {lbl_2_data_3DE4, 0x01011100},
        {lbl_2_data_3DF8, 0x02021100},
        {lbl_2_data_3E0C, 0x03031100},
        {lbl_2_data_3E20, 0x04041100},
        {lbl_2_data_3E34, 0x05051100},
        {lbl_2_data_3E48, 0x06061200},
        {lbl_2_data_3E5C, 0x07071200},
        {lbl_2_data_3E5C, 0x08081200},
        {lbl_2_data_3E70, 0x09151300},
        {lbl_2_data_3E84, 0x18181600},
        {lbl_2_data_3E98, 0x16161400},
        {lbl_2_data_3EAC, 0x17171400},
        {lbl_2_data_3EC0, 0x19191700},
        {lbl_2_data_3ED4, 0x1A1A1800},
        {lbl_2_data_3EE8, 0x1B1B1800},
        {lbl_2_data_3EFC, 0x1C1C1800},
        {lbl_2_data_3F10, 0x1D1D1800},
        {lbl_2_data_3F24, 0x1E1E1500},
        {lbl_2_data_3F38, 0x1F1F1500},
        {lbl_2_data_3F4C, 0x20201500},
        {lbl_2_data_3F60, 0x21211500},
        {lbl_2_data_3F74, 0x22221800}
    },
    {0x3F800000, 0, 0x00030201, 0},
    {
        fn_2_32298, fn_2_32338, fn_2_32508, fn_2_326D0,
        fn_2_32820, fn_2_3298C, fn_2_32E44, fn_2_32F98,
        fn_2_3317C, fn_2_33278, fn_2_33B3C, fn_2_33CD8,
        fn_2_342B0, fn_2_343E0, fn_2_345F4, fn_2_34648,
        fn_2_34A9C, fn_2_34AE4, fn_2_34C20, fn_2_34C74,
        fn_2_34F3C, fn_2_35050, fn_2_35264, fn_2_35508,
        fn_2_35880, fn_2_35994, fn_2_35AE8, fn_2_35B50
    },
    {0x00010203, 0x0405060A, 0x0A090807, 0x0A0A0A0A, 0x01020302, 0x01000000}
};

static const u8 colors[3][3] = {{0, 0, 0}, {0x24, 0x2a, 0x82}, {0xb3, 0, 0}};

extern "C" void fn_2_3192C(Self* self, int a1, int a2, u32 msgIdx, int kind, int check) {
    const Entry* e = &entries[a1];
    const Entry* ents = entries;
    int state;
    if (check) {
        int i;
        for (i = 0; i < ents[a1].count; i++) {
            if (i != a2 && kind == self->data->kinds[i]) {
                break;
            }
        }
        if (i < e->count) {
            state = 0;
        } else {
            state = 2;
        }
    } else {
        state = 0;
    }
    if (state == 0) {
        if (kind == defaultKinds.rows[a1][a2]) {
            state = 1;
        }
    }
    int o = state * 3;
    const u8* cols = colors[0];
    self->data->msg->setFontColor(msgIdx, (o + cols)[0], (o + cols)[1], (o + cols)[2], 0xff);
    const u8* msgs = messageLines.msgs[0];
    self->data->msg->printIndex(msgIdx, msgs[kind * 2], NULL);
}
