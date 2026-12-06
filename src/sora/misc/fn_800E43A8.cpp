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
    virtual void slot8(float f);
    virtual void slot9();
    virtual void slot10();
    virtual void slot11(void* a, nw4r::g3d::ScnMdl* model);
    virtual void slot12();
    virtual void slot13(nw4r::g3d::ScnMdl* model);
};

struct ObjectList {
    char pad[0x28];
    MuObject* objects[50];
    Object_vptr_0* owner;
    char padF4[0x134];
    Vec3f positions[1];
};

extern Object_vptr_0* lbl_805A02E0;
extern const float lbl_805A23B0;
extern "C" void fn_800B6838(MuObject* obj, const Vec3f* pos);

extern "C" void fn_800E43A8(s32 arg0, ObjectList* arg1) {
    MuObject** pp = &arg1->objects[arg0 + 0x19];
    MuObject* obj = *pp;
    lbl_805A02E0->slot13(obj->m_sceneModel);
    arg1->owner->slot13(obj->m_sceneModel);
    MuObject* next = *pp;
    lbl_805A02E0->slot11(*(void**)((char*)lbl_805A02E0 + 0xE4), next->m_sceneModel);
    obj = next;
    obj->setFrameNode(lbl_805A23B0);
    obj->m_modelAnim->m_anmObjChrRes->SetUpdateRate(lbl_805A23B0);
    fn_800B6838(obj, &arg1->positions[arg0]);
}
