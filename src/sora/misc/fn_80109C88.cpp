#include <types.h>
#include <gf/gf_pad_system.h>
#include <gf/gf_task_scheduler.h>
#include <snd/snd_system.h>
#include <mu/mu_object.h>
#include <cm/cm_camera_controller.h>
#include <revolution/OS.h>

#pragma force_active on

class Class_8042B6D0 {
public:
    virtual void fn_8004805C();
    virtual void fn_8004781C();
    virtual void fn_80046A28();
    virtual void fn_8004810C();
    virtual void fn_800480DC();
    virtual void fn_801AB1C4();
    virtual void fn_801B269C();
    virtual void fn_801B26E4();
    virtual void fn_801AAFDC();
    virtual void fn_801AAFE8();
    virtual void fn_801AB290();
    virtual void fn_801B2EEC(void*, void*);
    virtual void fn_801B3050();
    virtual void fn_801B3248(void*);

    char padding[0xe0];
    void* fieldE4;
};

struct Self {
    u8 flag;
    char a[3];
    s32 state;
    char b[0x14];
    u8 selected;
    char c[3];
    char input[0xc];
    u32 inputFlags;
    char d[0xb8];
    MuObject* inner;
    char e[0x20];
    int field10c;
    Class_8042B6D0* object;
    int substate;
    char f[0x18];
    int camera;
    u8 mode;
    char g[3];
    gfTask* task;
    int field13c;
    char h[7];
    u8 done;
};

struct Entry {
    void (*enter)(Self*);
    int (*update)(Self*);
};

extern "C" {
void fn_800B9984(void*);
int fn_800BA3D8(void*);
int fn_8010A36C(Self*, int*);
void fn_8010A598(Self*, int);
gfTask* fn_800BEEB8(int, int, int, void*, void*, int, int, int, int, int, int, int);
void fn_800A9620(void*, int);
void fn_800A8DA8(void*, int);
void* __dynamic_cast(void*, long, const void*, const void*, long);
void fn_8010ED14(void*);
void fn_8010ED7C(void*);

extern char lbl_8059DEC0;
extern char __RTTI__18gfCameraController;
extern char lbl_8059E640[7];
extern char lbl_8045D274[];
extern void* lbl_805A0348;
extern Entry lbl_80409360[];
}

static inline int readMenuAction(Self* self) {
    u32 flags = self->inputFlags;
    int choice = 0;
    gfPadStatus pad;
    g_gfPadSystem->getSysPadStatus(fn_800BA3D8(self->input), &pad);

    if (flags & 1) {
        self->selected = 1;
    }
    if (flags & 2) {
        self->selected = 0;
    }
    if ((pad.m_buttonsPressedThisFrame.bits & 0x100) ||
        (pad.m_buttonsPressedThisFrame.bits & 0x1000)) {
        choice = 4;
        if (self->selected) {
            choice = 3;
        }
        self->selected = 0;
    }
    if (pad.m_buttonsPressedThisFrame.bits & 0x200) {
        choice = 4;
        self->selected = 0;
    }

    return choice;
}

static inline int readMenuAction(Self* self, gfPadStatus& pad) {
    u32 flags = self->inputFlags;
    int choice = 0;
    g_gfPadSystem->getSysPadStatus(fn_800BA3D8(self->input), &pad);

    if (flags & 1) {
        self->selected = 1;
    }
    if (flags & 2) {
        self->selected = 0;
    }
    if ((pad.m_buttonsPressedThisFrame.bits & 0x100) ||
        (pad.m_buttonsPressedThisFrame.bits & 0x1000)) {
        choice = 4;
        if (self->selected) {
            choice = 3;
        }
        self->selected = 0;
    }
    if (pad.m_buttonsPressedThisFrame.bits & 0x200) {
        choice = 4;
        self->selected = 0;
    }

    return choice;
}

