#pragma force_active on
#include <types.h>
#include <nw4r/g3d/g3d_resmdl.h>

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2(s32, void*, s32, s32);
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual s32 slot12(void*, s32);
};

struct R {
    void* p;
    inline R() { p = 0; }
    inline R(void* x) : p(x) {}
};

typedef nw4r::g3d::ResTex ResA;

struct ResB {
    void* p;
    inline ResB() { p = 0; }
    inline ResB(void* x) : p(x) {}
};

struct TexPatRes {
    u8 bTex;
    u8 bPltt;
    u8 pad[2];
    ResA tex[8];
    ResB plt[8];
};

typedef nw4r::g3d::ResMatData Mat;

static inline char* offsetPtr(const nw4r::g3d::ResMat& material, s32 offset) {
    char* base = (char*)material.ptr();
    if (offset) return base + offset;
    return 0;
}
static inline char* getDL(const nw4r::g3d::ResMat& material) {
    return offsetPtr(material, material.ref().m_offToDisplayLists);
}

using nw4r::g3d::ResMat;
using nw4r::g3d::ResMdl;
using nw4r::g3d::ResTexObj;

struct Obj {
    unsigned char pad0[0xD4];
    Object_vptr_0* unkD4;
    unsigned char unkD8;
    unsigned char padD9;
    unsigned short unkDA;
    unsigned char padDC[0xE8 - 0xDC];
    s32 unkE8;
    unsigned char padEC[0x12C - 0xEC];
    Object_vptr_0* unk12C;
    Object_vptr_0* unk130;
    Object_vptr_0* unk134;
    unsigned char pad138[0x140 - 0x138];
    u32* unk140;
    unsigned char pad144[0x14C - 0x144];
    s32 unk14C;
    s32 unk150;
    s32 unk154;
    s32 unk158;
    unsigned char pad15C[0x168 - 0x15C];
    s32 unk168;
    s32 unk16C;
};

struct Big2 {
    char d[0xE8];
};
struct Big3 {
    char d[0x5C];
};

extern "C" {
u32 fn_8018F394(ResMdl* res);
ResMat fn_8018F340(ResMdl* res, u32 idx);
void fn_801B2AE0(Obj* self, u32 idx, s32 flag);
s32 fn_801989C4(void* obj, s32 idx);
void fn_80198FCC(R a, R b, s32 n);
s32 fn_80199334(void* obj, s32 idx);
void fn_801999D4(R a, R b, s32 n);
void fn_80190A58(R* p, s32 x);
s32 fn_80197CFC(void* obj, s32 idx);
void fn_80198300(R a, R b, s32 n);
void fn_80190A3C(R* p, s32 x);
}

extern "C" void fn_801B17E0(void* self_, s32 arg1, s32 arg2) {
    u32 count;
    u32 i;
    Obj* self = (Obj*)self_;

    if (self->unkD4 != NULL && (self->unkDA & 2) && (self->unkD8 & 1)) {
        self->unkD4->slot2(1, self, arg1, arg2);
    }
    ResMdl res((void*)self->unkE8);
    count = fn_8018F394(&res);
    i = 0;
    for (; i < count; i++) {
        ResMat mat(fn_8018F340(&res, i));
        Mat* ent = &mat.ref();
        if (self->unk140[i] & 1) {
            fn_801B2AE0(self, i, 1);
        }
        if (self->unk140[i] & 2) {
            fn_801B2AE0(self, i, 2);
        }
        if (self->unk140[i] & 0x200) {
            fn_801B2AE0(self, i, 0x200);
        }
        if (self->unk140[i] & 4) {
            fn_801B2AE0(self, i, 4);
        }
        if (self->unk140[i] & 8) {
            fn_801B2AE0(self, i, 8);
        }
        if (self->unk140[i] & 0x100) {
            fn_801B2AE0(self, i, 0x100);
        }
        if (self->unk140[i] & 0x10) {
            fn_801B2AE0(self, i, 0x10);
        }
        if (self->unk140[i] & 0x20) {
            fn_801B2AE0(self, i, 0x20);
        }
        if (self->unk140[i] & 0x80) {
            fn_801B2AE0(self, i, 0x80);
        }
        if (self->unk140[i] & 0x400) {
            fn_801B2AE0(self, i, 0x400);
        }
        if (self->unk140[i] & 0x800) {
            fn_801B2AE0(self, i, 0x800);
        }

        if (self->unk130 != NULL && fn_801989C4(self->unk130, i) != 0) {
            TexPatRes a;
            s32 n = self->unk130->slot12(&a, i);
            R t1 = self->unk14C ? R((char*)self->unk14C + i * 0x104) : R((char*)ent + 0x3C);
            R t2 = self->unk150 ? R((char*)self->unk150 + i * 0x64) : R((char*)ent + 0x140);
            fn_80198FCC(t1, t2, n);
            self->unk140[i] |= 3;
        }

        if (self->unk134 != NULL && fn_80199334(self->unk134, i) != 0) {
            Big2 b;
            s32 n = self->unk134->slot12(&b, i);
            R t1 = self->unk154 ? R((char*)self->unk154 + i * 0x248) : R((char*)ent + 0x1A4);
            R t2 = self->unk16C ? R((char*)self->unk16C + i * 0x40)
                                : R(getDL(mat) + 0xA0);
            fn_801999D4(t1, t2, n);
            fn_80190A58(&t2, 0);
            self->unk140[i] |= 0x204;
        }

        if (self->unk12C != NULL && fn_80197CFC(self->unk12C, i) != 0) {
            Big3 c;
            R t1 = self->unk168 ? R((char*)self->unk168 + i * 0x80)
                                : R(getDL(mat) + 0x20);
            R t2 = self->unk158 ? R((char*)self->unk158 + i * 0x28) : R((char*)ent + 0x3EC);
            s32 result = self->unk12C->slot12(&c, i);
            fn_80198300(t2, t1, result);
            fn_80190A3C(&t1, 0);
            self->unk140[i] |= 0x108;
        }

    }

    if (self->unkD4 != NULL && (self->unkDA & 2) && (self->unkD8 & 4)) {
        self->unkD4->slot2(4, self, arg1, arg2);
    }
}
