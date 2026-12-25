#include <types.h>
#pragma force_active on

class Class_802A4DA4 {
public:
    Class_802A4DA4(int);
    ~Class_802A4DA4();
private:
    s32* data;
    s32 count;
    u32 capacity;
    s32 storage[128];
};

struct Mat { float m[4][4]; } __attribute__((aligned(16)));
struct Vec4 { float x, y, z, w; } __attribute__((aligned(16)));
struct Quad { unsigned int v[4]; } __attribute__((aligned(16)));

extern char lbl_8040FBE8[];
extern int lbl_8059EF58;

extern "C" {
unsigned char* fn_802AA274(void) __attribute__((nothrow));
unsigned int fn_802AA280(void*) __attribute__((nothrow));
unsigned int fn_802A0BD8(unsigned char*) __attribute__((nothrow));
void* fn_802AA29C(void*) __attribute__((nothrow));
void fn_802AA2A4(void*) __attribute__((nothrow));
void fn_802AA2B0(void*, unsigned int) __attribute__((nothrow));
unsigned int fn_802AA2B8(unsigned int);
unsigned int fn_802AA2C0(unsigned int);
void fn_802AA2C4(void*) __attribute__((nothrow));
void* fn_802AA2C8(unsigned int) __attribute__((nothrow));
int fn_802AA2D0() __attribute__((nothrow));
int fn_802AA2FC(void*) __attribute__((nothrow));
void fn_802AA304(void*);
void fn_802AA324(void*, void*) __attribute__((nothrow));
unsigned int fn_802AA344(void*) __attribute__((nothrow));
unsigned int fn_802AA34C(void*) __attribute__((nothrow));
unsigned int fn_802AA354(void*) __attribute__((nothrow));
void fn_802A4C14(unsigned int, unsigned int) __attribute__((nothrow));
void fn_802A6A38(unsigned int, unsigned int, void*, float);
int fn_802A6B94(unsigned int, unsigned int, void*, void*, void*, void*, void*);
void fn_80287600(void*, unsigned int, unsigned int);
void fn_802872F4(void*, void*);
void fn_802FCCF0(void*, void*, unsigned int, unsigned int, unsigned int, unsigned int);
void* fn_802A9A54(void) __attribute__((nothrow));
}

extern "C" void fn_802A9F88(unsigned char* self, unsigned int p1, unsigned int p2, unsigned char* p3, unsigned int p4) {
    unsigned int o;
    struct Locals { Mat s20; Quad s60; char s70[0x50]; Vec4 sC0; } __attribute__((aligned(16))) locals;
    unsigned int b18;
    unsigned int b14;
    unsigned int b10;
    int h27;
    unsigned int h28;
    int n;

    h27 = (int)fn_802AA274();
    *(unsigned char*)&b18 = (unsigned char)(fn_802AA280((void*)h27) >> 24);
    if (fn_802A0BD8((unsigned char*)&b18)) {
        o = (unsigned int)fn_802AA29C((void*)h27);
        *(const char**)(o + 0) = lbl_8040FBE8;
        *(const char**)(o + 0xC) = lbl_8040FBE8 + 0xA;
        fn_802AA2A4((void*)o);
        fn_802AA2B0((void*)h27, o + 0x10);
    }
    fn_802AA304(locals.s60.v);
    locals.s60.v[0] = p1;
    locals.s60.v[1] = p2;
    locals.s60.v[3] = *(unsigned int*)(self + 8);
    locals.s60.v[2] = (unsigned int)p3;

    h28 = fn_802AA2B8(p1);
    h27 = fn_802AA2B8(p2);
    fn_802A6A38(h28, h27, &locals.sC0, *(float*)(p3 + 0x18));
    h27 = fn_802AA2C0(h27);
    fn_80287600(&locals.s70, fn_802AA2C0(h28), h27);

    Class_802A4DA4 local0(0);
    fn_802AA324(&local0, &lbl_8059EF58);
    fn_802AA2C4(&locals.s20);
    fn_802872F4(&locals.s20, &locals.s70);
    n = fn_802A6B94(p1, p2, &locals.s20, &locals.sC0, p3, self + 0x10, &local0);

    h28 = (unsigned int)fn_802AA274();
    *(unsigned char*)&b14 = (unsigned char)(fn_802AA280((void*)h28) >> 24);
    if (fn_802A0BD8((unsigned char*)&b14)) {
        unsigned int o = (unsigned int)fn_802AA29C((void*)h28);
        *(const char**)(o + 0) = lbl_8040FBE8 + 0x16;
        fn_802AA2A4((void*)o);
        fn_802AA2B0((void*)h28, o + 0xC);
    }

    if (n == 0) {
        h27 = (int)fn_802AA344(&local0) / 4 + 1;
        int v = (h27 - (int)fn_802AA34C(self + 0x30)) << 9;
        fn_802A9A54();
        int available = fn_802AA2D0();
        if (v > available) {
            ((int*)fn_802A9A54())[1] = 1;
            return;
        }
        fn_802A4C14(fn_802AA354(&local0), fn_802AA344(&local0));
        int r26v = fn_802AA2FC(fn_802AA2C8(p2));
        p2 = fn_802AA344(&local0);
        unsigned int r6v = fn_802AA354(&local0);
        fn_802FCCF0(self + 0x30, locals.s60.v, r26v, r6v, p2, p4);
    } else {
        fn_802FCCF0(self + 0x30, locals.s60.v, fn_802AA2FC(fn_802AA2C8(p2)), 0, 0, p4);
    }

    unsigned int h26;
    h26 = (unsigned int)fn_802AA274();
    *(unsigned char*)&b10 = (unsigned char)(fn_802AA280((void*)h26) >> 24);
    if (fn_802A0BD8((unsigned char*)&b10)) {
        unsigned int o = (unsigned int)fn_802AA29C((void*)h26);
        *(const char**)(o + 0) = lbl_8040FBE8 + 0x1F;
        fn_802AA2A4((void*)o);
        fn_802AA2B0((void*)h26, o + 0xC);
    }
}
