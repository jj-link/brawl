#include <types.h>
#include <gf/gf_application.h>
#include <gf/gf_heap_manager.h>
#include <gf/gf_memory_util.h>
#include <gf/gf_task.h>
#include <gf/gf_camera.h>
#include <new>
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
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void* slot22(unsigned long);
};
#define VCALL22(obj, sz) (((Object_vptr_0*)(obj))->slot22(sz))
extern "C" {
gfTask* __ct__6gfTaskFPCcQ26gfTask8Categoryiib(gfTask*, const char*, gfTask::Category, int, int, bool);
void fn_801EC158(void*);
void* fn_801647B4(void);
void fn_801647C0(void*, int);
void fn_8015BF9C(void*, int);
void fn_8015BFB4(void*, void*);
void fn_8005D558(void);
void fn_8005C634(void*, void*, void*, void*);
void fn_8005B44C(void*);
void* fn_8005B46C(void*, int);
void fn_801639DC(void*);
void fn_80163A40(void*, int);
void fn_80164D20(void*);
void fn_80164D78(void*, int);
void fn_8016C418(void*);
void fn_8016C704(void*, int);
void fn_8016B680(void*);
void fn_8016B690(void*, int);
void* __construct_new_array(void*, void (*)(void*), void (*)(void*, int), unsigned long, unsigned long);
void __construct_array(void*, void (*)(void*), void (*)(void*, int), unsigned long, unsigned long);
extern char lbl_8042E9B0[];
extern char lbl_8042E9C0[];
extern char lbl_8042EA40[];
extern char lbl_8042EB08[];
extern char lbl_8042EB4C[];
extern char lbl_8042EB88[];
extern char lbl_8042EACC[];
extern char lbl_805A0108[8];
}
struct PoolList {
    char* first;
    char list1[0xC];
    char list2[0xC];
    u32 size;
    void* vt;

    void* operator new(unsigned long, char* p) { return VCALL22(p, 0x24); }

