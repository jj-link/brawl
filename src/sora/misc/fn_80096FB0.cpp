#pragma force_active on
#include <types.h>
#include <nw4r/g3d/g3d_resmdl.h>
#include <sr/sr_common.h>

struct Table {
    u8 pad0[0xC];
    void** data;
    s32 count;
};

struct Model {
    u8 pad0[0x30];
    Table* table;
};

struct S {
    s32 a;
    s16 b, c, d, e;
    f32 f0 __attribute__((aligned(16)));
    f32 f1, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11, f12, f13, f14, f15, f16, f17, f18, f19;
    S() {}
    S(const S& o) { *this = o; }
    S& operator=(const S& o) {
        a = o.a; b = o.b; c = o.c; d = o.d; e = o.e;
        f0 = o.f0; f1 = o.f1; f2 = o.f2; f3 = o.f3; f4 = o.f4; f5 = o.f5;
        f6 = o.f6; f7 = o.f7; f8 = o.f8; f9 = o.f9; f10 = o.f10; f11 = o.f11;
        f12 = o.f12; f13 = o.f13; f14 = o.f14; f15 = o.f15; f16 = o.f16;
        f17 = o.f17; f18 = o.f18; f19 = o.f19;
        return *this;
    }
};

struct F3 { f32 a, b, c; };
struct F2 { f32 a, b; };
struct F4 { f32 a, b, c, d; };
struct InitMat {
    f32 a, b, c, d, e, f, g, h, i, j, k, l;
    InitMat();
    InitMat(const InitMat& o) { a=o.a; b=o.b; c=o.c; d=o.d; e=o.e; f=o.f; g=o.g; h=o.h; i=o.i; j=o.j; k=o.k; l=o.l; }
};

struct Obj {
    u8 b0, b1, b2, b3, b4, b5, b6;
    u8 pad7[9];
    S s1;
    S s2;
    f32 g0, g1, g2, g3, g4, g5, g6, g7;
    f32 h0, h1, h2, h3;
    f32 k0, k1, k2, k3, k4;
    s32 i0, i1;
    u32 i2;
    Obj(S arg);
};

struct Ent {
    s16 idx;
    s32 val;
    Ent() {}
    Ent(s16 i, s32 v) : idx(i), val(v) {}
};

struct Mgr {
    u8 pad0[4];
    Model* model;
    Obj** objs;
    s32 nObjs;
    u32 capObjs;
    Ent* ents;
    s32 nEnts;
    u32 capEnts;
};

extern "C" {
void fn_800985D8(char* p);
s16 fn_8032F10C(void* table, const char* name, void* cmp);
u32 fn_80281BB8(const char* s);
char* fn_80281D8C(u32 length);
void fn_80281BBC(char* dst, const char* src, u32 n);
void fn_80281D68(void* p);
u32 fn_80281DF8(char** s, const char* lit);
void fn_8027CE3C(void* arr, s32 n);
void fn_8027EABC(s32 alloc, void* p, s32 bytes, s32 line);
void fn_8032F1A0(void* table, s32 idx, void* arr);
extern s32 lbl_80532470[4];
extern char lbl_8059DC10[2];
extern char lbl_8059DC14[2];
extern s32 lbl_805A0EC8;
extern const f32 lbl_805A1D28;
extern const f32 lbl_805A1D2C;
}

struct Arr16 {
    s16* data;
    s32 size;
    u32 cap;

    Arr16() { data = 0; size = 0; cap = 0x80000000; }
    u32 flags() const { return cap & 0x80000000; }

    void append(s16 value) {
        s32 capacity = (s32)(cap & 0x3FFFFFFF);
        s32 count = size;
        if (count == capacity) {
            fn_8027CE3C(this, sizeof(value));
        }
        data[size++] = value;
    }
};

