#include <types.h>
#include <revolution/OS/OSMutex.h>
#pragma force_active on

struct Item {
    char pad[0x14];
    int value;
};

struct Input {
    char pad[8];
    float x;
    float y;
    u32 buttons;
    int field14;
    int field18;
};

struct Config {
    char pad0[0x14];
    int (*callback)(int, int);
    char pad18[0x1c];
    float scaleX;
    float scaleY;
};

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
    virtual void slot9(int, u32, int, int, Input *, float, float);
};

struct State {
    int mode;
    Config *config;
    char pad08[8];
    long state;
    long selection;
    int field18;
    char pad1c[0x64];
    int count;
    char pad84[3];
    u8 scaled;
    char pad88[0x28];
    int fieldb0;
    char padb4[0x14c];
    Object_vptr_0 *object;
    char pad204[0x58];
    void *handles[4];
    char pad26c[0x34];
    Item *items[0x57];
    char pad3fc[0x1cc];
    int field5c8;
    char pad5cc[4];
    char *sound;
    char pad5d4[0x10];
    void *soundArg;
};

extern const int lbl_8040E798[0x4a][2];
extern OSMutex lbl_80532170;
extern const float lbl_805A3AF4;
extern const float lbl_805A3B20;
extern const float lbl_805A3B34;
extern const float lbl_805A3B54;
extern const float lbl_805A3B58;
extern const float lbl_805A3B5C;

extern "C" Input *fn_8027ABA4(void *);
extern "C" void fn_80278C34(void *);
extern "C" void fn_8027A850(void *, float);
extern "C" void fn_8027A858(void *, void *, int);
extern "C" void fn_801CA7E8(void *);
extern "C" void fn_801CBFB0(void *, void *, int, int, int, int);

static inline int findSlot(int id, int flag)
{
    const int *entry = &lbl_8040E798[0][0];
    int i;

    for (i = 0; i < 0x4a; i++) {
        if (id == entry[0] && entry[1] == flag)
            return i;
        entry += 2;
    }
    return -1;
}

static inline void playSound(State *self, int id)
{
    int result = 0;
    OSMutex *m;

    if (self->config->callback != 0)
        result = self->config->callback(5, id);
    if (result == 0 && self->sound != 0 && self->soundArg != 0) {
        m = &lbl_80532170;
        OSLockMutex(m);
        fn_801CA7E8(self->soundArg);
        fn_801CBFB0(self->sound + 0xc, self->soundArg, id, 0, 0, 0);
        OSUnlockMutex(m);
    }
}

static inline void activateItem(Item *item)
{
    fn_80278C34(item);
    item->value = 1;
}

static inline void deactivateItem(Item *item)
{
    if (item->value == 1)
        item->value = 0;
}

static inline void setSelection(State *self, long selection)
{
    self->selection = selection;
}

static inline Item *getItem(State *self, int index)
{
    return self->items[index];
}

#pragma opt_propagation off
#pragma scheduling 740
extern "C" void fn_80273CC4(State *self, int controller)
{
    long sel;
    long state;
    State *p;
    int i;
    float x, y, tx, ty;
    u32 buttons;
    Item *held;
    Item *item;
    Input *input;

    if (self->state != 2)
        goto other_state;

    {
        input = fn_8027ABA4(self->handles[controller]);
        tx = lbl_805A3B54 * input->x;
        x = tx * lbl_805A3B34;
        ty = lbl_805A3B58 * input->y;
        y = ty * lbl_805A3B34;
        if (self->scaled != 0) {
            x *= self->config->scaleX;
            y *= self->config->scaleY;
        }
        self->object->slot9(
            controller, input->buttons,
            input->field14, input->field18, input, x, -y
        );
        buttons = input->buttons;
        if ((buttons & 0x10008000) && self->state == 2) {
            if (self->mode == 1) {
                self->object->slot9(
                    controller, 0, 0, 0, 0,
                    lbl_805A3AF4, lbl_805A3B5C
                );
                item = self->items[0x4e];
                fn_80278C34(item);
                item->value = 1;
                sel = 2;
                self->selection = sel;
                item = self->items[0x4a + self->selection];
                fn_80278C34(item);
                item->value = 1;
                item = self->items[0x55];
                fn_80278C34(item);
                item->value = 1;
                self->state = 10;
                self->mode = 0;
                playSound(self, 8);
            } else if (self->mode == 0) {
                item = self->items[0x4d];
                if (item->value == 1)
                    item->value = 0;
                item = self->items[0x56];
                if (item->value == 1)
                    item->value = 0;
                self->fieldb0 = 0;
                self->selection = 4;
                held = self->items[0x4a + self->selection];
                fn_80278C34(held);
                held->value = 1;
                self->state = 14;
                playSound(self, 1);
            }
        } else if (self->mode == 1 && self->state == 2) {
            if ((buttons & 0x1000) || (buttons & 0x10000)) {
                if (self->count > 0) {
                    self->count--;
                    self->items[findSlot(self->count + 0x15, 10)]->value = 0;
                    {
                        Item *entry = self->items[findSlot(self->count + 0x15, 9)];
                        fn_80278C34(entry);
                        entry->value = 1;
                    }
                    {
                        Item *entry = self->items[findSlot(11, 5)];
                        fn_80278C34(entry);
                        entry->value = 1;
                    }
                    if (self->count == 0) {
                        playSound(self, 12);
                        p = self;
                        for (i = 0; i < 4; i++) {
                            fn_8027A850(
                                p->handles[0],
                                (float)self->count / lbl_805A3B20
                            );
                            fn_8027A858(p->handles[0], self->sound, 1);
                            p = (State *)((char *)p + 4);
                        }
                    } else {
                        playSound(self, 10);
                        p = self;
                        for (i = 0; i < 4; i++) {
                            fn_8027A850(
                                p->handles[0],
                                (float)self->count / lbl_805A3B20
                            );
                            fn_8027A858(p->handles[0], self->sound, 1);
                            p = (State *)((char *)p + 4);
                        }
                    }
                } else {
                    playSound(self, 13);
                }
            } else if ((buttons & 0x10) || (buttons & 0x20000)) {
                if (self->count < 10) {
                    self->items[findSlot(self->count + 0x15, 9)]->value = 0;
                    {
                        Item *entry = self->items[findSlot(self->count + 0x15, 10)];
                        fn_80278C34(entry);
                        entry->value = 1;
                    }
                    self->count++;
                    {
                        Item *entry = self->items[findSlot(12, 5)];
                        fn_80278C34(entry);
                        entry->value = 1;
                    }
                    if (self->count == 10) {
                        playSound(self, 11);
                        p = self;
                        for (i = 0; i < 4; i++) {
                            fn_8027A850(
                                p->handles[0],
                                (float)self->count / lbl_805A3B20
                            );
                            fn_8027A858(p->handles[0], self->sound, 1);
                            p = (State *)((char *)p + 4);
                        }
                    } else {
                        playSound(self, 9);
                        p = self;
                        for (i = 0; i < 4; i++) {
                            fn_8027A850(
                                p->handles[0],
                                (float)self->count / lbl_805A3B20
                            );
                            fn_8027A858(p->handles[0], self->sound, 1);
                            p = (State *)((char *)p + 4);
                        }
                    }
                } else {
                    playSound(self, 13);
                }
            }
        }
        return;
    }

other_state:
    if (self->mode == 1 && ((const State *)self)->state == 5 &&
        self->items[0x4a + self->selection]->value != 1) {
        input = fn_8027ABA4(self->handles[controller]);
        if (input->buttons != 0)
            self->field18 = self->field5c8;
    }
}
