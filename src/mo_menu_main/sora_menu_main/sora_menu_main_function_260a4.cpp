#include <gf/gf_pad_system.h>
#include <gm/gm_global.h>
#include <mu/mu_msg.h>
#include <nw4r/g3d/g3d_scngroup.h>
#include <types.h>
#pragma force_active on

#pragma pool_data on

// The checker reports 99.9% match. The two constant-pool relocations and
// seven load offsets differ from the original references to lbl_2_rodata_B40.

struct Class_728_base {
    char pad[0x3c];
};

class Class_728 : public Class_728_base {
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
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void fn_2_36914();
    virtual void fn_2_36908();
    virtual void fn_2_361C4(int, int);
};

typedef nw4r::g3d::ScnGroup Group;

struct SubBase {
    char pad[0x668];
};

struct Sub : SubBase {
    virtual void earlier0();
    virtual void earlier1();
    virtual void earlier2();
    virtual void earlier3();
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void init(Group*, MuMsg*, int);
    virtual void slot5();
    virtual void slot6();
    virtual void select(int);
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual int count();
};

struct Layout {
    char pad[0x1bc];
    MuObject* main;
    char pad2[0x60];
    MuObject* msg;
    MuObject* a;
    MuObject* b;
    MuObject* c;
};

struct Extra {
    char pad[0x34];
    nw4r::g3d::ScnObj* model;
};

struct Menu {
    char pad[0x64c];
    Layout* layout;
    Extra* extra;
    Group* group;
    Class_728* task;
    char pad2[8];
    int state;
    char pad3[4];
    unsigned char flag : 1;
    unsigned char flagsRest : 7;
    char pad4[3];
    int selected;
    int next;
    int prev;
    int value;
    Sub* subs[4];
    MuMsg* msg;
    void* data;
};

struct Entry {
    unsigned long a;
    unsigned long b;
};

extern "C" {
    MuMsg* create__5MuMsgFUlQ25Heaps8HeapTypeUl(u32, HeapType, u32);
    int fn_18_1A58(Menu*);
    void fn_800B9488(MuMsg*, u32, u32);
    int fn_8004D148(GameGlobal*);
    void fn_2_26520(Menu*, int);
    void fn_2_26A38(Menu*, int);
    void fn_2_26DC4(Menu*, int);

    extern const u8 lbl_2_rodata_DC8[][2];
    extern const u8 lbl_2_rodata_DD0[];
    extern const u8 lbl_2_rodata_DE4[];
    extern const Entry lbl_2_rodata_E20[];
    extern const char lbl_2_data_2F5C[];
}

extern "C" {
u32 fn_2_2534C(int);
u32 fn_2_253C4(int);
u32 fn_2_253F4(int);
u32 fn_2_25424(int);
u32 fn_2_252EC(int);
u32 fn_2_2531C(int);
u32 fn_2_24E74(int);
u32 fn_2_24F00(int);
u32 fn_2_25454(int);
u32 fn_2_25484(int);
u32 fn_2_254B4(int);
u32 fn_2_254E4(int);
u32 fn_2_25514(int);
u32 fn_2_25544(int);
u32 fn_2_25574(int);
u32 fn_2_255A4(int);
u32 fn_2_255D4(int);
u32 fn_2_25604(int);
u32 fn_2_25634(int);
u32 fn_2_25664(int);
u32 fn_2_25694(int);
u32 fn_2_256C4(int);
u32 fn_2_256F4(int);
u32 fn_2_25734(int);
u32 fn_2_24F8C(int);
u32 fn_2_25090(int);
u32 fn_2_25194(int);
u32 fn_2_25774(int);
u32 fn_2_257A4(int);
u32 fn_2_257D4(int);
u32 fn_2_25804(int);
u32 fn_2_25834(int);
u32 fn_2_25864(int);
u32 fn_2_25894(int);
u32 fn_2_258C4(int);
u32 fn_2_258F4(int);
u32 fn_2_25924(int);
u32 fn_2_25954(int);
u32 fn_2_25984(int);
u32 fn_2_259B4(int);
u32 fn_2_259E4(int);
u32 fn_2_25A14(int);
u32 fn_2_25A44(int);
u32 fn_2_25A74(int);
u32 fn_2_25AA4(int);
u32 fn_2_25AD4(int);
u32 fn_2_25B04(int);
u32 fn_2_25240(int);
}

typedef u32 (*MenuCallback)(int);

struct MenuPoolPrefix {
    struct PEntry {
        MenuCallback first;
        MenuCallback second;
        u32 flags;
        u32 label;
        u32 detail;
    } entries[27];

    u32 extraLabels[7];
    u8 entryOrder[36];
    f32 hundred;
};

