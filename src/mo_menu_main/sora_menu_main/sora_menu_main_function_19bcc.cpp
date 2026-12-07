#include <gf/gf_pad_system.h>
#include <gm/gm_global.h>
#include <nw4r/g3d/g3d_scnmdl.h>
#include <stdio.h>
#pragma force_active on

struct Item {
    char pad[0x10];
    void* model;
};

struct Model {
    virtual void f00();
    virtual void f01();
    virtual void f02();
    virtual void f03();
    virtual void f04();
    virtual void f05();
    virtual void f06();
    virtual void f07();
    virtual void f08();
    virtual void f09();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void remove(void*);
};

struct Holder {
    Model* model;
};

struct Menu {
    char pad[0x64c];
    Item** items;
    Holder* holder;
    char pad2[0x18];
    int types[8];
};

extern char lbl_2_data_23B8[];
extern const float lbl_2_rodata_660[];

extern "C" void fn_18_17B0(Menu*, int, int, float);
extern "C" unsigned int fn_8004DA94(GameGlobal*, int);
extern "C" void Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(void*, void*, char*);

extern "C" void fn_2_19BCC(Menu* self, int player) {
    gfPadStatus status;
    char buf[32];
    int old = self->types[player];
    int index = player % 4;
    (void)0.0833333358168602f;
    (void)2.0f;
    (void)1.0f;
    (void)0.0f;
    (void)29.0f;
    (void)9.0f;
    (void)3.0f;

    g_gfPadSystem->getSysPadStatus(player, &status);
    if (status.m_error != 0) {
        self->types[player] = -1;
        fn_18_17B0(self, player + 0x3c, 0x16, 0.0f);
    } else {
        self->types[player] = status.m_controllerType;
        if (fn_8004DA94(g_GameGlobal, player) == 1 &&
            self->types[player] != 1) {
            fn_18_17B0(self, player + 0x3c, 0x16,
                       2.0f * (1.0f + (float)index));
        } else {
            fn_18_17B0(self, player + 0x3c, 0x16,
                       2.0f * (1.0f + (float)index) - 1.0f);
        }
    }

    if (old != self->types[player]) {
        if (old == -1) {
        } else {
            switch (old) {
            case 0:
                self->holder->model->remove(self->items[index + 0x2c]->model);
                break;
            case 1:
                self->holder->model->remove(self->items[index + 0x30]->model);
                break;
            case 3:
                self->holder->model->remove(self->items[index + 0x34]->model);
                break;
            case 2:
                self->holder->model->remove(self->items[index + 0x38]->model);
                break;
            }
        }

        if (self->types[player] != -1) {
            sprintf(buf, lbl_2_data_23B8, player);
            switch (self->types[player]) {
            case 0:
                Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(
                    self->holder->model, self->items[index + 0x2c]->model, buf);
                break;
            case 1:
                Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(
                    self->holder->model, self->items[index + 0x30]->model, buf);
                break;
            case 3:
                Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(
                    self->holder->model, self->items[index + 0x34]->model, buf);
                break;
            case 2:
                Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(
                    self->holder->model, self->items[index + 0x38]->model, buf);
                break;
            }
        }
    }
}
