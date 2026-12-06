#include <types.h>
#pragma force_active on
struct Color { u8 r, g, b, a; };
extern Color lbl_27_rodata_4C8[];
class Module {
public:
    virtual void slot0();
    virtual u32* slot1(int);
};
struct Object_vptr_20_base { char pad[0x20]; };
class Object_vptr_20 : public Object_vptr_20_base {
public:
    virtual void slot0();
    virtual u32* slot1(int);
};
struct Self {
    char pad[0x20];
    Module module;
    char pad2[0x38];
    int enabled;
};
struct Object_vptr_30_base { char pad[0x30]; };
class Object_vptr_30 : public Object_vptr_30_base {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7(int, Color*, Color*);
};
extern "C" void fn_27_468D0(Self* arg0, int arg1, Object_vptr_30* arg2) {
    Color* p = lbl_27_rodata_4C8;
    if (arg0->enabled) {
        Color c0 = { 0, 255, 255, 128 };
        Color c1 = { 0, 128, 128, 128 };
        Color c2 = { 0, 255, 128, 128 };
        Color c3 = { 0, 128, 64, 128 };
        Color c4 = { 0, 128, 255, 128 };
        Color c5 = { 0, 64, 128, 128 };
        Color* var5;
        Color* var6;
        if (*arg0->module.slot1(0) & 4) {
            var5 = &c0; var6 = &c1;
        } else if (*arg0->module.slot1(0) & 8) {
            var5 = &c2; var6 = &c3;
        } else {
            var5 = &c4; var6 = &c5;
        }
        arg2->slot7(arg1, var5, var6);
    }
}
