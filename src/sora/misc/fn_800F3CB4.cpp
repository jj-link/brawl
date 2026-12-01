#include <types.h>
#include <mu/mu_msg.h>
#include <mu/mu_object.h>
#include <nw4r/g3d/g3d_scnmdl.h>
#pragma force_active on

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
    virtual void slot11();
    virtual void slot12();
    virtual void slot13(void*);
};
struct TblEntry { u8 kind; u8 pad[3]; char* name; };
struct Entry { int a; int state; };
struct IndexedSelf { char pad[0x74]; int state; };
static inline IndexedSelf* getEnt(void* s, int i) { return (IndexedSelf*)((char*)s + i * 8); }
static inline IndexedSelf* getEnt2(void* s, int i) { IndexedSelf* r = (IndexedSelf*)((char*)s + i * 8); return r; }
struct Self {
    char pad0[0x44];
    MuObject* objs[6];
    Object_vptr_0* scnMdl;
    int unk60;
    int unk64;
    int idx;
    char pad6c[4];
    Entry entries[1];
    char pad78[0x14];
    MuMsg* msg;
};
extern TblEntry lbl_80408CF0[];
extern float lbl_805A25D4;
extern "C" void Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(void*, void*, char*);

extern "C" void fn_800F3CB4(Self* self) {
    int idx = self->idx;
    IndexedSelf* ent = (IndexedSelf*)self;
    int off = idx * 8;
    ent = (IndexedSelf*)((char*)ent + off);
    MuObject* obj = self->objs[lbl_80408CF0[idx].kind];
    Object_vptr_0* mdl = self->scnMdl;
    int msgId;
    int n;
    mdl->slot13(obj->m_sceneModel);
    Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(mdl, obj->m_sceneModel, ((TblEntry*)((char*)lbl_80408CF0 + off))->name);
    obj->setFrameVisible(lbl_805A25D4);
    switch (ent->state) {
    case 1:
        msgId = 0x50;
        if (self->idx == 0) msgId = 0x4f;
        break;
    case 2: msgId = 0x4e; break;
    case 3: msgId = 0x51; break;
    case 4: msgId = 0x52; break;
    case 5: msgId = 0x30; break;
    }
    n = 5;
    if (self->idx == 0) n = 4;
    self->msg->printIndex(n, msgId, NULL);
    self->unk64 = 0;
}