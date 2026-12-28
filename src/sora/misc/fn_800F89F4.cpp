#include <types.h>
#include <gf/gf_archive.h>
#include <gf/gf_file_io_handle.h>
#include <gf/gf_heap_manager.h>
#include <mu/mu_object.h>
#include <nw4r/g3d/g3d_obj.h>
#include <nw4r/g3d/g3d_scnmdl.h>
#include <nw4r/g3d/g3d_scngroup.h>
#include <string.h>
#include <stdio.h>
#pragma force_active on

// The compiler comparison found five differing lines.

extern "C" {
extern char lbl_8045BEA8[];
extern char lbl_8059E468[6];
extern char lbl_8059E480[3];
extern char lbl_8059E484[3];
extern const f32 lbl_805A2678;

nw4r::g3d::ScnGroup* fn_801AB6CC(MEMAllocator*, unsigned int*, unsigned int);
void Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(void*, void*, char*);
int changeClrAnimNIf__8MuObjectFPCc(MuObject*, const char*);
}

struct Name {
    char s[65];
};

struct Item {
    MuObject* a;
    MuObject* b;
    MuObject* c;
    MuObject* d;
    MuObject* e;
    nw4r::g3d::ScnMdl* scene;
};

struct Data {
    char pad0[0xf4];
    int priority;
    char padf8[10];
    Name name;
    char pad143;
    nw4r::g3d::ResFile resource;
    char pad148[4];
    void* textures[64];
    char pad24c[0x10];
    gfFileIOHandle handle;
    char pad260[4];
    nw4r::g3d::ScnGroup* group;
    MuObject* first;
    MuObject* second;
    nw4r::g3d::ScnMdl* scene;
    Item items[8];
};

#define REPLACE(dst, src)       \
    do {                        \
        MuObject* tmp = (src);  \
        if ((dst) != tmp) {     \
            delete (dst);       \
            (dst) = tmp;        \
        }                       \
    } while (0)

extern "C" void fn_800F89F4(Data* self) {
    const char* base = lbl_8045BEA8;
    const char* p0;
    const char* p1;
    const char* p2;
    const char* p3;
    const char* p4;

    {
        gfArchive archive;
        int size = self->handle.getSize();
        archive.setFileImage(self->handle.getBuffer(), size, (HeapType)0x2a);
        for (unsigned int i = 0; i < 64; ++i)
            self->textures[i] = archive.getData(Data_Type_Tex, i, 0xfffe);
    }

    Name ncopy;
    Name n2copy;
    Name pc;
    Name qc;
    Name rc;
    Name sc;
    Name tc;
    Name n;

    nw4r::g3d::ScnGroup* group = fn_801AB6CC(
        gfHeapManager::getMEMAllocator((HeapType)0x2a), 0, 0x20);
    if (self->group)
        reinterpret_cast<nw4r::g3d::G3dObj*>(self->group)->Destroy();
    self->group = group;
    const char* suffix = base + 0x90;
    if (suffix != base)
        suffix = base + 0x90;
    else
        suffix = base;

    n = self->name;
    strcat(n.s, suffix);
    ncopy = n;
    REPLACE(self->first,
            MuObject::create(&self->resource, ncopy.s, self->priority++, 0, (HeapType)0x2a));

    MuObject* obj = self->first;
    char* mdl = *(char**)((char*)obj + 8);
    int off = *reinterpret_cast<const int*>(mdl + 0x3c);
    const char* modelname = off ? mdl + off : 0;
    Name a;
    a.s[0] = 0;
    strcat(a.s, modelname);
    Name b = a;
    strcat(b.s, lbl_8059E484);
    Name c = b;
    sprintf(c.s + strlen(c.s), lbl_8059E480, 0);
    Name d = c;
    if (changeClrAnimNIf__8MuObjectFPCc(obj, d.s))
        self->first->m_modelAnim->m_anmObjMatClrRes->SetUpdateRate(lbl_805A2678);

    void* model = self->first->m_sceneModel;
    void* allocator = gfHeapManager::getMEMAllocator((HeapType)0x2a);
    nw4r::g3d::ScnMdl* scene = nw4r::g3d::ScnMdl::Construct(allocator, 0, 10, model);
    if (self->scene)
        reinterpret_cast<nw4r::g3d::G3dObj*>(self->scene)->Destroy();
    self->scene = scene;
    self->group->Insert(self->group->sceneItemsCount, scene);

    const char* secondSuffix = base + 0x9c;
    if (secondSuffix != base)
        secondSuffix = base + 0x9c;
    else
        secondSuffix = base;
    Name n2 = self->name;
    strcat(n2.s, secondSuffix);
    n2copy = n2;
    REPLACE(self->second,
            MuObject::create(&self->resource, n2copy.s, self->priority++, 0, (HeapType)0x2a));

    Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(self->scene, self->second->m_sceneModel, lbl_8059E468);

    MuObject* obj2 = self->second;
    char* mdl2 = *(char**)((char*)obj2 + 8);
    int off2 = *reinterpret_cast<const int*>(mdl2 + 0x3c);
    const char* modelname2 = off2 ? mdl2 + off2 : 0;
    Name e;
    e.s[0] = 0;
    strcat(e.s, modelname2);
    Name f = e;
    strcat(f.s, lbl_8059E484);
    Name g = f;
    sprintf(g.s + strlen(g.s), lbl_8059E480, 0);
    Name h = g;
    obj2->changeVisAnimNIf(h.s);
    self->second->m_modelAnim->m_anmObjVisRes->SetUpdateRate(lbl_805A2678);

    p0 = base + 0xa8;
    p1 = base + 0xb4;
    p2 = base + 0xc0;
    p3 = base + 0xcc;
    p4 = base + 0xd8;

    Item* item = self->items;
    for (unsigned int i = 0; i < 8; ++i, ++item) {
        Name px = self->name;
        strcat(px.s, p0);
        pc = px;
        REPLACE(item->a,
                MuObject::create(&self->resource, pc.s, self->priority, 0, (HeapType)0x2a));

        void* imodel = item->a->m_sceneModel;
        void* iallocator = gfHeapManager::getMEMAllocator((HeapType)0x2a);
        nw4r::g3d::ScnMdl* iscene = nw4r::g3d::ScnMdl::Construct(iallocator, 0, 2, imodel);
        if (item->scene)
            reinterpret_cast<nw4r::g3d::G3dObj*>(item->scene)->Destroy();
        item->scene = iscene;
        Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(self->scene, iscene, lbl_8059E468);

        Name q = self->name;
        strcat(q.s, p1);
        qc = q;
        REPLACE(item->b,
                MuObject::create(&self->resource, qc.s, self->priority + 1, 0, (HeapType)0x2a));

        int priority = self->priority + i + 2;
        Name r = self->name;
        strcat(r.s, p2);
        rc = r;
        REPLACE(item->c,
                MuObject::create(&self->resource, rc.s, priority, 0, (HeapType)0x2a));

        Name s = self->name;
        strcat(s.s, p3);
        sc = s;
        REPLACE(item->d,
                MuObject::create(&self->resource, sc.s, priority, 0, (HeapType)0x2a));

        Name t = self->name;
        strcat(t.s, p4);
        tc = t;
        REPLACE(item->e,
                MuObject::create(&self->resource, tc.s, priority, 0, (HeapType)0x2a));
    }
}

#undef REPLACE
