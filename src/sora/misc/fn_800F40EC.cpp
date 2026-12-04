#include <gf/gf_pad_system.h>
#include <mu/mu_object.h>
#include <mu/mu_msg.h>
#include <nw4r/g3d/g3d_scnmdl.h>
#include <snd/snd_system.h>
#include <types.h>
#pragma force_active on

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
    virtual void slot11();
    virtual void slot12();
    virtual void slot13(void*);
};

struct Entry {
    int kind;
    unsigned int value;
};

struct TableEntry {
    unsigned char index;
    const char* name;
};

extern "C" {
extern TableEntry lbl_80408CF0[];
extern unsigned char lbl_805A25D8;
extern char lbl_8059E3D4;
extern float lbl_805A25C0, lbl_805A25D4;

int __cntlzw(unsigned int);
int fn_80153D50(void*);
void fn_800F2710(void*, unsigned long, unsigned long, int, int);
void Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(void*, void*, char*);
}

struct Self {
    char pad0[0x40];
    Object_vptr_0* root;
    MuObject* objects[6];
    Object_vptr_0* group;
    int state;
    unsigned char selected;
    char pad65[3];
    int index;
    char pad6c[8];
    Entry entries[2];
    char pad84[8];
    MuMsg* msg;
    char pad90[12];
    char data[1];
};

struct Vec2Copy {
    float x, y;

    Vec2Copy() {}
    Vec2Copy(const Vec2Copy& o) {
        x = o.x;
        y = o.y;
    }
};

struct PadCopy {
    int w[6];
    Vec2Copy v[3];
    unsigned char b0, b1, b2, b3, b4, b5, b6, b7, b8;
    int last;
};

static inline gfPadStatus getRaw() {
    gfPadStatus result;
    g_gfPadSystem->getSysPadStatus(0xf0, &result);
    return result;
}

static inline int getDirection() {
    PadCopy b(*(PadCopy*)&getRaw());
    if ((b.w[1] & 8) || ((signed char)b.b1 > 30)) return 1;
    if ((b.w[1] & 4) || ((signed char)b.b1 < -30)) return 2;
    if ((b.w[1] & 2) || ((signed char)b.b0 > 30)) return 3;
    if ((b.w[1] & 1) || ((signed char)b.b0 < -30)) return 4;
    return 0;
}

static inline bool isFull(const Entry* e, void* data) {
    unsigned int limit = (unsigned int)(fn_80153D50(data) + 0x1ffff) >> 17;
    return e->kind == 1 && e->value >= limit;
}

static inline MuObject* getObject(Self* self, int i) {
    return *(MuObject**)((char*)self + 0x44 + i);
}

static inline int getObjectIndex(int i) {
    return lbl_80408CF0[i].index * 4;
}

static inline void setModelVisible(Self* self, int visible, int index, MuObject* obj) {
    Object_vptr_0* group = self->group;
    group->slot13(obj->m_sceneModel);
    if (visible) {
        Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(
            group, obj->m_sceneModel, (char*)lbl_80408CF0[index].name);
        obj->setFrameVisible(visible == 1 ? lbl_805A25C0 : lbl_805A25D4);
    }
}

extern "C" int fn_800F40EC(Self* self) {
    int index = self->index;
    Entry entry = self->entries[index];
    int full = isFull(&entry, self->data);
    setModelVisible(self, (unsigned int)__cntlzw(full) >> 5, index, self->objects[lbl_80408CF0[index].index]);

    if (entry.kind)
        fn_800F2710(self, (&lbl_805A25D8)[index], index, entry.kind, entry.value);
    else
        self->msg->printf((&lbl_805A25D8)[index], &lbl_8059E3D4);

    PadCopy buttons(*(PadCopy*)&getRaw());
    int dir = getDirection();

    if (dir == 3 && self->selected) {
        g_sndSystem->playSE((SndID)0, -1, 0, 0, -1);
        self->selected = 0;
        self->objects[2]->setFrameNode(lbl_805A25D4);
    }

    if (dir == 4 && !self->selected) {
        g_sndSystem->playSE((SndID)0, -1, 0, 0, -1);
        self->selected = 1;
        self->objects[2]->setFrameNode(lbl_805A25C0);
    }

    if (buttons.w[3] & 0x100) {
        int result;
        if (self->selected) {
            g_sndSystem->playSE((SndID)1, -1, 0, 0, -1);
            result = 9;
        } else {
            g_sndSystem->playSE((SndID)2, -1, 0, 0, -1);
            result = 5;
        }
        self->root->slot13(self->objects[2]->m_sceneModel);
        return result;
    }

    if (buttons.w[3] & 0x200) {
        g_sndSystem->playSE((SndID)2, -1, 0, 0, -1);
        self->root->slot13(self->objects[2]->m_sceneModel);
        return 5;
    }

    return self->state;
}
