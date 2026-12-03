#include <types.h>
#include <nw4r/g3d/g3d_resmat.h>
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
    virtual s32 slot12(void*, u32);
};

struct R {
    void* p;
    inline R() { p = 0; }
    inline R(void* x) : p(x) {}
};

struct ResB {
    void* p;
    inline ResB() { p = 0; }
    inline ResB(void* x) : p(x) {}
};

struct TexPatRes {
    u8 bTex;
    u8 bPltt;
    u8 pad[2];
    nw4r::g3d::ResTex tex[8];
    ResB plt[8];
};

struct Big2 {
    char d[0xE8];
};
struct Big3 {
    char d[0x5C];
};

using nw4r::g3d::ResMat;

static inline char* getDL(const ResMat& material) {
    char* base = (char*)material.ptr();
    if (material.ref().m_offToDisplayLists) return base + material.ref().m_offToDisplayLists;
    return 0;
}

extern "C" {
u32 fn_8018F394(void* res);
ResMat fn_8018F340(void* res, u32 idx);
s32 fn_801989C4(void* obj, u32 idx);
void fn_80198FCC(R a, R b, s32 n);
s32 fn_80199334(void* obj, u32 idx);
void fn_801999D4(R a, R b, s32 n);
void fn_80190A58(R* p, s32 x);
s32 fn_80197CFC(void* obj, u32 idx);
void fn_80198300(R a, R b, s32 n);
void fn_80190A3C(R* p, s32 x);
}

extern "C" void fn_801B55C4(void* owner, Object_vptr_0* a, Object_vptr_0* b, Object_vptr_0* c) {
    u32 count = fn_8018F394(owner);
    for (u32 i = 0; i < count; i++) {
        ResMat mat(fn_8018F340(owner, i));
        if (a != NULL && fn_801989C4(a, i) != 0) {
            TexPatRes res;
            s32 n = a->slot12(&res, i);
            R t2((char*)mat.ptr() + 0x140);
            R t1((char*)mat.ptr() + 0x3C);
            fn_80198FCC(t1, t2, n);
        }
        if (b != NULL && fn_80199334(b, i) != 0) {
            Big2 bb;
            R t1((char*)mat.ptr() + 0x1A4);
            R t2(getDL(mat) + 0xA0);
            s32 n = b->slot12(&bb, i);
            fn_801999D4(t1, t2, n);
            fn_80190A58(&t2, 0);
        }
        if (c != NULL && fn_80197CFC(c, i) != 0) {
            Big3 cc;
            R t1(getDL(mat) + 0x20);
            R t2((char*)mat.ptr() + 0x3EC);
            s32 n = c->slot12(&cc, i);
            fn_80198300(t2, t1, n);
            fn_80190A3C(&t1, 0);
        }
    }
}
