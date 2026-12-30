#include <types.h>
#include <gf/gf_heap_manager.h>
#include <gf/gf_model.h>
#include <mu/mu_msg.h>
#include <mu/mu_object.h>
#include <nw4r/g3d/g3d_scngroup.h>
#include <nw4r/g3d/g3d_scnmdl.h>
#include <stdio.h>
#include <string.h>

#pragma force_active on
#pragma opt_propagation off
#pragma register_coloring on

using nw4r::g3d::ResMat;
using nw4r::g3d::ScnGroup;
using nw4r::g3d::ScnObj;

struct Entry {
    u8 index;
    char pad[3];
    char* node;
    u8 frame;
    char pad2[3];
};

extern "C" {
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
extern char lbl_14_data_0[];
extern const Entry lbl_14_rodata_3E8[];
extern void (*const lbl_14_rodata_2D8)(void*);

bool Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(void*, void*, char*);
void fn_800B7224(void*, u32, const char*, void*);
void fn_800B70D0(void*, const char*, void*);
int fn_800342F4(void*, u64, void*);
void fn_800B5854(void*, int, int, int, int);
ScnGroup* fn_801AB6CC(MEMAllocator*, u32*, u32);
void fn_14_2DD0(void*, float);
void fn_14_24CC(void*);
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
};
static const float s_f3[1] = {0.0625f};
static const float s_f3b[1] = {3.0f};
static const float s_f3c[4] = {30.0f, 43.0f, 30.2f, 28.0f};
static const float s_f1[1] = {1.0f};
static const float s_f2[1] = {2.0f};

inline void setAnimationRate(MuObject* obj, int kind)
{
    fn_800B5854(obj, 1, kind, 0, 0);
    obj->m_modelAnim->m_anmObjMatClrRes->SetUpdateRate(s_f1[0]);
}

struct FriendListWork {
    char textureInfo[0x20];
    char textureName[0x20];
    char message[0x58];
};

inline void selectIconNode(char* self, int choice, MuObject* obj, const Entry*& entry,
                           int& selection, int& i)
{
    switch (choice) {
    case 0: selection = 0; break;
    case 1: selection = 1; break;
    case 2: selection = 6; break;
    }

    for (i = 0; i < 8; ++i, ++entry) {
        (*(ScnGroup**)(self + entry->index * 4 + 0x1bc))->Remove(obj->m_sceneModel);
    }
    if (selection != 7) {
        Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(
            *(ScnGroup**)(self + lbl_14_rodata_3E8[selection].index * 4 + 0x1bc),
            obj->m_sceneModel, lbl_14_rodata_3E8[selection].node);
        obj->setFrameNode((float)lbl_14_rodata_3E8[selection].frame);
    }
}

inline void setSelection(char* self, int choice, MuObject* obj)
{
    const Entry* entry;
    int selection;
    int i;
    entry = lbl_14_rodata_3E8;
    selectIconNode(self, choice, obj, entry, selection, i);
}

inline void resetSelection(char* self, int choice)
{
    const Entry* entry;
    MuObject* obj;
    int selection;
    int i;
    entry = lbl_14_rodata_3E8;
    obj = *(MuObject**)(self + 0x94);
    selectIconNode(self, choice, obj, entry, selection, i);
}

inline void printFriendCode(char* self, char* data)
{
    u64 number;
    u64 quotient;
    unsigned int wideLow;
    unsigned int wideMiddle;
    number = *(u64*)(self + 0x22f8);
    quotient = number / 10000;
    u16 low = (u16)(number % 10000);
    wideLow = low;
    u16 middle = (u16)(quotient % 10000);
    wideMiddle = middle;
    u64 leadingQuotient = quotient / 10000;
    u16 high = (u16)(leadingQuotient % 10000);
    (*(MuMsg**)(self + 0x24cc))->printf(1, data + 0x3ec, high, wideMiddle, wideLow);
}

inline void loadFriendIcon(char* self, char* data, char* textureInfo, MuObject*& obj)
{
    void* database = *(void**)(self + 0x2a2c);
    const char* fallback;
    const char* material;
    int loaded;
    u64 key;
    material = data + 0x60;
    key = *(u64*)(self + 0x2308);
    loaded = 0;
    obj = *(MuObject**)(self + 0x90);
    if (database != 0 && fn_800342F4(database, key, textureInfo) != 0) {
        fn_800B70D0(obj, material, textureInfo);
        loaded = 1;
    }
    if (loaded == 0) {
        fallback = data + 0x6c;
        ResMat mat = obj->m_resMdl.GetResMat(material);
        fn_800B7224(obj, mat->m_id, fallback, 0);
    }
}

