#pragma force_active on
#pragma fp_contract on
#include <types.h>

struct Class_8027D01C { char pad[0x10]; };
struct hkMath { char pad0[4]; f32 unk4; f32 unk8; };
struct Data {
    char pad0[8];
    f32 unk8;
    char pad1[0x1C];
    hkMath* unk28;
};
struct Ent { void* unk0; u32 unk4 : 32; };
struct V4 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct V40 { f32 x[16]; } __attribute__((aligned(16)));
struct Buf { void* p; char pad[0x3030 - 4]; f32 f; char tail[0x3060 - 0x3034]; };
struct Host {};
struct St { int pad; int unk4; };

extern "C" {
Ent* fn_802F30BC(void*, s32);
s32 fn_802F30CC(void*);
}

struct List {
    char pad[4];
    Ent* at(s32 k) { return fn_802F30BC(this, k); }
    s32 size() { return fn_802F30CC(this); }
};
struct Node {
    char pad[0x24];
    List list;
};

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
    virtual void slot12();
    virtual void slot13();
    virtual void slot14(void* a);
};

extern const f32 lbl_805A44F8;
extern const f32 lbl_805A4504;
extern const f32 lbl_805A451C;
extern const f32 lbl_805A4520;
extern const f32 lbl_805A4524;
extern const f32 lbl_805A4528;

extern "C" {
void __ct__14Class_8027D01CFv(Class_8027D01C*);
void __dt__14Class_8027D01CFv(Class_8027D01C*, s16);
void fn_8027D0B8(Class_8027D01C*, void*, s32);
void fn_8027D484(Class_8027D01C*, s32);
s32 fn_8027D198(Class_8027D01C*, u32);
u32 fn_8027D2AC(Class_8027D01C*, s32);
void fn_802F30B0(void*);
s32 fn_802A0BD8(s8*);
St* fn_802A9A54();
void fn_802FF3FC(void*, void*);
Node* fn_802F2E3C(void*);
void* fn_802F2E70(void*);
void* fn_802F2E68(void*);
void fn_802F2E44(void*, void*);
void* fn_802F2E78(void*);
void fn_80289708(void*, void*);
void* fn_802F2E80(void*);
void fn_802DB87C(void*, void*);
void* fn_802F2E88(void*);
void* fn_802F28B4(void*);
void fn_802F2E90(void*, void*);
void fn_802DB598(void*);
void* fn_802F2ECC(void*);
void* fn_802F2EC4(void*);
void fn_80294764(void*, void*, void*);
void fn_802947A8(void*, void*, void*);
f32 fn_80295098(void*);
f32 fn_80294C58(void*, void*);
f32 max2f__6hkMathFff(void*, f32, f32);
f32 fn_802F2ED0(f32);
void fn_80294D1C(void*, f32);
void fn_802F2F28(void*, void*, f32);
void fn_802DB620(void*);
void fn_802DB628(void*, void*, void*);
void fn_802F2F58(void*, void*);
void fn_80294C80(void*);
void fn_802F303C(void*, void*, void*);
}

typedef void (Host::*Fn)(void*, Data*, Buf*);

