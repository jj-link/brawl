#include <types.h>
#include <gf/gf_task.h>
#include <gf/gf_heap_manager.h>
#pragma force_active on

struct MyVec3 {
    f32 x, y, z;
};

struct MyColor4 {
    u8 r, g, b, a;
};

struct MyLocals {
    MyColor4 cC_o;
    MyColor4 cC_p;
    MyColor4 cB_o;
    MyColor4 cB_p;
    MyColor4 cA_o;
    MyColor4 cA_p;
    int size;
    MyVec3 vF;
    MyVec3 vE;
    MyVec3 vD;
    MyVec3 vC;
    MyVec3 vB;
    MyVec3 vA;
};

struct MyTop8 {
    u32 kind : 8;
    u32 rest : 24;
};

struct MyFlags464 {
    u8 hi : 7;
    u8 lo : 1;
};

struct MyFlags465 {
    u8 a : 2;
    u8 b : 2;
    u8 c : 1;
    u8 d : 3;
};

struct MyFlag20 {
    u8 a : 2;
    u8 f : 1;
    u8 b : 5;
};

struct MyBits8 {
    u8 v : 8;
};

struct MyEntry {
    u8 flags : 8;
    s8 value;
    void reset() { flags = 0; value = -1; }
};

extern "C" {
extern char lbl_80420690[];
extern char lbl_804206B0[];
extern const f32 lbl_805A1320;
extern const f32 lbl_805A1324;
extern const f32 lbl_805A1328;
extern const f32 lbl_805A132C;
extern void* lbl_8059FF84;

void fn_8000CEDC(void*);
void fn_8000CEE8(void*);
void fn_8000E7B0(void*);
void fn_8000E82C(void*);
void __construct_array(void*, void (*)(void*), void (*)(void*), unsigned long, int);
void __ct__6gfTaskFPCcQ26gfTask8Categoryiib(void*, const char*, gfTask::Category, int, int, bool);
void fn_801B6008(void*);
void fn_801B601C(void*, MyColor4*);
void fn_801B6064(void*, f32, f32, f32);
void fn_801B60A0(void*, f32, f32, f32);
void* fn_801AC370(void*, int*, int, int, int, int);
void fn_80024E50(void);
}

#define W(o) (*(u32*)(p + (o)))
#define B(o) (*(u8*)(p + (o)))
#define P(o) (*(void**)(p + (o)))
#define F(o) (*(f32*)(p + (o)))

