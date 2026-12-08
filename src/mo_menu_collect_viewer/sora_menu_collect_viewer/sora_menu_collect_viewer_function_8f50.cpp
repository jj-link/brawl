#pragma force_active on
#pragma opt_propagation off

#include <types.h>
#include <gf/gf_pad_system.h>
#include <gf/gf_pad_status.h>
#include <snd/snd_system.h>
#include <mu/mu_object.h>
#include <mu/mu_msg.h>

struct ViewerEntry {
    char name[0x16];
    u8 selected;
    char padding;
};

struct Viewer {
    char padding00[0x40];
    MuObject* objects[13];
    MuMsg* messages;
    char padding78[0x14];
    u32 flags;
    char padding90[0x9C];
    ViewerEntry entries[64];
    int entryCount;
    char padding730[0x10];
    int row;
    int column;
    int mode;
    int option;
};

struct ViewerMenuEntry {
    const char* name;
    u8 a, b, c, d;
};

extern "C" void fn_8006BCA8(char*, const void*);

typedef void (*ViewerFunc)();
extern "C" {
extern const char lbl_6_data_68C[];
extern const char lbl_6_data_6A0[];
extern const char lbl_6_data_6B4[];
extern const char lbl_6_data_6C8[];
void fn_6_95EC(); void fn_6_9640(); void fn_6_96A0(); void fn_6_96DC();
void fn_6_96FC(); void fn_6_9770(); void fn_6_97C4(); void fn_6_9808();
void fn_6_98F4(); void fn_6_9904(); void fn_6_99B4(); void fn_6_9B70();
void fn_6_9BC4(); void fn_6_9C38(); void fn_6_9C8C(); void fn_6_9CA8();
void fn_6_9D54(); void fn_6_9DC8(); void fn_6_9E34(); void fn_6_9EA8();
void fn_6_9EFC(); void fn_6_9F70(); void fn_6_9FDC(); void fn_6_A09C();
void fn_6_A0D8(); void fn_6_A160(); void fn_6_A1B4(); void fn_6_A2F0();
void fn_6_A344(); void fn_6_A360();
}

static inline int playDeselect(sndSystem* sound, int count) {
    --count;
    sound->playSE(snd_se_system_cancel, -1, 0, 0, -1);
    return count;
}

static inline int activeCount(Viewer* self) {
    unsigned char* p = (unsigned char*)self;
    int n = 0;
    for (int i = 0; i < self->entryCount; i++) {
        if (p[0x142])
            n++;
        p += 0x18;
    }
    return n;
}

