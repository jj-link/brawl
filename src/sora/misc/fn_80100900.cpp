// CodeWarrior reports a 99.8% match with 11 differing lines.
// The remaining differences involve register allocation and the relocation
// for the integer-to-float conversion constant.

#include <mu/mu_object.h>
#include <ut/ut_list.h>
#include <gf/gf_heap_manager.h>
#include <nw4r/g3d/g3d_scnmdl.h>
#include <types.h>
#include <string.h>
#include <stdio.h>

#pragma force_active on

extern "C" {
extern utList lbl_8049E560;
extern char lbl_8045CB40[];
extern const char* lbl_8045C8C4[];
extern char lbl_8045C93C[];
extern char lbl_8059E480[3];
extern char lbl_8059E484[3];
extern float lbl_805A2770;
extern void* lbl_805A0310;

void fn_80100FA8(void*);
void fn_800C1D2C(void*, int);
void __construct_array(void*, void (*)(void*), void (*)(void*, int),
                       unsigned long, int);
void fn_80101948(void*, int);
int fn_800B66A0(MuObject*);
}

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
    virtual void slot11(int, nw4r::g3d::ScnMdl*);

    char pad[0xe0];
    int index;
};

struct Name {
    char s[65];
};

struct FlagBits {
    u8 other1 : 5;
    u8 bit : 1;
    u8 other2 : 2;
};

struct MuObjectOwner {
    MuObject* object;

    void set(MuObject* value) {
        MuObject* old = object;
        if (old != value) {
            delete old;
            object = value;
        }
    }
};

struct Self {
    utListNode node;
    utList* list;
    int arg;
    unsigned int flags;
    void* vtable;
    unsigned char enabled;
    char pad[3];
    int unknown;
    int count;
    MuObjectOwner objects[4];
    MuObject* object;
    int unknown38;
    nw4r::g3d::ScnMdl* model;
    int kind;
    int value;
    int value2;
    int unknown4c;
};

