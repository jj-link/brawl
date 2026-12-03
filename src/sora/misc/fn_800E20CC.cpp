#include <types.h>
#include <mu/mu_object.h>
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
    virtual void slot8(float);
};

struct Data {
    char pad0[0xC];
    int state;
    char pad1[0x7C];
    MuObject* objects[5];
    char pad2[0x14];
    MuObject* b4;
    MuObject* b8;
    MuObject* bc;
    MuObject* c0;
    MuObject* c4;
    MuObject* c8;
};

extern "C" {
extern const float lbl_805A23B0;
extern const double lbl_805A23B8;
extern const float lbl_805A23C0;
extern const float lbl_805A23C4;
extern const double lbl_805A23F8;
extern const u8 lbl_805A2414[4];
}

extern "C" void fn_800E20CC(Data* self, int index, int kind) {
    MuObject* a;
    MuObject* e;
    MuObject* b;
    MuObject* c;
    MuObject* d;
    Data* p;
    int i;
    float frame;
    if (index < 4) {
        frame = lbl_805A23C0 + (float)index;
    } else {
        frame = lbl_805A23C4 + (float)(index - 4);
    }

    if (self->state != 2) {
        p = self;
        i = 0;
        do {
            a = p->objects[0];
            a->m_modelAnim->setUpdateRate(lbl_805A23B0);
            a->setFrameTex((float)index);
            i++;
            p = (Data*)((char*)p + 4);
        } while (i < 5);
    }

    b = self->b4;
    reinterpret_cast<Object_vptr_0*>(
        b->m_modelAnim->m_anmObjMatClrRes)->slot8(lbl_805A23B0);
    b->setFrameMatCol(frame);

    float other = frame;
    if (kind != 0) {
        other = (float)lbl_805A2414[kind];
    }
    self->b8->setFrameMatCol(other);

    c = self->bc;
    c->setFrameMatCol(frame);
    reinterpret_cast<Object_vptr_0*>(
        c->m_modelAnim->m_anmObjMatClrRes)->slot8(lbl_805A23B0);

    d = self->c4;
    d->setFrameMatCol(frame);
    reinterpret_cast<Object_vptr_0*>(
        d->m_modelAnim->m_anmObjMatClrRes)->slot8(lbl_805A23B0);

    e = self->c8;
    e->setFrameMatCol(frame);
    reinterpret_cast<Object_vptr_0*>(
        e->m_modelAnim->m_anmObjMatClrRes)->slot8(lbl_805A23B0);
}