extern "C" void* fn_8000C9D8(char* p) {
    MyLocals L;
    MyColor4* pB;
    u8 i;
    MyColor4* pC;
    u32 off;

    __ct__6gfTaskFPCcQ26gfTask8Categoryiib(p, lbl_80420690, (gfTask::Category)0, 13, 1, true);

    P(0x3c) = lbl_804206B0;
    P(0x48) = 0;
    W(0x4c) = 0;
    W(0x50) = 0;
    W(0x54) = 0;
    W(0x58) = 0;
    W(0x5c) = 0;
    W(0x60) = 0;
    W(0x64) &= 0xFFFFFF;

    __construct_array(p + 0xe4, fn_8000CEDC, fn_8000CEE8, 0x44, 10);
    __construct_array(p + 0x38c, fn_8000E7B0, fn_8000E82C, 0x18, 9);

    {
        char* obj = p + 0x488;
        MyFlags465* flags2 = (MyFlags465*)(p + 0x465);
        MyFlags464* flags1 = (MyFlags464*)(p + 0x464);
        flags1->hi = 0;
        flags1->lo = 1;
        *(signed char*)(p + 0x465) &= ~0xc0;
        flags2->c = 0;
        W(0x46c) = 0;
        W(0x468) = 0;
        W(0x470) = 0;
        W(0x474) = 0;
        W(0x478) = 0;
        W(0x488) = 0;
        W(0x4cc) = 0;
        ((MyTop8*)(p + 0x458))->kind = 5;
        ((MyTop8*)(p + 0x440))->kind = 5;
        F(0x47c) = lbl_805A1320;
        F(0x480) = lbl_805A1324;
        F(0x484) = lbl_805A1324;

        fn_801B6008(obj);
        L.cA_o.r = 0; L.cA_o.g = 0; L.cA_o.b = 0; L.cA_o.a = 0;
        { MyColor4* pp = &L.cA_p; pp->r = 0; pp->g = 0; pp->b = 0; pp->a = 0;
        fn_801B601C(obj, pp); }
        L.vA.x = lbl_805A1324; L.vA.y = lbl_805A1328; L.vA.z = lbl_805A1324;
        fn_801B6064(obj, L.vA.x, L.vA.y, L.vA.z);
        L.vB.x = lbl_805A132C; L.vB.y = lbl_805A132C; L.vB.z = lbl_805A132C;
        fn_801B60A0(obj, L.vB.x, L.vB.y, L.vB.z);
        *(u32*)obj &= 0xFFFFFFFB;
        lbl_8059FF84 = p + 0x488;
    }

    void* alloc = gfHeapManager::getMEMAllocator((Heaps::HeapType)2);
    P(0x40) = fn_801AC370(alloc, &L.size, 0x138, 0x140, 0x20, 0x20);
    P(0x44) = fn_801AC370(alloc, &L.size, 0x138, 0x140, 0x20, 0x20);
    P(0x48) = fn_801AC370(alloc, &L.size, 8, 8, 0x20, 0x20);
    fn_80024E50();

    void* second = P(0x44);
    void* first = P(0x40);
    P(0x38c) = first;
    P(0x3a4) = first;
    P(0x3bc) = first;
    P(0x3d4) = first;
    P(0x404) = first;
    P(0x3ec) = first;
    P(0x41c) = first;
    P(0x434) = second;
    P(0x44c) = second;
    ((MyFlag20*)(p + 0x399))->f = 1;
    ((MyFlag20*)(p + 0x3f9))->f = 1;
    ((MyFlag20*)(p + 0x441))->f = 1;

    pB = &L.cB_p;
    for (i = 0, off = 0; i < 10; i++) {
        char* q = p + 0xe4 + off;
        fn_801B6008(q);
        L.cB_o.r = 0; L.cB_o.g = 0; L.cB_o.b = 0; L.cB_o.a = 0;
        L.cB_p.r = 0; L.cB_p.g = 0; L.cB_p.b = 0; L.cB_p.a = 0;
        fn_801B601C(q, pB);
        L.vC.x = lbl_805A1324; L.vC.y = lbl_805A1328; L.vC.z = lbl_805A1324;
        fn_801B6064(q, L.vC.x, L.vC.y, L.vC.z);
        L.vD.x = lbl_805A132C; L.vD.y = lbl_805A132C; L.vD.z = lbl_805A132C;
        fn_801B60A0(q, L.vD.x, L.vD.y, L.vD.z);
        *(u32*)q &= 0xFFFFFFFB;
        off += 0x44;
    }

    char* base = *(char**)((char*)P(0x40) + 0x287c);
    pC = &L.cC_p;
    u32 off2;
    u8 j;
    for (j = 0, off2 = 0; j < 10; j++) {
        char* rec = p + off2;
        *(u32*)(rec + 0x68) = 0;
        *(u8*)(rec + 0x6c) = (*(u8*)(rec + 0x6c) & 0xFFFFFF7F) | 0x40;
        *(u8*)(rec + 0x6f) = 0x14;
        *(u8*)(rec + 0x70) = 0x14;
        *(u8*)(rec + 0x72) = 0;
        *(u8*)(rec + 0x71) = 0;
        u8 k = j + 0x12;
        *(u8*)(rec + 0x6d) = j + 0x16;
        *(u8*)(rec + 0x6e) = k;
        char* light = base + k * 0x44;
        fn_801B6008(light);
        L.cC_o.r = 0; L.cC_o.g = 0; L.cC_o.b = 0; L.cC_o.a = 0;
        L.cC_p.r = 0; L.cC_p.g = 0; L.cC_p.b = 0; L.cC_p.a = 0;
        fn_801B601C(light, pC);
        L.vE.x = lbl_805A1324; L.vE.y = lbl_805A1328; L.vE.z = lbl_805A1324;
        fn_801B6064(light, L.vE.x, L.vE.y, L.vE.z);
        L.vF.x = lbl_805A132C; L.vF.y = lbl_805A132C; L.vF.z = lbl_805A132C;
        fn_801B60A0(light, L.vF.x, L.vF.y, L.vF.z);
        *(u32*)light &= 0xFFFFFFFB;
        off2 += 0xc;
    }

    {
        MyEntry* e = (MyEntry*)(p + 0x4f8);
        for (int k = 0; k < 9; k++) e[k].reset();
        e[3].flags = 1;
        e[3].value = 1;
        e[7].flags = 1;
        e[7].value = 0;
    }
    return p;
}
