#include <types.h>
#include <gm/gm_global.h>
#include <mu/mu_object.h>
#include <mu/wifi/mu_wifi_interface.h>
#include <nw4r/g3d/g3d_scngroup.h>

#pragma force_active on

struct SelectionEntry {
    unsigned short index;
    unsigned char frames[2];
    unsigned char upperFlags : 3;
    unsigned char specialFlag : 1;
    unsigned char lowerFlags : 4;
    unsigned char padding[7];
};

struct PtrEnt {
    const char* name;
    u32 value;
};

extern "C" {
extern char lbl_10_data_1C8[];
extern char lbl_10_data_1DC[];
extern char lbl_10_data_1F0[];
extern char lbl_10_data_204[];
extern char lbl_10_data_218[];
extern char lbl_10_data_22C[];
extern char lbl_10_data_240[];
extern char lbl_10_data_258[];
extern char lbl_10_data_26C[];
extern char lbl_10_data_280[];
extern char lbl_10_data_294[];
extern char lbl_10_data_2A8[];
extern char lbl_10_data_2BC[];
extern char lbl_10_data_2D4[];
extern char lbl_10_data_2E8[];
extern char lbl_10_data_2FC[];
extern char lbl_10_data_3F0[];
extern char lbl_10_data_408[];
extern char lbl_10_data_424[];
extern char lbl_10_data_440[];
extern char lbl_10_data_45C[];
extern char lbl_10_data_478[];
extern char lbl_10_data_494[];
extern char lbl_10_data_4AC[];
extern char lbl_10_data_4C4[];
extern char lbl_10_data_4DC[];
extern char lbl_10_data_4F8[];
extern char lbl_10_data_510[];
extern char lbl_10_data_528[];
extern char lbl_10_data_540[];
void fn_10_16158(void*);
void fn_800D846C(muWifiInterfaceTask*, bool);
}

struct Pool {
    PtrEnt e1B0[16];
    u32 x230[6];
    PtrEnt e248[14];
    u8 b2B8[16];
    PtrEnt e2C8[5];
    f32 f2F0;
    u8 b2F4[16];
    u32 i304[9];
};

static const Pool sPool = {
    {
        { lbl_10_data_1C8, 0x00000100 },
        { lbl_10_data_1DC, 0x01010200 },
        { lbl_10_data_1F0, 0x02020300 },
        { lbl_10_data_204, 0x03030400 },
        { lbl_10_data_218, 0x04040500 },
        { lbl_10_data_22C, 0x05050500 },
        { lbl_10_data_240, 0x06060600 },
        { lbl_10_data_258, 0x07070700 },
        { lbl_10_data_26C, 0x08080700 },
        { lbl_10_data_280, 0x09090700 },
        { lbl_10_data_294, 0x0a0a0800 },
        { lbl_10_data_2A8, 0x0b0b1700 },
        { lbl_10_data_2BC, 0x3e701600 },
        { lbl_10_data_2D4, 0x70a24e00 },
        { lbl_10_data_2E8, 0xa2a26800 },
        { lbl_10_data_2FC, 0xa3a36900 },
    },
    { 0x00000000, 0x0c3e1700, 0x01000001, 0x0b0101c8, 0x0c023404, 0x00020400 },
    {
        { lbl_10_data_3F0, 0xA8AD0A00 },
        { lbl_10_data_408, 0xA4A40900 },
        { lbl_10_data_424, 0xA7A70900 },
        { lbl_10_data_440, 0xA5A50A00 },
        { lbl_10_data_440, 0xA6A60A00 },
        { lbl_10_data_440, 0xAEAE0A00 },
        { lbl_10_data_440, 0xAFAF0A00 },
        { lbl_10_data_45C, 0xB0B00900 },
        { lbl_10_data_478, 0xB1B10A00 },
        { lbl_10_data_3F0, 0xB2B20B00 },
        { lbl_10_data_3F0, 0xB3B30B00 },
        { lbl_10_data_494, 0xB4B40500 },
        { lbl_10_data_4AC, 0xB5B50500 },
        { lbl_10_data_4C4, 0xB6B60500 },
    },
    { 0xA4, 0x35, 0x35, 0x03, 0xA7, 0x36, 0x36, 0x07, 0xB0, 0x37, 0x37, 0x05, 0x00, 0x00, 0x00, 0x00 },
    {
        { lbl_10_data_4DC, 0xB7B70500 },
        { lbl_10_data_4F8, 0xB8B84F00 },
        { lbl_10_data_510, 0xB9B90A00 },
        { lbl_10_data_528, 0xBABA0A00 },
        { lbl_10_data_540, 0xBBBB6700 },
    },
    0.0f,
    { 0xA2, 0x02, 0x04, 0x05, 0x06, 0xA4, 0xA5, 0xA6, 0xA7, 0xAE, 0xAF, 0xB5, 0xB6, 0xB9, 0xBA, 0x00 },
    { 10, 12, 18, 21, 24, 32, 36, 40, 50 },
};