extern "C" int fn_80109C88(Self* self) {
    int result = 0;
    fn_800B9984(self->input);
    s32 oldState = self->state;
    int choice;
    int flags;
    int action;

    switch (oldState) {
    case 0: {
        int selection;
        int flags = fn_8010A36C(self, &selection);
        self->object->fn_801B2EEC(self->object->fieldE4, self->inner->m_sceneModel);
        fn_8010A598(self, 0);

        if (flags == 1) {
            g_sndSystem->playSE((SndID)1, -1, 0, 0, -1);

            if (selection == 0) {
                CameraController* camera =
                    (CameraController*)gfTaskScheduler::getInstance()->getTask(lbl_8059E640);
                self->camera = camera->m_currentControllerKind;
                camera->changeInput(CameraController::Photo);
                void* p = __dynamic_cast(
                    camera->m_currentController, 4,
                    &lbl_8059DEC0, &__RTTI__18gfCameraController, 0);
                fn_800A9620(p, 1);
                fn_800A8DA8(p, 2);
            }

            self->object->fn_801B3248(self->inner->m_sceneModel);

            if (selection == 0) {
                self->state = 4;
            }
            if (selection == 1) {
                self->state = 3;
                self->task = fn_800BEEB8(
                    1, self->field13c, 1, &self->field10c, self->object,
                    0x11, 0, 0x28, 0x28, 1, 1, self->mode);
            }
            if (selection == 2) {
                self->state = 2;
                self->task = fn_800BEEB8(
                    1, self->field13c, 2, &self->field10c, self->object,
                    0x11, 0, 0x28, 0x28, 1, 1, self->mode);
            }
        }

        if (flags == 2) {
            result = 1;
        }
        break;
    }

    case 1: {
        u32 choice = self->inputFlags;
        action = 0;
        gfPadStatus pad;
        g_gfPadSystem->getSysPadStatus(fn_800BA3D8(self->input), &pad);

        if (choice & 1) {
            self->selected = 1;
        }
        if (choice & 2) {
            self->selected = 0;
        }
        if ((pad.m_buttonsPressedThisFrame.bits & 0x100) ||
            (pad.m_buttonsPressedThisFrame.bits & 0x1000)) {
            action = 4;
            if (self->selected) {
                action = 3;
            }
            self->selected = 0;
        }
        if (pad.m_buttonsPressedThisFrame.bits & 0x200) {
            action = 4;
            self->selected = 0;
        }

        if (action == 4) {
            self->done = 1;
            result = 3;
            g_sndSystem->playSE((SndID)1, -1, 0, 0, -1);
            if (self->task) {
                self->task->exit();
                self->task = 0;
            }
        }
        if (action == 3) {
            g_sndSystem->playSE((SndID)1, -1, 0, 0, -1);
            self->state = 7;
            if (self->task) {
                self->task->exit();
                self->task = 0;
            }
        }
        break;
    }

    case 2: {
        gfPadStatus pad;
        choice = readMenuAction(self, pad);

        if (choice == 4) {
            g_sndSystem->playSE((SndID)2, -1, 0, 0, -1);
            self->state = 0;
            self->object->fn_801B2EEC(self->object->fieldE4, self->inner->m_sceneModel);
            if (self->task) {
                self->task->exit();
                self->task = 0;
            }
        }

        if (choice == 3) {
            g_sndSystem->playSE((SndID)1, -1, 0, 0, -1);
            if (self->flag) {
                self->state = 1;
                if (self->task) {
                    self->task->exit();
                    self->task = 0;
                }
                self->task = fn_800BEEB8(
                    1, self->field13c, 0, &self->field10c, self->object,
                    0x11, 0, 0x28, 0x28, 1, 1, self->mode);
            } else {
                self->done = 1;
                result = 3;
                if (self->task) {
                    self->task->exit();
                    self->task = 0;
                }
            }
        }
        break;
    }

    case 3: {
        gfPadStatus pad;
        choice = readMenuAction(self, pad);

        if (choice == 4) {
            g_sndSystem->playSE((SndID)2, -1, 0, 0, -1);
            self->state = 0;
            self->object->fn_801B2EEC(self->object->fieldE4, self->inner->m_sceneModel);
            if (self->task) {
                self->task->exit();
                self->task = 0;
            }
        }
        if (choice == 3) {
            self->done = 1;
            g_sndSystem->playSE((SndID)1, -1, 0, 0, -1);
            result = 2;
            if (self->task) {
                self->task->exit();
                self->task = 0;
            }
        }
        break;
    }

    case 4: {
        gfPadStatus pad;
        g_gfPadSystem->getSysPadStatus(fn_800BA3D8(self->input), &pad);
        int old = self->substate;

        if (lbl_80409360[old].update) {
            self->substate = lbl_80409360[old].update(self);
        }
        if (self->substate != old && lbl_80409360[self->substate].enter) {
            lbl_80409360[self->substate].enter(self);
        }
        if (self->substate == 1 && (pad.m_buttonsCurrentFrame2.bits & 0x1000)) {
            self->done = 1;
            OSReport(lbl_8045D274);
        }
        break;
    }

    case 7:
        result = 4;
        break;
    }

    if (lbl_805A0348 && self->state != oldState) {
        if (self->state == 0) {
            fn_8010ED14(lbl_805A0348);
        } else {
            fn_8010ED7C(lbl_805A0348);
        }
    }

    return result;
}
