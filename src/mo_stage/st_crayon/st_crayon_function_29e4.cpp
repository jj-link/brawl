#include <gf/gf_model.h>

#pragma force_active on

struct Vec3 {
    float x, y, z;
};

struct Ground_base {
    char pad[0x3c];
};

class Ground : public Ground_base {
public:
    virtual void processDefault();
    virtual void processBegin();
    virtual void processAnim();
    virtual void processUpdate();
    virtual void processPreMapCorrection();
    virtual void processMapCorrection();
    virtual void processFixPosition();
    virtual void processPreCollision();
    virtual void processCollision();
    virtual void processCatch();
    virtual void processHit();
    virtual void processCamera();
    virtual void processFixCamera();
    virtual void processEffect();
    virtual void processGameProc();
    virtual void processEnd();
    virtual void renderPre();
    virtual void renderOpa();
    virtual void renderXlu();
    virtual void processDebug();
    virtual void renderDebug();
    virtual void init();
    virtual void fn_56_298C();
    virtual void fn_56_29E4();
    virtual void loadGroundData();
    virtual void bindData();
    virtual void setupMelee();
    virtual void setVisibility(unsigned long);
    virtual void setVisibilityByClipping();
    virtual void setVisibilityAttachedEffect();
    virtual void receiveCollMsg();
    virtual void receiveCollMsg_Landing();
    virtual void receiveCollMsg_Heading();
    virtual void receiveCollMsg_Wall();
    virtual void receiveCollMsg_Attack();
    virtual void unloadData();
    virtual unsigned long getModelCount();

    char padModels[4];
    nw4r::g3d::ScnMdl** models;
    gfModelAnimation** animations;
    char pad2[0x110];
    unsigned char state;
    char pad3[3];
    float frame;
};

extern "C" {
void fn_56_106C(Ground*, float);
void fn_56_12E8(Ground*, Vec3*, nw4r::g3d::ScnMdl*, unsigned long);
void fn_56_1354(Ground*, Vec3*, nw4r::g3d::ScnMdl*, unsigned long);
nw4r::g3d::ResAnmTexPat fn_8018DCF0(void*, u32);
nw4r::g3d::ResAnmClr fn_8018DAE8(void*, u32);
void setFrame__16gfModelAnimationFd(gfModelAnimation*, double);
extern const float lbl_56_rodata_70[];
extern u32 lbl_56_data_CE0[];
}

inline void texPatAt(u32 i, nw4r::g3d::ResMdl model, gfModelAnimation* a) {
    int size;
    nw4r::g3d::ResAnmTexPat res = fn_8018DCF0(a, i);
    if (res.IsValid()) {
        MEMAllocator* alloc = gfHeapManager::getMEMAllocator((Heaps::HeapType)15);
        nw4r::g3d::AnmObjTexPatRes* obj = nw4r::g3d::AnmObjTexPatRes::Construct(alloc, &size, res, model, false);
        if (obj) {
            obj->Bind(model);
            if (a->m_anmObjTexPatRes) a->m_anmObjTexPatRes->Destroy();
            a->m_anmObjTexPatRes = obj;
        }
    }
}
inline void texPat(u32 i, nw4r::g3d::ResMdl model, gfModelAnimation* a) {
    if (i < a->m_resFile.GetResAnmTexPatNumEntries()) texPatAt(i, model, a);
}
inline void clrAt(u32 i, nw4r::g3d::ResMdl model, gfModelAnimation* a) {
    int size;
    nw4r::g3d::ResAnmClr res = fn_8018DAE8(a, i);
    if (res.IsValid()) {
        MEMAllocator* alloc = gfHeapManager::getMEMAllocator((Heaps::HeapType)15);
        nw4r::g3d::AnmObjMatClrRes* obj = nw4r::g3d::AnmObjMatClrRes::Construct(alloc, &size, res, model, false);
        if (obj) {
            obj->Bind(model);
            if (a->m_anmObjMatClrRes) a->m_anmObjMatClrRes->Destroy();
            a->m_anmObjMatClrRes = obj;
        }
    }
}
inline void clr(u32 i, nw4r::g3d::ResMdl model, gfModelAnimation* a) {
    if (i < a->m_resFile.GetResAnmClrNumEntries()) clrAt(i, model, a);
}

extern "C" void fn_56_29E4(Ground* self, float delta) {
    Vec3 pos;

    fn_56_106C(self, delta);

    switch (self->state) {
    case 0:
    case 1:
    case 7:
        for (u32 i = 0; i < self->getModelCount(); ++i) {
            fn_56_12E8(self, &pos, self->models[i], 1);
            pos.y += 3.0f;
            fn_56_1354(self, &pos, self->models[i], 1);
        }
        break;

    case 3:
    case 4:
    case 5:
        for (u32 i = 0; i < self->getModelCount(); ++i) {
            fn_56_12E8(self, &pos, self->models[i], 1);
            pos.y += 1.5f;
            fn_56_1354(self, &pos, self->models[i], 1);
        }
        break;
    }

    if (0.0f == self->frame) {
        switch (self->state) {
        case 2:
        case 6:
            self->setVisibility(0);
            break;

        default: {
            nw4r::g3d::ScnMdl* scene;
            gfModelAnimation* animation;
            u32 offset;
            u32 i;
            u32 count;
            i = 0;
            count = self->getModelCount();
            offset = 0;
            for (; i != count; offset += 4, ++i) {
                scene = *(nw4r::g3d::ScnMdl**)((char*)self->models + offset);
                if (!scene)
                    break;
                animation = *(gfModelAnimation**)((char*)self->animations + offset);
                if (!animation)
                    break;
                nw4r::g3d::ResMdl model(*(void**)((char*)scene + 0xe8));
                if (!model.IsValid())
                    break;

                animation->unbind(scene);
                texPat(lbl_56_data_CE0[self->state], model, animation);
                clr(lbl_56_data_CE0[self->state], model, animation);
                gfModelAnimation::bind(scene, animation);
                setFrame__16gfModelAnimationFd(animation, self->frame);
                animation->setUpdateRate(delta);
            }
            self->setVisibility(1);
        }
        }
    }
}
