#include <types.h>
#pragma force_active on

struct Sub8;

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
    virtual u32 slot9(s32 id);
    virtual s32 slot10();
    virtual Sub8* slot11(s32 id);
    virtual f32 slot12(s32 id);
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual s32 slot16();
    virtual s32 slot17(s32 id);
};

struct Class_90D8_base {
    char pad[0x8];
};

class Class_90D8 : public Class_90D8_base {
public:
    virtual void fn_27_7B274();
    virtual void fn_27_7AC18();
    virtual void fn_27_7AC28();
    virtual void fn_27_7AB50();
    virtual Object_vptr_0* fn_27_7B2EC();
};

struct Sub8 {
    char pad[0x28];
    s32 m28;
};

struct D8 {
    Class_90D8* m0;
    char pad4[0x50];
    Object_vptr_0* m54;
    char pad58[0xc];
    Object_vptr_0* m64;
    char pad68[0x8];
    Object_vptr_0* m70;
};

struct Accesser {
    char pad0[0x8];
    Sub8* m8;
    char pad0c[0xcc];
    D8* md8;
};

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

extern "C" {
extern const f32 lbl_27_rodata_7C14;
void fn_27_38D210(void* self, s32 a, s32 b, s32 c, s32 d, s32 e, Vec3* v);
}

extern "C" s32 fn_27_383B38(void* self, Accesser* a) {
    Class_90D8* obj;
    s32 r28;
    s32 kind;
    D8* d8;
    s32 r26;
    s32 ret = a->md8->m70->slot16();

    if (ret == 0x117) {
        kind = 0;
    } else if ((u32)(ret - 0x123) <= 1) {
        kind = 1;
    } else if ((u32)(ret - 0x125) <= 1) {
        kind = 2;
    } else if (ret == 0x116) {
        kind = 3;
    }

    Vec3 vec;
    f32 f31 = a->md8->m64->slot12(0x11000014);
    vec.x = a->md8->m64->slot12(0x11000013);
    vec.y = f31;
    vec.z = lbl_27_rodata_7C14;
    r26 = -1;

    if (a->md8->m54->slot9(6) == 1) {
        r26 = a->md8->m54->slot11(6)->m28;
    }

    d8 = a->md8;
    obj = d8->m0;
    r28 = a->m8->m28;
    fn_27_38D210(self, r28, r26, obj->fn_27_7B2EC()->slot10(),
                 kind, d8->m64->slot17(0x1200003D), &vec);
    return 1;
}