extern "C" int fn_6_8F50(Viewer* self) {
    static const float sFrames[2] = { 1.0f, 0.0f };
    static const ViewerMenuEntry sMenuEntries[4] = {
        { lbl_6_data_68C, 0, 0, 0, 0 },
        { lbl_6_data_6A0, 1, 1, 1, 0 },
        { lbl_6_data_6B4, 2, 9, 1, 0 },
        { lbl_6_data_6C8, 9, 9, 2, 0 },
    };
    static const u8 sMenuBytes[8] = { 0x00, 0x00, 0x00, 0x02, 0x01, 0x01, 0x01, 0x07 };
    static const float sColors[2] = { 0.0f, 0.0625f };
    static const ViewerFunc sViewerFuncs[32] = {
        fn_6_95EC, fn_6_9640, fn_6_96A0, fn_6_96DC, fn_6_96FC, fn_6_9770,
        fn_6_97C4, fn_6_9808, fn_6_98F4, fn_6_9904, fn_6_99B4, fn_6_9B70,
        fn_6_9BC4, fn_6_9C38, fn_6_9C8C, fn_6_9CA8, fn_6_9D54, fn_6_9DC8,
        fn_6_9E34, fn_6_9EA8, fn_6_9EFC, fn_6_9F70, fn_6_9FDC, fn_6_A09C,
        fn_6_A0D8, fn_6_A160, fn_6_A1B4, fn_6_A2F0, fn_6_A344, fn_6_A360,
        0, 0
    };
    int index;
    int k;
    MuObject* obj;
    u32 flags;
    const unsigned char* name;
    const unsigned char* entry;
    char* objects;

    (void)8.0f;
    (void)4503601774854144.0;

    gfPadStatus status;
    int column = self->column;
    int row = self->row;
    int mode = self->mode;
    int count = self->option;
    int active;
    int action = 0;
    flags = self->flags;
    g_gfPadSystem->getSysPadStatus(GF_PAD_SYSTEM_GET_ALL_PADS, &status);

    if (flags & 8) {
        if (--column < 0) {
            --row;
            column = 0;
            if (row < 0)
                row = 0;
        }
    }
    if ((flags & 4) && row + column < self->entryCount - 1) {
        ++column;
        if (column >= 7) {
            column = 6;
            ++row;
        }
    }
    if (flags & 2) {
        mode = 1;
        int n = activeCount(self);
        if (n <= 0)
            count = 1;
    }

    if (status.m_buttonsPressedThisFrame.bits & GF_PAD_BUTTON_BIT_A) {
        unsigned char* entry = (unsigned char*)self + (row + column) * 0x18;
        unsigned char* p;
        int total;
        int inactive = entry[0x142] == 0;
        active = 0;
        p = (unsigned char*)self;
        total = self->entryCount;
        for (int i = 0; i < total; i++) {
            if (p[0x142])
                active++;
            p += 0x18;
        }
        if (inactive) {
            if (active < 8) {
                entry[0x142] = 1;
                self->objects[column + 2]->setFrameMatCol(sFrames[0]);
                float visibleFrame = (float)++active;
                self->objects[0]->setFrameVisible(visibleFrame);
                if (active >= 8) {
                    mode = 1;
                    count = 0;
                }
                g_sndSystem->playSE((SndID)1, -1, 0, 0, -1);
            } else {
                action = 3;
                g_sndSystem->playSE((SndID)3, -1, 0, 0, -1);
            }
        } else {
            entry[0x142] = 0;
            self->objects[column + 2]->setFrameMatCol(sColors[0]);
            active = playDeselect(g_sndSystem, active);
        }
        self->objects[0]->setFrameVisible((float)active);
    }

    if (status.m_buttonsPressedThisFrame.bits & GF_PAD_BUTTON_BIT_B)
        action = 2;

    if (row != self->row || column != self->column ||
        mode != self->mode || count != self->option) {
        g_sndSystem->playSE((SndID)0, -1, 0, 0, -1);
    }

    if (row != self->row) {
        index = row;
        objects = (char*)self;
        k = 0;
        entry = (const unsigned char*)self + index * 0x18;
        name = entry + 0x12C;
        while (k < 7 && index < self->entryCount) {
            char buf[0x30];
            active = k + 4;
            fn_8006BCA8(buf, name);
            self->messages->printf(active, buf);
            MuObject* object = *(MuObject**)(objects + 0x48);
            float f = entry[0x142] ? sFrames[0] : sColors[0];
            object->setFrameMatCol(f);
            objects += 4;
            k++;
            name += 0x18;
            entry += 0x18;
            index++;
        }
        self->row = row;
    }

    if (column != self->column || mode != self->mode || count != self->option) {
        obj = self->objects[9];
        float f;
        if (mode == 0)
            f = sFrames[0] + (float)column;
        else
            f = 8.0f + (float)count;
        obj->setFrameNode(f);
        obj->setFrameVisible(f);
        self->mode = mode;
        self->column = column;
        self->option = count;
    }

    switch (action) {
    case 1:
        g_sndSystem->playSE((SndID)0x13, -1, 0, 0, -1);
        break;
    case 2:
        g_sndSystem->playSE((SndID)2, -1, 0, 0, -1);
        break;
    }
    return action;
}
