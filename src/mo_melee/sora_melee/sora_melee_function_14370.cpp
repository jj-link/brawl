#pragma force_active on

#include <types.h>
#include <nw4r/math/math_types.h>
#include <nw4r/g3d/g3d_resfile.h>

using nw4r::math::VEC3;
using nw4r::g3d::ResFile;
using nw4r::g3d::ResAnmChrData;

namespace {
#define PSVECScale LocalScale
#define PSVECNormalize LocalNormalize
#define PSVECAdd LocalAdd
#define PSVECDotProduct LocalDot
#include <../src/revolution/MTX/vec.c>
#undef PSVECDotProduct
#undef PSVECAdd
#undef PSVECNormalize
#undef PSVECScale

inline VEC3 ScaleVector(const VEC3& v, float scale) {
    VEC3 result;
    LocalScale((const Vec*)&v, (Vec*)&result, scale);
    return result;
}
}

extern "C" const float lbl_27_rodata_344;

struct PairInt { int x, y; };
struct Src {
    int a;
    PairInt b;
    int c;
    PairInt d;
    int e;
    PairInt f, g, h, i, j, k;
};

struct Entry {
    int id;
    VEC3 v;
};

struct Table {
    int count;
    Entry* base;
};

#define V1(n) virtual void n();
#define V2(n) V1(n##a) V1(n##b)
#define V4(n) V2(n##a) V2(n##b)
#define V8(n) V4(n##a) V4(n##b)
#define V16(n) V8(n##a) V8(n##b)
#define V32(n) V16(n##a) V16(n##b)

extern "C" {
void fn_8019589C(const Src* src, VEC3* dst);
void fn_8019564C(ResAnmChrData* const* anim, Src* dst, int idx, float frame);
void fn_80195708(const Src* src, VEC3* dst);
u8* fn_27_20FE4(void* p, int a, int b);
void fn_8018E808(void* p);
void fn_8018E5D4(void* a, void* b);
u32 fn_8018E4A4(void* p);
ResAnmChrData* fn_8018D5D4(ResFile* p, const char* name);
int fn_8018D014(nw4r::g3d::ResDicData* const* p, const char* name);
}

class Obj3C {
public:
    V8(e0)
    V4(e1)
    virtual Src* slot12(Src* dst, int v);
};

class Obj154 {
public:
    V1(f0)
    virtual u32* slot1(int i);
    V1(f2)
    virtual int slot3();
};

class Provider {
public:
    u8 padding[8];
    V4(p0)
    V2(p1)
    V1(p2)
    virtual void* slot7(int a, int b);
};

class Source {
public:
    u8 padding[8];
    V16(a0)
    V8(a1)
    V4(a2)
    V1(a3)
    virtual void slot29(int id, VEC3* v);
    V1(b0)
    virtual void slot31(int id, VEC3* v);
    V2(b1)
    virtual int slot34(int v);
    virtual const char* slot35(int v);
    V8(c0)
    V4(c1)
    virtual int slot48();
};

class Obj54 {
public:
    V8(d0)
    V2(d1)
    V1(d2)
    virtual int slot11(int v);
    V32(d3)
    V4(d4)
    V2(d5)
    V1(d6)
    virtual void* slot51(int a, int b);
};

struct Modules {
    Provider* provider;
    Source* source;
    u8 pad8[0x4c];
    Obj54* obj54;
};

struct Accessor {
    u8 pad0[0xd8];
    Modules* modules;
};

class Self {
public:
    V8(s0)
    V4(s1)
    virtual float slot12();
    V4(s2)
    V2(s3)
    virtual const char* slot19(int a, int b);
    V1(s4)
    virtual int slot21();
    V32(s5)
    V32(s6)
    V32(s7)
    V4(s8)
    V2(s9)
    virtual void* slot124(int a, int b);
    u8 pad004[0x30];
    u8 m34[8];
    Obj3C* p3C;
    u8 pad040[0x18];
    int idx58;
    u8 pad05c[0xe8];
    Table* p144;
    u8 pad148[4];
    float f14C;
    int i150;
    Obj154* p154;
    u8 pad158[0xc];
    u8 flags164;
    u8 pad165[3];
    Accessor* p168;
    u8 flags16C;
};

#undef V32
#undef V16
#undef V8
#undef V4
#undef V2
#undef V1

static inline void AddEntryOffset(register VEC3* a, register const Entry* entry) {
    register f32 dz, dxdy, z, xy;
    asm { psq_l xy, 0(a), 0, 0 }
    asm { psq_l z, 8(a), 1, 0 }
    asm { psq_l dxdy, 4(entry), 0, 0 }
    asm { psq_l dz, 12(entry), 1, 0 }
    asm { ps_add xy, xy, dxdy }
    asm { ps_add z, z, dz }
    asm { psq_st xy, 0(a), 0, 0 }
    asm { psq_st z, 8(a), 1, 0 }
}

