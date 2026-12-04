#include <mu/mu_msg.h>
#include <nw4r/g3d/g3d_scnmdl.h>
#include <stdio.h>
#pragma force_active on

extern char lbl_18_data_1810[];
extern char lbl_18_data_1818[];

struct IndexTable {
    unsigned long value[42];
};

extern IndexTable lbl_18_data_1820;

extern "C" void Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(void*, void*, char*);
extern "C" void fn_18_17B0(void*, int, int, float);

struct MenuObjects {
    char pad[0x204];
    MuObject* object;
};

struct RuleModel {
    char pad[0x14];
    nw4r::g3d::ScnMdl* scene;
};

struct RuleMenu {
    char pad[0x64c];
    MenuObjects* objects;
    RuleModel* model;
    char pad654[0x18];
    MuMsg* msg;
    unsigned long column;
    int row;
    unsigned long unk678;
    unsigned long maxRow;
};

inline unsigned long getIndex(RuleMenu* self) {
    if (self->column < 5) {
        if (self->row == 0)
            return 0;
        return self->column + (self->row - 1) * 5 + 2;
    } else {
        if (self->row == 0)
            return 1;
        unsigned long index = 43;
        if ((unsigned long)self->row <= self->maxRow)
            index = self->column + (self->row - 1) * 2 + 28;
        return index;
    }
}

union DoubleBits {
    double value;
    struct { int high; unsigned long low; } words;
};

extern "C" void fn_18_925C(RuleMenu* self) {
    struct FrameConstant { float value; };
    static const FrameConstant initialRate = { 0.0625f };
    static const FrameConstant otherRate = { 2.0f };
    static const int ruleOrder[42] = { -1, -1, -1, 0, -1, -1, 1, -1, 2, -1, -1, -1, -1, -1, -1, -1, 3, -1, -1, -1, -1, -1, -1, -1, 4, -1, -1, -1, 6, -1, 5, 0, -1, -1, 8, -1, 9, -1, -1, 11, -1, 10 };
    (void)0.0f;
    (void)1.0f;
    (void)4503599627370496.0;
    (void)5.0f;
    (void)9.0f;
    (void)4.0f;
    (void)3.0f;
    struct {
        char name[8];
        IndexTable table;

    } local;
    unsigned long var_r30 = getIndex(self);
    unsigned long var_r5 = getIndex(self);
    unsigned long var_r29 = 0;

    if (var_r30 == 1) {
        var_r30 = 50;
    } else if (var_r30 == 43) {
        var_r30 = 70;
    } else if (var_r30 >= 33) {
        var_r30 += 18;
        var_r29 = *(unsigned long*)((char*)self + var_r30 * 4 + 0x63c) + 50;
    } else if ((int)var_r30 != 0) {
        var_r30--;
        var_r29 = *(unsigned long*)((char*)self + var_r30 * 4 + 0x684) + 2;
    }

    if (var_r5 < 2) {
        self->msg->printf(0, lbl_18_data_1818);
    } else if (var_r5 == 43) {
        self->msg->printIndex(0, 41, 0);
    } else if (var_r5 >= 33) {
        self->msg->printIndex(0, var_r29 - 19, 0);
    } else {
        local.table = lbl_18_data_1820;
        self->msg->printIndex(0, local.table.value[var_r29 - 2], 0);
    }

    self->model->scene->RemoveAnmObj(
        (nw4r::g3d::ScnMdlSimple::AnmObjType)
            (unsigned long)self->objects->object->m_sceneModel);

    sprintf(local.name, lbl_18_data_1810, var_r30);
    Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(
        self->model->scene, self->objects->object->m_sceneModel, local.name);

    if ((int)var_r30 == 0) {
        fn_18_17B0(self, 0x81, 1, 0.0f);
    } else if (var_r30 == 50) {
        fn_18_17B0(self, 0x81, 1, otherRate.value);
    } else if (var_r30 == 70) {
        fn_18_17B0(self, 0x81, 1, 4.0f);
    } else if (var_r30 < 33) {
        fn_18_17B0(self, 0x81, 1, 1.0f);
    } else {
        fn_18_17B0(self, 0x81, 1, 3.0f);
    }

    fn_18_17B0(self, 0x54, 4, (float)var_r29);
}
