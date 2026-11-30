#include <gf/gf_pad_system.h>
#include <gf/gf_pad_status.h>
#include <snd/snd_system.h>
#include <mu/mu_object.h>
#include <string.h>
#include <stdio.h>

#pragma force_active on

// The closest checked build matched 96.4%, with 49 differing lines.

extern "C" {
int fn_800BA3D8(void*);
void fn_801AAFF0(void*, int);
void fn_801AB014(void*, int);
void Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(void*, void*, char*);
extern char lbl_40_data_17C50[];
}

class Object_vptr_0 {
public:
    virtual void fn_40_215A4();          // 0x08
    virtual void fn_40_20A6C();          // 0x0C
    virtual void fn_40_20A7C();          // 0x10
    virtual void fn_40_1E5E0();          // 0x14
    virtual void fn_40_1E2A0();          // 0x18
    virtual void fn_40_1DE6C();          // 0x1C
    virtual void fn_40_20D70();          // 0x20
    virtual void fn_40_20E2C();          // 0x24
    virtual void fn_40_2155C();          // 0x28
    virtual void fn_40_20A8C();          // 0x2C
    virtual void fn_40_1DFBC();          // 0x30
    virtual void fn_40_20EE8();          // 0x34
    virtual void fn_40_211F0();          // 0x38
    virtual void fn_40_1DEFC(void*);     // 0x3C
};

struct Entry {
    char pad[0xA8];
    int count;
};

struct Widget {
    char pad[0xC];
    void* model;
};

struct PlayerInfo {
    char pad[0x10];
    int input;
    char rest[0x134];
};

struct Self {
    char p0[0x3C];
    Entry entries[10];
    char p6f4[4];
    int count;
    char p6fc[0x18];
    MuObject* visible;
    char p718[4];
    void* widgets[10];
    char p744[0xA0];
    MuObject* object;
    char p7e8[0x150];
    Object_vptr_0* parent;
    char p93c[0x2C];
    int result;
    char p96c[4];
    PlayerInfo player;
    int a;
    int b;
    char pAC0[0x148];
    int c;
    int d;
    char pC10[0xC];
    int selected;
    char pC20[4];
    int mode;
    unsigned char enabled;
};

struct Vec2 {
    float x;
    float y;

    Vec2() {}

    Vec2(const Vec2& other) {
        x = other.x;
        y = other.y;
    }
};

struct PadStatus {
    int w[6];
    Vec2 v[3];
    unsigned char b0, b1, b2, b3, b4, b5, b6, b7, b8;
    int last;
};

static inline void updateWidgets(Self* self, int selected, int& i) {
    char* p = (char*)self;
    Widget* widget;
    for (i = 0; i < 10; i++, p += 4) {
        widget = *(Widget**)(p + 0x71C);
        if (i == selected) {
            fn_801AAFF0(widget->model, 0x4C);
            fn_801AB014(widget->model, 0x4C);
        } else {
            fn_801AAFF0(widget->model, i + 0x43);
            fn_801AB014(widget->model, i + 0x43);
        }
    }
}

static inline int entryPositions(int count) {
    return (count + 6) / 7;
}

static inline int countPositions(Self* self, int selected) {
    int sum = 0;
    for (int i = 0; i < selected; i++)
        sum += entryPositions(self->entries[i].count);
    return sum;
}

static inline gfPadStatus getStatus(void* p, const int* selection, int* old) {
    gfPadStatus status;
    int index = fn_800BA3D8(p);
    if (index >= 0)
        g_gfPadSystem->getSysPadStatus(index, &status);
    else
        memset(&status, 0, sizeof(status));

    *old = *selection;
    return status;
}

static inline void arrowFlags(int& flags, unsigned int previous, bool next) {
    flags = 0;
    if (previous)
        flags |= 2;
    if (next)
        flags |= 1;
}

struct ArrowAvailability {
    unsigned int previous;
    bool next;

    ArrowAvailability(unsigned int previous, bool next)
        : previous(previous), next(next) {}
};

static inline void arrowFlags(int& flags, const ArrowAvailability& availability) {
    arrowFlags(flags, availability.previous, availability.next);
}

extern "C" int fn_40_41F18(Self* self) {
    char* padInfo = (char*)self + 0x970;
    int input = *(int*)(padInfo + 0x10);
    int old;
    PadStatus status(*(PadStatus*)&getStatus(padInfo, &self->selected, &old));
    Object_vptr_0* parent;
    MuObject* obj;
    int selected = old;

    if ((input & 8) && old > 0)
        selected = old - 1;
    if ((input & 4) && selected < self->count - 1)
        selected++;

    if (selected != old) {
        g_sndSystem->playSE((SndID)0, -1, 0, 0, -1);

        parent = self->parent;
        obj = self->object;
        parent->fn_40_1DEFC(obj->m_sceneModel);
        obj->setFrameNode((float)((self->entries[selected].count + 6) / 7 - 1));

        int sum = countPositions(self, selected);
        char name[8];
        sprintf(name, lbl_40_data_17C50, sum);
        Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(parent, obj->m_sceneModel, name);

        unsigned int selectionBits = (unsigned int)selected;
        unsigned int hasPrev = 0u - selectionBits;
        unsigned int value = hasPrev & ~selectionBits;
        hasPrev = value >> 31;
        bool hasNext = self->count - 1 > selected;
        int flags = 0;
        if (hasPrev)
            flags |= 2;
        if (hasNext)
            flags |= 1;

        self->visible->setFrameVisible((float)flags);
        self->selected = selected;
        int i;
        updateWidgets(self, selected, i);
    }

    if (status.w[3] & 0x1100) {
        g_sndSystem->playSE((SndID)1, -1, 0, 0, -1);
        self->a = 0;
        self->b = 0;
        self->c = 0;
        self->d = 1;
        return 2;
    }

    if (self->enabled && (status.w[3] & 0x200)) {
        g_sndSystem->playSE((SndID)2, -1, 0, 0, -1);
        self->mode = 3;
        return 4;
    }

    return self->result;
}