    PoolList(char* blk, s32* pc, unsigned long sz, void* v)
    {
        u32 cnt = *(u32*)pc;
        vt = v;
        fn_8015BF9C(list1, 0);
        fn_8015BF9C(list2, 0);
        size = sz;
        first = blk;
        char* b = blk;
        for (u32 i = 0; i < (u32)cnt; i++) {
            *(u32*)(b + 0x08) = i;
            fn_8015BFB4(list1, b);
            b += sz;
        }
    }
};
inline char* buildPool(char* p, int off, unsigned long sz, void (*ctor)(void*), void (*dtor)(void*, int), void* vt)
{
    char* blk = 0;
    s32 n = *(s32*)(p + off);
    if (n > 0) {
        blk = (char*)__construct_new_array(VCALL22(p, n * sz + 0x20), ctor, dtor, sz, n);
    }
    return (char*)new (p) PoolList(blk, (s32*)(p + off), sz, vt);
}
inline char* buildMiddlePool(char* p, int off, unsigned long sz, void (*ctor)(void*), void (*dtor)(void*, int), void* vt)
{
    s32 n;
    PoolList* list;
    u32 count;
    u32 i;
    char* blk;

    blk = 0;
    n = *(s32*)(p + off);
    if (n > 0) {
        blk = (char*)__construct_new_array(VCALL22(p, n * sz + 0x20), ctor, dtor, sz, n);
    }
    list = (PoolList*)VCALL22(p, 0x24);
    char* value = (char*)list;
    if (list) {
        count = *(u32*)(p + off);
        list->vt = vt;
        fn_8015BF9C(list->list1, 0);
        fn_8015BF9C(list->list2, 0);
        list->size = sz;
        list->first = blk;
        for (i = 0; i < count; ++i) {
            *(u32*)(blk + 8) = i;
            fn_8015BFB4(list->list1, blk);
            blk += sz;
        }
    }
    return value;
}
inline char* buildLastPool(char* p, int off, unsigned long sz, void (*ctor)(void*), void (*dtor)(void*, int), void* vt)
{
    s32 n;
    u32 limit;
    u32 i;
    PoolList* result;
    char* items;

    items = 0;
    n = *(s32*)(p + off);
    if (n > 0) {
        items = (char*)__construct_new_array(VCALL22(p, n * sz + 0x20), ctor, dtor, sz, n);
    }
    result = (PoolList*)VCALL22(p, 0x24);
    char* value = (char*)result;
    if (result) {
        limit = *(u32*)(p + off);
        result->vt = vt;
        fn_8015BF9C(result->list1, 0);
        fn_8015BF9C(result->list2, 0);
        result->size = sz;
        result->first = items;
        for (i = 0; i < limit; ++i) {
            *(u32*)(items + 8) = i;
            fn_8015BFB4(result->list1, items);
            items += sz;
        }
    }
    return value;
}
inline char* buildManager(char* arena)
{
    char* p = (char*)operator new(0x4C, Heaps::System);
    if (p != 0) {
        char* aligned = (char*)(((u32)arena + 0x1F) & 0xFFFFFFE0);
        *(void**)p = lbl_8042EA40;
        *(u32*)(p + 0x0C) = 0;
        *(u32*)(p + 0x18) = 0;
        *(u32*)(p + 0x24) = 0;
        *(u32*)(p + 0x30) = 0;
        *(u32*)(p + 0x3C) = 0;
        *(u32*)(p + 0x44) = 0;
        *(u32*)(p + 0x48) = 0;
        *(char**)(p + 0x38) = arena + 0x456E0;
        *(char**)(p + 0x34) = aligned;
        *(u32*)(p + 0x04) = 0x80;
        *(u32*)(p + 0x10) = 0x80;
        *(u32*)(p + 0x1C) = 0x100;
        *(u32*)(p + 0x28) = 0x300;
        *(u32*)(p + 0x08) = 0x80;
        *(u32*)(p + 0x14) = 0x80;
        *(u32*)(p + 0x20) = 0x100;
        *(u32*)(p + 0x2C) = 0x300;
        *(char**)(p + 0x40) = *(char**)(p + 0x34);
        *(u32*)(*(char**)(p + 0x40) + 0x00) = 0;
        *(u32*)(*(char**)(p + 0x40) + 0x04) = 0;
        *(u32*)(*(char**)(p + 0x40) + 0x08) = 0;
        *(u32*)(*(char**)(p + 0x40) + 0x0C) = 0;
        *(u8*)(*(char**)(p + 0x40) + 0x14) = 0;
        *(u32*)(*(char**)(p + 0x40) + 0x10) = (*(u32*)(p + 0x38) - *(u32*)(p + 0x34)) - 0x20;
        *(char**)(p + 0x48) = *(char**)(p + 0x40);
        *(u32*)(p + 0x3C) = 0;
        *(char**)(p + 0x0C) = buildPool(p, 0x04, 0xA0, fn_801639DC, fn_80163A40, lbl_8042EB88);
        *(char**)(p + 0x18) = buildMiddlePool(p, 0x10, 0x138, fn_80164D20, fn_80164D78, lbl_8042EB4C);
        *(char**)(p + 0x24) = buildMiddlePool(p, 0x1C, 0xBC, fn_8016C418, fn_8016C704, lbl_8042EB08);
        *(char**)(p + 0x30) = buildLastPool(p, 0x28, 0xE4, fn_8016B680, fn_8016B690, lbl_8042EACC);
    }
    return p;
}
inline void* constructEffectManager(void* arg0)
{
    char* self = (char*)arg0;
    char* p;
    char* arena;

    __ct__6gfTaskFPCcQ26gfTask8Categoryiib(
        static_cast<gfTask*>(arg0), lbl_8042E9B0, gfTask::Category_Effect, 0xC, 7, true);
    *(void**)(self + 0x3C) = lbl_8042E9C0;
    *(u8*)(self + 0x40) = (u8)(((*(u8*)(self + 0x40) & 0xFFFFFF7F) | 0x40) & 0xFFFFFFEF);
    *(s32*)(self + 0x44) = 0;
    *(f32*)(self + 0x54) = (-1.0f);
    fn_801EC158(self + 0x84);
    fn_801EC158(self + 0xB4);
    *(u8*)(self + 0xE4) = 0;
    *(s32*)(self + 0xE8) = 0;
    *(u8*)(self + 0xEC) = 1;
    *(s32*)(self + 0xF0) = 0;
    *(f32*)(self + 0xF4) = 0.0f;
    *(f32*)(self + 0xF8) = 1.0f;
    *(f32*)(self + 0xFC) = 0.0f;
    *(f32*)(self + 0x100) = 1.0f;
    __construct_array(self + 0x108, fn_8005B44C, (void (*)(void*, int))fn_8005B46C, 0xC, 3);
    *(s32*)(self + 0x138) = 0;
    *(void**)(self + 0x5C) = fn_801647B4();
    arena = (char*)gfHeapManager::alloc(Heaps::Effect, 0x456E0);
    *(char**)(self + 0x12C) = arena;
    p = buildManager(arena);

    void** q = *(void***)(self + 0x5C);
    *q = p;
    if (p != 0) {
        fn_801647C0(q, 1);
    }
    *(char**)(self + 0x60) = p;

    char* buffer = (char*)gfHeapManager::alloc(Heaps::Effect, 0x6000);
    *(char**)(self + 0x130) = buffer;
    gfMemFill(buffer, 0, 0x6000);
    *(char**)(self + 0x6C) = buffer;
    *(char**)(self + 0x70) = buffer + 0x3000;
    char* buffer2 = (char*)gfHeapManager::alloc(Heaps::Effect, 0x2800);
    *(char**)(self + 0x134) = buffer2;
    gfMemFill(buffer2, 0, 0x2800);
    char* blk = buffer2 + 0x1400;
    *(char**)(self + 0x64) = buffer2;
    *(char**)(self + 0x68) = blk;
    *(char**)(self + 0x74) = buffer2;
    *(char**)(self + 0x78) = blk;
    *(void**)(self + 0x7C) = *(void**)(self + 0x6C);
    *(void**)(self + 0x80) = *(void**)(self + 0x70);
    reinterpret_cast<gfCallBackList*>(g_gfApplication->unk118)->add(
        reinterpret_cast<gfCallBack*>(lbl_805A0108));
    fn_8005D558();
    fn_8005C634(*(void**)(self + 0x74), *(void**)(self + 0x78), *(void**)(self + 0x7C), *(void**)(self + 0x80));
    return arg0;
}
extern "C" void* fn_8005AD3C(void* arg0)
{
    return constructEffectManager(arg0);
}
struct Block {
    Block *prev, *next, *before, *after;
    unsigned int size;
    unsigned char used;
};
struct Heap {
    char pad[0x3c];
    Block *allocated;
    Block *free;
};
extern "C" void *fn_8005B2FC(Heap *heap, unsigned int size) {
    unsigned int want = (size + 0x1f) & ~0x1f;
    Block *cur = heap->free;
    while (cur != 0) {
        if (cur->size >= want) {
            if (cur->size < want + 0x40) {
                if (cur->prev)
                    cur->prev->next = cur->next;
                else
                    heap->free = cur->next;
                if (cur->next)
                    cur->next->prev = cur->prev;
                if (heap->allocated)
                    heap->allocated->prev = cur;
                cur->next = heap->allocated;
                cur->prev = 0;
                cur->used = 1;
                heap->allocated = cur;
            } else {
                Block *nb = (Block *)((char *)cur + want);
                nb = (Block *)((char *)nb + 0x20);
                nb->prev = cur->prev;
                nb->next = cur->next;
                nb->size = cur->size - want - 0x20;
                nb->used = 0;
                nb->after = cur->after;
                if (cur->after)
                    cur->after->before = nb;
                nb->before = cur;
                cur->after = nb;
                if (cur->prev)
                    cur->prev->next = nb;
                else
                    heap->free = nb;
                if (cur->next)
                    nb->next->prev = nb;
                if (heap->allocated)
                    heap->allocated->prev = cur;
                cur->next = heap->allocated;
                cur->prev = 0;
                cur->size = want;
                cur->used = 1;
                heap->allocated = cur;
            }
            return (char *)cur + 0x20;
        }
        cur = cur->next;
    }
    return 0;
}
extern "C" void fn_8005B44C(void* pv) {
    int* p = (int*)pv;
    int* a = p;
    int* b = (int*)((char*)p + 4);
    int* c = (int*)((char*)p + 8);
    *b = 0;
    *c = 0;
    *a = 0;
    *b = (int)b;
    *c = (int)b;
}
extern "C" {
void fn_8015C238(void*, int);
void __dl__FPv(void*);
}
extern "C" void* fn_8005B46C(void* arg0, int arg1) {
    if (arg0) {
        fn_8015C238(arg0, 0);
        if (arg1 > 0) {
            __dl__FPv(arg0);
        }
    }
    return arg0;
}
extern "C" {
extern void* lbl_805A0110;

void fn_8005D5A8(void);
void __destroy_arr(void*, void (*)(void*, int), unsigned long, unsigned long);
void __dt__6gfTaskFv(void*, short);

void* fn_8005B4C4(void* self, int del) {
    if (self != 0) {
        *(char**)((char*)self + 0x3C) = lbl_8042E9C0;
        fn_8005D5A8();
        reinterpret_cast<gfCallBackList*>(g_gfApplication->unk118)->remove(
            reinterpret_cast<gfCallBack*>(lbl_805A0108));
        gfHeapManager::free(*(void**)((char*)self + 0x12C));
        gfHeapManager::free(*(void**)((char*)self + 0x130));
        gfHeapManager::free(*(void**)((char*)self + 0x134));
        *(void**)((char*)self + 0x12C) = 0;
        *(void**)((char*)self + 0x130) = 0;
        *(void**)((char*)self + 0x134) = 0;
        lbl_805A0110 = 0;
        __destroy_arr((char*)self + 0x108, (void (*)(void*, int))fn_8005B46C, 0xC, 3);
        __dt__6gfTaskFv(self, 0);
        if (del > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
}
extern "C" {
u32 fn_8004E958(void* p);
f32 fn_8004E94C(void* p);
f32 getGameFrame__10GameGlobalCFv(void* self);
u32 getSlowRate__10GameGlobalCFv(void* self);
extern void* g_GameGlobal;
extern f32 lbl_805A0100;
}
struct Obj {
    char pad[0x40];
    u8 b7 : 1;
    u8 b6 : 1;
    u8 b5 : 1;
    u8 b4 : 1;
    u8 rest : 4;
    char pad2[7];
    u32 unk48;
    f32 unk4C;
    f32 unk50;
    f32 unk54;
};
extern "C" void fn_8005B584(void* self) {
    Obj* o = (Obj*)self;
    o->b7 = 0;
    if (fn_8004E958(g_GameGlobal) != 0) {
        o->b7 = 1;
    }
    lbl_805A0100 = 1.0f / (f32)getSlowRate__10GameGlobalCFv(g_GameGlobal);
    o->unk4C = getGameFrame__10GameGlobalCFv(g_GameGlobal);
    o->unk50 = fn_8004E94C(g_GameGlobal);
    if (0.0f == o->unk4C) {
        o->b6 = 1;
    }
    o->b4 = 0;
    if (o->b6) {
        o->unk54 = -1.0f;
        o->b4 = 1;
        o->b5 = 0;
        o->unk48 = (u32)o->unk4C;
        o->b6 = 0;
        return;
    }
    if (o->b7) {
        if ((u32)o->unk4C > o->unk48) {
            o->b4 = 1;
            o->unk48 = (u32)o->unk4C;
        }
        o->b5 = 0;
        return;
    }
    if (o->unk48 != (u32)(1.0f + o->unk4C)) {
        o->b4 = 1;
        o->unk48 = o->unk48 + 1;
    }
}
extern s32 g_efScreen;
extern "C" {
void fn_80164C0C(void* obj, f32* vec, s32* blk, s32 r6, f32 f1, f32 f2);
u32 __cvt_fp2unsigned(f32);
void fn_8005D7D8(s32 screen, f32 f);
}
class Class_8042EC38;
struct Class_8042EC38_base {
    Class_8042EC38* next;
    char pad0[0x0D - 0x04];
    unsigned char flags;
    char pad1[0x48 - 0x0E];
};
class Class_8042EC38 : public Class_8042EC38_base {
public:
    virtual void fn_8005C798();
    virtual void fn_8005CAA0();
    virtual void fn_8005CA18();
    virtual void fn_8005A898();
    virtual void fn_8005CE70();
};
struct Node {
    Node* next;
    Node* prev;
};
struct ListEntry {
    s32 count;
    Node head;
};
struct Arg {
    char pad0[0x40];
    u8 flag;
    char pad41[0xB];
    f32 f4c;
    f32 f50;
    f32 f54;
    char pad58[0xB0];
    ListEntry lists[3];
};
struct BlkData {
    s32 w[12];
};
struct Blk {
    s32 w[12];
    s32 pad[2];
};
#pragma auto_inline off
extern "C" void fn_8005B6F0(Arg* arg0) {
    Blk b;
    Node* sentinel;
    void* obj;
    Node* node = (Node*)gfCameraManager::getManager();
    char* mgr = (char*)node;
    u32 k;
    ListEntry* list;
    f32 vec[3];

    obj = fn_801647B4();

    *(BlkData*)&b = *(BlkData*)mgr;
    vec[0] = *(f32*)(mgr + 0x6C);
    vec[1] = *(f32*)(mgr + 0x70);
    vec[2] = *(f32*)(mgr + 0x74);
    f32 f2 = *(f32*)(mgr + 0xE0);
    f32 f1 = *(f32*)(mgr + 0xDC);
    fn_80164C0C(obj, vec, b.w, b.w[10], f1, f2);

    list = arg0->lists;
    for (k = 0; k < 3; k++) {
        node = list->head.next;
        sentinel = &list->head;
        while (node != sentinel) {
            ((Class_8042EC38*)node)->fn_8005A898();
            node = node->next;
        }
        list++;
    }

    if (!((arg0->flag >> 7) & 1)) {
        b.pad[1] = __cvt_fp2unsigned(arg0->f4c);
        b.pad[0] = 0x43300000;
    }

    arg0->f54 = arg0->f4c;
    fn_8005D7D8(g_efScreen, arg0->f50);
}
extern "C" void fn_8005B830(void) {}
extern "C" void fn_8005B834(void) {
    fn_801647B4();
}
struct Mtx34 {
    unsigned int w[12];
};
struct CamData {
    char pad0[0xA8];
    int flags;
    float ac;
    float b0;
    float b4;
    char pad1[4];
    float bc;
    float c0;
    float c4;
    float c8;
};
struct Self {
    char pad0[0x84];
    Mtx34 m84;
    Mtx34 mB4;
    char pad1[0xF0 - 0xE4];
    unsigned int unkF0;
    char pad2[0x138 - 0xF4];
    unsigned int unk138;
};
struct Sub {
    char pad0[0x108];
    unsigned int unk108;
};
extern "C" {
void GXSetFog(int, unsigned char*, float, float, float, float);
void gfDrawResetLight__Fv();
void* fn_801AC554(void*, int);
void fn_801A7DBC(void**, void*);
void fn_801A8048(void**);
void fn_801A80CC(void**);
void fn_801A8194(void**);
void fn_801ECBF0(void*, float, float, float, float, float, float);
void fn_801ECCE8(void*, float, float, float, float, float, float, float, float);
void fn_801F51DC(void*, int);
void fn_801F5258(void*, int);
void fn_8005F668(void*);
void setIdentity__6MatrixFv(void*);
}
extern void* g_gfSceneRoot;
extern void* g_ecMgr;
extern "C" const float lbl_805A1900[1] = {100.0f};
extern "C" const float lbl_805A1904[1] = {0.5f};
extern "C" const float lbl_805A1908[2] = {-0.5f, 0.0f};
extern "C" void fn_8005B838(Self* self, int arg1) {
    Mtx34 spA0;
    Mtx34 sp70;
    Mtx34 sp40;
    Mtx34 sp10;
    void* spC;
    unsigned int sp8;
    Sub* p;
    int mode;
    void* root;
    void* r3;
    CamData* cam;
    Class_8042EC38* node;
    Class_8042EC38* sentinel;
    unsigned int flag27;
    int var0;
    unsigned char* mgr;

    sp8 = 0;
    GXSetFog(0, (unsigned char*)&sp8, 0.0f, lbl_805A1900[0], 0.0f, lbl_805A1900[0]);
    p = (Sub*)((char*)self + arg1 * 12);
    if (p->unk108 != 0) {
        gfDrawResetLight__Fv();
        mode = 0;
        if (arg1 > 1) {
            mode = 1;
        }
        root = g_gfSceneRoot;
        if (mode == 0) {
            r3 = *(void**)((char*)root + 0x40);
        } else if (mode == 1) {
            r3 = *(void**)((char*)root + 0x44);
        } else {
            r3 = 0;
        }
        spC = fn_801AC554(r3, 0);
        fn_801A7DBC(&spC, &spA0);
        self->m84 = spA0;
        cam = (CamData*)spC;
        if (cam->flags == 0) {
            fn_801ECBF0(&sp40, cam->ac, cam->b0, lbl_805A1904[0], lbl_805A1908[0], lbl_805A1904[0], lbl_805A1904[0]);
            self->mB4 = sp40;
        } else {
            float c8 = cam->c8;
            float c4 = cam->c4;
            float c0 = cam->c0;
            float bc = cam->bc;
            fn_801ECCE8(&sp10, bc, c0, c4, c8, lbl_805A1904[0], lbl_805A1908[0], lbl_805A1904[0], lbl_805A1904[0]);
            self->mB4 = sp10;
        }
        setIdentity__6MatrixFv(&sp70);
        fn_801F51DC(&sp70, 0);
        fn_801F5258(&sp70, 0);
        self->unkF0 = 0;
        fn_801A8194(&spC);
        fn_801A8048(&spC);
        fn_801A80CC(&spC);
        flag27 = 0;
        var0 = 0;
        if (mode == 0) {
            var0 = self->unk138;
        }
        if (var0 != 0) {
            mgr = (unsigned char*)fn_801647B4();
            mgr[0x5064] = 1;
            flag27 = 1;
        }
        sentinel = (Class_8042EC38*)((char*)p + 0x10C);
        for (node = sentinel->next; node != sentinel; node = node->next) {
            if ((node->flags >> 6) & 1) {
                node->fn_8005CE70();
            }
        }
        if (flag27 == 1) {
            mgr = (unsigned char*)fn_801647B4();
            mgr[0x5064] = 0;
        }
    } else if (arg1 == 1 && self->unk138 != 0) {
        self->unk138 = 0;
    }
    if (arg1 == 1) {
        fn_8005F668(g_ecMgr);
    }
}