extern "C" void fn_802F291C(Host* self, void** list, s32 count, Data* data, Fn fn, s32 mode) {
    Buf buf;
    V40 vc0;
    Class_8027D01C a;
    V4 va0, v90, v80, v70, v60, v50, v40, v30, v20;
    u8 flag;
    s32 i;
    Node* r29;
    s32 k;
    void* r27;
    void* r26;
    Ent* ent;

    __ct__14Class_8027D01CFv(&a);
    fn_8027D484(&a, count);
    fn_802F30B0(&buf);

    for (i = 0; i < count; i++) {
        u32 idx = (u32)i << 2;
        r26 = *(void**)((char*)list + idx);
        r29 = fn_802F2E3C(r26);
        fn_8027D0B8(&a, r29, 0);
        for (k = 0; k < r29->list.size(); k++) {
            u32* words = static_cast<u32*>(static_cast<void*>(r29->list.at(k))) + 1;
            u32 id = *words;
            ent = reinterpret_cast<Ent*>(words - 1);
            s32 key = fn_8027D198(&a, id);
            flag = (u8)(fn_8027D2AC(&a, key) >> 24);
            if (fn_802A0BD8((s8*)&flag) == 0) {
                r27 = ent->unk0;
                fn_802FF3FC(r27, data);
                (self->*fn)(r27, data, &buf);
                if (mode == 1 && (char*)buf.p != (char*)&buf + 0x10) {
                    fn_802F2E44(&va0, fn_802F2E68(fn_802F2E70(r26)));
                    fn_80289708(&vc0, fn_802F2E78(r26));
                    fn_802DB87C(&v90, fn_802F2E80((char*)&buf + 0x10));
                    void* r18 = fn_802F2E88(r26);
                    if (fn_802F28B4(ent->unk0) != r18) {
                        fn_802F2E90(&v90, &v90);
                    }
                    fn_802DB598(&v80);
                    fn_80294764(&v80, fn_802F2EC4(r26), fn_802F2ECC(buf.pad + 12));
                    fn_802DB598(&v70);
                    fn_802947A8(&v70, &v90, &v80);
                    f32 f25 = fn_80295098(&v70);
                    f32 f30 = fn_80294C58(&v90, &v80);
                    f32 f1 = fn_80295098(&v80);
                    f32 f24 = f30 / f1;
                    if (f25 > lbl_805A451C && f24 < lbl_805A4520) {
                        f32 f23 = data->unk8;
                        hkMath* m = data->unk28;
                        f32 f3 = lbl_805A4524 * f23;
                        data->unk8 = f3;
                        f32 f22 = m->unk4;
                        f32 f21 = m->unk8;
                        m->unk4 = f3;
                        hkMath* m2 = data->unk28;
                        m2->unk8 = f3;
                        f32 mx = max2f__6hkMathFff(m2, (f30 - lbl_805A4528 * f3) / f1, lbl_805A44F8);
                        f32 t0 = fn_802F2ED0(mx);
                        f32 t1 = fn_802F2ED0(f24) - t0;
                        fn_80294D1C(&v70, lbl_805A4504 / f25);
                        fn_802F2F28(&v60, &v70, t1);
                        fn_802DB620(&v50);
                        fn_802DB628(&v50, &v60, fn_802F2E68(fn_802F2E70(r26)));
                        fn_802F2F58(r26, &v50);
                        fn_802FF3FC(r27, data);
                        (self->*fn)(r27, data, &buf);
                        fn_802DB598(&v40);
                        fn_802947A8(&v40, &v70, &v90);
                        fn_80294C80(&v40);
                        fn_802F2F28(&v30, &v40, t1);
                        fn_802DB620(&v20);
                        fn_802DB628(&v20, &v30, &va0);
                        fn_802F2F58(r26, &v20);
                        fn_802FF3FC(r27, data);
                        (self->*fn)(r27, data, &buf);
                        fn_802F303C(&v20, &v30, &va0);
                        fn_802F2F58(r26, &v20);
                        fn_802FF3FC(r27, data);
                        (self->*fn)(r27, data, &buf);
                        data->unk8 = f23;
                        data->unk28->unk4 = f22;
                        data->unk28->unk8 = f21;
                        ((Object_vptr_0*)fn_802F2E70(r26))->slot14(&vc0);
                        fn_802FF3FC(r27, data);
                        (self->*fn)(r27, data, &buf);
                    }
                }
                if (fn_802A9A54()->unk4 == 1) {
                    __dt__14Class_8027D01CFv(&a, -1);
                    return;
                }
            }
        }
    }
    __dt__14Class_8027D01CFv(&a, -1);
}
