#include <gf/gf_pad_system.h>
#include <mu/mu_object.h>
#include <snd/snd_system.h>
#include <string.h>
#include <types.h>

#pragma force_active on

extern "C" {
void fn_1_7EB8(void*, void*);
extern const unsigned char lbl_2_rodata_FC8[];
extern const unsigned char lbl_2_rodata_1408[];
}

struct Inner {
    void* field0;
    char pad04[0x70];
    MuObject* model;
    char pad78[0x38];
    int state;
    int index;
    char padb8[0xc];
    int flags;
    char padc8[0xa0];
    char names[4][13];
    char current[13];
    char pad1a9[0xf];
    int mode;
    unsigned char selected;
};

struct Self {
    char pad[0x40];
    Inner* obj;
};

static inline gfPadStatus getSysPad() {
    gfPadStatus status;
    g_gfPadSystem->getSysPadStatus(0xf0, &status);
    return status;
}

extern "C" void fn_2_34C74(Self* self) {
    const unsigned char* base = lbl_2_rodata_FC8;
    int flags = self->obj->flags;
    gfPadStatus status = getSysPad();
    float frame;

    if ((flags & 2) && self->obj->selected) {
        switch (self->obj->mode) {
        case 1:
            frame = *(const float*)(base + 0x430);
            break;
        case 2:
            break;
        case 3:
            frame = *(const float*)(base + 0x4e8);
            break;
        }

        MuObject* model = self->obj->model;
        model->setFrameNode(frame);
        model->setFrameVisible(frame);
        self->obj->selected = 0;
        g_sndSystem->playSE((SndID)0, -1, 0, 0, -1);
    }

    if ((flags & 1) && !self->obj->selected) {
        switch (self->obj->mode) {
        case 1:
            frame = *(const float*)(base + 0x434);
            break;
        case 2:
            break;
        case 3:
            frame = *(const float*)(base + 0x4f0);
            break;
        }

        MuObject* model = self->obj->model;
        model->setFrameNode(frame);
        model->setFrameVisible(frame);
        self->obj->selected = 1;
        g_sndSystem->playSE((SndID)0, -1, 0, 0, -1);
    }

    int a = status.m_buttonsPressedThisFrame.bits & 0x100;
    if (a || (status.m_buttonsPressedThisFrame.bits & 0x200)) {
        fn_1_7EB8(self->obj->field0, self->obj->model->m_sceneModel);
        self->obj->mode = 0;

        int state;
        if (a && self->obj->selected) {
            memcpy(self->obj->names[self->obj->index], self->obj->current, 13);
            state = 12;
        } else {
            g_sndSystem->playSE((SndID)6, -1, 0, 0, -1);
            state = 6;
        }

        struct Entry {
            void (*func)(Self*);
            int other;
        };
        int offset = state * 8;
        const unsigned char* address = base;
        address += 0x440;
        address += offset;
        void (*cb)(Self*) = ((const Entry*)address)->func;
        if (cb)
            cb(self);
        self->obj->state = state;
    }
}