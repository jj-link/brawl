#include <types.h>
#pragma force_active on
#pragma fp_contract on

extern const float lbl_805A4800;
extern const float lbl_805A4804;
extern float lbl_805A4814;
extern "C" void fn_80285DA4(void*, void*, double);
extern "C" int __cntlzw(unsigned int);

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5(void*, void*, void*, void*);
};
struct Node {
    char pad[8];
    u8 id;
    char pad2[7];
    Object_vptr_0* obj;
    void* p14;
    void* p18;
};
struct Entry { Node* node; void* obj; };
struct Base {
    char pad[0x90];
    u16 idx;
    char pad2[0x16];
    u8 type;
};
struct Ctx {
    char* world;
    char pad4[8];
    u8 c;
    char padd[3];
    f32 x, y, z, w;
    char pad1[8];
    void* p28;
    void update(double arg) {
        z = (float)arg;
        z -= x;
        float d = z;
        if (d > lbl_805A4800) w = lbl_805A4804 / d;
        else w = lbl_805A4800;
    }
};
struct Self { char pad[0x40]; Entry* entries; int count; };
struct Pt { Pt() {} char raw[0x30]; };
struct Collector {
    Pt* data;
    char pad0[0xc];
    Pt elems[256];
    char pad1[0x20];
    float earlyOut;
    char pad2[0x1c];
    int zero;
};
struct Vec { float x, y, z, w; Vec(const Vec& v) { x = v.x; y = v.y; z = v.z; w = v.w; } };
extern "C" void fn_802FF784(Node*, Ctx*, Pt**);

extern "C" void fn_8032931C(Self* self, int id, Ctx* ctx, u8** holder, float arg) {
    Vec saved(*(Vec*)&ctx->x);

    ctx->y = arg;
    ctx->update(arg);

    Entry* e;
    int i;
    float big = lbl_805A4814;
    for (i = 0; i < self->count; i++) {
        e = &self->entries[i];
        u8 m = e->node->id >= id;
        if (((u32)(-(s8)m | (s8)m) >> 31) == 0) continue;

        u8* o = (u8*)e->obj;
        Base* base = (Base*)(o + *(u32*)(o + 0x10));
        int ok = 1;
        u8 is7 = base->type == 7;
        if (((u32)(-(s8)is7 | (s8)is7) >> 31) == 0) {
            u16 idx = base->idx;
            u8* flags = *holder;
            if (flags[idx] == 8) ok = 0;
        }
        if (ok == 0) continue;

        is7 = base->type == 7;
        if (((u32)(-(s8)is7 | (s8)is7) >> 31) == 0) {
            u8* flags;
            u16 idx;
            idx = base->idx;
            flags = *holder;
            if (flags[idx] == 0) {
                flags[idx] = 1;
                u8* p = (u8*)base + 0xb0;
                fn_80285DA4(p + 0x40, p, arg);
            }
        }

        Node* node = e->node;
        __declspec(align(16)) Collector col;
        col.data = col.elems;
        col.earlyOut = big;
        col.zero = 0;
        char* w = ctx->world;
        ctx->p28 = w + 0x1b54;
        ctx->c = ((char*)((u32)w + (s8)node->id * 0x3c))[0x1a38];
        fn_802FF784(node, ctx, &col.data);
        u8 same = col.data == col.elems;
        if (((u32)(-(s8)same | (s8)same) >> 31) == 0) {
            void* b = node->p18;
            void* a = node->p14;
            node->obj->slot5(a, b, ctx, &col.data);
        }
    }
    ctx->x = saved.x;
    ctx->y = saved.y;
    ctx->z = saved.z;
    ctx->w = saved.w;
}