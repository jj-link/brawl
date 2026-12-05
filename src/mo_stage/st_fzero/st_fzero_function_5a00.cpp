#include <types.h>
#include <gf/gf_model.h>
#include <gf/gf_heap_manager.h>

#pragma force_active on

class Object_vptr_0 {
public:
    virtual void fn_61_BFE0();
    virtual void fn_61_B400();
    virtual void fn_61_B410();
    virtual void slot3();
    virtual void fn_61_A438();
    virtual void slot5();
    virtual void fn_61_B73C();
    virtual void fn_61_B7F8();
    virtual void fn_61_BF98();
    virtual void fn_61_B420();
    virtual void fn_61_9E1C();
};

struct Object {
    char pad[0x44];
    nw4r::g3d::ScnMdl** models;
    gfModelAnimation** animations;
    char pad2[0x1A8];
    u8 current;
};

extern "C" {
nw4r::g3d::ResAnmChr fn_8018D6D8(void*, u32);
void* fn_8018D8E0(void*, u32);
void setFrame__16gfModelAnimationFd(gfModelAnimation* self, double frame);
void setLoopNode__16gfModelAnimationFd(gfModelAnimation* self, int loop);
void setLoopVisible__16gfModelAnimationFd(gfModelAnimation* self, int loop);
extern const float lbl_61_rodata_50;
extern const float lbl_61_rodata_54;
}

static inline void chrAt(u8 i, nw4r::g3d::ResMdl model, gfModelAnimation* a) {
    int size;
    nw4r::g3d::ResAnmChr res = fn_8018D6D8(a, i);
    MEMAllocator* alloc = gfHeapManager::getMEMAllocator(Heaps::StageInstance);
    if (res.IsValid()) {
        nw4r::g3d::AnmObjChrRes* obj =
            nw4r::g3d::AnmObjChrRes::Construct(alloc, &size, res, model, false);
        if (obj) {
            obj->Bind(model);
            if (a->m_anmObjChrRes)
                a->m_anmObjChrRes->Destroy();
            a->m_anmObjChrRes = obj;
        }
    }
}

static inline void chr(u8 i, nw4r::g3d::ResMdl model, gfModelAnimation* a) {
    if (i < a->m_resFile.GetResAnmChrNumEntries())
        chrAt(i, model, a);
}

static inline void visAt(u8& i, nw4r::g3d::ResMdl model, gfModelAnimation* a) {
    int size;
    nw4r::g3d::ResAnmVis res = fn_8018D8E0(a, i);
    MEMAllocator* alloc = gfHeapManager::getMEMAllocator(Heaps::StageInstance);
    if (res.IsValid()) {
        nw4r::g3d::AnmObjVisRes* obj =
            nw4r::g3d::AnmObjVisRes::Construct(alloc, &size, res, model);
        if (obj) {
            obj->Bind(model);
            if (a->m_anmObjVisRes)
                a->m_anmObjVisRes->Destroy();
            a->m_anmObjVisRes = obj;
        }
    }
}

static inline void vis(u8& i, nw4r::g3d::ResMdl model, gfModelAnimation* a) {
    if (i < a->m_resFile.GetResAnmVisNumEntries())
        visAt(i, model, a);
}

inline nw4r::g3d::ResAnmChr nw4r::g3d::ResFile::GetResAnmChr(u32 index) { return fn_8018D6D8(this, index); }
inline nw4r::g3d::ResAnmVis nw4r::g3d::ResFile::GetResAnmVis(u32 index) { return ResAnmVis(fn_8018D8E0(this, index)); }
static inline bool hasVis(gfModelAnimation* a, u32 i) {
    return i < a->m_resFile.GetResAnmVisNumEntries();
}

extern "C" void fn_61_5A00(Object* self, u8 index, int loop, int force,
                           float* frameCount) {
    bool has;
    if (self->current == index && !force)
        return;

    nw4r::g3d::ScnMdl* model = self->models[0];
    if (!model)
        return;

    gfModelAnimation* anim;
    anim = self->animations[0];
    if (!anim)
        return;

    nw4r::g3d::ResMdl resMdl = model->m_resMdl;
    if (!resMdl.IsValid())
        return;

    anim->unbindNodeAnim(model);
    anim->unbindVisibleAnim(model);
    self->current = index;

    if (index >= 7u)
        return;

    {
        has = index < anim->m_resFile.GetResAnmChrNumEntries();
        if (has)
            setChrAnim2(index, resMdl, anim, Heaps::StageInstance);
    }
    if (hasVis(anim, index))
        vis(index, resMdl, anim);

    gfModelAnimation::bind(model, anim);
    setFrame__16gfModelAnimationFd(anim, lbl_61_rodata_54);
    anim->setUpdateRate(lbl_61_rodata_50);
    setLoopNode__16gfModelAnimationFd(anim, loop);
    setLoopVisible__16gfModelAnimationFd(anim, loop);

    if (frameCount) {
        char* obj = (char*)anim->m_anmObjChrRes;
        char* sub = *(char**)(obj + 0x2C);
        *frameCount = (float)*(u16*)(sub + 0x1C);
    }
}
