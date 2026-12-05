#include <types.h>
#include <mu/mu_object.h>
#include <nw4r/g3d/g3d_scnmdl.h>
#include <stdio.h>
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

struct State {
    char pad[0x710];
    MuObject* items[0x89];
    Object_vptr_0* models[0xBA];
    int index;
};

extern "C" const char lbl_40_data_17C50[];
extern "C" void Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(void*, void*, char*);

extern "C" void fn_40_40124(State* self, int mode, int n) {
    int i = 0x37;
    Object_vptr_0* model = self->models[self->index + 2];
    int& slot = i;
    if (mode == 0) {
        slot = 0x36;
    }
    MuObject* item = self->items[i];
    model->slot13(item->m_sceneModel);

    char buf[8];
    sprintf(buf, lbl_40_data_17C50, n);
    Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(model, item->m_sceneModel, buf);
}
