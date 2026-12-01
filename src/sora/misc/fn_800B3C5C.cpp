#include <mu/mu_object.h>
#include <gf/gf_heap_manager.h>
#include <string.h>
#pragma force_active on

using namespace nw4r::g3d;

typedef float (*AnimationPolicy)(float, float, float);

extern "C" {
ResAnmChrData* fn_8018D5D4(ResFile*, const char*);
ResAnmVisData* fn_8018D7DC(ResFile*, const char*);
ResAnmTexPatData* fn_8018DBEC(ResFile*, const char*);
ResAnmTexSrtData* fn_8018DDF4(ResFile*, const char*);
ResAnmClrData* fn_8018D9E4(ResFile*, const char*);
float fn_800B458C(float, float, float);
extern AnimationPolicy lbl_8059C648[2];
extern const float lbl_805A2204;
}

struct AnimationInfo {
    float frame;
    char pad[8];
    const char* name;
    unsigned char flags;
};

#define CURRENT(obj) (*reinterpret_cast<AnimationInfo**>((obj)->unk2 + 8))
#define HEAP(obj) (*reinterpret_cast<int*>((obj)->unk2 + 0x3C))

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5(float);
    virtual float slot6();
    virtual void slot7();
    virtual void slot8(float);
    virtual void slot9();
    virtual int slot10(ResMdl);
};

template <class T, class R>
inline T* constructResource(MEMAllocator* alloc, R anim, ResMdl model) {
    int size;
    return T::Construct(alloc, &size, anim, model, false);
}

inline AnmObjVisRes* constructVisibility(MEMAllocator* alloc, ResAnmVis anim, ResMdl model) {
    int size;
    return AnmObjVisRes::Construct(alloc, &size, anim, model);
}

inline void makeChr(ResAnmChr anim, ResMdl model, gfModelAnimation* holder,
                    Heaps::HeapType heap) {
    MEMAllocator* alloc = gfHeapManager::getMEMAllocator(heap);
    if (anim.IsValid()) {
        anim = ResAnmChr(constructResource<AnmObjChrRes>(alloc, anim, model));
        AnmObjChrRes* obj = reinterpret_cast<AnmObjChrRes*>(anim.ptr());
        if (obj != NULL) {
            obj->Bind(model);
            if (holder->m_anmObjChrRes != NULL)
                holder->m_anmObjChrRes->Destroy();
            holder->m_anmObjChrRes = obj;
        }
    }
}

inline void makeVis(ResAnmVis anim, ResMdl model, gfModelAnimation* holder,
                    Heaps::HeapType heap) {
    MEMAllocator* alloc = gfHeapManager::getMEMAllocator(heap);
    if (anim.IsValid()) {
        AnmObjVisRes* obj = constructVisibility(alloc, anim, model);
        if (obj != NULL) {
            obj->Bind(model);
            if (holder->m_anmObjVisRes != NULL)
                holder->m_anmObjVisRes->Destroy();
            holder->m_anmObjVisRes = obj;
        }
    }
}

#define MAKE_MAT(name, resType, objType, field) \
inline void name(resType anim, ResMdl model, gfModelAnimation* holder, Heaps::HeapType heap, G3dObj*& obj) { \
    if (anim.IsValid()) { \
        MEMAllocator* alloc = gfHeapManager::getMEMAllocator(heap); \
        obj = constructResource<objType>(alloc, anim, model); \
        if (obj != NULL) { \
            static_cast<objType*>(obj)->Bind(model); \
            if (holder->field != NULL) \
                holder->field->Destroy(); \
            holder->field = static_cast<objType*>(obj); \
        } \
    } \
}