extern "C" Self* fn_80100900(Self* self, int arg, int kind, int value, int value2) {
    int zero = 0;
    const char* labelName;
    int i;
    int priority;
    int offset;
    MuObject* o;
    char* visBuffer;
    char* buffer;
    MuObject* textureObject;
    MuObject* mainObject;
    MuObject* animationObject;
    MEMAllocator* allocator;
    const char* modelName;
    int byteIndex;
    char* g;
    int index;
    Name f1, f2, f3, f4;
    Name v1, v2, v3, v4;

    self->list = (utList*)zero;
    self->node.m_next = (utListNode*)zero;
    self->node.m_prev = (utListNode*)zero;
    lbl_8049E560.addTail(&self->node);

    self->flags &= 0x0fffffff;
    self->list = &lbl_8049E560;
    self->arg = arg;
    ((unsigned char*)&self->flags)[0] =
        (((unsigned char*)&self->flags)[0] & ~8) | 4;
    self->vtable = lbl_8045CB40;
    self->unknown = zero;
    self->count = zero;

    __construct_array(self->objects, fn_80100FA8, fn_800C1D2C, 4, 4);

    labelName = lbl_8045C93C;
    self->object = (MuObject*)zero;
    self->unknown38 = zero;
    self->model = (nw4r::g3d::ScnMdl*)zero;
    self->kind = kind;
    self->value = value;
    self->value2 = value2;
    self->unknown4c = zero;

    g = (char*)lbl_805A0310;
    modelName = lbl_8045C8C4[kind];
    priority = *(int*)(g + 0x1bc) + 1;
    allocator = gfHeapManager::getMEMAllocator((Heaps::HeapType)0x2a);

    self->count = 2;
    self->enabled = 1;

    MuObject* obj = MuObject::create(
        (nw4r::g3d::ResFile*)(g + 0x1c8), modelName, priority, 0,
        (Heaps::HeapType)0x2a);
    MuObject* old = self->object;
    if (old != obj) {
        delete old;
        self->object = obj;
    }

    nw4r::g3d::ScnMdl* model = nw4r::g3d::ScnMdl::Construct(
        allocator, 0, 2, self->object->m_sceneModel);
    if (self->model)
        ((nw4r::g3d::G3dObj*)self->model)->Destroy();
    self->model = model;

    buffer = f3.s;
    i = 0;
    byteIndex = 0;
    do {
        MuObject* p = MuObject::create(
            (nw4r::g3d::ResFile*)(g + 0x1c8), labelName, priority + 10, 0,
            (Heaps::HeapType)0x2a);
        MuObjectOwner* owner = (MuObjectOwner*)((unsigned int)self + byteIndex + 0x24);
        MuObject* previous = owner->object;
        if (previous != p) {
            delete previous;
            owner = (MuObjectOwner*)((u32)self + byteIndex + 0x24);
            owner->object = p;
        }
        o = owner->object;
        char* mdl = (char*)o->m_resMdl.ptr();
        int off = *(int*)(mdl + 0x3c);
        const char* str = off ? mdl + off : 0;

        f1.s[0] = 0;
        strcat(f1.s, str);
        f2 = f1;
        strcat(f2.s, lbl_8059E484);
        f3 = f2;
        sprintf(buffer + strlen(f3.s), lbl_8059E480, 0);
        f4 = f3;
        o->changeTexPatAnimNIf(f4.s);

        ((MuObjectOwner*)((u32)self + byteIndex + 0x24))
            ->object->m_modelAnim->m_anmObjTexPatRes->SetUpdateRate(lbl_805A2770);
        ++i;
        byteIndex += 4;
    } while (i < 2);

    Object_vptr_0* scene = *(Object_vptr_0**)(g + 0x27c);
    scene->slot11(scene->index, self->model);
    fn_80101948(&self->enabled, value);

    int visible = (kind - 5) == 0;
    visBuffer = v3.s;
    index = 0;
    offset = 0;
    for (; index < self->count; ++index) {
        animationObject = (*(MuObjectOwner*)((unsigned int)self + offset + 0x24)).object;
        char* mdl = (char*)animationObject->m_resMdl.ptr();
        int off = *(int*)(mdl + 0x3c);
        const char* str = off ? mdl + off : 0;

        v1.s[0] = 0;
        strcat(v1.s, str);
        v2 = v1;
        strcat(v2.s, lbl_8059E484);
        v3 = v2;
        sprintf(visBuffer + strlen(v3.s), lbl_8059E480, 0);
        v4 = v3;
        animationObject->changeVisAnimNIf(v4.s);

        (*(MuObjectOwner*)((u32)self + offset + 0x24))
            .object->m_modelAnim->m_anmObjVisRes->SetUpdateRate(lbl_805A2770);
        (*(MuObjectOwner*)((char*)self + (u32)offset + 0x24))
            .object->setFrameVisible((float)visible);
        offset += 4;
    }

    switch (kind) {
    case 4:
    case 5: {
        mainObject = self->object;
        char* mdl = (char*)mainObject->m_resMdl.ptr();
        int off = *(int*)(mdl + 0x3c);
        const char* str = off ? mdl + off : 0;

        Name n;
        n.s[0] = 0;
        strcat(n.s, str);
        Name n2 = n;
        strcat(n2.s, lbl_8059E484);
        Name n3 = n2;
        sprintf(n3.s + strlen(n3.s), lbl_8059E480, 0);
        Name n4 = n3;
        mainObject->changeNodeAnimNIf(n4.s);

        textureObject = self->object;
        char* mdl2 = (char*)textureObject->m_resMdl.ptr();
        int off2 = *(int*)(mdl2 + 0x3c);
        const char* str2 = off2 ? mdl2 + off2 : 0;

        Name n5;
        n5.s[0] = 0;
        strcat(n5.s, str2);
        Name n6 = n5;
        strcat(n6.s, lbl_8059E484);
        Name n7 = n6;
        sprintf(n7.s + strlen(n7.s), lbl_8059E480, 0);
        Name n8 = n7;
        textureObject->changeTexSrtAnimNIf(n8.s);
    }
    }

    ((FlagBits*)&self->flags)->bit = fn_800B66A0(self->object);
    return self;
}