inline InitMat::InitMat() {
    a=lbl_805A1D28; b=lbl_805A1D2C; c=lbl_805A1D28; d=lbl_805A1D28; e=lbl_805A1D28; f=lbl_805A1D28; g=lbl_805A1D28; h=lbl_805A1D28; i=lbl_805A1D28; j=lbl_805A1D28; k=lbl_805A1D28; l=lbl_805A1D28;
}
static inline void initMat(Obj* o, const InitMat& m) {
    o->g0=m.a; o->g1=m.b; o->g2=m.c; o->g3=m.d; o->g4=m.e; o->g5=m.f; o->g6=m.g; o->g7=m.h;
    o->k0=m.i; o->k1=m.j; o->k2=m.k; o->k3=m.l;
}
static inline void set4(Obj* o, const F3& p, const F3& q, const F3& r, const F3& s) {
    o->g0=p.a; o->g1=p.b; o->g2=p.c; o->g3=q.a; o->g4=q.b; o->g5=q.c; o->g6=r.a; o->g7=r.b;
    o->k0=r.c; o->k1=s.a; o->k2=s.b; o->k3=s.c;
}
static inline void set444(Obj* o, const F4& t0, const F4& t1, const F4& t2) {
    o->g0 = t0.a;
    o->g1 = t0.b;
    o->g2 = t0.c;
    o->g3 = t0.d;
    o->g4 = t1.a;
    o->g5 = t1.b;
    o->g6 = t1.c;
    o->g7 = t1.d;
    o->k0 = t2.a;
    o->k1 = t2.b;
    o->k2 = t2.c;
    o->k3 = t2.d;
}
static inline void set4233(Obj* o, const F4& t0, const F2& t1, const F3& t2, const F3& t3) {
    o->g0 = t0.a;
    o->g1 = t0.b;
    o->g2 = t0.c;
    o->g3 = t0.d;
    o->g4 = t1.a;
    o->g5 = t1.b;
    o->g6 = t2.a;
    o->g7 = t2.b;
    o->k0 = t2.c;
    o->k1 = t3.a;
    o->k2 = t3.b;
    o->k3 = t3.c;
}
static inline void set4332(Obj* o, const F4& t0, const F3& t1, const F3& t2, const F2& t3) {
    o->g0 = t0.a;
    o->g1 = t0.b;
    o->g2 = t0.c;
    o->g3 = t0.d;
    o->g4 = t1.a;
    o->g5 = t1.b;
    o->g6 = t1.c;
    o->g7 = t2.a;
    o->k0 = t2.b;
    o->k1 = t2.c;
    o->k2 = t3.a;
    o->k3 = t3.b;
}
static inline void set4224(Obj* o, const F4& t0, const F2& t1, const F2& t2, const F4& t3) {
    o->g0 = t0.a;
    o->g1 = t0.b;
    o->g2 = t0.c;
    o->g3 = t0.d;
    o->g4 = t1.a;
    o->g5 = t1.b;
    o->g6 = t2.a;
    o->g7 = t2.b;
    o->k0 = t3.a;
    o->k1 = t3.b;
    o->k2 = t3.c;
    o->k3 = t3.d;
}
static inline void set4422(Obj* o, const F4& t0, const F4& t1, const F2& t2, const F2& t3) {
    o->g0 = t0.a;
    o->g1 = t0.b;
    o->g2 = t0.c;
    o->g3 = t0.d;
    o->g4 = t1.a;
    o->g5 = t1.b;
    o->g6 = t1.c;
    o->g7 = t1.d;
    o->k0 = t2.a;
    o->k1 = t2.b;
    o->k2 = t3.a;
    o->k3 = t3.b;
}
static inline void set2433(Obj* o, const F2& t0, const F4& t1, const F3& t2, const F3& t3) {
    o->g0 = t0.a;
    o->g1 = t0.b;
    o->g2 = t1.a;
    o->g3 = t1.b;
    o->g4 = t1.c;
    o->g5 = t1.d;
    o->g6 = t2.a;
    o->g7 = t2.b;
    o->k0 = t2.c;
    o->k1 = t3.a;
    o->k2 = t3.b;
    o->k3 = t3.c;
}
static inline void set2244(Obj* o, const F2& t0, const F2& t1, const F4& t2, const F4& t3) {
    o->g0 = t0.a;
    o->g1 = t0.b;
    o->g2 = t1.a;
    o->g3 = t1.b;
    o->g4 = t2.a;
    o->g5 = t2.b;
    o->g6 = t2.c;
    o->g7 = t2.d;
    o->k0 = t3.a;
    o->k1 = t3.b;
    o->k2 = t3.c;
    o->k3 = t3.d;
}
static inline void set3333(Obj* o, const F3& t0, const F3& t1, const F3& t2, const F3& t3) {
    o->g0 = t0.a;
    o->g1 = t0.b;
    o->g2 = t0.c;
    o->g3 = t1.a;
    o->g4 = t1.b;
    o->g5 = t1.c;
    o->g6 = t2.a;
    o->g7 = t2.b;
    o->k0 = t2.c;
    o->k1 = t3.a;
    o->k2 = t3.b;
    o->k3 = t3.c;
}
inline Obj::Obj(S arg)
    : b0(0), b1(0), b2(1), b3(1), b4(1), b5(1), b6(0), s1(arg) {
    fn_800985D8((char*)&s2);
    F4 t0 __attribute__((aligned(16)));
    F4 t1;
    F4 t2;
    t0.a = lbl_805A1D28;
    t0.b = lbl_805A1D2C;
    t0.c = lbl_805A1D28;
    t0.d = lbl_805A1D28;
    t1.a = lbl_805A1D28;
    t1.b = lbl_805A1D28;
    t1.c = lbl_805A1D28;
    t1.d = lbl_805A1D28;
    t2.a = lbl_805A1D28;
    t2.b = lbl_805A1D28;
    t2.c = lbl_805A1D28;
    t2.d = lbl_805A1D28;
    set444(this, t0, t1, t2);
    k4 = lbl_805A1D2C;
    i0 = 0; i1 = 0; i2 = 0x80000000;
}

