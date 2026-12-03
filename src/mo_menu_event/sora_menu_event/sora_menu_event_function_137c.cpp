#include <gf/gf_pad_system.h>
#include <gf/gf_pad_status.h>
#include <snd/snd_system.h>
#include <mu/mu_msg.h>
#include <mu/mu_object.h>
#include <gm/gm_global.h>

#pragma force_active on

struct Entry {
    void* name;
    int a;
    int b;
};

struct Display {
    unsigned char object;
    char pad[3];
    unsigned int message;
};

extern "C" {
void fn_9_F2C(void*, int, int);
void* fn_16_1CB0(void*, int, void*, void*, int, int, void*, void*, int, int, int);
int fn_8004D6C4(void*, int, char*);

extern const Entry lbl_9_rodata_C0[];
extern const unsigned int lbl_9_rodata_D8[];
extern const Display lbl_9_rodata_E8[];
extern const float lbl_9_rodata_90;
}

struct MenuBase {
    char pad0[0x3c];
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void close();
};

struct MenuObj : MenuBase {
    char pad40[0x5c];
    int state;
    char pada0[0x348];
    int result;
    int selection;
};

struct Self {
    char pad0[0x40];
    MuObject* objects[1];
    char pad44[0x154];
    void* field198;
    char pad19c[0xc];
    void* field1a8;
    char pad1ac[4];
    int field1b0;
    int field1b4;
    char pad1b8[0x1604];
    int count;
    MuMsg* msg;
    char pad17c4[8];
    MenuObj* menus[2];
    unsigned char played[2];
    char pad17d6[2];
    int pads[2];
    int selected[2];
};

static inline gfPadStatus getStatus(Self* self, int port) {
    gfPadStatus pads[2];
    gfPadStatus status;
    int i;
    int count = (self->count == 1) + 1;
    if (port < 0) {
        for (i = 0; i < count; i++)
            g_gfPadSystem->getSysPadStatus(self->pads[i], &pads[i]);
        gfPadSystem::merge(pads, count, &status);
    } else {
        g_gfPadSystem->getSysPadStatus(port, &status);
    }
    return status;
}

static inline void copyPad(gfPadStatus& d, const gfPadStatus& s) {
    d.m_buttonsCurrentFrame = s.m_buttonsCurrentFrame;
    d.m_buttonsCurrentFrame2 = s.m_buttonsCurrentFrame2;
    d.m_buttonsHeld = s.m_buttonsHeld;
    d.m_buttonsPressedThisFrame = s.m_buttonsPressedThisFrame;
    d.m_buttonsReleasedThisFrame = s.m_buttonsReleasedThisFrame;
    d.m_buttonsPressedThisFrame2 = s.m_buttonsPressedThisFrame2;
    d._0x18 = s._0x18;
    d._0x1c = s._0x1c;
    d._0x20 = s._0x20;
    d._0x24 = s._0x24;
    d._0x28 = s._0x28;
    d._0x2c = s._0x2c;
    d.m_stickX = s.m_stickX;
    d.m_stickY = s.m_stickY;
    d.m_subStickX = s.m_subStickX;
    d.m_subStickY = s.m_subStickY;
    d.m_lTriggerAnalog = s.m_lTriggerAnalog;
    d.m_rTriggerAnalog = s.m_rTriggerAnalog;
    d._0x36 = s._0x36;
    d._0x37 = s._0x37;
    d.m_error = s.m_error;
    d.m_controllerType = s.m_controllerType;
}

struct Input {
    gfPadStatus status;
    Input(Self* self, int pad) {
        copyPad(status, getStatus(self, pad));
    }
};

static inline bool padPressedA(Self* self, int pad) {
    gfPadStatus status;
    gfPadStatus cur = getStatus(self, pad);
    copyPad(status, cur);
    return status.m_buttonsPressedThisFrame.bits & lbl_9_rodata_D8[status.m_controllerType];
}

static inline bool padPressedB(Self* self, int pad) {
    gfPadStatus cur = getStatus(self, pad);
    gfPadStatus status;
    copyPad(status, cur);
    return status.m_buttonsPressedThisFrame.bits & lbl_9_rodata_D8[status.m_controllerType];
}

static inline void readPad(gfPadStatus& status, Self* self, int pad) {
    gfPadStatus cur = getStatus(self, pad);
    copyPad(status, cur);
}

static inline void onSelectA(Self* self, int index) {
    char buf[24];
    int selected = self->menus[index]->selection;
    self->selected[index] = selected;
    self->objects[lbl_9_rodata_E8[index].object]->setFrameVisible(lbl_9_rodata_90);
    fn_8004D6C4(g_GameGlobal, selected, buf);
    self->msg->printf(lbl_9_rodata_E8[index].message, buf);
}

static inline void onSelectB(Self* self, int index, int selected) {
    char buf[24];
    self->selected[index] = selected;
    self->objects[lbl_9_rodata_E8[index].object]->setFrameVisible(lbl_9_rodata_90);
    fn_8004D6C4(g_GameGlobal, selected, buf);
    self->msg->printf(lbl_9_rodata_E8[index].message, buf);
}

extern "C" int fn_9_137C(Self* self, int index) {
    char buf[24];
    fn_9_F2C(self, index, 0);

    if (!self->menus[index]) {
        int pad = self->pads[index];
        if (padPressedA(self, pad)) {
            g_sndSystem->playSE((SndID)0x23, -1, 0, 0, -1);
            MenuObj* created = (MenuObj*)fn_16_1CB0(
                self->field1a8, 2, &self->field1b0, &self->field1b4,
                pad, 0x17, self->field198, lbl_9_rodata_C0[index].name,
                0, 0, 0);
            self->played[index] = 0;
            self->menus[index] = created;
        }
    }

    MenuObj* menu = self->menus[index];
    if (menu) {
        switch (menu->result) {
        case 1:
        case 2: {
            onSelectA(self, index);

            if (self->menus[index]->result == 1)
                g_sndSystem->playSE((SndID)1, -1, 0, 0, -1);

            self->menus[index]->state = 4;
            MenuObj* m = self->menus[index];
            m->result = 0;
            m->selection = 0;
            break;
        }

        case 3:
            if (!self->played[index]) {
                g_sndSystem->playSE((SndID)0x23, -1, 0, 0, -1);
                self->played[index] = 1;
            }
            break;

        case 4:
            self->menus[index]->close();
            self->menus[index] = 0;
            break;
        }
    }

    return self->menus[index] != 0;
}