extern "C" void fn_27_14370(Self* self) {
    Obj3C* p3C = self->p3C;
    if (p3C != 0 && self->idx58 != -1) {
        if ((u32)((self->flags164 >> 5) & 1) == 1) {
            for (int i = 0; i < self->p154->slot3(); i++) {
                Src sp104;
                VEC3 sp60;
                Src* q = p3C->slot12(&sp104, *self->p154->slot1(i));
                if (q != &sp104) {
                    sp104 = *q;
                    q = &sp104;
                }
                fn_8019589C(q, &sp60);
                self->p168->modules->source->slot31(*self->p154->slot1(i), &sp60);
            }
        }
        if ((u32)((self->flags164 >> 7) & 1) == 1) {
            u32 id = self->p168->modules->source->slot48();
            if (id != -1) {
                VEC3 zero;
                zero.z = lbl_27_rodata_344;
                zero.y = lbl_27_rodata_344;
                zero.x = lbl_27_rodata_344;
                self->p168->modules->source->slot31(id, &zero);
            }
        }
        if ((u32)((self->flags164 >> 4) & 1) == 1) {
            int id = self->p168->modules->source->slot34(self->i150);
            Src spB8;
            Src* q = self->p3C->slot12(&spB8, id);
            if (q != &spB8) {
                spB8 = *q;
                q = &spB8;
            }
            VEC3 sp48;
            fn_8019589C(q, &sp48);
            sp48 = ScaleVector(sp48, self->f14C);
            self->p168->modules->source->slot31(id, &sp48);
        }
        if ((u32)(self->flags164 & 1) == 1 && !(fn_27_20FE4(self->m34, self->idx58, 1)[1] & 8)) {
            int off;
            int count = self->p144->count;
            int j = 0;
            off = 0;
            for (; j < count; off += 0x10, j++) {
                u32 id = *(u32*)((u8*)self->p144->base + off);
                if (id != -1) {
                    int v21 = self->slot21();
                    u8 info1 = fn_27_20FE4(self->m34, v21, 1)[1];
                    int r23 = v21 & -(self->flags16C == 0);
                    void* sp20;
                    ResAnmChrData* anim;
                    void *sp18, *sp14, *copy, *spC;
                    nw4r::g3d::ResDicData* sp8;
                    void* res;
                    if ((info1 & 8) && self->p168->modules->obj54->slot11(0) != 0) {
                        res = self->p168->modules->obj54->slot51(0, r23);
                    } else {
                        res = self->slot124(r23, v21);
                    }
                    spC = res;
                    if (self->flags16C == 0 && spC != 0) {
                        fn_8018E808(&spC);
                        ResFile::Init(&spC);
                        copy = spC;
                        fn_8018E5D4(&spC, &copy);
                        if (!((self->flags164 >> 1) & 1) && fn_8018E4A4(&spC) == 1) {
                            void* data = self->p168->modules->provider->slot7(0, 0xFFFF);
                            if (data != 0) {
                                sp18 = data;
                                ResFile::Init(&sp18);
                                sp14 = sp18;
                                fn_8018E5D4(&spC, &sp14);
                            }
                        }
                    }
                    sp20 = spC;
                    int v2 = self->slot21();

                    anim = self->flags16C == 0 ? reinterpret_cast<ResFile*>(&sp20)->GetResAnmChr(0).ptr()
                                                 : fn_8018D5D4(reinterpret_cast<ResFile*>(&sp20), self->slot19(v2, 1));
                    const char* name = self->p168->modules->source->slot35(id);
                    u8* animData = reinterpret_cast<u8*>(anim);
                    int ofs = *reinterpret_cast<const int*>(animData + 0x10);
                    sp8 = ofs != 0 ? reinterpret_cast<nw4r::g3d::ResDicData*>(animData + ofs) : 0;
                    v21 = fn_8018D014(&sp8, name);
                    if (v21 != -1) {
                        float frame = self->slot12();
                        Src sp6C;
                        fn_8019564C(&anim, &sp6C, v21, frame);
                        VEC3 sp3C;
                        fn_8019589C(&sp6C, &sp3C);
                        const Entry* entry = reinterpret_cast<const Entry*>(reinterpret_cast<const u8*>(self->p144->base) + off);
                        AddEntryOffset(&sp3C, entry);
                        self->p168->modules->source->slot31(id, &sp3C);
                        VEC3 sp30;
                        fn_80195708(&sp6C, &sp30);
                        self->p168->modules->source->slot29(id, &sp30);
                    }
                }
            }
        }
    }
}
