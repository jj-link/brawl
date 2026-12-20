#include <gf/gf_3d_scene.h>
#include <gf/gf_heap_manager.h>
#include <gf/gf_model.h>
#include <mt/mt_matrix.h>
#include <types.h>
#pragma force_active on

struct QueryObj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void* create();
    void* field4;
    void* field8;
};

struct Entry {
    char pad[0x24];
    QueryObj* obj;
};

struct EntryArray {
    Entry** data;
    int size;
    union {
        u32 raw;
        int capacity;
    };

    EntryArray(Entry** p, int n, u32 initial) {
        data = p;
        size = n;
        raw = initial;
    }
};

struct Manager {
    char pad0[0x19c];
    nw4r::g3d::ResMdl model;
    char pad1[0x334 - 0x1a0];
    nw4r::g3d::ResFile file;
    char pad2[0x4e8 - 0x338];
    EntryArray entries;
};

struct ParamA { int a; };
struct ParamB { int b; };
struct Params : ParamA, ParamB { int c; };

struct Self {
    char pad0[0x18];
    Params params;
    void* field24;
    nw4r::g3d::ScnMdl* scene;
    gfModelAnimation* animation;
};

extern "C" {
extern Manager* lbl_20_bss_8;
extern void* lbl_805A0EC8;
extern const f32 lbl_20_rodata_50[];

void* fn_8027EA20(void*, u32, int);
void fn_8027EABC(void*, void*, u32, int);
void fn_801B0A28();
nw4r::g3d::ScnMdl* fn_801B0B40(MEMAllocator*, u32*, nw4r::g3d::ResMdl*, u32, int, void (*)());
gfModelAnimation* __ct__16gfModelAnimationFd(gfModelAnimation*, nw4r::g3d::ResFile*, nw4r::g3d::ResMdl*, bool, u32, Heaps::HeapType);
void setFrame__16gfModelAnimationFd(gfModelAnimation*, f32);
void fn_8003F074(Matrix*, f32, f32, f32);
void fn_8003EA50(Matrix*, const Vec3f*);
void fn_801AAF04(nw4r::g3d::ScnMdl*, int, Matrix*);
void fn_802EC1C0(void*, void*, int);
void fn_802E1970(void*, void*);
void fn_802E18B0(void*, ParamB*);
void fn_20_65F0(void*, int);
}

inline bool isOwned(const EntryArray& v) { return (v.capacity & 0x80000000) == 0; }
inline void dealloc(EntryArray& v) { fn_8027EABC(lbl_805A0EC8, v.data, v.capacity << 2, 0x15); }
inline void copyArray(EntryArray* array, int size, const EntryArray* source) {
    int i = 0;
    Entry** src = source->data;
    Entry** dst = array->data;
    array->size = size;
    for (; i < size; ++i)
        dst[i] = src[i];
}

extern "C" void fn_20_6A3C(Self* self) {
    nw4r::g3d::ResFile file;
    void* object;
    Manager* m = lbl_20_bss_8;
    int count;
    EntryArray tmp(0, 0, 0x80000000);
    int cap = tmp.capacity & 0x3fffffff;
    if (cap < (count = m->entries.size)) {
        if (!(tmp.capacity & 0x80000000))
            fn_8027EABC(lbl_805A0EC8, tmp.data, cap * 4, 0x15);
        tmp.data = (Entry**)fn_8027EA20(lbl_805A0EC8, m->entries.size * 4, 0x15);
        tmp.capacity = m->entries.size | (tmp.capacity & 0x40000000);
    }
    copyArray(&tmp, m->entries.size, &m->entries);

    MEMAllocator* allocator = gfHeapManager::getMEMAllocator(Heaps::MenuInstance);
    u32 size;
    nw4r::g3d::ResMdl model = m->model;
    self->scene = fn_801B0B40(allocator, &size, &model, 0, 1, fn_801B0A28);

    gfSceneRoot* root = g_gfSceneRoot;
    file = m->file;
    gfModelAnimation* anim = (gfModelAnimation*)operator new(sizeof(gfModelAnimation), Heaps::MenuInstance);
    if (anim != 0) {
        nw4r::g3d::ResMdl modelCopy = m->model;
        nw4r::g3d::ResFile fileCopy = file;
        anim = __ct__16gfModelAnimationFd(anim, &fileCopy, &modelCopy, true, 0, Heaps::MenuInstance);
    }
    self->animation = anim;
    self->animation->_spacer[0] = 0;
    gfModelAnimation::bind(self->scene, self->animation);
    static const int poolStart[1] = {-250};
    (void)0.0f;
    (void)1.0f;
    (void)90.0f;
    (void)5.0f;
    (void)-170.0f;
    (void)1.3f;
    (void)-89.67f;
    (void)0.33f;
    (void)300.0f;
    (void)10.0f;
    (void)290.0f;
    (void)-100.0f;
    (void)170.0f;
    (void)2.0f;
    (void)-2.0f;
    (void)1.1754943508222875e-38f;
    (void)6.0f;
    (void)60.0f;
    (void)0.39269909262657166f;
    (void)4503599627370496.0;
    (void)100.0f;
    (void)20.0f;
    (void)100663296.0;
    (void)4503601774854144.0;
    (void)-89.5f;
    (void)0.5f;
    (void)240.0f;
    (void)245.0f;
    (void)230.0f;
    (void)460.0f;
    (void)540.0f;
    (void)-130.0f;
    (void)0.01745329238474369f;
    (void)8.0f;
    (void)0.625f;
    (void)0.6674199104309082f;
    (void)0.7491535544395447f;
    (void)0.8408964276313782f;
    (void)0.8908987045288086f;
    (void)1.1224620342254639f;
    (void)1.2599210739135742f;
    (void)1.4142135381698608f;
    (void)-6.726232628759122e-44f;
    (void)-2.552137223020258e+38f;
    (void)30.0f;
    (void)0.02454369328916073f;
    (void)85.0f;
    (void)255.0f;
    (void)340.0f;
    (void)-85.0f;
    (void)-25895697857380350.0;
    setFrame__16gfModelAnimationFd(self->animation, 0.0f);
    self->animation->setUpdateRate(1.0f);

    Matrix mtx;
    Vec3f v;
    v.m_x = 0.0f;
    v.m_y = -100.0f;
    v.m_z = 0.0f;
    fn_8003F074(&mtx, v.m_x, v.m_y, v.m_z);
    v.m_x = 0.0f;
    v.m_y = 0.0f;
    v.m_z = 0.0f;
    fn_8003EA50(&mtx, &v);
    fn_801AAF04(self->scene, 0, &mtx);
    root->add(gfSceneRoot::Layer_Ground, self->scene);

    self->field24 = tmp.data[0]->obj->create();
    fn_802EC1C0(tmp.data[0]->obj->field8, self->field24, 1);
    object = self->field24;
    fn_802E1970(object, &self->params);
    char* part = (char*)&self->params;
    if (part != 0) part += 4;
    fn_802E18B0(object, (ParamB*)part);
    fn_20_65F0(self, count);
    if (isOwned(tmp)) dealloc(tmp);
}