static const SelectionEntry sTable[19] = {
        { 0x0004, { 1, 1 }, 0, 1, 0, { 0, 0, 0, 0xFF, 0xFF, 0xFF, 0xFF } },
        { 0x0004, { 5, 5 }, 0, 1, 0, { 0, 0, 0, 0x00, 0x00, 0x20, 0x46 } },
        { 0x0004, { 3, 3 }, 0, 1, 0, { 0, 0, 0, 0x00, 0x00, 0x20, 0x46 } },
        { 0x0004, { 1, 1 }, 0, 1, 0, { 0, 0, 0, 0xFF, 0xFF, 0xFF, 0xFF } },
        { 0x00B4, { 1, 1 }, 2, 0, 0, { 0x01, 0, 0, 0x00, 0x00, 0x20, 0x30 } },
        { 0x00B4, { 2, 0xE }, 2, 0, 0, { 0x02, 0, 0, 0x00, 0x00, 0x20, 0x31 } },
        { 0x00B4, { 0xC, 0xD }, 2, 0, 0, { 0x03, 0, 0, 0x00, 0x00, 0x20, 0x33 } },
        { 0x00B4, { 6, 7 }, 2, 0, 0, { 0x04, 0, 0, 0x00, 0x00, 0x20, 0x35 } },
        { 0x00B4, { 8, 9 }, 2, 0, 0, { 0x05, 0, 0, 0x00, 0x00, 0x20, 0x36 } },
        { 0x00B4, { 0xA, 0xB }, 2, 0, 0, { 0x06, 0, 0, 0x00, 0x00, 0x20, 0x46 } },
        { 0x00B4, { 5, 5 }, 2, 0, 0, { 0x0C, 0, 0, 0x00, 0x00, 0x20, 0x34 } },
        { 0x00B4, { 3, 4 }, 2, 0, 0, { 0x00, 0, 0, 0x00, 0x00, 0x20, 0x46 } },
        { 0x0004, { 1, 1 }, 1, 1, 0, { 0, 0, 0, 0xFF, 0xFF, 0xFF, 0xFF } },
        { 0x00B7, { 6, 6 }, 2, 0, 0, { 0x06, 0, 0, 0x00, 0x00, 0x20, 0x46 } },
        { 0x00B7, { 7, 7 }, 2, 0, 0, { 0x05, 0, 0, 0x00, 0x00, 0x20, 0x36 } },
        { 0x00B7, { 5, 5 }, 2, 0, 0, { 0x03, 0, 0, 0x00, 0x00, 0x20, 0x33 } },
        { 0x00B7, { 1, 1 }, 1, 0, 0, { 0x00, 0, 0, 0x00, 0x00, 0x20, 0x37 } },
        { 0x00B7, { 2, 2 }, 1, 0, 0, { 0x00, 0, 0, 0x00, 0x00, 0x20, 0x38 } },
        { 0x00B7, { 3, 3 }, 0, 0, 0, { 0x00, 0, 0, 0x00, 0x00, 0x20, 0x46 } },
};

static const u8 sB40C[6] = { 0x06, 0x07, 0x08, 0x09, 0x0A, 0x0B };

struct SelChar {
    char pad0[0x44];
    void* items[10];
    nw4r::g3d::ScnGroup* group;
    char pad70[0xcc];
    MuObject* objects[5];
    char pad150[0x2bc];
    MuObject* obj40c;
    char pad410[8];
    MuObject* obj418;
    char pad41c[0x1ac];
    unsigned char flag5c8;
    unsigned char flag5c9;
    char pad5ca[0x32];
    unsigned char flag5fc;
    char pad5fd[0x23];
    int value620;
    char pad624[0x24];
    int count;
};

extern "C" void fn_10_C4C8(SelChar* self, int arg1) {
    (void)&sPool;
    (void)sB40C;
    int special = 0;
    self->group->Remove(self->objects[4]->m_sceneModel);

    if (self->obj40c)
        self->group->Remove(self->obj40c->m_sceneModel);
    if (self->obj418)
        self->group->Remove(self->obj418->m_sceneModel);

    int state = ((unsigned char*)g_GameGlobal->m_selCharData)[4];
    int index;
    float frame;

    if (state != 1) {
        const SelectionEntry* entry = &sTable[state];
        index = entry->index;

        if (self->flag5fc)
            frame = (float)entry->frames[1];
        else
            frame = (float)entry->frames[0];

        if (entry->specialFlag) {
            if (arg1) {
                index = 4;
                frame = 2.0f;
            }
            special = 1;
        }
    } else {
        index = 4;
        if (self->value620 == 0)
            frame = 5.0f;
        else
            frame = 4.0f;
    }

    MuObject* obj = self->objects[index];
    self->group->Insert(self->group->sceneItemsCount, obj->m_sceneModel);
    obj->setFrameTex(frame);

    if (index == 4)
        obj->setFrameVisible(frame);

    self->flag5c8 = arg1;
    if (arg1)
        self->flag5c9 = 1;

    if (special) {
        for (int i = 0; i < self->count; i++)
            fn_10_16158(self->items[i]);
    }

    int finalState = ((unsigned char*)g_GameGlobal->m_selCharData)[4];
    int result;

    if (finalState >= 0 && finalState < 4)
        result = 1;
    else
        result = 0;

    if (result != 0) {
        result = 0;
    } else {
        if (finalState >= 4 && finalState < 0xc)
            result = 1;
        else
            result = 0;

        if (result != 0) {
            result = 1;
        } else {
            int r0_4;
            if (finalState >= 0xc && finalState < 0x10)
                r0_4 = 1;
            else
                r0_4 = 0;

            result = 3;
            if (r0_4 != 0)
                result = 2;
        }
    }

    if (result == 2)
        fn_800D846C(g_muWifiInterfaceTask, arg1 != 0);
}
