#include <types.h>
#pragma force_active on

#pragma opt_unroll_loops off
#pragma opt_strength_reduction off
#pragma opt_propagation off

// Partial decompilation: this version does not yet match the original machine code.

union Word {
    u32 w;
    u16 h;
    u8 b[4];
    f32 f;
};

struct Vec4 {
    f32 x, y, z, w;
} __attribute__((aligned(16)));

class Object_vptr_0 {
public:
    virtual void slot0(s32);
    virtual void slot1();
    virtual void slot2(void*);
    virtual void slot3(void*);
    virtual void slot4();
    virtual void slot5(void*, s32, s32);
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11(void*, u16, void*);

    u16 active;
    s16 refs;
    Word w8;
    Word wC;
    void* p10;
    Object_vptr_0* p14;
    Object_vptr_0* p18;
    u8 pad1c[0x58 - 0x1c];
    Word w58;
    u8 pad5c[0xa8 - 0x5c];
    u8 fa8;
};

class SubObj {
public:
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15(Vec4*);
    virtual void s16(Vec4*);
    virtual void s17(Vec4*);
    virtual void s18(void*, void*);
    virtual void s19(Vec4*);
};

struct Mgr {
    u8 pad0[8];
    Object_vptr_0* f8;
    u8 pad0c[0x8c - 0x0c];
    s32 cnt8c;
};

struct Ctx {
    u8 p0[4];
    u32 f4;
    u8 p8[4];
    Mgr* mgr;
    void* f10;
    u32 f14;
};

struct Ent {
    u8 type;
    u8 b1;
    u8 b2;
    u8 b3;
    Object_vptr_0* obj;
    Word w8;
    Word wC;
    Word w10;
};

struct Arr {
    void* data;
    s32 count;
    u32 raw;
};

extern Object_vptr_0* lbl_805A0EB8;
extern void* lbl_805A0EC8;
extern f32 lbl_805A4538;

extern "C" {
int __cntlzw(unsigned int);
void fn_802E1A54(void*);
void fn_802E1AD4(void*);
void fn_802E2FF8(void*, u8, u8, u8);
void fn_802E3390(void*);
void fn_802E351C(void*, void*, void*);
void fn_802E8670(void*, void*);
void fn_802EB3FC(void*, u8, u8);
void fn_802EB97C(void*, void*, u8);
void fn_802EBCB0(void*, void*, u8, u8);
void fn_802EC1C0(void*, void*, u32);
void fn_802EC420(void*, void*, u16, u8);
void fn_802ECBC0(void*, void*);
void fn_802ECDE8(void*, void*, u16);
void fn_802ED2B8(void*, void*);
void fn_802ED3EC(void*, void*);
void fn_802ED550(void*, void*);
void fn_802ED630(void*, void*);
void fn_802ED81C(void*, void*);
void fn_802EDAC8(void*, void*);
void fn_802EDBF0(void*, void*, u16);
void fn_802EDFBC(void*, void*);
void fn_802EE0F8(void*, void*, u16);
void fn_802F0668(void*);
void fn_802F7E24(void*, void*);
void fn_802F9A04(void*, void*, void*);
void fn_802F7728(s32, s32, s32);
void fn_802F7910(void*, s32, void*);
void fn_802F7DF0(void*, void*);
void fn_8027EABC(void*, void*, u32, s32);
int fn_802F666C(u8*, u8*);
void fn_802F66C0(Ctx*);
}

static inline bool isTypeSeven(const Object_vptr_0* object) {
    u8 typeCheck = (u32)__cntlzw(object->fa8 - 7) >> 5;
    s32 flag = (s8)typeCheck;
    return ((u32)(-flag | flag) >> 31) != 0;
}

static inline void pairUpdate(Object_vptr_0* x, Object_vptr_0* y) {
    s32 valid;
    s32 different;
    different = 0;
    valid = 0;
    if (!isTypeSeven(x) && !isTypeSeven(y)) {
        valid = 1;
    }
    if (valid) {
        u32 left;
        u32 right;
        right = y->w58.w;
        left = x->w58.w;
        if (left != right) {
            different = 1;
        }
    }
    if (different) {
        const Object_vptr_0& source = *x;
        fn_802F9A04((void*)source.w8.w, x, y);
    }
}

#define EVENT_VECTOR(v, e, zero) \
    f32 x, y, z; \
    z = (e)->w10.f; \
    y = (e)->wC.f; \
    x = (e)->w8.f; \
    Vec4 v = {x, y, z, zero}

#define REL(x) do { \
    Object_vptr_0* _o = (x); \
    if (_o->active != 0) { \
        if (--_o->refs == 0 && _o != 0) \
            _o->slot0(1); \
    } \
} while (0)

