#include <types.h>
#include <gf/gf_model.h>
#include <gf/gf_task.h>
#include <snd/snd_system.h>
#include <mu/mu_msg.h>
#include <mu/mu_object.h>
#include <nw4r/g3d/g3d_scngroup.h>

#pragma force_active on

// Checker match is 99.9%. The two pool-address relocations target the
// compiler-generated pool. The original targets lbl_2_rodata_638.

struct Class_728_base {
    char pad[0x3c];
};

class Class_728 : public Class_728_base {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23(int, int, int);
};

struct AnimA {
    char pad[0x10];
    unsigned value;
};

struct AnimB {
    char pad[0xc];
    unsigned value;
};

struct Object {
    char pad[0x14];
    gfModelAnimation* anim;
    AnimA* a;
    AnimB* b;
};

struct Owner {
    Object* objects[0x68];
    MuObject* main;
};

struct MenuBase {
    char pad0[0x42];
    u16 selection;
    char pad44[0x634 - 0x44];
    int result;
    char pad638[0x64c - 0x638];
    Owner* owner;
    char pad650[4];
    nw4r::g3d::ScnGroup* sceneGroup;
    Class_728* view;
    char pad65c[0x664 - 0x65c];
    int mode;
};

struct Menu : MenuBase {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual int slot6(unsigned);

    MuMsg* msg;
    u8 flag;
    char pad671[3];
    int sound;
};

extern "C" {
extern const char lbl_2_data_21E8[];
extern const char lbl_2_data_2260[];
extern gfTask* lbl_2_bss_48;

float getFrame__16gfModelAnimationFd(gfModelAnimation*);
unsigned fn_18_12E0(Menu*);
void fn_18_1D48(Menu*, int, int);
void fn_18_1F34(Menu*, int);
void fn_18_17B0(Menu*, int, int, float);
void fn_800B330C(void*, const void*, int);
void fn_800B5854(void*, int, int, int, int);
gfTask* fn_2_3CC18(int, u16);
int fn_2_3D1AC(gfTask*);
void fn_80075F1C(sndSystem*, int, int);
}

