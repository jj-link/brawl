#include <mu/mu_object.h>
#include <nw4r/g3d/g3d_scngroup.h>

#pragma force_active on

extern "C" char lbl_10_data_1C8[], lbl_10_data_1DC[], lbl_10_data_1F0[], lbl_10_data_204[],
    lbl_10_data_218[], lbl_10_data_22C[], lbl_10_data_240[], lbl_10_data_258[],
    lbl_10_data_26C[], lbl_10_data_280[], lbl_10_data_294[], lbl_10_data_2A8[],
    lbl_10_data_2BC[], lbl_10_data_2D4[], lbl_10_data_2E8[], lbl_10_data_2FC[],
    lbl_10_data_3F0[], lbl_10_data_408[], lbl_10_data_424[], lbl_10_data_440[],
    lbl_10_data_45C[], lbl_10_data_478[], lbl_10_data_494[], lbl_10_data_4AC[],
    lbl_10_data_4C4[], lbl_10_data_4DC[], lbl_10_data_4F8[], lbl_10_data_510[],
    lbl_10_data_528[], lbl_10_data_540[];

struct PoolEntry {
    const char* name;
    unsigned long bytes;
};

static const struct PoolPadA {
    PoolEntry entries1[16];
    unsigned long tail1[6];
    PoolEntry entries2[14];
    unsigned long tail2[4];
    PoolEntry entries3[5];
} poolPadA = {
    {
        { lbl_10_data_1C8, 0x00000100 }, { lbl_10_data_1DC, 0x01010200 },
        { lbl_10_data_1F0, 0x02020300 }, { lbl_10_data_204, 0x03030400 },
        { lbl_10_data_218, 0x04040500 }, { lbl_10_data_22C, 0x05050500 },
        { lbl_10_data_240, 0x06060600 }, { lbl_10_data_258, 0x07070700 },
        { lbl_10_data_26C, 0x08080700 }, { lbl_10_data_280, 0x09090700 },
        { lbl_10_data_294, 0x0a0a0800 }, { lbl_10_data_2A8, 0x0b0b1700 },
        { lbl_10_data_2BC, 0x3e701600 }, { lbl_10_data_2D4, 0x70a24e00 },
        { lbl_10_data_2E8, 0xa2a26800 }, { lbl_10_data_2FC, 0xa3a36900 },
    },
    { 0x00000000, 0x0c3e1700, 0x01000001, 0x0b0101c8, 0x0c023404, 0x00020400 },
    {
        { lbl_10_data_3F0, 0xa8ad0a00 }, { lbl_10_data_408, 0xa4a40900 },
        { lbl_10_data_424, 0xa7a70900 }, { lbl_10_data_440, 0xa5a50a00 },
        { lbl_10_data_440, 0xa6a60a00 }, { lbl_10_data_440, 0xaeae0a00 },
        { lbl_10_data_440, 0xafaf0a00 }, { lbl_10_data_45C, 0xb0b00900 },
        { lbl_10_data_478, 0xb1b10a00 }, { lbl_10_data_3F0, 0xb2b20b00 },
        { lbl_10_data_3F0, 0xb3b30b00 }, { lbl_10_data_494, 0xb4b40500 },
        { lbl_10_data_4AC, 0xb5b50500 }, { lbl_10_data_4C4, 0xb6b60500 },
    },
    { 0xa4353503, 0xa7363607, 0xb0373705, 0x00000000 },
    {
        { lbl_10_data_4DC, 0xb7b70500 }, { lbl_10_data_4F8, 0xb8b84f00 },
        { lbl_10_data_510, 0xb9b90a00 }, { lbl_10_data_528, 0xbaba0a00 },
        { lbl_10_data_540, 0xbbbb6700 },
    },
};
static const float poolZero[1] = { 0.0f };
static const unsigned long poolPadB[87] = {
    0xa2020405, 0x06a4a5a6, 0xa7aeafb5, 0xb6b9ba00, 0x0000000a, 0x0000000c, 0x00000012, 0x00000015,
    0x00000018, 0x00000020, 0x00000024, 0x00000028, 0x00000032, 0x00040101, 0x10000000,
    0xffffffff, 0x00040505, 0x10000000, 0x00002046, 0x00040303, 0x10000000, 0x00002046, 0x00040101,
    0x10000000, 0xffffffff, 0x00b40101, 0x40010000, 0x00002030, 0x00b4020e, 0x40020000, 0x00002031,
    0x00b40c0d, 0x40030000, 0x00002033, 0x00b40607, 0x40040000, 0x00002035, 0x00b40809, 0x40050000,
    0x00002036, 0x00b40a0b, 0x40060000, 0x00002046, 0x00b40505, 0x400c0000, 0x00002034, 0x00b40304,
    0x40000000, 0x00002046, 0x00040101, 0x30000000, 0xffffffff, 0x00b70606, 0x40060000, 0x00002046,
    0x00b70707, 0x40050000, 0x00002036, 0x00b70505, 0x40030000, 0x00002033, 0x00b70101, 0x20000000,
    0x00002037, 0x00b70202, 0x20000000, 0x00002038, 0x00b70303, 0x00000000, 0x00002046, 0x06070809,
    0x0a0b0000, 0x40000000, 0x40a00000, 0x40800000, 0x43300000, 0x00000000, 0x00000004, 0x00000005,
    0x00000006, 0x00000000, 0x00000009, 0x0000000a, 0x0000000b, 0x0000000c, 0x0000000d, 0x0000000e,
};

struct CharacterMenu {
    char pad_00[0x6C];
    nw4r::g3d::ScnGroup* scene;
    char pad_70[0x158 - 0x70];
    MuObject* objectA;
    MuObject* objectB;
};

extern "C" void fn_10_CEEC(CharacterMenu* self, int value) {
    float frameA;
    float frameB;
    float visible;

    (void)poolPadA;
    (void)poolZero;
    (void)poolPadB;
    (void)1.0f;

    self->scene->Remove(self->objectA->m_sceneModel);
    self->scene->Remove(self->objectB->m_sceneModel);

    if (value == 0) {
        visible = 1.0f;
        frameB = 10.0f;
        frameA = frameB;
    } else {
        frameA = (float)(value % 10);
        frameB = (float)(value / 10);
        if (value >= 10)
            visible = 1.0f;
        else
            visible = poolZero[0];
    }

    MuObject* objectA = self->objectA;
    objectA->setFrameTex(frameA);
    objectA->setFrameVisible(visible);
    self->scene->Insert(self->scene->sceneItemsCount, objectA->m_sceneModel);

    MuObject* objectB = self->objectB;
    objectB->setFrameTex(frameB);
    objectB->setFrameVisible(visible);
    self->scene->Insert(self->scene->sceneItemsCount, objectB->m_sceneModel);
}
