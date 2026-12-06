#include <types.h>
#include <gr/gr_yakumono.h>

#pragma force_active on

class Node : public grYakumono {
public:
    char pad150[0x15c - 0x150];
    s32 mode;
    char pad160[8];
    f32 value;
};

struct Data {
    char pad[0x10];
    f32 value;
};

struct StageSlot {
    char pad[0x174];
    Node* obj;
};

class Owner : public grYakumono {
public:
    char pad[0x174 - 0x150];
    Node* nodes[14];
    Data* data;
};

extern "C" void fn_27_267914(void*, s32, f32);
extern "C" void fn_27_26791C(void*, s32, u32);
extern "C" void fn_40_2ECE4(void*);
extern f32 lbl_40_rodata_5B8;

extern "C" void fn_40_30048(Owner* self, const u32* p) {
    StageSlot* slot;
    self->nodes[*p]->setVisibility(0);
    fn_27_267914(self, *p, self->data->value);
    fn_27_26791C(self, *p, 0x3ff);
    self->grYakumono::setTeamYakumono(0x11, -1);
    self->nodes[*p]->mode = 2;
    self->nodes[*p]->value = 20.0f;
    fn_40_2ECE4(self->nodes[*p]);
}
