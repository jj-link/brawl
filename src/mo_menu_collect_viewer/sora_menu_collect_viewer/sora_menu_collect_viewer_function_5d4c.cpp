#include <types.h>
#include <mu/mu_msg.h>
#include <snd/snd_system.h>

#pragma force_active on

extern "C" {
extern const u8 lbl_6_rodata_5B0[];
extern char lbl_6_data_0[];
}

struct ViewerData {
    char pad0[0x1a0];
    int group;
    char pad1a4[0x199c];
    int current;
    char pad1b44[0xac];
    int mode;
    char pad1bf4[0x88];
    MuMsg* msg;
};

struct ViewerBase {
    char pad[0x3c];
};

struct Viewer : ViewerBase {
    virtual void a08(); virtual void a0c(); virtual void a10(); virtual void a14();
    virtual void a18(); virtual void a1c(); virtual void a20(); virtual void a24();
    virtual void a28(); virtual void a2c(); virtual void a30(); virtual void a34();
    virtual void a38(); virtual void a3c(); virtual void a40(); virtual void a44();
    virtual void a48(); virtual void a4c(); virtual void a50(); virtual void a54();
    virtual void a58(); virtual void a5c(); virtual void a60(); virtual void a64();
    virtual void a68(); virtual void a6c(); virtual void a70(); virtual void a74();
    virtual void a78(); virtual void a7c(); virtual void a80(); virtual void a84();
    virtual void a88(); virtual void a8c(); virtual void a90(); virtual void a94();
    virtual void a98(); virtual void a9c(); virtual void aa0(); virtual void aa4();
    virtual void aa8(); virtual void aac(); virtual void ab0(); virtual void ab4();
    virtual void ab8(); virtual unsigned int abc(int);
    virtual void ac0(); virtual void ac4(); virtual void ac8(int, int);
    virtual void acc(); virtual void ad0(); virtual void ad4(); virtual void ad8();
    virtual void adc(int, unsigned int); virtual void ae0(); virtual void ae4();
    virtual void ae8(int, int);

    char pad40[0x16c];
    ViewerData* data;
};

static inline void forwardSelection(Viewer* viewer, int index, int arg) {
    viewer->ae8(index, arg);
}

static inline Viewer* viewSelection(Viewer* viewer, int direction, int& index) {
    index = 5;
    if (direction < 0)
        index = 4;
    return viewer;
}

enum StepMode { Previous = 4, Next = 5 };

extern "C" void fn_6_5D4C(Viewer* self, int arg, int direction) {
    int group = self->data->group;
    int old;
    int next;
    unsigned int count = self->abc(group);

    if (count > 1 && direction != 0) {
        old = self->data->current;
        if (self->data->mode != 1)
            self->ac8(old, group);

        int sum = old + direction;
        bool wrap = false;
        next = (count + sum) % count;
        if (next != sum) {
            next = direction < 0 ? 0 : count - 1;
            if (old == next) {
                wrap = true;
                next = direction < 0 ? count - 1 : 0;
            }
        }

        self->data->current = next;
        if (!wrap) {
            int index;
            self->ae8(direction < 0 ? Previous : Next, arg);

            index = 5;
            if (direction < 0)
                index = 4;
            if (lbl_6_rodata_5B0[index]) {
                self->data->msg->printf(0, lbl_6_data_0);
                self->data->msg->printf(2, lbl_6_data_0);
                self->ad8();
            }
        } else {
            self->ac8(next, group);
        }

        g_sndSystem->playSE((SndID)0, -1, 0, 0, -1);
        self->adc(next, count);
    }
}
