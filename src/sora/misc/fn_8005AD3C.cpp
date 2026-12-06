#include <types.h>
#include <gf/gf_application.h>
#include <gf/gf_heap_manager.h>
#include <gf/gf_memory_util.h>
#include <gf/gf_task.h>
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
void fn_8005B46C(void*, int);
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
extern const float lbl_805A18E8;
extern const float lbl_805A18EC;
extern const float lbl_805A18F0;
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
    *(f32*)(self + 0x54) = lbl_805A18E8;
    fn_801EC158(self + 0x84);
    fn_801EC158(self + 0xB4);
    *(u8*)(self + 0xE4) = 0;
    *(s32*)(self + 0xE8) = 0;
    *(u8*)(self + 0xEC) = 1;
    *(s32*)(self + 0xF0) = 0;
    *(f32*)(self + 0xF4) = lbl_805A18EC;
    *(f32*)(self + 0xF8) = lbl_805A18F0;
    *(f32*)(self + 0xFC) = lbl_805A18EC;
    *(f32*)(self + 0x100) = lbl_805A18F0;
    __construct_array(self + 0x108, fn_8005B44C, fn_8005B46C, 0xC, 3);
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
