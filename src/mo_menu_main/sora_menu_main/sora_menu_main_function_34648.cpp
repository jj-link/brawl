#include <gf/gf_pad_system.h>
#include <gf/gf_pad_status.h>
#include <mu/mu_object.h>
#include <snd/snd_system.h>
#include <types.h>

#pragma force_active on
#pragma pool_data on
#pragma pool_fp_consts on

extern "C" {
extern const unsigned char lbl_2_rodata_FF8[];
extern const unsigned char lbl_2_rodata_10B0[];
extern const unsigned char lbl_2_rodata_1170[];
extern const unsigned char lbl_2_rodata_11F8[];
extern const unsigned char lbl_2_data_3D1C[];
extern const unsigned char lbl_2_data_3D48[];
extern const unsigned char lbl_2_data_3D78[];
extern const unsigned char lbl_2_data_3D98[];
extern const unsigned char lbl_2_data_3DD0[];
extern const unsigned char lbl_2_data_3DE4[];
extern const unsigned char lbl_2_data_3DF8[];
extern const unsigned char lbl_2_data_3E0C[];
extern const unsigned char lbl_2_data_3E20[];
extern const unsigned char lbl_2_data_3E34[];
extern const unsigned char lbl_2_data_3E48[];
extern const unsigned char lbl_2_data_3E5C[];
extern const unsigned char lbl_2_data_3E70[];
extern const unsigned char lbl_2_data_3E84[];
extern const unsigned char lbl_2_data_3E98[];
extern const unsigned char lbl_2_data_3EAC[];
extern const unsigned char lbl_2_data_3EC0[];
extern const unsigned char lbl_2_data_3ED4[];
extern const unsigned char lbl_2_data_3EE8[];
extern const unsigned char lbl_2_data_3EFC[];
extern const unsigned char lbl_2_data_3F10[];
extern const unsigned char lbl_2_data_3F24[];
extern const unsigned char lbl_2_data_3F38[];
extern const unsigned char lbl_2_data_3F4C[];
extern const unsigned char lbl_2_data_3F60[];
extern const unsigned char lbl_2_data_3F74[];
void fn_2_32298(struct Self*);
void fn_2_32338(struct Self*);
void fn_2_32508(struct Self*);
void fn_2_326D0(struct Self*);
void fn_2_32820(struct Self*);
void fn_2_3298C(struct Self*);
void fn_2_32E44(struct Self*);
void fn_2_32F98(struct Self*);
void fn_2_3317C(struct Self*);
void fn_2_33278(struct Self*);
void fn_2_33B3C(struct Self*);
void fn_2_33CD8(struct Self*);
void fn_2_342B0(struct Self*);
void fn_2_343E0(struct Self*);
void fn_2_345F4(struct Self*);
void fn_2_34648(struct Self*);
void fn_2_34A9C(struct Self*);
void fn_2_34AE4(struct Self*);
void fn_2_34C20(struct Self*);
void fn_2_34C74(struct Self*);
void fn_2_34F3C(struct Self*);
void fn_2_35050(struct Self*);
void fn_2_35264(struct Self*);
void fn_2_35508(struct Self*);
void fn_2_35880(struct Self*);
void fn_2_35994(struct Self*);
void fn_2_35AE8(struct Self*);
void fn_2_35B50(struct Self*);
void fn_1_7EB8(void*, void*);
void fn_2_3192C(void*, int, int, int, int, int);
}

struct Data {
    void* root;
    char pad04[0xc];
    MuObject* objects[26];
    char pad78[0x38];
    int mode;
    int index;
    char padb8[0xc];
    unsigned int buttons;
    char padc8[0xd4];
    unsigned char values[12];
    struct {
        unsigned char first : 1;
        unsigned char second : 1;
    } optionBits;
    char pada9[0xf];
    int state;
    unsigned char selected;
};

struct Self {
    char pad[0x40];
    Data* data;
};