extern "C" void fn_2_260A4(Menu* self, Group* group) {
    static const MenuPoolPrefix poolPrefix = {
        {
            { fn_2_2534C, fn_2_253C4, 0x01000000, 90, 117 },
            { fn_2_253F4, fn_2_25424, 0x01000000, 91, 118 },
            { fn_2_252EC, fn_2_2531C, 0x01000000, 92, 119 },
            { fn_2_24E74, fn_2_24F00, 0x02020000, 93, 120 },
            { fn_2_25454, fn_2_25484, 0x02000000, 94, 121 },
            { fn_2_254B4, fn_2_254E4, 0x02000000, 95, 122 },
            { fn_2_25514, fn_2_25544, 0x02000000, 96, 123 },
            { fn_2_25574, fn_2_255A4, 0x02000000, 97, 124 },
            { fn_2_255D4, fn_2_25604, 0x01000000, 98, 125 },
            { fn_2_25634, fn_2_25664, 0x01000000, 99, 126 },
            { fn_2_25694, fn_2_256C4, 0x01000000, 100, 127 },
            { fn_2_256F4, fn_2_25734, 0x06010000, 101, 128 },
            { fn_2_24F8C, fn_2_25090, 0x02020000, 102, 129 },
            { fn_2_25194, fn_2_25240, 0x03020000, 103, 130 },
            { fn_2_25774, fn_2_257A4, 0x04030000, 104, 131 },
            { fn_2_257D4, fn_2_25804, 0x04030000, 105, 132 },
            { fn_2_25834, fn_2_25864, 0x04030000, 106, 133 },
            { fn_2_25894, fn_2_258C4, 0x04030000, 107, 134 },
            { fn_2_258F4, fn_2_25924, 0x05000000, 108, 135 },
            { fn_2_25954, fn_2_25984, 0x05000000, 109, 136 },
            { fn_2_259B4, fn_2_259E4, 0x05000000, 110, 137 },
            { fn_2_25A14, fn_2_25A44, 0x01000000, 111, 138 },
            { fn_2_25A74, fn_2_25AA4, 0x04030000, 112, 139 },
            { fn_2_25AD4, fn_2_25B04, 0x01000000, 113, 140 },
            { 0x00000000, 0x00000000, 0x00040000, 114, 141 },
            { 0x00000000, 0x00000000, 0x00040000, 115, 142 },
            { 0x00000000, 0x00000000, 0x00040000, 116, 143 },
        },
        { 0xFFFFFFFF, 0x00000090, 0x00000092, 0x00000091, 0x00000094, 0x00000093, 0xFFFFFFFF },
        {
            0x00, 0x01, 0x02, 0x03, 0x04, 0x05, 0x06, 0x07, 0x08,
            0x09, 0x0A, 0x0B, 0x0C, 0x0D, 0x0E, 0x1D, 0x1E, 0x0F,
            0x10, 0x11, 0x12, 0x13, 0x14, 0x15, 0x16, 0x1B, 0x17,
            0x1C, 0x18, 0x19, 0x1F, 0x20, 0x21, 0x1A, 0x22, 0x00,
        },
        100.0f
    };
    (void)poolPrefix;
    (void)0.0f;
    (void)4503599627370496.0;
    (void)400.0f;
    (void)30.4788;
    (void)1.0f;
    (void)0.0625f;
    int selected;
    float frame;
    self->group = group;
    self->flag = 0;
    self->selected = 0;
    self->next = 0;
    self->prev = 0;

    self->task->fn_2_361C4(0x22, 0);
    group->Insert(group->sceneItemsCount, self->layout->main->m_sceneModel);
    group->Insert(group->sceneItemsCount, self->extra->model);

    self->layout->a->m_modelAnim->m_anmObjMatClrRes->SetUpdateRate(1.0f);
    self->layout->b->m_modelAnim->m_anmObjMatClrRes->SetUpdateRate(1.0f);
    self->layout->c->m_modelAnim->m_anmObjMatClrRes->SetUpdateRate(1.0f);

    gfPadStatus status;
    g_gfPadSystem->getSysPadStatus(fn_18_1A58(self), &status);
    unsigned char frameIndex = lbl_2_rodata_DE4[status.m_controllerType];
    frame = static_cast<float>(frameIndex);
    self->layout->b->setFrameTex(frame);
    self->layout->c->setFrameTex(frame);

    self->state = 0;
    void* data = self->data;
    self->msg = create__5MuMsgFUlQ25Heaps8HeapTypeUl(
        3, (HeapType)0x2a, 0x2b);
    self->msg->allocMsgBuf(0x100, 0x6c);
    self->msg->setMsgData(data);

    int i = 0;
    const u8 (*p)[2] = lbl_2_rodata_DC8;
    for (; i < 3; ++i, ++p) {
        self->msg->attachScnMdlSimple(
            (*p)[0], self->layout->msg->m_sceneModel, (*p)[1], 0.0625f);
    }

    fn_800B9488(self->msg, 0, 1);
    fn_800B9488(self->msg, 2, 1);

    self->subs[0]->init(group, self->msg, 3);
    int n = 3 + self->subs[0]->count();
    self->subs[1]->init(group, self->msg, n);
    n += self->subs[1]->count();
    self->subs[2]->init(group, self->msg, n);
    n += self->subs[2]->count();
    self->subs[3]->init(group, self->msg, n);

    unsigned int otherFrame = lbl_2_rodata_DD0[self->selected];
    self->value = 0;
    self->layout->main->setFrameTex(otherFrame);
    self->layout->main->m_modelAnim->m_anmObjTexPatRes->SetUpdateRate(0.0f);

    fn_2_26520(self, 1);
    selected = self->selected;
    self->msg->printIndex(1, lbl_2_rodata_E20[selected].a, 0);

    if (selected > 0) {
        self->msg->printIndex(0, lbl_2_rodata_E20[selected - 1].b, 0);
    } else {
        self->msg->printf(0, lbl_2_data_2F5C);
    }

    if (selected < 2 + (fn_8004D148(g_GameGlobal) > 0)) {
        self->msg->printIndex(2, lbl_2_rodata_E20[selected + 1].b, 0);
    } else {
        self->msg->printf(2, lbl_2_data_2F5C);
    }

    fn_2_26A38(self, 1);
    fn_2_26DC4(self, 1);
    self->subs[self->selected]->select(0);
}
