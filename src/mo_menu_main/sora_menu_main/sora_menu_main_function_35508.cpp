#include <gf/gf_pad_system.h>
#include <gf/gf_pad_status.h>
#include <snd/snd_system.h>
#include <mu/mu_object.h>
#include <mu/mu_msg.h>
#include <types.h>

#pragma force_active on
#pragma opt_propagation off
#pragma pool_data on
#pragma pool_fp_consts on

struct MenuData {
    void* scene;
    char pad04[0xC];
    MuObject* objects[40];
    int state;
    char padB4[0xB0];
    MuMsg* msg;
    char pad168[0x34];
    u8 values[0x22];
    s16 timer;
    char pad1C0[4];
    int padIndex;
    int controller;
    char pad1CC[8];
    u8 active;
};

struct Self {
    char pad00[0x40];
    MenuData* data;
};

struct Entry {
    u8 pad00[9];
    u8 object;
    u8 pad0A[2];
    u8 message;
    u8 pad0D[3];
};

struct PtrPair {
    const void* p;
    u32 v;
};

struct Pad1Block {
    u32 head[8];
    PtrPair pairs[23];
};

struct PoolRefBlock {
    PtrPair pairs[4];
    u32 tail[2];
};

typedef void (*StateFn)(Self*);

extern "C" {
extern const u32 lbl_2_rodata_FF8[];
extern const u32 lbl_2_rodata_10B0[];
extern const u32 lbl_2_rodata_1170[];
extern const u32 lbl_2_rodata_11F8[];
extern u8 lbl_2_data_3D1C[];
extern u8 lbl_2_data_3D48[];
extern u8 lbl_2_data_3D78[];
extern u8 lbl_2_data_3D98[];
extern u8 lbl_2_data_3DD0[];
extern u8 lbl_2_data_3DE4[];
extern u8 lbl_2_data_3DF8[];
extern u8 lbl_2_data_3E0C[];
extern u8 lbl_2_data_3E20[];
extern u8 lbl_2_data_3E34[];
extern u8 lbl_2_data_3E48[];
extern u8 lbl_2_data_3E5C[];
extern u8 lbl_2_data_3E70[];
extern u8 lbl_2_data_3E84[];
extern u8 lbl_2_data_3E98[];
extern u8 lbl_2_data_3EAC[];
extern u8 lbl_2_data_3EC0[];
extern u8 lbl_2_data_3ED4[];
extern u8 lbl_2_data_3EE8[];
extern u8 lbl_2_data_3EFC[];
extern u8 lbl_2_data_3F10[];
extern u8 lbl_2_data_3F24[];
extern u8 lbl_2_data_3F38[];
extern u8 lbl_2_data_3F4C[];
extern u8 lbl_2_data_3F60[];
extern u8 lbl_2_data_3F74[];
void fn_2_32298(Self*);
void fn_2_32338(Self*);
void fn_2_32508(Self*);
void fn_2_326D0(Self*);
void fn_2_32820(Self*);
void fn_2_3298C(Self*);
void fn_2_32E44(Self*);
void fn_2_32F98(Self*);
void fn_2_3317C(Self*);
void fn_2_33278(Self*);
void fn_2_33B3C(Self*);
void fn_2_33CD8(Self*);
void fn_2_342B0(Self*);
void fn_2_343E0(Self*);
void fn_2_345F4(Self*);
void fn_2_34648(Self*);
void fn_2_34A9C(Self*);
void fn_2_34AE4(Self*);
void fn_2_34C20(Self*);
void fn_2_34C74(Self*);
void fn_2_34F3C(Self*);
void fn_2_35050(Self*);
void fn_2_35264(Self*);
void fn_2_35508(Self*);
void fn_2_35880(Self*);
void fn_2_35994(Self*);
void fn_2_35AE8(Self*);
void fn_2_35B50(Self*);

extern const u8 lbl_2_rodata_FC8[];
extern const char lbl_2_data_40E0[];

int fn_1_7F20(void*, int);
void fn_1_7EB8(void*, void*);
int fn_2_320D4(Self*, int);
void fn_2_3192C(Self*, int, int, u8, u8, int);
}

