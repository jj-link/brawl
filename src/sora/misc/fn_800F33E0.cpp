#pragma force_active on
#include <types.h>
#include <mu/mu_msg.h>
#include <mu/mu_object.h>

struct Entry {
    s32 id;
    char* name;
};

extern "C" int fn_80153D50(void*);
extern "C" int fn_800F227C(void*, char*, u32, int);
extern "C" void fn_800B92D8(MuMsg*, u32, char*, u32);
extern "C" void fn_800F2710(void*, u32, u32, s32, u32);
extern "C" void fn_800F238C(void*, int);
extern "C" void Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(void*, void*, char*);

extern Entry lbl_80408CF0[2];
extern char lbl_8059E3D4[4];
extern float lbl_805A25C0;
extern float lbl_805A25D4;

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
    virtual void slot9();
    virtual void slot10();
    virtual void slot11(void*, void*);
    virtual void slot12();
    virtual void slot13(void*);
    char pad[0xE0];
    void* unkE4;
};

struct Self {
    char unk00[0x40];
    Object_vptr_0* unk40;
    MuObject* unk44[6];
    nw4r::g3d::ScnMdl* unk5C;
    char unk60[0x8];
    s32 unk68;
    char unk6C[0x8];
    s32 unk74;
    u32 unk78;
    s32 unk7C;
    u32 unk80;
    char unk84[0x8];
    MuMsg* unk8C;
    char unk90[0xC];
    char unk9C[0x4];
};

static inline u32 blocksOf(Self* self) {
    s32 n = fn_80153D50(&self->unk9C);
    return (u32)(n + 0x20000 - 1) >> 17;
}

extern "C" void fn_800F33E0(Self* self) {
    char buf[0x80];
    int i;
    MuObject* obj50;
    Object_vptr_0* obj5C;
    u32 p = (u32)self;
    for (i = 0; i < 6; i++) {
        MuObject* o = *(MuObject**)(p + 0x44);
        if (o != 0) {
            self->unk40->slot13(o->m_sceneModel);
        }
        p += 4;
    }

    if (self->unk5C != 0) {
        self->unk40->slot13(self->unk5C);
    }
    self->unk40->slot11(self->unk40->unkE4, self->unk44[0]->m_sceneModel);
    self->unk40->slot11(self->unk40->unkE4, self->unk5C);

    s32 len = fn_800F227C(self, buf, blocksOf(self), 0);
    fn_800B92D8(self->unk8C, 0, buf, len);

    u32 blk = blocksOf(self);
    int r3v = 0;
    if (self->unk7C == 1 && self->unk80 >= blk) r3v = 1;

    obj50 = self->unk44[3];
    obj5C = (Object_vptr_0*)self->unk5C;
    int r30 = (r3v == 0);
    obj5C->slot13(obj50->m_sceneModel);
    if (r30 != 0) {
        Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(
            obj5C, obj50->m_sceneModel, lbl_80408CF0[1].name
        );
        obj50->setFrameVisible(r30 == 1 ? lbl_805A25C0 : lbl_805A25D4);
    }

    if (self->unk7C != 0) {
        fn_800F2710(self, 1, 1, self->unk7C, self->unk80);
    } else {
        self->unk8C->printf(1, lbl_8059E3D4);
    }

    u32 blk2 = blocksOf(self);
    int r3v2 = 0;
    if (self->unk74 == 1 && self->unk78 >= blk2) r3v2 = 1;

    MuObject* obj54 = self->unk44[4];
    Object_vptr_0* obj5C2 = (Object_vptr_0*)self->unk5C;
    int r30b = (r3v2 == 0);
    obj5C2->slot13(obj54->m_sceneModel);
    if (r30b != 0) {
        Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(
            obj5C2, obj54->m_sceneModel, lbl_80408CF0[0].name
        );
        obj54->setFrameVisible(r30b == 1 ? lbl_805A25C0 : lbl_805A25D4);
    }

    if (self->unk74 != 0) {
        fn_800F2710(self, 2, 0, self->unk74, self->unk78);
    } else {
        self->unk8C->printf(2, lbl_8059E3D4);
    }

    if (self->unk68 == 2) {
        u32 blk3 = blocksOf(self);
        int validB = 0;
        if (self->unk74 == 1 && self->unk78 >= blk3) validB = 1;
        if (validB == 0) {
            u32 blk4 = blocksOf(self);
            int validA = 0;
            if (self->unk7C == 1 && self->unk80 >= blk4) validA = 1;
            if (validA != 0) {
                self->unk68 = 1;
                goto state_done;
            }
        }
        self->unk68 = 0;
    }

state_done:
    enum Selection { DefaultSelection = 0, AlternateSelection = 5 };
    fn_800F238C(self, self->unk68 == 0 ? AlternateSelection : DefaultSelection);
}
