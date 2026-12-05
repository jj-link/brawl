#include <gf/gf_pad_system.h>
#include <gf/gf_pad_status.h>
#include <mu/mu_object.h>
#include <types.h>

#pragma force_active on

struct Entry {
    const void* ptr;
    u8 pad[2];
    u8 a, b;
    u8 rest[8];
};

struct CallbackTable {
    u8 pad[0x58];
    void (*callback)(u8*);
};

struct PtrPair {
    const void* p;
    u32 v;
};

struct Pad1Block {
    u32 head[8];
    PtrPair pairs[23];
    u32 tail;
};

struct PoolRefBlock {
    PtrPair pairs[4];
    u32 tail[2];
};

typedef void (*StateFn)(u8*);

extern "C" {
void fn_1_7EB8(void*, void*);
void fn_800B798C(MuObject*, f32);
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
void fn_2_32298(u8*);
void fn_2_32338(u8*);
void fn_2_32508(u8*);
void fn_2_326D0(u8*);
void fn_2_32820(u8*);
void fn_2_3298C(u8*);
void fn_2_32E44(u8*);
void fn_2_32F98(u8*);
void fn_2_3317C(u8*);
void fn_2_33278(u8*);
void fn_2_33B3C(u8*);
void fn_2_33CD8(u8*);
void fn_2_342B0(u8*);
void fn_2_343E0(u8*);
void fn_2_345F4(u8*);
void fn_2_34648(u8*);
void fn_2_34A9C(u8*);
void fn_2_34AE4(u8*);
void fn_2_34C20(u8*);
void fn_2_34C74(u8*);
void fn_2_34F3C(u8*);
void fn_2_35050(u8*);
void fn_2_35264(u8*);
void fn_2_35508(u8*);
void fn_2_35880(u8*);
void fn_2_35994(u8*);
void fn_2_35AE8(u8*);
void fn_2_35B50(u8*);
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
static const Entry s_entries[4] = {
    {lbl_2_data_3D1C, {0x0b, 0x01}, 0x02, 0x01, {0x1e, 0x1a, 0x0c, 0xff, 0x18, 0x00, 0x00, 0x00}},
    {lbl_2_data_3D48, {0x0b, 0x02}, 0x03, 0x02, {0x1f, 0x1b, 0x0c, 0x0d, 0x19, 0x00, 0x00, 0x00}},
    {lbl_2_data_3D78, {0x08, 0x00}, 0x04, 0x03, {0x20, 0x1c, 0xff, 0xff, 0x1a, 0x00, 0x00, 0x00}},
    {lbl_2_data_3D98, {0x0c, 0x01}, 0x05, 0x04, {0x21, 0x1d, 0x0d, 0xff, 0x1b, 0x00, 0x00, 0x00}},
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
    },
    0x3f800000
};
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
static const u32 s_pad3[0x2C / 4] = {
    0x43300000, 0x80000000, 0x00010203, 0x04000000, 0x40800000, 0x40000000,
    0x40400000, 0x00000000, 0x43300000, 0x00000000, 0x41f00000
};
static const f32 s_zero = 0.0f;
static const f32 s_frame = 37.0f;

static inline gfPadStatus getSysPad() {
    gfPadStatus status;
    g_gfPadSystem->getSysPadStatus(0xF0, &status);
    return status;
}

static inline bool pressed(u8* self) {
    gfPadStatus status = getSysPad();
    if (status.m_buttonsPressedThisFrame.bits != 0 ||
        *(s32*)(*(u8**)(self + 0x40) + 0xC4) != 0) {
        return true;
    }
    return false;
}

static inline bool activateIfReady(u8* self) {
    MuObject* object;
    const Entry* entry = &s_entries[*(u32*)(*(u8**)(self + 0x40) + 0xB4)];

    object = *(MuObject**)(*(u8**)(self + 0x40) +
                          entry->a * 4 + 0x10);

    nw4r::g3d::AnmObjChrRes* frameIface =
        object->m_modelAnim->m_anmObjChrRes;

    if (frameIface->GetFrame() >= s_frame ||
        pressed(self)) {
        object->setFrameVisible(s_frame);
        object->setFrameNode(s_frame);
        fn_800B798C(object, s_frame);

        object->m_modelAnim->m_anmObjVisRes->SetUpdateRate(s_zeroArr[0]);
        object->m_modelAnim->m_anmObjChrRes->SetUpdateRate(s_zeroArr[0]);
        object->m_modelAnim->m_anmObjTexSrtRes->SetUpdateRate(s_zeroArr[0]);

        fn_1_7EB8(
            *(void**)(*(u8**)(self + 0x40)),
            *(void**)(*(u8**)(self + 0x40) + entry->b * 4 + 0x9C));
        return true;
    }
    return false;
}

extern "C" void fn_2_35050(u8* self) {
    (void)s_poolA; (void)s_poolB; (void)s_poolC; (void)s_poolD; (void)s_poolE; (void)s_poolF;
    (void)s_pad1; (void)s_pad2; (void)s_tableTail; (void)s_pad3;
    if (activateIfReady(self)) {
        const CallbackTable* tbl = (const CallbackTable*)s_funcs;
        void (*callback)(u8*) = tbl->callback;
        if (callback != 0) {
            callback(self);
        }
        *(s32*)(*(u8**)(self + 0x40) + 0xB0) = 0xB;
    }
}
