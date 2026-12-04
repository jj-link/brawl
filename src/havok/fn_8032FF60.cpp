#pragma force_active on
#pragma use_lmw_stmw on

#include <types.h>

extern unsigned char lbl_80488E90[];
extern "C" void __ct__14Class_8027D01CFv(void*);
extern "C" s32 fn_803314B8(void*);
extern "C" s32 fn_80331560(void*);

class SoHeapAllocator {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void* vf4(unsigned int, int);
};

extern SoHeapAllocator* lbl_805A0EB8;

struct Ref {
    void* vt;
    unsigned short flag;
    short count;
};

struct Header {
    char pad[0x14];
    s32 count;
};

struct Inner {
    char pad[0x1c];
    char* off1;
    char* off2;
    char* off3;
    char pad2[8];
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4(s32, u8*);
    virtual void slot5();
    virtual void slot6(s32, s32);
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();

    unsigned short size;
    unsigned short flag;
    Ref* ref;
    unsigned int f0C;
    unsigned int f10;
    unsigned int f14;
    char sub18[0xC];
    s32 f24;
    char sub28[0xC];
    s32 f34;
    s32 f38;
};

class Class_80488EE0 {
public:
    virtual void fn_8032FA40();
    virtual void fn_80080A64();
    virtual void fn_8032FCB4();
    virtual void fn_80330928();
    virtual void fn_8033259C();
    virtual void fn_803315A4();
    virtual void fn_80330698();
    virtual void fn_8032FF60();
    virtual void fn_803309D0();
    virtual void fn_8032FCAC();
    virtual void fn_8032FD74();
    virtual void fn_80331408();
    virtual s32 fn_80331494(s32, s32);

    s32 unk4;
    Ref* ref8;
    Header* hdr;
    Inner* inner;
    u8** arr;
    char pad18[0x50];
    Object_vptr_0* out;
};

static inline s32 cnt(char* b, char* e) { return (e - b) / 4; }

struct Construct {
    void* vt;
    unsigned short size;
    unsigned short flag;
    Ref* ref;
    unsigned int f0C, f10, f14;
    char sub18[12];
    s32 f24;
    char sub28[12];
    s32 f34, f38;

    static void* operator new(unsigned long size, int heap) {
        Construct* p = (Construct*)lbl_805A0EB8->vf4(size, heap);
        p->size = size;
        return p;
    }

    Construct(Ref* r) {
        flag = 1;
        vt = lbl_80488E90;
        ref = r;
        f0C = 0;
        f10 = 0;
        f14 = 0x80000000;
        __ct__14Class_8027D01CFv(sub18);
        f24 = -1;
        __ct__14Class_8027D01CFv(sub28);
        if (ref->flag) {
            ref->count++;
        }
        f34 = 0;
        f38 = 0;
    }
};

extern "C" Object_vptr_0* fn_8032FF60(Class_80488EE0* self) {
    if (self->out == 0) {
        Object_vptr_0* obj =
            (Object_vptr_0*)new (0x13) Construct(self->ref8);
        self->out = obj;

        s32 i = 0;
        while (i < self->hdr->count) {
            u8* e;
            u8* base = self->arr[i];
            if (base != 0) {
                Inner* in = &self->inner[i];
                e = base + (s32)in->off1;
                s32 w = 0;
                while (w < cnt(in->off1, in->off2)) {
                    s32 id = *(s32*)e;
                    if (id != -1) {
                        s32 v = self->fn_80331494(
                            *(s32*)(e + 4), *(s32*)(e + 8));
                        self->out->slot4(v, base + id);
                    }
                    e += 12;
                    w += 3;
                }

                e = base + (s32)((char* const*)in)[8];
                s32 v = 0;
                while (v < (in->off3 - in->off2) / 4) {
                    s32 id = *(s32*)e;
                    if (id != -1) {
                        s32 x = *(s32*)(e + 4);
                        s32 y = *(s32*)(e + 8);
                        s32 a = self->fn_80331494(i, id);
                        s32 b = self->fn_80331494(x, y);
                        self->out->slot6(a, b);
                    }
                    e += 12;
                    v += 3;
                }
            }
            i += 1;
        }

        self->out->f34 = fn_803314B8(self);
        self->out->f38 = fn_80331560(self);
    }
    return self->out;
}