#define FREE_ARR(e) do { \
    Object_vptr_0** _p = (Object_vptr_0**)(e)->obj; \
    Object_vptr_0** _end = _p + (e)->w8.h; \
    while (_p < _end) { \
        Object_vptr_0* _x = *_p; \
        _p++; \
        REL(_x); \
    } \
    lbl_805A0EB8->slot5((e)->obj, (e)->w8.h * 4, 4); \
} while (0)

extern "C" void fn_802F66C0(Ctx* self) {
    u8 ok;
    Object_vptr_0* o;
    Arr local;
    Ent arr[16];
    s32 i;
    s32 off;
    f32 zero;

    if (self->f14 != 0) {
        fn_802F7728((s32)self->f10, (s32)self->f14, (s32)fn_802F666C);
        fn_802F7910(self, 0, (u8*)self + 0x10);
        self->f14 = 0;
    }

    local.data = arr;
    local.count = 0;
    local.raw = 0x80000010;
    {
        Ent* p = arr;
        do {
            p->type = 0;
            p++;
        } while (p < &arr[16]);
    }

    fn_802F7DF0(&local, self);
    zero = lbl_805A4538;
    self->mgr->cnt8c = self->mgr->cnt8c + 1;

    for (i = 0; i < local.count; ++i) {
        Ent* e = (Ent*)((u8*)local.data + i * sizeof(Ent));

        switch (e->type) {
        case 1:
            if (e->obj->w8.w == 0)
                fn_802EC1C0(self->mgr, e->obj, e->w8.w);
            REL(e->obj);
            break;

        case 2:
            if (e->obj->w8.w == (u32)self->mgr)
                fn_802ECBC0(self->mgr, e->obj);
            REL(e->obj);
            break;

        case 4: {
            u8 c = e->w8.b[2];
            u8 b = e->w8.b[1];
            u8 a = e->w8.b[0];
            fn_802E2FF8(e->obj, a, b, c);
            REL(e->obj);
            break;
        }

        case 5:
            e->obj->slot2((void*)e->w8.w);
            REL(e->obj);
            REL((Object_vptr_0*)e->w8.w);
            break;

        case 6: {
            u8 mode = e->w8.b[2];
            fn_802EC420(self->mgr, e->obj, e->w8.h, mode);
            FREE_ARR(e);
            break;
        }

        case 7:
            fn_802ECDE8(self->mgr, e->obj, e->w8.h);
            FREE_ARR(e);
            break;

        case 8:
            if (e->obj->w8.w == 0) {
                if (e->obj->p14->w8.w == (u32)self->mgr &&
                    e->obj->p18->w8.w == (u32)self->mgr) {
                    fn_802ED3EC(self->mgr, e->obj);
                }
            }
            REL(e->obj);
            break;

        case 9:
            if (e->obj->w8.w != 0)
                fn_802ED550(self->mgr, e->obj);
            REL(e->obj);
            break;

        case 10:
            if (e->obj->w8.w == 0) {
                Arr a;
                s32 k;

                a.data = 0;
                a.count = 0;
                a.raw = 0x80000000;
                ok = 1;
                e->obj->slot3(&a);

                for (k = 0; k < a.count; k++) {
                    Object_vptr_0* x = ((Object_vptr_0**)a.data)[k];
                    u32 owner = x->w8.w;
                    if (owner != (u32)self->mgr) {
                        ok = 0;
                        break;
                    }
                }

                const u8& result = ok;
                s32 signedOK = (s8)result;
                if (((u32)(-signedOK | signedOK) >> 31) != 0)
                    fn_802ED630(self->mgr, e->obj);
                if (!(a.raw & 0x80000000)) {
                    const Arr& owned = a;
                    fn_8027EABC(lbl_805A0EC8, owned.data, owned.raw * 4, 0x15);
                }
            }
            REL(e->obj);
            break;

        case 11:
            if (e->obj->wC.w != 0)
                fn_802ED81C(self->mgr, e->obj);
            REL(e->obj);
            break;

        case 12: {
            Object_vptr_0* x = e->obj;
            u32 firstOwner = x->w8.w;
            if (firstOwner == (u32)self->mgr) {
                Object_vptr_0* y = (Object_vptr_0*)e->w8.w;
                u32 secondOwner = y->w8.w;
                if (secondOwner == (u32)self->mgr) {
                    pairUpdate(x, y);
                }
            }
            REL(e->obj);
            REL((Object_vptr_0*)e->w8.w);
            break;
        }

        case 13:
            if (e->obj->w8.w == 0)
                fn_802EDAC8(self->mgr, e->obj);
            REL(e->obj);
            break;

        case 14:
            if (e->obj->w8.w == (u32)self->mgr)
                fn_802EDFBC(self->mgr, e->obj);
            REL(e->obj);
            break;

        case 15:
            fn_802EDBF0(self->mgr, e->obj, e->w8.h);
            FREE_ARR(e);
            break;

        case 16:
            fn_802EE0F8(self->mgr, e->obj, e->w8.h);
            FREE_ARR(e);
            break;

        case 3:
            if (e->obj->w8.w == (u32)self->mgr)
                fn_802F7E24(self->mgr, e->obj);
            fn_802F0668(e->obj);
            break;

        case 17:
            if (e->obj->w8.w == (u32)self->mgr)
                fn_802E8670(e->obj, (void*)e->w8.w);
            REL(e->obj);
            lbl_805A0EB8->slot5((void*)e->w8.w, 0x20, 0x25);
            break;

        case 18:
            if (e->obj->w8.w == (u32)self->mgr)
                {
                    u8 b = e->w8.b[1];
                    fn_802EBCB0(self->mgr, e->obj, e->w8.b[0], b);
                }
            REL(e->obj);
            break;

        case 19:
            if (e->obj->w8.w == (u32)self->mgr)
                fn_802EB97C(self->mgr, e->obj, e->w8.b[0]);
            REL(e->obj);
            break;

        case 20:
            {
                u8 b = e->b2;
                u8 a = e->b1;
                fn_802EB3FC(self->mgr, a, b);
            }
            break;

        case 21:
            fn_802E3390(e->obj);
            REL(e->obj);
            break;

        case 23: {
            void* p = (void*)e->w8.w;
            fn_802E351C(e->obj, p, (u8*)p + 0x10);
            lbl_805A0EB8->slot5((void*)e->w8.w, 0x20, 4);
            REL(e->obj);
            break;
        }

        case 24: {
            EVENT_VECTOR(v, e, zero);
            o = e->obj;
            fn_802E1A54(o);
            ((SubObj*)((u8*)o + 0xa0))->s15(&v);
            REL(e->obj);
            break;
        }

        case 25: {
            EVENT_VECTOR(v, e, zero);
            o = e->obj;
            fn_802E1A54(o);
            ((SubObj*)((u8*)o + 0xa0))->s16(&v);
            REL(e->obj);
            break;
        }

        case 26: {
            EVENT_VECTOR(v, e, zero);
            o = e->obj;
            fn_802E1A54(o);
            ((SubObj*)((u8*)o + 0xa0))->s17(&v);
            REL(e->obj);
            break;
        }

        case 27: {
            u8* w = (u8*)e->w8.w;
            Object_vptr_0* o = e->obj;
            u8* w2 = w + 0x10;
            fn_802E1A54(o);
            ((SubObj*)((u8*)o + 0xa0))->s18(w2, w);
            lbl_805A0EB8->slot5((void*)e->w8.w, 0x20, 4);
            REL(e->obj);
            break;
        }

        case 28: {
            EVENT_VECTOR(v, e, zero);
            o = e->obj;
            fn_802E1A54(o);
            ((SubObj*)((u8*)o + 0xa0))->s19(&v);
            REL(e->obj);
            break;
        }

        case 31:
            {
                Object_vptr_0* obj = e->obj;
                fn_802ED2B8(self->mgr, obj);
            }
            lbl_805A0EB8->slot5(e->obj, 0x20, 4);
            break;

        case 32:
            fn_802E1A54(e->obj);
            REL(e->obj);
            break;

        case 33:
            if (e->obj->w8.w == (u32)self->mgr)
                fn_802E1AD4(e->obj);
            REL(e->obj);
            break;

        case 22: {
            Mgr* mgr = self->mgr;
            mgr->f8->slot11(e->obj, e->w8.h, mgr);
            Object_vptr_0** p = (Object_vptr_0**)e->obj;
            Object_vptr_0** end = p + e->w8.h;
            while (p < end) {
                Object_vptr_0* x = *p++;
                REL(x);
            }
            lbl_805A0EB8->slot5(e->obj, e->w8.h * 4, 4);
            break;
        }

        case 34:
            e->obj->slot2((void*)e->w8.w);
            REL(e->obj);
            break;

        default:
            break;
        }

        if (self->f4 != 0)
            fn_802F66C0(self);
    }

    fn_802F7DF0(&local, self);
    self->f4 = 0;
    self->mgr->cnt8c = self->mgr->cnt8c - 1;

    if (!(local.raw & 0x80000000)) {
        const Arr& owned = local;
        fn_8027EABC(
            lbl_805A0EC8,
            owned.data,
            (owned.raw & 0x3fffffff) * 0x14,
            0x15
        );
    }
}
