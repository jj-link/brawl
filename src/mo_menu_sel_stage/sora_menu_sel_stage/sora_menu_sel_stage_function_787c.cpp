#pragma force_active on
#include <types.h>
struct Flags { u8 active : 1; u8 previous : 1; u8 other : 6; };
struct Panel {
    Flags flags;
    u8 pad[3];
    int counter;
    int count;
    int value;
};
struct Entry { int state; int type; u8 pad[0x50]; };
struct Menu {
    u8 pad0[0x40];
    int state;
    int selected;
    Panel panels[2];
    u8 pad68[8];
    Entry entries[9];
    int page;
    int index;
    int pending;
    int invalid;
    u8 locked;
    u8 pad399[3];
    unsigned mask;
};
struct Input { u8 enabled; u8 pad[3]; int mode; };
struct StateEntry { void (*enter)(Menu*); int (*update)(Menu*); };
extern "C" {
Input* fn_11_7870();
extern const StateEntry lbl_11_rodata_250[];
}
static inline void changeState(Menu* self, int state) {
    self->state = state;
    if (lbl_11_rodata_250[state].enter) lbl_11_rodata_250[state].enter(self);
}
extern "C" void fn_11_787C(Menu* self) {
    int (*update)(Menu*);
    int active = 0;
    Input* input = fn_11_7870();
    if (input->enabled && (input->mode == 0 || input->mode == 2)) active = 1;
    int oldState = self->state;
    const StateEntry* entry = &lbl_11_rodata_250[oldState];
    self->panels[1].flags.active = active;
    if ((update = entry->update) != 0) {
        int state = update(self);
        if (state != oldState) changeState(self, state);
    }
    if (self->state != 5) return;
    if (self->pending == 1) {
        int index = self->index;
        if (index < 0 || index >= self->panels[self->page].count) {
            self->pending = 0;
            self->invalid = 1;
        } else {
            changeState(self, 4);
            return;
        }
    }
    if (!self->locked) {
        Panel& panel = self->panels[1];
        if (!panel.flags.active && panel.flags.previous == 1) {
            self->panels[1].count = 0;
            self->panels[1].flags.previous = 0;
            Entry* p = self->entries;
            for (int i = 0; i < 9; ++i, ++p) {
                if (p->type == 1 && p->state != 0) p->state = 0;
            }
            self->panels[1].flags.previous = 0;
            self->panels[1].counter++;
        }
        Panel* p = self->panels;
        for (int i = 0; i < 2; ++p, ++i) {
            if ((self->mask & (1 << i)) && p->flags.active == 1 && !p->flags.previous) {
                int state = 2;
                if (i == 0) state = 1;
                changeState(self, state);
                return;
            }
        }
    }
    Menu* p = self;
    for (int i = 0; i < 9; p = (Menu*)((u8*)p + 0x58), ++i) {
        if (p->entries[0].state == 1) {
            self->selected = i;
            changeState(self, 3);
            return;
        }
    }
}