extern "C" int fn_2_180A4(Menu* self) {
    // Preserve the original offsets of the constants used below.
    float pool;
    pool = 0.0625f;
    pool = 50.0f;

    switch (self->mode) {
    case 0: {
        Object* obj = self->owner->objects[self->selection + 0x63];
        unsigned type;
        if (obj->a) {
            type = obj->a->value;
        } else if (obj->b) {
            type = obj->b->value;
        } else {
            type = -1;
        }

        if (type == 2 && 9.0f == getFrame__16gfModelAnimationFd(obj->anim)) {
            fn_800B330C(self->owner->objects[self->selection + 0x63],
                        lbl_2_data_21E8 + 0x3c, 1);
            self->mode = 1;
        }

        unsigned short sel;
        unsigned flags = fn_18_12E0(self);
        sel = self->selection;
        if (self->slot6(flags)) {
            fn_18_1D48(self, sel, 1);
            self->view->slot23(self->selection + 0x49, 1, 0);
            self->mode = 1;
            return 4;
        }

        if (flags & 0x10) {
            self->sceneGroup->Insert(self->sceneGroup->sceneItemsCount,
                                     self->owner->main->m_sceneModel);
            fn_800B330C(self->owner->main, lbl_2_data_2260, 1);
            fn_18_17B0(self, 0x68, 1, 1.0f);
            self->msg->printIndex(0, 0, 0);
            self->msg->printIndex(1, 4, 0);
            self->msg->printIndex(2, 5, 0);
            self->flag = 1;
            self->mode = 2;
            self->sound = g_sndSystem->playSE((SndID)0x2048, -1, 0, 0, -1);
            break;
        }
        if (flags & 0x20) {
            fn_18_1F34(self, 0);
            self->result = 5;
            self->mode = 9;
            return 1;
        }
        break;
    }

    case 1: {
        Object* obj = self->owner->objects[self->selection + 0x63];
        unsigned type;
        if (obj->a) {
            type = obj->a->value;
        } else if (obj->b) {
            type = obj->b->value;
        } else {
            type = -1;
        }

        if (type == 4 && getFrame__16gfModelAnimationFd(obj->anim) >= 29.0f) {
            fn_800B330C(self->owner->objects[self->selection + 0x63],
                        lbl_2_data_21E8 + 0x28, 1);
        }

        unsigned short sel;
        unsigned flags = fn_18_12E0(self);
        sel = self->selection;
        if (self->slot6(flags)) {
            self->view->slot23(self->selection + 0x49, 1, 0);
            fn_18_1D48(self, sel, 0);
        }

        if (flags & 0x10) {
            self->sceneGroup->Insert(self->sceneGroup->sceneItemsCount,
                                     self->owner->main->m_sceneModel);
            fn_800B5854(self->owner->main, 0, 1, 0, 0);
            fn_800B330C(self->owner->main, lbl_2_data_2260, 1);
            fn_800B5854(self->owner->main, 0, 0x10, 0, 0);
            self->owner->main->setFrameMatCol(1.0f);
            self->msg->printIndex(0, 0, 0);
            self->msg->printIndex(1, 4, 0);
            self->msg->printIndex(2, 5, 0);
            self->flag = 1;
            self->mode = 2;
            self->sound = g_sndSystem->playSE((SndID)0x2048, -1, 0, 0, -1);
            break;
        }
        if (flags & 0x20) {
            fn_18_1F34(self, 0);
            self->result = 5;
            self->mode = 9;
            return 1;
        }
        break;
    }

    case 2: {
        if (9.0f == getFrame__16gfModelAnimationFd(self->owner->main->m_modelAnim)) {
            fn_800B330C(self->owner->main, lbl_2_data_2260 + 0x14, 1);
        }

        unsigned flags = fn_18_12E0(self);
        if (flags & 0xc) {
            g_sndSystem->playSE((SndID)0, -1, 0, 0, -1);
            unsigned t = self->flag ^ 1;
            self->flag = t;
            self->owner->main->setFrameMatCol((float)t);
        } else if (flags & 0x10) {
            fn_80075F1C(g_sndSystem, self->sound, 0);
            if (self->flag == 0) {
                self->msg->printIndex(0, 1, 0);
                unsigned one = 1;
                self->flag = one;
                self->owner->main->setFrameMatCol((float)one);
                self->mode = 3;
                self->sound = g_sndSystem->playSE((SndID)0x2049, -1, 0, 0, -1);
            } else {
                fn_800B330C(self->owner->main, lbl_2_data_2260 + 0x28, 1);
                self->mode = 5;
                g_sndSystem->playSE((SndID)2, -1, 0, 0, -1);
            }
        } else if (flags & 0x20) {
            fn_800B330C(self->owner->main, lbl_2_data_2260 + 0x28, 1);
            self->mode = 5;
            g_sndSystem->playSE((SndID)2, -1, 0, 0, -1);
            fn_80075F1C(g_sndSystem, self->sound, 0);
        }
        break;
    }

    case 3: {
        unsigned flags = fn_18_12E0(self);
        if (flags & 0xc) {
            g_sndSystem->playSE((SndID)0, -1, 0, 0, -1);
            unsigned t = self->flag ^ 1;
            self->flag = t;
            self->owner->main->setFrameMatCol((float)t);
        } else if (flags & 0x10) {
            fn_80075F1C(g_sndSystem, self->sound, 0);
            if (self->flag == 0) {
                if (self->selection == 4) {
                    self->msg->printIndex(0, 2, 0);
                    unsigned one = 1;
                    self->flag = one;
                    self->owner->main->setFrameMatCol((float)one);
                    self->mode = 4;
                    self->sound = g_sndSystem->playSE((SndID)0x2053, -1, 0, 0, -1);
                } else {
                    self->mode = 6;
                }
            } else {
                fn_800B330C(self->owner->main, lbl_2_data_2260 + 0x28, 1);
                self->mode = 5;
                g_sndSystem->playSE((SndID)2, -1, 0, 0, -1);
            }
        } else if (flags & 0x20) {
            fn_800B330C(self->owner->main, lbl_2_data_2260 + 0x28, 1);
            self->mode = 5;
            g_sndSystem->playSE((SndID)2, -1, 0, 0, -1);
            fn_80075F1C(g_sndSystem, self->sound, 0);
        }
        break;
    }

    case 4: {
        unsigned flags = fn_18_12E0(self);
        if (flags & 0xc) {
            g_sndSystem->playSE((SndID)0, -1, 0, 0, -1);
            unsigned t = self->flag ^ 1;
            self->flag = t;
            self->owner->main->setFrameMatCol((float)t);
        } else if (flags & 0x10) {
            fn_80075F1C(g_sndSystem, self->sound, 0);
            if (self->flag == 0) {
                self->mode = 6;
            } else {
                fn_800B330C(self->owner->main, lbl_2_data_2260 + 0x28, 1);
                self->mode = 5;
                g_sndSystem->playSE((SndID)2, -1, 0, 0, -1);
            }
        } else if (flags & 0x20) {
            fn_80075F1C(g_sndSystem, self->sound, 0);
            fn_800B330C(self->owner->main, lbl_2_data_2260 + 0x28, 1);
            self->mode = 5;
            g_sndSystem->playSE((SndID)2, -1, 0, 0, -1);
        }
        break;
    }

    case 5:
        if (49.0f == self->owner->main->m_modelAnim->m_anmObjChrRes->GetFrame()) {
            self->sceneGroup->Remove(self->owner->main->m_sceneModel);
            self->mode = 1;
        }
        break;

    case 6:
        fn_800B330C(self->owner->main, lbl_2_data_2260 + 0x3c, 1);
        fn_800B5854(self->owner->main, 3, 1, 1, 0);
        self->msg->printIndex(0, 3, 0);
        self->mode = 7;
        if (!lbl_2_bss_48) {
            lbl_2_bss_48 = fn_2_3CC18(0x2a, self->selection);
        }
        // Fall through.
    case 7:
        if (fn_2_3D1AC(lbl_2_bss_48) == 8) {
            g_sndSystem->playSE((SndID)0x204b, -1, 0, 0, -1);
            fn_800B5854(self->owner->main, 1, 1, 1, 0);
            self->mode = 8;
            lbl_2_bss_48->exit();
            lbl_2_bss_48 = 0;
        }
        break;

    case 8:
        if (fn_18_12E0(self) & 0x3f) {
            fn_800B5854(self->owner->main, 2, 1, 1, 0);
            self->mode = 1;
            g_sndSystem->playSE((SndID)2, -1, 0, 0, -1);
        }
        break;

    case 9: {
        Object* obj = self->owner->objects[self->selection + 0x63];
        if (0.0f == obj->anim->getUpdateRate()) {
            return 3;
        }
        break;
    }
    }

    return 0;
}