MAKE_MAT(makeTexPat, ResAnmTexPat, AnmObjTexPatRes, m_anmObjTexPatRes)
MAKE_MAT(makeMatClr, ResAnmClr, AnmObjMatClrRes, m_anmObjMatClrRes)
#define LOAD_MAT2(make) \
    G3dObj* lobj; Heaps::HeapType heap = (Heaps::HeapType)HEAP(self); \
    ResMdl model = self->m_resMdl; \
    materialHolder = self->m_modelAnim; \
    make(anim, model, materialHolder, heap, lobj)

MAKE_MAT(makeTexSrt, ResAnmTexSrt, AnmObjTexSrtRes, m_anmObjTexSrtRes)
#define LOAD_CHR5(make) \
    sharedModel = self->m_resMdl; \
    chrHolder = self->m_modelAnim; \
    make(anim, sharedModel, chrHolder, (Heaps::HeapType)HEAP(self))


#define CALLBACK(obj, fileField, offset) \
    { \
        int idx = *(int*)((char*)(obj)->fileField.ptr() + offset); \
        AnimationPolicy cb = idx == 0 ? fn_800B458C : lbl_8059C648[idx]; \
        *reinterpret_cast<AnimationPolicy*>(reinterpret_cast<char*>(obj) + 0x28) = cb; \
    }

#define OPTIONS_NODE \
    { \
        ScnMdl* mdl = self->m_sceneModel; \
        mdl->SetScnObjOption(2, 0); \
        mdl->SetScnObjOption(5, 0); \
    }
#define OPTIONS_MAT self->m_sceneModel->SetScnObjOption(3, 0)

inline bool loadSrt(MuObject* self, const char* name, G3dObj*& mobj) {
    ResAnmTexSrt anim(fn_8018DDF4(&self->m_resFile, name));
    if (!anim.IsValid())
        return false;
    self->m_modelAnim->unbindTexSrtAnim(self->m_sceneModel);
    Heaps::HeapType heap = (Heaps::HeapType)HEAP(self);
    ResMdl model = self->m_resMdl;
    gfModelAnimation* holder = self->m_modelAnim;
    if (anim.IsValid()) {
        MEMAllocator* alloc = gfHeapManager::getMEMAllocator(heap);
        mobj = constructResource<AnmObjTexSrtRes>(alloc, anim, model);
        if (mobj != NULL) {
            static_cast<AnmObjTexSrtRes*>(mobj)->Bind(model);
            if (holder->m_anmObjTexSrtRes != NULL)
                holder->m_anmObjTexSrtRes->Destroy();
            holder->m_anmObjTexSrtRes = static_cast<AnmObjTexSrtRes*>(mobj);
        }
    }
    self->m_modelAnim->bindTexSrtAnim(self->m_sceneModel);
    AnmObjTexSrtRes* obj = self->m_modelAnim->m_anmObjTexSrtRes;
    CALLBACK(obj, m_anmTexSrtFile, 0x24);
    OPTIONS_MAT;
    return true;
}

#define FRAME(field, options) \
    { \
        frame = info->frame; \
        if (frame != self->m_modelAnim->field->GetFrame()) { \
            options; \
        } \
        self->m_modelAnim->field->SetFrame(frame); \
        self->m_modelAnim->field->SetUpdateRate(lbl_805A2204); \
    }

#define LOAD_CHR(make) \
    sharedModel = self->m_resMdl; \
    materialHolder = self->m_modelAnim; \
    make(anim, sharedModel, materialHolder, (Heaps::HeapType)HEAP(self))

#define LOAD_MAT(make) \
    Heaps::HeapType heap = (Heaps::HeapType)HEAP(self); \
    ResMdl model = self->m_resMdl; \
    materialHolder = self->m_modelAnim; \
    make(anim, model, materialHolder, heap, materialObj)

