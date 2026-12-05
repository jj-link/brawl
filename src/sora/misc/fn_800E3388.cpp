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
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13(nw4r::g3d::ScnMdl*);
};

struct Self {
    u8 flags;
    char pad[3];
    int value;
    char pad8[8];
    int state;
    char pad14[0x14];
    MuObject* objects[2];
};

extern Object_vptr_0* lbl_805A02DC;
extern const int lbl_805A2428[2];
extern const float lbl_805A23B0;
extern const float lbl_805A23C0;
extern const double lbl_805A23B8;

extern "C" void fn_800B753C(MuObject*, float);
extern "C" void fn_801B4CB0(Object_vptr_0*, void*, int);

#pragma opt_propagation off
extern "C" void fn_800E3388(Self* self, int value) {
    MuObject* object;
    float frame = (float)(value < 0 ? -value : value);

    const int* ptr = lbl_805A2428;
    for (int i = 0; i < 2; i++, ptr++) {
        int index = *ptr;
        lbl_805A02DC->slot13(self->objects[index]->m_sceneModel);
    }

    object = self->objects[((unsigned int)value >> 31) ^ 1];
    object->m_modelAnim->setUpdateRate(lbl_805A23C0);
    fn_800B753C(object, lbl_805A23B0);
    object->m_modelAnim->m_anmObjTexPatRes->SetUpdateRate(lbl_805A23B0);
    object->setFrameTex(frame);

    void* model = object->m_sceneModel;
    if ((self->flags >> 5) & 1) {
        fn_801B4CB0(lbl_805A02DC, model, self->value);
    }

    int state = 1;
    if (value < 0) {
        state = 2;
    }
    self->state = state;
}
