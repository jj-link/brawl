#include <mt/mt_vector.h>
#include <em/em_weapon_manager.h>

#pragma force_active on

extern "C" void* fn_41_2C198(void* manager, unsigned int id,
                              unsigned int arg2, unsigned int arg3);
extern "C" void fn_41_534C(Vec3f* out, const Vec3f* in);
extern "C" Vec3f* fn_41_5AC4(Vec3f* out, float x, float y, float z);
extern "C" void fn_41_6570(void* enemy);
extern "C" float lbl_41_rodata_1174;

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual Vec3f slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual int slot16();
};

struct Pad8 {
    int a;
    int b;
};

class Object_vptr_1 : public Pad8 {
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
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31(int, const Vec3f*);
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual Vec3f s36(int, int);
};

struct WeaponRef {
    char pad[0x28];
    unsigned int id;
};

struct Modules {
    char pad0[4];
    Object_vptr_1* m4;
    char pad8[0x68];
    Object_vptr_0* m70;
};

struct Enemy {
    char pad0[0xE4];
    WeaponRef* ref;
    char pad1[0xCC];
    Modules* mods;
};

struct Holder2 {
    char pad[0xC];
    Object_vptr_0* obj;

    Vec3f position() {
        return obj->slot4();
    }
};

struct Holder1 {
    char pad[0xD8];
    Holder2* h2;
    Vec3f pos1() { return h2->obj->slot4(); }
    Vec3f pos1b() { return h2->position(); }
    Object_vptr_0* getObj() { return h2->obj; }
};

struct Found {
    char pad0[0x6C];
    Holder1* h1;
    char pad1[0x2210 - 0x70];
    unsigned int val;
    Vec3f pos0() { return h1->h2->obj->slot4(); }
    Vec3f pos0b() { return h1->pos1(); }
    Holder1* getH1() { return h1; }
};
static inline Vec3f getPosF(Found* f) { return f->h1->h2->obj->slot4(); }

extern "C" void fn_41_60EE4(Enemy* arg0) {
    int state = arg0->mods->m70->slot16();

    if (state == 0x20 || state == 0x25) {
        unsigned int id = arg0->ref->id;
        void* wm = emWeaponManager::getInstance();
        Found* f = (Found*)fn_41_2C198(wm, id, 0xFFFF, 0);

        if (f != 0 && (f->val - 0x2C) <= 1U) {
            Vec3f v44;
            Vec3f v38;
            Vec3f v2C;

            fn_41_5AC4(&v44, lbl_41_rodata_1174,
                       lbl_41_rodata_1174, lbl_41_rodata_1174);
            fn_41_5AC4(&v38, lbl_41_rodata_1174,
                       lbl_41_rodata_1174, lbl_41_rodata_1174);
            fn_41_5AC4(&v2C, lbl_41_rodata_1174,
                       lbl_41_rodata_1174, lbl_41_rodata_1174);

            Vec3f v20 = f->h1->getObj()->slot4();
            fn_41_534C(&v38, &v20);

            Vec3f v14 = arg0->mods->m4->s36(0x21, 0);
            fn_41_534C(&v44, &v14);

            Vec3f v8;
            Vec3fSub(&v8, &v38, &v44);
            fn_41_534C(&v2C, &v8);

            arg0->mods->m4->s31(0x22, &v2C);
        }
    }

    fn_41_6570(arg0);
}
