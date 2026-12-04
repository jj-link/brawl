#pragma force_active on
#include <types.h>

extern "C" float lbl_27_rodata_78A8;

struct Vec2 {
    float x;
    float y;
};

struct Vec2Param {
    float x;
    float y;

    Vec2Param(float a, float b) : x(a), y(b) {}
};

union VR { unsigned long long bits; struct { float x; float y; } v; };
struct Vec3 {
    float x;
    float y;
    float z;
};

class Module {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual int slot4(u32);
    virtual void slot5(u32, u32);
    virtual void slot6(u32, u32);
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual unsigned long long slot13(short*);
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual unsigned int slot17(u32);
    virtual void slot18(u32);
    virtual void slot19(u32);
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual int slot38();
};

struct Modules {
    char pad0[0x14];
    Module* module14;
    char pad1[0x44];
    Module* controller;
    char pad2[4];
    Module* module64;
    char pad3[0x14];
    Module* module7c;
};

struct Accesser {
    char pad[0xD8];
    Modules* modules;
};

class Self {
public:
    virtual void slot0();
    virtual void update(Accesser*);
    virtual Vec2 getValue();

    unsigned char unk4;
    unsigned char flag : 1;
    unsigned char rest : 7;
    unsigned char state;
    unsigned char unk7;
    float unk8;
    float x;
    float unk10;
    float y;
};

extern "C" void fn_27_89D08(int, Accesser*, int, Vec2Param*, Vec3*);
extern "C" int getConstantInt__15soValueAccesserFP16soModuleAccesserUlUl(
    Accesser*, u32, u32);
extern "C" float getConstantFloat__15soValueAccesserFP16soModuleAccesserUlUl(
    Accesser*, u32, u32);
extern "C" int getButtonMask__12soControllerFQ212soController9PadButton(int);

extern "C" void fn_27_347C5C(Self* self, Accesser* accesser) {
    if (accesser->modules->module64->slot17(0x22000012) == 1) {
        Vec3 vec3;
        short one = 1;
        VR param;
        VR saved;
        saved.bits = accesser->modules->module7c->slot13(&one);
        param = saved;
        vec3.x = lbl_27_rodata_78A8;
        vec3.y = lbl_27_rodata_78A8;
        vec3.z = lbl_27_rodata_78A8;
        Vec2Param vec2(lbl_27_rodata_78A8, param.v.y);
        fn_27_89D08(1, accesser, 0, &vec2, &vec3);

        int flip = 0;
        Vec2 speed = self->getValue();
        if (speed.y < lbl_27_rodata_78A8) {
            Vec2 speed2 = self->getValue();
            float limit = self->y;
            if (speed2.y < limit) {
                flip = 1;
            }
        }
        if (flip) {
            self->x = -self->y;
        }

        accesser->modules->module64->slot19(0x22000012);
        accesser->modules->module64->slot18(0x22000015);
    }

    Module* m64 = accesser->modules->module64;
    int constant = getConstantInt__15soValueAccesserFP16soModuleAccesserUlUl(
        accesser, 0x5dc0, 0);
    if (m64->slot4(0x20000002) >= constant) {
        Module* ctrl = accesser->modules->controller;
        int mask = getButtonMask__12soControllerFQ212soController9PadButton(1);
        int buttons = ctrl->slot38();
        if (buttons & mask) {
            if (accesser->modules->module64->slot17(0x22000015) == 0) {
                float add =
                    getConstantFloat__15soValueAccesserFP16soModuleAccesserUlUl(
                        accesser, 0xfb7, 0);
                if (accesser->modules->module64->slot17(0x22000010) == 1) {
                    add =
                        getConstantFloat__15soValueAccesserFP16soModuleAccesserUlUl(
                            accesser, 0xfb8, 0);
                }

                Vec2 speed = self->getValue();
                self->flag = 1;
                self->x = add + speed.y;
                accesser->modules->module64->slot5(0, 0x20000002);
                accesser->modules->module14->slot6(2, 0);
            }
        }
    }

    if ((u32)(!!self->flag) == 1 && self->state == 0) {
        self->update(accesser);
    }
}
