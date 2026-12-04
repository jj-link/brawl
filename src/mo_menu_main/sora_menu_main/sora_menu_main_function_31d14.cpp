#include <types.h>
#include <mu/mu_msg.h>
#pragma force_active on
#pragma pool_data on
#pragma pool_fp_consts on

extern "C" {
void fn_1_7EB8(void*, void*);
void fn_1_7EA4(void*, void*);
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
extern const char lbl_2_data_40E0[];
}

struct MenuData {
    void* scene;
    char pad04[0x6c];
    MuObject* object;
    char pad74[0xf0];
    MuMsg* msg;
    char pad168[0x4c];
    unsigned char flag;
};
struct Menu {
    char pad00[0x40];
    MenuData* data;
};

static inline int getCount(int* entries, int count) {
    if (entries && count > 0)
        return count;
    return 0;
}

extern "C" void fn_2_31D14(Menu* self, unsigned long text, int frame, int* entries, int count) {
    MuObject* object = self->data->object;
    fn_1_7EB8(self->data->scene, object->m_sceneModel);
    fn_1_7EA4(self->data->scene, object->m_sceneModel);
    self->data->msg->printIndex(0x11, text, 0);
    self->data->object->setFrameTex((float)frame);
    count = getCount(entries, count);
    static const unsigned long poolPrefix0[0x30 / 4] = {
        0x03030402, 0x02000105, 0x0a0b0c00, 0x02040300,
        0x01040a0c, 0x0b020300, 0x02090400, 0x01050304,
        0x00000000, 0x03030404, 0x02020001, 0x050a0b0c
    };
    static const u32 selectionSettings[] = {
        0x00000000, 0x00000009, 0x0a010814, 0x01000000, 0x00000008, 0x07140200,
        0x02000000, 0x00000000, 0x01140300, 0x03000000, 0x00000000, 0x02140400,
        0x04000000, 0x00000000, 0x03160508, 0x05000000, 0x00000000, 0x04170608,
        0x06000000, 0x00000000, 0x05180709, 0x07000000, 0x00000004, 0x0618010a,
        0x08000000, 0x00000001, 0x00050917, 0x09000000, 0x00000001, 0x08060a18,
        0x0a000000, 0x00000005, 0x09070018, 0x14000000, 0x0000000a, 0x18001601,
        0x16000000, 0x00000002, 0x14081704, 0x17000000, 0x00000002, 0x16081805,
        0x18000000, 0x00000006, 0x170a1407, 0x00000000, 0x00000000, 0x00000009,
        0x0a030114, 0x01000000, 0x00000001, 0x00040214, 0x02000000, 0x00000001,
        0x01050915, 0x03000000, 0x00000008, 0x08140400, 0x04000000, 0x00000000,
        0x03140501, 0x05000000, 0x00000000, 0x04150602, 0x06000000, 0x00000000,
        0x05170709, 0x07000000, 0x00000000, 0x06180809, 0x08000000, 0x00000004,
        0x0718030a, 0x09000000, 0x00000001, 0x02070a17, 0x0a000000, 0x00000005,
        0x09080018, 0x14000000, 0x0000000a, 0x18001503, 0x15000000, 0x00000002,
        0x14021605, 0x16000000, 0x00000002, 0x15021706, 0x17000000, 0x00000002,
        0x16091807, 0x18000000, 0x00000006, 0x170a1408, 0x00000000, 0x00000009,
        0x07020102, 0x01000000, 0x00000001, 0x00030603, 0x02000000, 0x0000000a,
        0x05000300, 0x03000000, 0x00000002, 0x02010401, 0x04000000, 0x00000000,
        0x03170506, 0x05000000, 0x00000004, 0x04180207, 0x06000000, 0x00000001,
        0x01040717, 0x07000000, 0x00000005, 0x06050018, 0x16000000, 0x0000000a,
        0x18061704, 0x17000000, 0x00000002, 0x16061804, 0x18000000, 0x00000006,
        0x17071605, 0x00000000, 0x00000000, 0x00000009, 0x0b010214, 0x01000000,
        0x00000008, 0x08140300, 0x02000000, 0x00000001, 0x00030914, 0x03000000,
        0x00000000, 0x01140402, 0x04000000, 0x00000000, 0x03140502, 0x05000000,
        0x00000000, 0x04160609, 0x06000000, 0x00000000, 0x05170709, 0x07000000,
        0x00000000, 0x0618080a, 0x08000000, 0x00000004, 0x0718010b, 0x09000000,
        0x00000001, 0x02060a17, 0x0a000000, 0x00000001, 0x09070b18, 0x0b000000,
        0x00000005, 0x0a080018, 0x14000000, 0x0000000a, 0x18001601, 0x16000000,
        0x00000002, 0x14091705, 0x17000000, 0x00000002, 0x16091806, 0x18000000,
        0x00000006, 0x170b1408
    };
    static const struct {
        const u8* entries;
        u32 count;
    } selectionGroups[] = {
        {lbl_2_rodata_FF8, 15},
        {lbl_2_rodata_10B0, 16},
        {lbl_2_rodata_1170, 11},
        {lbl_2_rodata_11F8, 16}
    };
    static const u32 menuScale[] = {
        0x3d800000, 0x42400000
    };
    static const struct {
        const u8* data;
        u32 settings[3];
    } objectSettings[] = {
        {lbl_2_data_3D1C, {0x0b010201, 0x1e1a0cff, 0x18000000}},
        {lbl_2_data_3D48, {0x0b020302, 0x1f1b0c0d, 0x19000000}},
        {lbl_2_data_3D78, {0x08000403, 0x201cffff, 0x1a000000}},
        {lbl_2_data_3D98, {0x0c010504, 0x211d0dff, 0x1b000000}}
    };
    static const unsigned char textIndices[14][2] = {
        {14, 6}, {19, 7}, {15, 2}, {16, 3}, {17, 4}, {20, 8}, {21, 8},
        {22, 8}, {23, 8}, {18, 5}, {24, 5}, {25, 5}, {26, 5}, {0, 0}
    };
    static const u32 messageLayoutPadding[] = {0};
    static const struct {
        const u8* data;
        u32 settings;
    } messageLayouts[] = {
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
        {lbl_2_data_3ED4, 0x1a1a1800},
        {lbl_2_data_3EE8, 0x1b1b1800},
        {lbl_2_data_3EFC, 0x1c1c1800},
        {lbl_2_data_3F10, 0x1d1d1800},
        {lbl_2_data_3F24, 0x1e1e1500},
        {lbl_2_data_3F38, 0x1f1f1500},
        {lbl_2_data_3F4C, 0x20201500},
        {lbl_2_data_3F60, 0x21211500},
        {lbl_2_data_3F74, 0x22221800}
    };
    static const float animationRate[1] = {1.0f};
    static const float animationFrame[1] = {0.0f};
    static const u32 sceneOptions[] = {
        0x00030201, 0x00000000
    };
    static void (*const sceneHandlers[])() = {
        fn_2_32298, fn_2_32338, fn_2_32508,
        fn_2_326D0, fn_2_32820, fn_2_3298C,
        fn_2_32E44, fn_2_32F98, fn_2_3317C,
        fn_2_33278, fn_2_33B3C, fn_2_33CD8,
        fn_2_342B0, fn_2_343E0, fn_2_345F4,
        fn_2_34648, fn_2_34A9C, fn_2_34AE4,
        fn_2_34C20, fn_2_34C74, fn_2_34F3C,
        fn_2_35050, fn_2_35264, fn_2_35508,
        fn_2_35880, fn_2_35994, fn_2_35AE8,
        fn_2_35B50
    };
    static const u32 sceneSettings[] = {
        0x00010203, 0x0405060a, 0x0a090807, 0x0a0a0a0a, 0x01020302, 0x01000000,
        0x00000024, 0x2a82b300
    };
    double poolZero = 0.0;
    int i = 0;
    for (; i < count; ++i, ++entries) {
        self->data->msg->printIndex(i + 0x12, textIndices[*entries][0], 0);
    }
    for (; i < 5; ++i) {
        self->data->msg->printf(i + 0x12, lbl_2_data_40E0);
    }
    object->setFrameNode((float)count);
    object->setFrameVisible((float)count);
    object->setFrameMatCol(animationFrame[0]);
    object->m_modelAnim->m_anmObjMatClrRes->SetUpdateRate(animationRate[0]);
    self->data->flag = 1;
}
