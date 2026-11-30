#include <mu/mu_msg.h>
#include <mu/mu_object.h>
#pragma force_active on

extern "C" {
extern char lbl_6_data_0[];
extern const float lbl_6_rodata_1C4;
void fn_8019D950(void*);
}

struct Entry {
    bool flag : 1;
    signed int timer : 16;
    unsigned int rest : 15;
    MuObject* object;
    MuMsg* msg;
    unsigned long index;
};

struct Data {
    char pad0[0x1A0];
    int selected;
    char pad1[0x1B40 - 0x1A4];
    int value;
    char pad2[0x1BF0 - 0x1B44];
    int state;
    char pad3[0x1BFC - 0x1BF4];
    int mode;
    char pad4[0x1C04 - 0x1C00];
    Entry entries[7];
    int getValue() const { return value; }
    int getSelected() const { return selected; }
    char pad5[0x1C7C - 0x1C74];
    MuMsg* msg;
};

struct Base {
    char pad[0x3C];
};

#define V(n) virtual void at##n();

struct Viewer : Base {
    V(8) V(C) V(10) V(14) V(18) V(1C) V(20) V(24)
    V(28) V(2C) V(30) V(34) V(38) V(3C) V(40) V(44)
    V(48) V(4C) V(50) V(54) V(58) V(5C) V(60) V(64)
    V(68) V(6C) V(70) V(74) V(78) V(7C) V(80) V(84)
    V(88) V(8C) V(90) V(94) V(98) V(9C) V(A0) V(A4)
    V(A8) V(AC) V(B0) V(B4) V(B8) V(BC) V(C0)
    virtual void atC4(int);
    virtual void atC8(int, int);
    V(CC) V(D0) V(D4)
    virtual void atD8();
    V(DC) V(E0) V(E4)
    virtual void atE8(int, int);
    virtual int atEC();

    char pad40[0x16C];
    Data* data;
    Data* getData() const { return data; }
    int getValue() const { return data->value; }
    int getSelected() const { return data->selected; }
    void select(int value, int index) { atC8(value, index); }
    void selectCurrent() { atC8(getValue(), getSelected()); }
    static int loadValue(const Viewer* self) { return self->data->value; }
    static int loadSelected(const Viewer* self) { return self->data->selected; }
};

#define UPDATE(n) \
    { \
        Data* d = self->data; \
        if (d->entries[n].timer > 0) { \
            d->entries[n].timer--; \
            if (d->entries[n].timer <= 0 && d->entries[n].msg) { \
                d->entries[n].timer = 0; \
                d->entries[n].object->setFrameVisible(lbl_6_rodata_1C4); \
                d->entries[n].msg->printf(d->entries[n].index, lbl_6_data_0); \
                d->entries[n].msg = 0; \
                if (!d->entries[n].flag) \
                    fn_8019D950(d->entries[n].object->m_sceneModel); \
            } \
        } \
    }

#pragma opt_propagation off
#pragma opt_strength_reduction off
extern "C" void fn_6_3B70(Viewer* self) {
#pragma opt_common_subs off
    switch (self->data->state) {
    case 1:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
        break;
    case 0:
        if (!self->atEC())
            self->atE8(1, 1);
        break;
    case 3:
        if (!self->atEC()) {
            self->atC8(self->getValue(), self->data->selected);
            self->atE8(1, 1);
        }
        break;
    case 4:
    case 5:
        if (!self->atEC()) {
            self->atC8(self->getValue(), self->data->selected);
            self->atE8(1, self->data->mode == 0);
        }
        break;
    case 2:
        if (!self->atEC()) {
            self->atC4(self->data->selected);
            self->atE8(3, 1);
            self->data->msg->printf(0, lbl_6_data_0);
            self->data->msg->printf(2, lbl_6_data_0);
            self->atD8();
        }
        break;
    }
#pragma opt_common_subs on

    UPDATE(0)
    UPDATE(1)
    UPDATE(2)
    UPDATE(3)
    UPDATE(4)
    UPDATE(5)

    self = (Viewer*)self->data;
    {
        Data* d = (Data*)self;
        if (d->entries[6].timer > 0) {
            d->entries[6].timer--;
            if (d->entries[6].timer <= 0 && d->entries[6].msg) {
                d->entries[6].timer = 0;
                d->entries[6].object->setFrameVisible(lbl_6_rodata_1C4);
                d->entries[6].msg->printf(d->entries[6].index, lbl_6_data_0);
                d->entries[6].msg = 0;
                if (!d->entries[6].flag)
                    fn_8019D950(d->entries[6].object->m_sceneModel);
            }
        }
    }
}
