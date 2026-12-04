#include <mu/mu_object.h>
#pragma force_active on

#pragma pool_data on
#pragma pool_fp_consts on

struct Menu {
    char pad0[0x48];
    MuObject* object;
    char pad4c[0x1A0 - 0x4C];
    int state;
    int oldState;
    char pad1a8[0x17BC - 0x1A8];
    int mode;
    int unused;
    int motion;
};

typedef void (*EnterFn)(Menu*);
typedef int (*UpdateFn)(Menu*);

struct StateCallbacks {
    EnterFn enter;
    UpdateFn update;
};

struct Rodata {
    StateCallbacks entries[18];
    char pad90[4];
    float rate;
    char pad98[0x20];
    float first;
    float second;
};

extern "C" {
extern const Rodata lbl_9_rodata_0;
extern const float lbl_9_rodata_F8;

void fn_800B9984(void*);
int fn_9_137C(Menu*, int);
void fn_9_1738(Menu*);
}

extern "C" {
void fn_9_2438(Menu*);
int fn_9_243C(Menu*);
void fn_9_24B8(Menu*);
int fn_9_2510(Menu*);
void fn_9_25D4(Menu*);
int fn_9_2618(Menu*);
void fn_9_2B50(Menu*);
int fn_9_2CB4(Menu*);
void fn_9_31CC(Menu*);
int fn_9_34F0(Menu*);
}

extern "C" {
extern const char lbl_9_data_8[];
extern const char lbl_9_data_18[];
extern const char lbl_9_data_2C[];
extern const char lbl_9_data_40[];
extern const char lbl_9_data_54[];
extern const char lbl_9_data_68[];
extern const char lbl_9_data_7C[];
extern const char lbl_9_data_90[];
extern const char lbl_9_data_A4[];
extern const char lbl_9_data_B8[];
extern const char lbl_9_data_CC[];
extern const char lbl_9_data_E0[];
}

struct EventEntry {
    const char* name;
    unsigned int flags;
};

struct EventData {
    StateCallbacks callbacks[5];
    EventEntry events[13];
};

static const EventData eventData = {
    {
        { fn_9_2438, fn_9_243C },
        { fn_9_24B8, fn_9_2510 },
        { fn_9_25D4, fn_9_2618 },
        { fn_9_2B50, fn_9_2CB4 },
        { fn_9_31CC, fn_9_34F0 }
    },
    {
        { lbl_9_data_8, 0x00001000 },
        { lbl_9_data_18, 0x01011200 },
        { lbl_9_data_2C, 0x02021100 },
        { lbl_9_data_40, 0x030E1100 },
        { lbl_9_data_54, 0x0E0E1100 },
        { lbl_9_data_54, 0x0F0F1100 },
        { lbl_9_data_68, 0x10101600 },
        { lbl_9_data_7C, 0x11511400 },
        { lbl_9_data_90, 0x51511500 },
        { lbl_9_data_A4, 0x52521300 },
        { lbl_9_data_B8, 0x53531300 },
        { lbl_9_data_CC, 0x54541300 },
        { lbl_9_data_E0, 0x55551300 }
    }
};

inline bool isBlocked(Menu* self) {
    bool blocked = false;
    int count = self->mode == 0 ? 1 : 2;

    for (int i = 0; i < count; ++i) {
        if (fn_9_137C(self, i)) {
            blocked = true;
        }
    }

    return blocked;
}

inline void updateMotion(Menu* self) {
    float constant = 1.0f;
    constant = 0.0f;
    constant = 50.0f;
    constant = 0.0625f;
    constant = 32.0f;
    constant = 0.8f;
    constant = 40.0f;
    constant = 1.847485908350482e-40f;
    double bias = 4503599627370496.0;
    if ((unsigned)(self->motion - 1) <= 1) {
        float end = self->motion == 1 ? 9.0f : 19.0f;

        if (self->object->m_modelAnim->m_anmObjChrRes->GetFrame() >= end) {
            MuObject* object = self->object;
            object->setFrameNode(lbl_9_rodata_F8);
            object->m_modelAnim->m_anmObjChrRes->SetUpdateRate(0.0f);
            self->motion = 0;
        }
    }
}

extern "C" void fn_9_118C(Menu* self) {
    bool proceed = true;
    char* item = (char*)self + 0x1B8;

    for (int i = 0; i < 3; ++i, item += 0xA8) {
        fn_800B9984(item);
    }

    if ((unsigned)(self->state - 2) <= 1 && isBlocked(self)) {
        proceed = false;
    }

    if (proceed) {
        if (self->oldState != self->state) {
            EnterFn enter = eventData.callbacks[self->state].enter;
            if (enter) {
                enter(self);
            }
            self->oldState = self->state;
        }

        UpdateFn update = eventData.callbacks[self->state].update;
        if (update) {
            self->state = update(self);
        }
    }

    if (self->state == 0 || self->state == 4) {
        return;
    }

    if (self->mode == 0 && self->state == 2) {
        fn_9_1738(self);
    }

    updateMotion(self);
}
