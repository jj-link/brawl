#include <gf/gf_model.h>
#include <gm/gm_global.h>
#include <mu/mu_msg.h>
#include <mu/mu_object.h>
#include <nw4r/g3d/g3d_scngroup.h>
#include <snd/snd_system.h>

#pragma force_active on

struct Objects {
    char pad[0x2d0];
    MuObject* main;
    char pad2[4];
    MuObject* entries[8];
    MuObject* extra[5];
};

struct Other {
    char pad[0x60];
    nw4r::g3d::ScnObj* a;
    nw4r::g3d::ScnObj* b;
};

struct Base {
    char pad[0x42];
    unsigned short selection;
    char pad44[0x634 - 0x44];
    int result;
    char pad638[0x64c - 0x638];
    Objects* objects;
    Other* other;
    nw4r::g3d::ScnGroup* view;
    char pad658[0x664 - 0x658];
    int mode;
};

struct Menu : Base {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void input(unsigned);

    MuMsg* msg;
    unsigned values[8];
};

struct MenuConstants {
    float step;
    float stopped;
    float animation;
    float unused;
    float enabled;
    float readyFrame;
    double unsignedBias;
};

extern "C" {
extern const MenuConstants lbl_2_rodata_F08;
extern char lbl_2_data_3820[];
extern char lbl_2_data_385C[];

float getFrame__16gfModelAnimationFd(gfModelAnimation*);
unsigned fn_18_12E0(Menu*);
void fn_18_17B0(Menu*, int, int, float);
void fn_18_1AE0(Menu*, int, int);
void fn_800B330C(MuObject*, void*, int);
}

extern "C" int fn_2_2C210(Menu* self) {
    float seed0 = 0.0625f;
    float seed1 = 0.0f;
    float seed2 = 3.0f;
    float seed3 = 4.0f;
    float seed4 = 1.0f;
    float seed5 = 9.0f;
    double seed6 = 4503599627370496.0;
    switch (self->mode) {
    case 0:
        if (9.0f == getFrame__16gfModelAnimationFd(self->objects->main->m_modelAnim))
            self->mode = 1;
        break;

    case 1: {
        unsigned flags = fn_18_12E0(self);
        self->input(flags);

        if (flags & 0x100) {
            self->selection = 8;
            g_sndSystem->playSE((SndID)0x13, -1, 0, 0, -1);

            unsigned short sel = self->selection;
            if (sel == 8)
                self->msg->printIndex(1, 0x3a, 0);
            else
                self->msg->printIndex(
                    1, (sel + sel + sel) + 0x22 + self->values[sel], 0);

            fn_18_17B0(self, 0xb4, 0x10, 1.0f);
            fn_18_17B0(self, 0xb5, 2, 3.0f);
            fn_18_17B0(self, 0xb5, 1, (float)self->selection);
            self->mode = 2;

            gmSetRule* rule = g_GameGlobal->m_setRule;
            rule->m_spMeleeSetting1 = self->values[0];
            rule->m_spMeleeSetting2 = self->values[1];
            rule->m_spMeleeSetting3 = self->values[2];
            rule->m_spMeleeSetting4 = self->values[3];
            rule->m_spMeleeSetting5 = self->values[4];
            rule->m_spMeleeSetting6 = self->values[5];
            rule->m_spMeleeSetting7 = self->values[6];
            rule->m_spMeleeSetting8 = self->values[7];
        } else if (flags & 0x10) {
            if (self->selection == 8) {
                fn_18_1AE0(self, 3, 0);
                g_sndSystem->playSE((SndID)0x13, -1, 0, 0, -1);

                gmSetRule* rule = g_GameGlobal->m_setRule;
                rule->m_spMeleeSetting1 = self->values[0];
                rule->m_spMeleeSetting2 = self->values[1];
                rule->m_spMeleeSetting3 = self->values[2];
                rule->m_spMeleeSetting4 = self->values[3];
                rule->m_spMeleeSetting5 = self->values[4];
                rule->m_spMeleeSetting6 = self->values[5];
                rule->m_spMeleeSetting7 = self->values[6];
                rule->m_spMeleeSetting8 = self->values[7];
                self->mode = 3;
            }
        } else if (flags & 0x20) {
            fn_800B330C(self->objects->main, lbl_2_data_3820 + 0x14, 0);

            unsigned offset;
            unsigned i = 0;
            offset = 0;
            do {
                fn_800B330C(
                    *(MuObject**)((char*)self->objects->entries + offset),
                    lbl_2_data_385C + 0x14, 0);
                ++i;
                offset += 4;
            } while (i < 8);

            self->view->Remove(self->objects->extra[0]->m_sceneModel);
            self->view->Remove(self->objects->extra[1]->m_sceneModel);
            self->view->Remove(self->objects->extra[2]->m_sceneModel);
            self->view->Remove(self->objects->extra[3]->m_sceneModel);
            self->view->Remove(self->objects->extra[4]->m_sceneModel);
            self->view->Remove(self->other->a);
            self->view->Remove(self->other->b);
            self->result = 1;
            self->mode = 4;
            return 1;
        }
        break;
    }

    case 2:
        fn_18_1AE0(self, 3, 0);
        self->mode = 3;
        break;

    case 4:
        if (0.0f == self->objects->main->m_modelAnim->getUpdateRate())
            return 3;
        break;
    }

    return 0;
}