#define APPLY_ANIMATION(bit, resType, objType, field, fileField, lookup, unbind, bind, offset, make, load, options) \
    { \
        int ok = true; \
        if (CURRENT(self)->flags & bit) { \
            if (changed || self->m_modelAnim->field == NULL) { \
                resType anim(lookup(&self->m_resFile, name)); \
                if (!anim.IsValid()) \
                    ok = false; \
                else { \
                    self->m_modelAnim->unbind(self->m_sceneModel); \
                    load(make); \
                    self->m_modelAnim->bind(self->m_sceneModel); \
                    objType* obj = self->m_modelAnim->field; \
                    CALLBACK(obj, fileField, offset); \
                    options; \
                    ok = true; \
                } \
            } \
            if (ok) \
                FRAME(field, options); \
        } \
    }

extern "C" void fn_800B3C5C(MuObject* self, AnimationInfo* info, int check) {
    ResMdl sharedModel;
    gfModelAnimation* chrHolder;
    gfModelAnimation* materialHolder;
    G3dObj* materialObj;
    const char* name;
    float frame;
    int changed = false;

    if (check) {
        if (CURRENT(self) != NULL) {
            if (strcmp(CURRENT(self)->name, info->name) != 0)
                changed = true;
        } else {
            changed = true;
        }
    }

    CURRENT(self) = info;
    name = info->name;

    APPLY_ANIMATION(1, ResAnmChr, AnmObjChrRes, m_anmObjChrRes, m_anmChrFile,
                    fn_8018D5D4, unbindNodeAnim, bindNodeAnim, 0x20,
                    makeChr, LOAD_CHR5, OPTIONS_NODE);

    {
        int ok = true;
        if (CURRENT(self)->flags & 2) {
            if (changed || self->m_modelAnim->m_anmObjVisRes == NULL) {
                ResAnmVis anim(fn_8018D7DC(&self->m_resFile, name));
                if (!anim.IsValid()) {
                    ok = false;
                } else {
                    self->m_modelAnim->unbindVisibleAnim(self->m_sceneModel);
                    ResMdl model = self->m_resMdl;
                    materialHolder = self->m_modelAnim;
                    makeVis(anim, model, materialHolder, (Heaps::HeapType)HEAP(self));
                    self->m_modelAnim->bindVisibleAnim(self->m_sceneModel);
                    AnmObjVisRes* obj = self->m_modelAnim->m_anmObjVisRes;
                    CALLBACK(obj, m_anmVisFile, 0x20);
                    OPTIONS_NODE;
                    ok = true;
                }
            }
            if (ok)
                FRAME(m_anmObjVisRes, OPTIONS_NODE);
        }
    }

    APPLY_ANIMATION(4, ResAnmTexPat, AnmObjTexPatRes, m_anmObjTexPatRes, m_anmTexPatFile,
                    fn_8018DBEC, unbindTexAnim, bindTexAnim, 0x34,
                    makeTexPat, LOAD_MAT2, OPTIONS_MAT);

    {
        int ok = true;
        if (CURRENT(self)->flags & 8) {
            if (changed || self->m_modelAnim->m_anmObjTexSrtRes == NULL)
                ok = loadSrt(self, name, materialObj);
            if (ok)
                FRAME(m_anmObjTexSrtRes, OPTIONS_MAT);
        }
    }

    {
        int ok = true;
        if (CURRENT(self)->flags & 16) {
            if (changed || self->m_modelAnim->m_anmObjMatClrRes == NULL) {
                void* raw = fn_8018D9E4(&self->m_resFile, name);
                if (!raw) {
                    ok = false;
                } else {
                    ResAnmClr anim(raw);
                    self->m_modelAnim->unbindMatColAnim(self->m_sceneModel);
                    LOAD_MAT2(makeMatClr);
                    self->m_modelAnim->bindMatColAnim(self->m_sceneModel);
                    AnmObjMatClrRes* obj = self->m_modelAnim->m_anmObjMatClrRes;
                    CALLBACK(obj, m_anmMatClrFile, 0x20);
                    OPTIONS_MAT;
                    ok = true;
                }
            }
            if (ok)
                FRAME(m_anmObjMatClrRes, OPTIONS_MAT);
        }
    }
}