static const u32 s_poolA[12] = {
    0x03030402, 0x02000105, 0x0a0b0c00, 0x02040300, 0x01040a0c, 0x0b020300, 0x02090400, 0x01050304,
    0x00000000, 0x03030404, 0x02020001, 0x050a0b0c
};
static const u32 s_poolB[46] = {
    0x00000000, 0x00000009, 0x0a010814, 0x01000000,
    0x00000008, 0x07140200, 0x02000000, 0x00000000, 0x01140300, 0x03000000, 0x00000000, 0x02140400,
    0x04000000, 0x00000000, 0x03160508, 0x05000000, 0x00000000, 0x04170608, 0x06000000, 0x00000000,
    0x05180709, 0x07000000, 0x00000004, 0x0618010a, 0x08000000, 0x00000001, 0x00050917, 0x09000000,
    0x00000001, 0x08060a18, 0x0a000000, 0x00000005, 0x09070018, 0x14000000, 0x0000000a, 0x18001601,
    0x16000000, 0x00000002, 0x14081704, 0x17000000, 0x00000002, 0x16081805, 0x18000000, 0x00000006,
    0x170a1407, 0x00000000
};
static const u32 s_poolC[48] = {
    0x00000000, 0x00000009, 0x0a030114, 0x01000000, 0x00000001, 0x00040214,
    0x02000000, 0x00000001, 0x01050915, 0x03000000, 0x00000008, 0x08140400, 0x04000000, 0x00000000,
    0x03140501, 0x05000000, 0x00000000, 0x04150602, 0x06000000, 0x00000000, 0x05170709, 0x07000000,
    0x00000000, 0x06180809, 0x08000000, 0x00000004, 0x0718030a, 0x09000000, 0x00000001, 0x02070a17,
    0x0a000000, 0x00000005, 0x09080018, 0x14000000, 0x0000000a, 0x18001503, 0x15000000, 0x00000002,
    0x14021605, 0x16000000, 0x00000002, 0x15021706, 0x17000000, 0x00000002, 0x16091807, 0x18000000,
    0x00000006, 0x170a1408
};
static const u32 s_poolD[34] = {
    0x00000000, 0x00000009, 0x07020102, 0x01000000, 0x00000001, 0x00030603,
    0x02000000, 0x0000000a, 0x05000300, 0x03000000, 0x00000002, 0x02010401, 0x04000000, 0x00000000,
    0x03170506, 0x05000000, 0x00000004, 0x04180207, 0x06000000, 0x00000001, 0x01040717, 0x07000000,
    0x00000005, 0x06050018, 0x16000000, 0x0000000a, 0x18061704, 0x17000000, 0x00000002, 0x16061804,
    0x18000000, 0x00000006, 0x17071605, 0x00000000
};
static const u32 s_poolE[48] = {
    0x00000000, 0x00000009, 0x0b010214, 0x01000000,
    0x00000008, 0x08140300, 0x02000000, 0x00000001, 0x00030914, 0x03000000, 0x00000000, 0x01140402,
    0x04000000, 0x00000000, 0x03140502, 0x05000000, 0x00000000, 0x04160609, 0x06000000, 0x00000000,
    0x05170709, 0x07000000, 0x00000000, 0x0618080a, 0x08000000, 0x00000004, 0x0718010b, 0x09000000,
    0x00000001, 0x02060a17, 0x0a000000, 0x00000001, 0x09070b18, 0x0b000000, 0x00000005, 0x0a080018,
    0x14000000, 0x0000000a, 0x18001601, 0x16000000, 0x00000002, 0x14091705, 0x17000000, 0x00000002,
    0x16091806, 0x18000000, 0x00000006, 0x170b1408
};
static const PoolRefBlock s_poolF = {
    {
        {lbl_2_rodata_FF8, 0x0000000f},
        {lbl_2_rodata_10B0, 0x00000010},
        {lbl_2_rodata_1170, 0x0000000b},
        {lbl_2_rodata_11F8, 0x00000010},
    },
    {0x3d800000, 0x42400000}
};
struct PoolEntry {
    const void* name;
    u8 flags[4];
    u8 rest[8];
};
static const PoolEntry s_entries[4] = {
    {lbl_2_data_3D1C, {0x0b, 0x01, 0x02, 0x01}, {0x1e, 0x1a, 0x0c, 0xff, 0x18, 0x00, 0x00, 0x00}},
    {lbl_2_data_3D48, {0x0b, 0x02, 0x03, 0x02}, {0x1f, 0x1b, 0x0c, 0x0d, 0x19, 0x00, 0x00, 0x00}},
    {lbl_2_data_3D78, {0x08, 0x00, 0x04, 0x03}, {0x20, 0x1c, 0xff, 0xff, 0x1a, 0x00, 0x00, 0x00}},
    {lbl_2_data_3D98, {0x0c, 0x01, 0x05, 0x04}, {0x21, 0x1d, 0x0d, 0xff, 0x1b, 0x00, 0x00, 0x00}},
};
static const Pad1Block s_pad1 = {
    {0x0e061307, 0x0f021003, 0x11041408, 0x15081608, 0x17081205, 0x18051905, 0x1a050000, 0x00000000},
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
        {lbl_2_data_3ED4, 0x1a1a1800},
        {lbl_2_data_3EE8, 0x1b1b1800},
        {lbl_2_data_3EFC, 0x1c1c1800},
        {lbl_2_data_3F10, 0x1d1d1800},
        {lbl_2_data_3F24, 0x1e1e1500},
        {lbl_2_data_3F38, 0x1f1f1500},
        {lbl_2_data_3F4C, 0x20201500},
        {lbl_2_data_3F60, 0x21211500},
        {lbl_2_data_3F74, 0x22221800},
    }
};
static const f32 s_visibleArr[1] = {1.0f};
static const f32 s_zeroArr[1] = {0.0f};
static const u8 s_pad2[8] = {0x00, 0x03, 0x02, 0x01, 0x00, 0x00, 0x00, 0x00};
static const StateFn s_funcs[28] = {
    fn_2_32298, fn_2_32338, fn_2_32508, fn_2_326D0, fn_2_32820, fn_2_3298C, fn_2_32E44,
    fn_2_32F98, fn_2_3317C, fn_2_33278, fn_2_33B3C, fn_2_33CD8, fn_2_342B0, fn_2_343E0,
    fn_2_345F4, fn_2_34648, fn_2_34A9C, fn_2_34AE4, fn_2_34C20, fn_2_34C74, fn_2_34F3C,
    fn_2_35050, fn_2_35264, fn_2_35508, fn_2_35880, fn_2_35994, fn_2_35AE8, fn_2_35B50
};
static const u32 s_tableTail[10] = {
    0x00010203, 0x0405060a, 0x0a090807, 0x0a0a0a0a, 0x01020302,
    0x01000000, 0x00000024, 0x2a82b300, 0x00000000, 0x00000000
};
struct CallbackTable {
    StateFn prior[6];
    StateFn options;
};