struct Entry {
    const unsigned char* values;
    const unsigned char count;
    unsigned char options;
    char pad[10];
};

struct FramePair {
    float active;
    float inactive;
};

struct MenuTables {
    unsigned char defaults[4][12];
    char pad030[0x2e8];
    Entry entries[4];
    char pad358[0xd8];
    FramePair primary;
    char pad438[8];
    void (*callbacks[20])(Self*);
    char pad490[0x58];
    float specialInactive;
    float pad4ec;
    float specialActive;
};

extern "C" const Entry lbl_2_rodata_12E0[];
extern "C" void (*const lbl_2_rodata_1408[])(Self*);

typedef void (*MenuCallback)(Self*);

static inline void dispatchMenuCallback(Self* self, MenuCallback callback) {
    self->data->state = 0;
    if (callback)
        callback(self);
}

static inline void dispatchMenuCallback(const MenuCallback* table, Self* self) {
    self->data->state = 0;
    MenuCallback callback = table[8];
    if (callback)
        callback(self);
}

static inline void dispatchMenuCallback(Data* data, MenuCallback callback, Self* self) {
    data->state = 0;
    if (callback)
        callback(self);
}

static inline gfPadStatus getPad() {
    gfPadStatus status;
    g_gfPadSystem->getSysPadStatus(0xf0, &status);
    return status;
}

