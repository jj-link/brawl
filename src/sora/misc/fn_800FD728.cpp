#include <types.h>
#include <string.h>
#include <mu/mu_object.h>
#pragma force_active on
struct Lbl805A2720 { const char* name; u8 begin; u8 end; u8 offset; };
extern "C" {
extern Lbl805A2720 lbl_805A2720[1];
extern const char* const lbl_8059E510[2];
extern char lbl_8059E500[4];
extern const float lbl_805A2728;
}
class Object_vptr_0 {
public:
    virtual void slot0(); virtual void slot1(); virtual void slot2();
    virtual void slot3(); virtual void slot4(); virtual void slot5();
    virtual void slot6(); virtual void slot7(); virtual void slot8(float);
};
struct Arg0 {
    s32 index; u8 unk4; s32 unk8; MuObject* objs[1]; s32 unk10; s32 unk14; HeapType heap;
};
extern "C" void fn_800FD728(Arg0* self, nw4r::g3d::ResFile* res, int base) {
    char buf[0x40];
    char anim[0x40];
    MuObject* m;
    int count;
    const char* src;
    int i;
    const Lbl805A2720* const info = lbl_805A2720;
    self->objs[0] = 0;
    self->unk8 = 0;
    src = lbl_8059E510[self->index];
    self->unk10 = 0;
    self->unk14 = 0;
    count = (info->begin < info->end) ? info->end - info->begin : 1;
    strcpy(buf, src);
    strcat(buf, info->name);
    strcpy(anim, buf);
    strcat(anim, lbl_8059E500);
    for (i = 0; i < count; i++) {
        self->objs[info->begin + i] = MuObject::create(res, buf, info->offset + base, 0, self->heap);
        self->objs[info->begin + i]->changeAnimN(anim);
    }
    m = self->objs[0];
    m->setFrameMatCol((float)(s32)self->unk4);
    m->m_modelAnim->m_anmObjMatClrRes->SetUpdateRate(lbl_805A2728);
}
