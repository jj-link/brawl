#pragma force_active on

#include <types.h>
#include <mu/mu_object.h>
#include <mu/mu_msg.h>

struct Sub {
    char pad[0x350];
    u32 value;
};

struct Data {
    char pad0[0x15C];
    MuObject* obj;
    char pad160[0x1A0 - 0x160];
    int selection;
    u8 flag;
    char pad1A5[0x1B40 - 0x1A5];
    void* item;
    char pad1B44[0x1BF4 - 0x1B44];
    u32 state;
    u8 ready;
    char pad1BF9[0x1C7C - 0x1BF9];
    MuMsg* msg;
    char pad1C80[0x1CE0 - 0x1C80];
    int counter;
    Sub* sub;
};

struct ViewerBase {
    char pad0[0x3C];

    virtual void at8();
    virtual void atC();
    virtual void at10();
    virtual void at14();
    virtual void at18();
    virtual void at1C();
    virtual void at20();
    virtual void at24();
    virtual void at28();
    virtual void at2C();
    virtual void at30();
    virtual void at34();
    virtual void at38();
    virtual void at3C();
    virtual void at40();
    virtual void at44();
    virtual void at48();
    virtual void at4C();
    virtual void at50();
    virtual void at54();
    virtual void at58();
    virtual void at5C();
    virtual void at60();
    virtual void at64();
    virtual void at68();
    virtual void at6C();
    virtual void at70();
    virtual void at74();
    virtual void at78();
    virtual void at7C();
    virtual void at80();
    virtual void at84();
    virtual void at88();
    virtual void at8C();
    virtual void at90();
    virtual void at94();
    virtual void at98();
    virtual void at9C();
    virtual void atA0();
    virtual void atA4();
    virtual void atA8();
    virtual void atAC();
    virtual void atB0(void*);
    virtual void atB4(void*);
    virtual int atB8(int);
    virtual int atBC(int);
    virtual void atC0();
    virtual void atC4(int);
    virtual void atC8(void*, int);
    virtual void atCC();
    virtual void atD0();
    virtual void atD4();
    virtual void atD8();
    virtual void atDC(void*, int);
    virtual void atE0();
    virtual void atE4();
    virtual void atE8(int, int);
    virtual void atEC();
    virtual void atF0();
    virtual void atF4();
    virtual void atF8();
    virtual void atFC();
    virtual void at100();
    virtual void at104();
    virtual void at108();
    virtual void at10C();
};

struct Viewer : ViewerBase {
    char pad40[0x1AC - 0x40];
    Data* data;
    void* getItem() const { return data->item; }
    int getSelection() const { return data->selection; }
};

extern "C" {
extern const float lbl_6_rodata_1C4;
extern char lbl_6_data_0[];

void fn_800B798C(MuObject*, float);
void fn_800B6838(MuObject*, float*);
}

extern "C" void fn_6_5018(Viewer* self) {
    if (self->data->counter < 0x30) {
        self->data->counter += 1;
        if (self->data->counter == 0x30) {
            MuObject* obj = self->data->obj;
            self->atB0(obj->m_sceneModel);
            obj->setFrameNode(lbl_6_rodata_1C4);
            fn_800B798C(obj, lbl_6_rodata_1C4);

            float pos[3];
            pos[0] = lbl_6_rodata_1C4;
            pos[1] = lbl_6_rodata_1C4;
            pos[2] = lbl_6_rodata_1C4;
            fn_800B6838(obj, pos);
        }
    }

    if (self->data->sub->value == 0) {
        self->data->ready = 1;
        if (self->data->flag == 0) {
            self->data->selection = 1;
        } else if (self->atB8(0) == 0 && self->atB8(1) != 0) {
            self->data->selection = 1;
        }

        self->at10C();
        self->at90();
        self->atE8(0, 1);
        self->data->msg->printf(0, lbl_6_data_0);
        self->data->msg->printf(2, lbl_6_data_0);
        self->atD8();
        self->atC4(self->data->selection);
        self->atC8(self->getItem(), self->data->selection);

        void* item = self->data->item;
        self->atDC(item, self->atBC(self->getSelection()));

        self->data->state = 0;
        self->atB4(self->data->obj->m_sceneModel);
    }
}
