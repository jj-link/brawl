#include <types.h>
#include <string.h>
#include <sr/sr_common.h>
#include <gr/gr_gimmick_motion_path.h>
#include <st/st_trigger.h>
#pragma force_active on

struct Object_vptr_3c_base {
    char pad[0x3c];
};

class Object_vptr_3c : public Object_vptr_3c_base {
public:
    virtual void slot0(); virtual void slot1(); virtual void slot2(); virtual void slot3();
    virtual void slot4(); virtual void slot5(); virtual void slot6(); virtual void slot7();
    virtual void slot8(); virtual void slot9(); virtual void slot10(); virtual void slot11();
    virtual void slot12(); virtual void slot13(); virtual void slot14(); virtual void slot15();
    virtual void slot16(); virtual void slot17(); virtual void slot18(); virtual void slot19();
    virtual void slot20(); virtual void slot21(); virtual void slot22(); virtual void slot23();
    virtual void slot24(); virtual void slot25(); virtual void slot26(); virtual void slot27();
    virtual void slot28(); virtual void slot29(); virtual void slot30(); virtual void slot31();
    virtual void slot32(); virtual void slot33(); virtual void slot34(); virtual void slot35();
    virtual void slot36();
    virtual void slot37(int, int, int);
    virtual void slot38(); virtual void slot39();
    virtual void slot40(); virtual void slot41(); virtual void slot42(); virtual void slot43();
    virtual void slot44(); virtual void slot45(); virtual void slot46(); virtual void slot47();
    virtual void slot48(); virtual void slot49(); virtual void slot50(); virtual void slot51();
    virtual void slot52(); virtual void slot53(); virtual void slot54(); virtual void slot55();
    virtual void slot56(); virtual void slot57(); virtual void slot58(); virtual void slot59();
    virtual void slot60(); virtual void slot61(); virtual void slot62(); virtual void slot63();
    virtual void slot64(); virtual void slot65(); virtual void slot66(); virtual void slot67();
    virtual void slot68(); virtual void slot69(); virtual void slot70(); virtual void slot71();
    virtual void slot72(); virtual void slot73(); virtual void slot74(); virtual void slot75();
    virtual void slot76(); virtual void slot77(); virtual void slot78(); virtual void slot79();
    virtual void slot80(void*);
};

struct P8 {
    int a;
    u8 b0, b1, mdl, b3;
};

struct I2 {
    int a, b;
};

struct F2 {
    float x, y;
};

struct Data {
    P8 p0;
    u16 h8, ha, hc, he;
    I2 i10;
    int i18;
    u16 h1c, h1e;
    int i20;
    int i24;
    F2 f28;
    int i30;
    float f34;
    F2 f38;
    F2 f40;
    float f48, f4c, f50;
    int i54;
    float f58, f5c, f60;
    u8 b64, b65, count, b67, b68, b69, b6a, b6b;
    int i6c;
    int i70;
    u8 b74, b75, b76, b77;
    int i78;
    u16 h7c, h7e, h80, h82;
};

struct Entry {
    int a, b, m8;
    char pad[0x10];
};

struct Self {
    int m0;
    void* m4;
    int m8;
    Data data;
    Data* pData;
    Entry* entries;
    Object_vptr_3c* path;
    int m9c;
    int ma0, ma4;
    float ma8;
    int mac;
    u8 mb0, mb1, mb2;
    int mb4;
};

extern "C" void fn_27_2322C4(void*, void*);

extern void* lbl_40_bss_548;
extern char lbl_40_data_2960[];
extern char lbl_40_data_2970[];
extern int lbl_40_data_2AC8;
extern const float lbl_40_rodata_1B0;

extern "C" Self* fn_40_12278(
    Self* self, Data* data, int arg2, int arg3, int* arg4
) {
    const float time = lbl_40_rodata_1B0;
    const float time2 = lbl_40_rodata_1B0;
    self->m0 = 0;
    self->m8 = 9;
    self->m4 = &lbl_40_data_2AC8;
    self->entries = 0;
    self->path = 0;
    self->m9c = arg2;
    self->ma8 = lbl_40_rodata_1B0;
    self->mac = 0;
    self->mb0 = 1;
    self->mb1 = 0;
    self->mb2 = 0;
    self->mb4 = -1;

    Entry* entries = self->entries;
    self->data = *data;
    self->pData = &self->data;

    if (entries == 0) {
        self->entries = (Entry*)operator new[](
            self->pData->count * 0x1c, (Heaps::HeapType)15);
        memset(self->entries, 0, self->pData->count * 0x1c);
    }

    for (u32 i = 0; i < self->pData->count; i++) {
        self->entries[i].m8 = -1;
    }

    if (self->pData->p0.mdl != 0xff) {
        self->path = (Object_vptr_3c*)grGimmickMotionPath::create(
            self->pData->p0.mdl, lbl_40_data_2960, lbl_40_data_2970);
        lbl_40_bss_548 = self->path;
        self->path->slot80(self->pData);
        self->path->slot37(arg3, 0, 0);
        ((u8*)self->path)[0x2c] &= ~0x40;
    }

    memset(&self->ma0, 0, 8);
    if (arg4) {
        self->ma0 = arg4[0];
        self->ma4 = arg4[1];
    }

    self->pData->f38.x -= self->pData->f28.x;
    self->pData->f38.y -= self->pData->f28.x;
    self->pData->f40.x -= self->pData->f28.y;
    self->pData->f40.y -= self->pData->f28.y;

    fn_27_2322C4(g_stTriggerMng, self);
    return self;
}
