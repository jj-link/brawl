#include <gf/gf_pad_system.h>
#include <gm/gm_global.h>
#include <mu/mu_msg.h>
#include <mu/mu_object.h>
#include <revolution/OS/OSError.h>
#include <stdio.h>
#include <types.h>
#pragma force_active on
extern "C" {
int getLanguage__10GameGlobalFv(GameGlobal*);
s32 fn_8006C220(u8*, u8*);
}
extern char lbl_8045B6C0[];
extern char lbl_8059E3A8[6];
extern const float lbl_805A2598;
extern const float lbl_805A259C;
extern const unsigned char lbl_805A25AC[4];
extern const unsigned char lbl_805A25B0[4];
class Object_vptr_0 {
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
    virtual void slot11(int, nw4r::g3d::ScnMdl*);
    virtual void slot12(int);
    char pad[0xe0];
    int count;
};
struct Value {
    int type;
    union { unsigned value; const char* name; };
    int valid() const {
        int result = 0;
        if (type != 0)
            goto end;
        if (value < 1)
            goto end;
        result = 1;
    end:
        return result;
    }
    void set(unsigned n, int flag) {
        unsigned mask = n;
        int tag = flag;
        switch (tag) {
        case 0:
            mask = 0x80;
            tag = 0;
            break;
        }
        type = tag;
        value = mask;
    }
};
struct Self {
    Object_vptr_0* group;
    MuObject* objects[11];
    MuMsg* msg;
    int unused34;
    Value first;
    Value second;
    unsigned char player;
    char pad49[3];
    int playerNo;
    char pad50[0x10];
    int delay;
    unsigned char enabled;
    char pad65[7];
    unsigned flags;
};
struct CopyVec2 {
    float x, y;
    CopyVec2() {}
    CopyVec2(const CopyVec2& other) { x = other.x; y = other.y; }
};
struct PadSnapshot {
    int words[6];
    CopyVec2 motion[3];
    unsigned char b0, b1, b2, b3, b4, b5, b6, b7, b8;
    int m_controllerType;
};
static inline void rebuildPadIcons(Self* self) {
    if ((self->flags & 1) || (self->flags & 2)) {
        gfPadStatus raw;
        g_gfPadSystem->getSysPadStatus(self->player, &raw);
        gfPadStatus copy = raw;
        PadSnapshot status(*(PadSnapshot*)&copy);
        int type = status.m_controllerType;
        int index;
        if (type >= 0 && type < 4) index = lbl_805A25AC[type];
        else index = 5;
        self->group->slot11(self->group->count, self->objects[index]->m_sceneModel);
    }
    if (self->flags & 4) {
        gfPadStatus raw;
        g_gfPadSystem->getSysPadStatus(self->player, &raw);
        gfPadStatus copy = raw;
        PadSnapshot status(*(PadSnapshot*)&copy);
        int type = status.m_controllerType;
        int index;
        if (type >= 0 && type < 4) index = lbl_805A25B0[type];
        else index = 10;
        self->group->slot11(self->group->count, self->objects[index]->m_sceneModel);
    }
}
extern "C" void fn_800F1014(Self* self) {
    char title[16];
    char converted[48];
    char* data = lbl_8045B6C0;
    int playerNo = self->playerNo;
    if (playerNo >= 0) {
        if (playerNo >= 7) OSReport(data + 0xe0, playerNo);
        if (getLanguage__10GameGlobalFv(g_GameGlobal) == 0)
            sprintf(title, data + 0x110, playerNo + 1);
        else
            sprintf(title, data + 0x11c, playerNo + 1);
    } else {
        sprintf(title, lbl_8059E3A8);
    }
    fn_8006C220(reinterpret_cast<u8*>(converted), reinterpret_cast<u8*>(title));
    self->msg->printf(0, converted);
    self->second.type = 1;
    const int tag = self->second.type - 1;
    *(&self->second.name + tag) = data;
    self->first.set(0, tag);
    float frame;
    if (self->first.valid() || self->second.valid())
        frame = lbl_805A259C;
    else
        frame = lbl_805A2598;
    self->objects[0]->setFrameVisible(frame);
    Object_vptr_0* group;
    unsigned char enabled = self->enabled;
    group = self->group;
    while (group->count != 0) {
        if (group->count != 0)
            group->slot12(group->count - 1);
    }
    if (enabled) {
        self->group->slot11(self->group->count, self->objects[0]->m_sceneModel);
        rebuildPadIcons(self);
    }
    self->delay = 30;
}