extern "C" void fn_2_34648(Self* self) {
    static const unsigned long defaultChoices[] = {
        0x03030402, 0x02000105, 0x0a0b0c00, 0x02040300, 0x01040a0c, 0x0b020300,
        0x02090400, 0x01050304, 0x00000000, 0x03030404, 0x02020001, 0x050a0b0c,
    };
    static const unsigned long selectionSettings[] = {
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
        0x00000006, 0x170b1408,
    };
    static const struct {
        const unsigned char* values;
        unsigned long count;
    } selectionGroups[] = {
        {lbl_2_rodata_FF8, 0x0000000F},
        {lbl_2_rodata_10B0, 0x00000010},
        {lbl_2_rodata_1170, 0x0000000B},
        {lbl_2_rodata_11F8, 0x00000010},
    };
    static const float menuScale[] = {0.0625f, 48.0f};
    static const Entry entries[] = {
        {lbl_2_data_3D1C, 0x0B, 0x01, {0x02, 0x01, 0x1e, 0x1a, 0x0c, 0xff, 0x18, 0x00, 0x00, 0x00}},
        {lbl_2_data_3D48, 0x0B, 0x02, {0x03, 0x02, 0x1f, 0x1b, 0x0c, 0x0d, 0x19, 0x00, 0x00, 0x00}},
        {lbl_2_data_3D78, 0x08, 0x00, {0x04, 0x03, 0x20, 0x1c, 0xff, 0xff, 0x1a, 0x00, 0x00, 0x00}},
        {lbl_2_data_3D98, 0x0C, 0x01, {0x05, 0x04, 0x21, 0x1d, 0x0d, 0xff, 0x1b, 0x00, 0x00, 0x00}},
    };
    static const unsigned long textIndices[] = {
        0x0e061307, 0x0f021003, 0x11041408, 0x15081608, 0x17081205, 0x18051905,
        0x1a050000, 0x00000000,
    };
    static const struct {
        const unsigned char* values;
        unsigned long settings;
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
        {lbl_2_data_3F74, 0x22221800},
    };
    static const float primaryActive[] = {1.0f};
    static const float primaryInactive[] = {0.0f};
    static const unsigned long sceneOptions[] = {
        0x00030201, 0x00000000,
    };
    static MenuCallback const callbacks[] = {
        fn_2_32298, fn_2_32338, fn_2_32508, fn_2_326D0,
        fn_2_32820, fn_2_3298C, fn_2_32E44, fn_2_32F98,
        fn_2_3317C, fn_2_33278, fn_2_33B3C, fn_2_33CD8,
        fn_2_342B0, fn_2_343E0, fn_2_345F4, fn_2_34648,
        fn_2_34A9C, fn_2_34AE4, fn_2_34C20, fn_2_34C74,
        fn_2_34F3C, fn_2_35050, fn_2_35264, fn_2_35508,
        fn_2_35880, fn_2_35994, fn_2_35AE8, fn_2_35B50,
    };
    static const unsigned long sceneSettings[] = {
        0x00010203, 0x0405060a, 0x0a090807, 0x0a0a0a0a, 0x01020302, 0x01000000,
        0x00000024, 0x2a82b300, 0x00000000, 0x00000000,
    };
    static const unsigned long intBias[] = {0x43300000, 0x80000000};
    static const unsigned long frameOrder[] = {0x00010203, 0x04000000};
    static const float specialInactive[] = {4.0f};
    static const float intermediateFrame[] = {2.0f};
    static const float specialActive[] = {3.0f};
    static const unsigned long remainingFrames[] = {0, 0x43300000, 0};
    unsigned int buttons = self->data->buttons;
    gfPadStatus status = getPad();
    float frame;

    if (buttons & 2) {
        Data* d = self->data;
        if (d->selected) {
            switch (d->state) {
            case 1:
                frame = primaryActive[0];
                break;
            case 3:
                frame = specialInactive[0];
                break;
            }
            MuObject* obj = d->objects[25];
            obj->setFrameNode(frame);
            obj->setFrameVisible(frame);
            self->data->selected = 0;
            g_sndSystem->playSE((SndID)0, -1, 0, 0, -1);
        }
    }

    if (buttons & 1) {
        Data* d = self->data;
        if (!d->selected) {
            switch (d->state) {
            case 1:
                frame = primaryInactive[0];
                break;
            case 3:
                frame = specialActive[0];
                break;
            }
            MuObject* obj = d->objects[25];
            obj->setFrameNode(frame);
            obj->setFrameVisible(frame);
            self->data->selected = 1;
            g_sndSystem->playSE((SndID)0, -1, 0, 0, -1);
        }
    }

    if ((status.m_buttonsPressedThisFrame.bits & 0x100) ||
        (status.m_buttonsPressedThisFrame.bits & 0x200)) {
        if ((status.m_buttonsPressedThisFrame.bits & 0x100) &&
            self->data->selected) {
            g_sndSystem->playSE((SndID)1, -1, 0, 0, -1);

            const Entry* entryPtr;
            int index;
            Data* d = self->data;
            index = d->index;
            entryPtr = &entries[index];
            unsigned char* dst = d->values;
            const Entry& entry = *entryPtr;
            const unsigned char (*defaults)[12] = (const unsigned char (*)[12])defaultChoices;
            for (int i = 0; i < entry.count; ++i)
                dst[i] = defaults[index][i];

            if (entry.options >= 1)
                d->optionBits.first = 1;
            if (entry.options >= 2)
                d->optionBits.second = 0;

            unsigned char count = entry.count;
            for (int i = 0; i < count; i++)
                fn_2_3192C(self, index, i, i + 5,
                           self->data->values[i], 0);

            unsigned int enabled;
            Data* data;
            unsigned int options;
            if ((options = entry.options) >= 1) {
                data = self->data;
                enabled = data->optionBits.first == 1;
                switch (options) {
                case 1:
                    buttons = 6;
                    break;
                case 2:
                    buttons = 7;
                    break;
                }
                data->objects[buttons]->setFrameTex(
                    enabled ? primaryActive[0] : primaryInactive[0]);
            }

            if (entry.options >= 2) {
                Data* data = self->data;
                data->objects[8]->setFrameTex(
                    data->optionBits.second == 1u
                        ? primaryActive[0] : primaryInactive[0]);
            }
        }

        fn_1_7EB8(self->data->root,
                  self->data->objects[25]->m_sceneModel);
        dispatchMenuCallback(callbacks, self);
        self->data->mode = 4;
    }
}