static inline u32 isNegTopByte(u32 v) {
    s8 b = (s8)(v >> 24);
    u32 x = (u32)b;
    return (((-x) | x) >> 31);
}

static inline bool allEq(char** a, char** b, char** c, char** d, const char* lit) {
    return isNegTopByte(fn_80281DF8(a, lit)) != 0 && isNegTopByte(fn_80281DF8(b, lit)) != 0 && isNegTopByte(fn_80281DF8(c, lit)) != 0 && isNegTopByte(fn_80281DF8(d, lit)) != 0;
}
static inline void pushEnt(Mgr* self, Ent e) {
    s32 cap = self->capEnts & 0x3FFFFFFF;
    if (self->nEnts == cap) {
        fn_8027CE3C(&self->ents, 8);
    }
    self->ents[self->nEnts++] = e;
}
static inline void pushEntR(Mgr* self, const Ent& e) {
    s32 cap = self->capEnts & 0x3FFFFFFF;
    if (self->nEnts == cap) {
        fn_8027CE3C(&self->ents, 8);
    }
    self->ents[self->nEnts++] = e;
}
static inline void assignString(char*& s, const char* name) {
    if (name != 0) {
        u32 len = fn_80281BB8(name);
        s = fn_80281D8C(len) + 0xC;
        fn_80281BBC(s, name, len + 1);
    } else {
        s = (char*)lbl_80532470 + 0xC;
        lbl_80532470[2] = lbl_80532470[2] + 1;
    }
}
extern "C" s32 fn_80096FB0(Mgr* self, const char* n0, const char* n1, const char* n2, const char* name3, nw4r::g3d::ResMdl* resource, s32 enabled) {
    const char* n3 = name3;
    s32 flag = enabled;
    nw4r::g3d::ResMdl* mdl = resource;
    S T;
    S T2;
    char* s0;
    char* s1;
    char* s2;
    char* s3;
    Obj* o;
    s32 i;

    float m[12] __attribute__((aligned(16)));

    fn_800985D8((char*)&T);
    T.b = fn_8032F10C(self->model->table, n0, 0);
    T.c = fn_8032F10C(self->model->table, n1, 0);
    T.d = fn_8032F10C(self->model->table, n2, 0);
    T.e = fn_8032F10C(self->model->table, n3, 0);

    assignString(s0, n0);
    assignString(s1, n1);
    assignString(s2, n2);
    assignString(s3, n3);

    s32 n;
    bool all = isNegTopByte(fn_80281DF8(&s0, lbl_8059DC10)) != 0 && isNegTopByte(fn_80281DF8(&s1, lbl_8059DC10)) != 0 && isNegTopByte(fn_80281DF8(&s2, lbl_8059DC10)) != 0 && isNegTopByte(fn_80281DF8(&s3, lbl_8059DC10)) != 0;
    if (all) {
        T.a = 0;
    } else {
        bool all2 = isNegTopByte(fn_80281DF8(&s0, lbl_8059DC14)) != 0 && isNegTopByte(fn_80281DF8(&s1, lbl_8059DC14)) != 0 && isNegTopByte(fn_80281DF8(&s2, lbl_8059DC14)) != 0 && isNegTopByte(fn_80281DF8(&s3, lbl_8059DC14)) != 0;
        if (all2) {
            T.a = 1;
        }
    }

    Arr16 arr;
    {
        s16 first = T.b;
        arr.append(first);
        fn_8032F1A0(self->model->table, first, &arr);
    }

    for (i = 0, n = 0; i < arr.size; i++, n += 2) {
        s16 kk = *(s16*)((char*)arr.data + n);
        const char* name = *(const char**)(self->model->table->data[kk]);
        nw4r::g3d::ResNode node = mdl->GetResNode(name);
        u32 id = node.IsValid() ? node.ptr()->m_nodeIndex : 0;
        nw4r::g3d::ResNode node2 = mdl->GetResNode(id);
        s32 v2 = node2.IsValid() ? ((s32*)node2.ptr())[4] : 0;
        Ent ent;
        ent.val = v2;
        ent.idx = *(s16*)((char*)arr.data + n);
        pushEntR(self, ent);
    }

    if (arr.flags() == 0) {
        fn_8027EABC(lbl_805A0EC8, arr.data, (s32)((arr.cap & 0x3FFFFFFF) << 1), 0x15);
    }

    o = new (Heaps::Physics) Obj(T);

    s32 cap = self->capObjs & 0x3FFFFFFF;
    if (self->nObjs == cap) {
        fn_8027CE3C(&self->objs, 4);
    }
    self->objs[self->nObjs++] = o;
    u32 enabledBits = (u32)flag;
    o->b6 = (u8)(((-enabledBits) | enabledBits) >> 31);

    flag = -1;
    for (s32 j = 0; j < self->nObjs; ++j) {
        if (self->objs[j] == o) {
            flag = j;
            break;
        }
    }

    {
        s32* h = (s32*)(s3 - 0xC);
        s32 rc = h[2] - 1;
        h[2] = rc;
        if (rc < 0) {
            fn_80281D68(h);
        }
    }
    {
        s32* h = (s32*)(s2 - 0xC);
        s32 rc = h[2] - 1;
        h[2] = rc;
        if (rc < 0) {
            fn_80281D68(h);
        }
    }
    {
        s32* h = (s32*)(s1 - 0xC);
        s32 rc = h[2] - 1;
        h[2] = rc;
        if (rc < 0) {
            fn_80281D68(h);
        }
    }
    {
        s32* h = (s32*)(s0 - 0xC);
        s32 rc = h[2] - 1;
        h[2] = rc;
        if (rc < 0) {
            fn_80281D68(h);
        }
    }
    return flag;
}