static inline gfPadStatus getSysPad() {
    gfPadStatus status;
    g_gfPadSystem->getSysPadStatus(0xF0, &status);
    return status;
}

static inline void readAllPads(gfPadStatus* result) {
    gfPadStatus status;
    g_gfPadSystem->getSysPadStatus(0xF0, &status);
    *result = status;
}

static inline gfPadStatus readPad(int padIndex) {
    gfPadStatus result;
    g_gfPadSystem->getSysPadStatus(padIndex, &result);
    return result;
}

static inline u32 readAllPadButtons() {
    return getSysPad().m_buttonsPressedThisFrame.bits;
}

static inline int getController(int padIndex, const u8* base) {
    gfPadStatus pad;
    g_gfPadSystem->getSysPadStatus(padIndex, &pad);
    if ((s8)pad.m_error == 0) {
        const u8* controllers = s_pad2;
        return controllers[pad.m_controllerType];
    }
    return 2;
}

#define CLEAR_PARAMETERS Self* self, const char* format, const Entry* entries
#define CLEAR_ARGUMENTS (self), lbl_2_data_40E0, (const Entry*)s_entries
static inline void clearEntries(CLEAR_PARAMETERS) {
    int offset;
    const Entry* current;
    int i;

    for (i = 0; i < 4; ++i) {
        offset = i * sizeof(Entry);
        current = (const Entry*)((u32)entries + offset);
        self->data->objects[current->object]->setFrameVisible(
            s_zeroArr[0]);
        self->data->msg->printf(current->message, format);
    }
}

extern "C" void fn_2_35508(Self* self) {
    const u8* base;
    int controller;
    int padIndex;
    (void)s_poolA;
    (void)s_poolB;
    (void)s_poolC;
    (void)s_poolD;
    (void)s_poolE;
    (void)s_poolF;
    (void)s_pad1;
    (void)s_tableTail;
    base = lbl_2_rodata_FC8;
    padIndex = self->data->padIndex;
    controller = getController(padIndex, base);

    const u8* entries;
    int offset;
    offset = controller * 0x10;
    entries = (const u8*)s_entries;
    MenuData* data = self->data;
    const Entry* entry = (const Entry*)((u32)entries + (u32)offset);
    if (data->active == 0) {
        void* scene = data->scene;
        int index = data->padIndex;
        self->data->active = fn_1_7F20(scene, index);
    }

    if ((getSysPad().m_buttonsPressedThisFrame.bits & 0x1000) ||
        controller != self->data->controller) {
        g_sndSystem->playSE((SndID)1, -1, 0, 0, -1);
        clearEntries(CLEAR_ARGUMENTS);
        fn_1_7EB8(self->data->scene,
                  self->data->objects[entry->object]->m_sceneModel);
        fn_1_7EB8(self->data->scene, self->data->objects[34]->m_sceneModel);
        const CallbackTable* table = (const CallbackTable*)s_funcs;
        StateFn callback = table->options;
        if (callback) {
            callback(self);
        }
        self->data->state = 3;
        return;
    }

    if (self->data->timer > 0) {
        if (--self->data->timer <= 0) {
            clearEntries(CLEAR_ARGUMENTS);
        }
    }

    int next = fn_2_320D4(self, padIndex);
    if (next >= 0) {
        clearEntries(CLEAR_ARGUMENTS);
        float frame;
        MuObject* object;
        frame = s_visibleArr[0] + (float)next;
        int index = entry->object;
        MenuData* menu = self->data;
        object = menu->objects[index];
        object->setFrameVisible(frame);
        fn_2_3192C(self, controller, next, entry->message,
                   self->data->values[next], 0);
        self->data->timer = 0x78;
    }
}
