#include <types.h>
#pragma force_active on

extern "C" {
void fn_802F906C(void*);
void fn_802F38F0(void*, float, float, void*);
unsigned int fn_802EA630(void*, void*);
void fn_802FABFC(void*, void*);
int __cntlzw(unsigned int);
extern const float lbl_805A44F0;
extern const float lbl_805A44F4;
}
extern char lbl_80413FC0[];
struct TraceEntry { char* label; unsigned int tick; unsigned int pad8; char* end; };
struct TraceState { unsigned int pad0; TraceEntry* current; unsigned int pad8; TraceEntry* limit; };
extern TraceState lbl_80532448;
class Object_vptr_0 {
public:
    virtual void slot0(); virtual void slot1(); virtual void slot2(); virtual void slot3();
    virtual void slot4(); virtual void slot5(); virtual void slot6(); virtual void slot7();
    virtual void slot8(); virtual void slot9(); virtual void slot10(); virtual void slot11();
    virtual void slot12(); virtual void slot13(float);
};
struct Src { unsigned char pad0[8]; float v8; float vc; };
struct Box { float a, b, c, d; };
struct Anim { void* vt; unsigned char pad4[12]; float f10; float f14; unsigned char pad18[4]; float f1c; };
struct Self {
    unsigned char pad0[8];
    Anim* anim;
    unsigned char padc[0x1c];
    void** entries;
    int count;
    unsigned char pad30[0x38];
    void* out;
    unsigned char pad6c[0x49];
    signed char flag;
    unsigned char padb6[0xba];
    float f170, f174, f178, f17c;
};
static inline bool toBool(signed char c) {
    return ((unsigned int)(-c | c) >> 31) != 0;
}
static inline int greater(unsigned int a, unsigned int b) {
    signed char value = (signed char)((a << __cntlzw(a ^ b)) >> 31);
    return ((unsigned int)(-value | value) >> 31) != 0;
}
extern "C" void fn_802F0758(Src* a0, Self* a1, Box* a2) {
    if (greater((unsigned int)lbl_80532448.limit, (unsigned int)lbl_80532448.current)) {
        TraceEntry* e = lbl_80532448.current;
        e->label = lbl_80413FC0;
        e->end = lbl_80413FC0 + 14;
        register unsigned int t;
        asm { mftb t }
        e->tick = t;
        lbl_80532448.current = (TraceEntry*)((char*)e + 16);
    }
    fn_802F906C(a1);
    if (a2->a >= a0->vc) {
        {
            TraceState* timer = &lbl_80532448;
            signed char c = (signed char)(((unsigned int)timer->limit << __cntlzw((unsigned int)timer->limit ^ (unsigned int)timer->current)) >> 31);
            if (((unsigned int)(-c | c) >> 31) != 0) {
                TraceEntry* e = timer->current;
                e->label = lbl_80413FC0 + 22;
                register unsigned int t;
                asm { mftb t }
                e->tick = t;
                timer->current = (TraceEntry*)((char*)e + 12);
            }
        }
        float inv;
        float end;
        float minus;
        float f3;
        float f4;
        float one;
        f4 = a2->b - a2->a;
        f3 = a0->v8;
        a1->f170 = f3;
        a1->f174 = a0->v8 + f4;
        a1->f178 = f4;
        a1->f17c = lbl_805A44F0 / f4;
        Anim* an = a1->anim;
        float f31 = f3 - a2->a;
        float t10 = an->f10;
        an->f10 = f31 + t10;
        a1->anim->f14 = a1->f170;
        float t1c = a1->anim->f1c;
        if (lbl_805A44F4 != t1c) {
            a1->anim->f1c = f31 + a1->anim->f1c;
        }
        int eo;
        int oo;
        char* obj;
        int j;
        char* e;
        int i;
        i = 0;
        eo = 0;
        while (i < a1->count) {
            j = 0;
            oo = 0;
            e = (char*)a1->entries[eo / 4];
            while (j < *(int*)(e + 0x3c)) {
                obj = (*(char***)(e + 0x38))[oo / 4];
                j++;
                oo += 4;
                *(float*)(obj + 0xfc) = *(float*)(obj + 0xfc) + f31;
            }
            i++;
            eo += 4;
        }
        int ko;
        int k;
        for (k = 0, ko = 0; k < a1->count; k++, ko += 4) {
            fn_802F38F0(*(void**)((char*)a1->entries + ko), a2->b, a1->f174, a1->out);
        }
        ((Object_vptr_0*)a1->anim)->slot13(f31);
        a2->a = a1->f170;
        a2->b = a1->f174;
        a2->c = a1->f178;
        a2->d = a1->f17c;
        float* out = (float*)a1->out;
        out[4] = a1->f170;
        out[5] = a1->f174;
        out[6] = a1->f178;
        out[7] = a1->f17c;
    }
    {
        TraceState* timer = &lbl_80532448;
        signed char c = (signed char)(((unsigned int)timer->limit << __cntlzw((unsigned int)timer->limit ^ (unsigned int)timer->current)) >> 31);
        if (((unsigned int)(-c | c) >> 31) != 0) {
            TraceEntry* e = timer->current;
            e->label = lbl_80413FC0 + 34;
            register unsigned int t;
            asm { mftb t }
            e->tick = t;
            timer->current = (TraceEntry*)((char*)e + 12);
        }
    }
    if (toBool(a1->flag)) {
        void* entry;
        int off;
        int i;
        for (i = a1->count - 1, off = i * 4; i >= 0; i--, off -= 4) {
            entry = *(void**)((char*)a1->entries + off);
            if (toBool((signed char)(fn_802EA630(entry, a2) >> 24))) {
                fn_802FABFC(a1, entry);
            }
        }
    }
    {
        TraceState* timer = &lbl_80532448;
        signed char c = (signed char)(((unsigned int)timer->limit << __cntlzw((unsigned int)timer->limit ^ (unsigned int)timer->current)) >> 31);
        if (((unsigned int)(-c | c) >> 31) != 0) {
            TraceEntry* e = timer->current;
            e->label = lbl_80413FC0 + 47;
            register unsigned int t;
            asm { mftb t }
            e->tick = t;
            timer->current = (TraceEntry*)((char*)e + 12);
        }
    }
}