extern "C" void fn_14_1CF4(void* object)
{
    char* data = (char*)((u32)lbl_14_data_0 + 0x418) - 0x418;
    MuObject* selectionObject;
    MEMAllocator* allocator;
    char* self;
    MuObject* first;
    (void)s_f0;
    (void)s_pad1;
    (void)s_f3;
    (void)s_f3b;
    (void)s_f3c;
    (void)s_f1;
    (void)s_f2;
    self = (char*)object;
    FriendListWork work;

    allocator = gfHeapManager::getMEMAllocator((Heaps::HeapType)0x2a);
    first = *(MuObject**)(self + 0x48);
    ScnGroup* root = *(ScnGroup**)(self + 0x204);
    root->Insert(root->sceneItemsCount, first->m_sceneModel);
    first->m_modelAnim->m_anmObjChrRes->SetUpdateRate(s_f1[0]);
    root = *(ScnGroup**)(self + 0x204);
    root->Insert(root->sceneItemsCount, *(ScnObj**)(self + 0x1bc));

    void* scene = *(void**)(self + 0x1bc);
    Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(
        scene, *(void**)(self + 0x1c0), data + 0x3d4);
    int state = *(int*)(self + 0x2a28);
    if (state == 0) {
        Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(
            scene, *(void**)(self + 0x1d8), data + 0x3dc);
        Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(
            scene, (*(MuObject**)(self + 0xac))->m_sceneModel, data + 0x3e4);
    } else {
        float frame;
        switch (state) {
        case 0: break;
        case 1: frame = s_f0[0]; break;
        case 2: frame = s_f1[0]; break;
        case 3: frame = s_f2[0]; break;
        case 4: frame = s_f3b[0]; break;
        }
        (*(MuObject**)(self + 0x4c))->setFrameVisible(frame);
    }

    (*(MuObject**)(self + 0x8c))->setFrameMatCol(s_f0[0]);
    Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(
        *(void**)(self + 0x1d8),
        (*(MuObject**)(self + 0x90))->m_sceneModel, data + 0x3dc);

    MuObject* iconObject;
    u8 icon = *(u8*)(self + 0x2300);
    if (icon != 0xff) {
        sprintf(work.textureName, data + 0x80,
                icon < 0x80 ? *(u8*)(self + 0x2a39 + icon) : 0);
        iconObject = *(MuObject**)(self + 0x90);
        ResMat mat = iconObject->m_resMdl.GetResMat(data + 0x60);
        fn_800B7224(iconObject, mat->m_id, work.textureName, 0);
    } else {
        loadFriendIcon(self, data, work.textureInfo, iconObject);
    }

    strcpy(work.message, self + 0x2310);
    (*(MuMsg**)(self + 0x24cc))->printf(0, work.message);
    printFriendCode(self, data);
    strcpy(work.message, self + 0x2469);
    (*(MuMsg**)(self + 0x24cc))->printf(2, work.message);

    void* rowParent;
    char* row;
    int i;
    row = self;
    for (i = 0; i < 4; ++i, row += 4) {
        (*(MuObject**)(row + 0x54))->setFrameMatCol(s_f1[0]);
        rowParent = *(void**)(row + 0x1c4);
        Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(
            rowParent, (*(MuObject**)(row + 0x64))->m_sceneModel, data + 0x3dc);
        Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(
            rowParent, (*(MuObject**)(row + 0x74))->m_sceneModel, data + 0x3e4);
    }

    (*(MuObject**)(self + 0x84))->setFrameVisible(s_f1[0]);
    Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(
        *(void**)(self + 0x1d4),
        (*(MuObject**)(self + 0x88))->m_sceneModel, data + 0x3dc);
    setAnimationRate(*(MuObject**)(self + 0x88), 2);

    root = *(ScnGroup**)(self + 0x204);
    root->Insert(root->sceneItemsCount, (*(MuObject**)(self + 0x188))->m_sceneModel);
    (*(MuMsg**)(self + 0x24cc))->printf(
        0x13, data + 0x3fc, *(int*)(self + 0x24c0), 0x40);
    (*(MuObject**)(self + 0xac))->setFrameMatCol(
        0x40 - *(int*)(self + 0x24c0) <= 0 ? s_f1[0] : s_f0[0]);

    ScnGroup* parent = *(ScnGroup**)(self + 0x1bc);
    ScnObj* child = *(ScnObj**)(self + 0x1d4);
    parent->Remove(child);
    if (*(int*)(self + 0x24c0) > 3)
        Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(parent, child, data + 0x404);

    fn_14_2DD0(self, s_f0[0]);
    for (int i = 0; i < 10; ++i)
        (*(MuMsg**)(self + 0x24cc))->printf(i + 0x1c, data + 0x40c, i);

    setAnimationRate(*(MuObject**)(self + 0xb8), 3);
    setAnimationRate(*(MuObject**)(self + 0xbc), 3);
    setAnimationRate(*(MuObject**)(self + 0xb4), 3);
    root = *(ScnGroup**)(self + 0x204);
    root->Insert(root->sceneItemsCount, *(ScnObj**)(self + 0x1fc));
    Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(
        *(void**)(self + 0x1e0),
        (*(MuObject**)(self + 0xa8))->m_sceneModel, data + 0x3dc);

    setAnimationRate(*(MuObject**)(self + 0x94), 1);
    selectionObject = *(MuObject**)(self + 0x94);
    setSelection(self, 0, selectionObject);
    *(int*)(self + 0x24d4) = 0;

    setAnimationRate(*(MuObject**)(self + 0x98), 1);
    Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(
        *(void**)(self + 0x1dc),
        (*(MuObject**)(self + 0x98))->m_sceneModel, data + 0x3dc);

    ScnGroup* created = fn_801AB6CC(allocator, 0, 0x10);
    ScnObj* target = *(ScnObj**)(self + 0x200);
    *(void**)(self + 0x2a1c) = created;
    Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(target, created, data + 0x3dc);
    root = *(ScnGroup**)(self + 0x204);
    root->Insert(root->sceneItemsCount, target);

    resetSelection(self, 0);
    *(int*)(self + 0x24d4) = 0;
    fn_14_24CC(self);
    typedef void (*Callback)(void*);
    const Callback* callbacks = &lbl_14_rodata_2D8;
    void (*callback)(void*) = lbl_14_rodata_2D8;
    *(int*)(self + 0x24c4) = 0;
    if (callback)
        callbacks[0](self);
}
