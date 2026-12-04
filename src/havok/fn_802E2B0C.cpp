#include <types.h>
#pragma force_active on

extern "C" f32 fn_802E43E4(void* ptr);

enum SignedByte { signedByteMin = -128, signedByteMax = 127 };

class Class_8042B6D0 {
public:
    virtual void fn_8004805C();
    virtual void fn_8004781C();
    virtual void fn_80046A28();
    virtual void fn_8004810C();
    virtual s32 fn_800480DC();
};

class Class_80453E48 {
public:
    virtual void fn_800651CC();
    virtual void fn_8004755C();
    virtual void fn_80065454();
    virtual void fn_80065300();
    virtual void fn_80065450(void* p);
};

extern "C" void fn_802E2B0C(void* arg0, void* arg1) {
    u8* src = (u8*)arg0;
    u8* dst = (u8*)arg1;
    s32 var_r3;
    u8 tmp;
    Class_8042B6D0* temp_r3;

    *(u8*)(dst + 0xB4) = *(u8*)(src + 0x94);
    *(u16*)(dst + 0x0A) = *(u16*)(src + 0x92);
    temp_r3 = *(Class_8042B6D0**)(src + 0x68);
    if (temp_r3 != NULL) {
        var_r3 = temp_r3->fn_800480DC();
    } else {
        var_r3 = 1;
    }
    *(s8*)(dst + 0xB1) = var_r3;
    *(f32*)(dst + 0x9C) = *(f32*)(src + 0x60);
    const SignedByte value = (SignedByte)*(s8*)(src + 0x5C);
    *(u8*)(dst + 0x08) = value;
    *(f32*)(dst + 0xA0) = *(f32*)(src + 0x64);
    *(f32*)(dst + 0x94) = *(f32*)(src + 0x15C);
    *(f32*)(dst + 0x98) = *(f32*)(src + 0x160);
    *(f32*)(dst + 0x30) = *(f32*)(src + 0x180);
    *(f32*)(dst + 0x34) = *(f32*)(src + 0x184);
    *(f32*)(dst + 0x38) = *(f32*)(src + 0x188);
    *(f32*)(dst + 0x3C) = *(f32*)(src + 0x18C);
    *(f32*)(dst + 0x40) = *(f32*)(src + 0x190);
    *(f32*)(dst + 0x44) = *(f32*)(src + 0x194);
    *(f32*)(dst + 0x48) = *(f32*)(src + 0x198);
    *(f32*)(dst + 0x4C) = *(f32*)(src + 0x19C);
    *(f32*)(dst + 0x90) = fn_802E43E4(src + 0xA0);
    ((Class_80453E48*)(src + 0xA0))->fn_80065450(dst + 0x50);
    *(u8*)(dst + 0xB0) = *(u8*)(src + 0xA8);
    *(u8*)(dst + 0xB2) = *(u16*)(src + 0x164);
    *(f32*)(dst + 0xA4) = *(f32*)(src + 0x154);
    *(f32*)(dst + 0xA8) = *(f32*)(src + 0x158);
    *(f32*)(dst + 0x10) = *(f32*)(src + 0xE0);
    *(f32*)(dst + 0x14) = *(f32*)(src + 0xE4);
    *(f32*)(dst + 0x18) = *(f32*)(src + 0xE8);
    *(f32*)(dst + 0x1C) = *(f32*)(src + 0xEC);
    *(f32*)(dst + 0x20) = *(f32*)(src + 0x120);
    *(f32*)(dst + 0x24) = *(f32*)(src + 0x124);
    *(f32*)(dst + 0x28) = *(f32*)(src + 0x128);
    *(f32*)(dst + 0x2C) = *(f32*)(src + 0x12C);
    *(f32*)(dst + 0x80) = *(f32*)(src + 0x130);
    *(f32*)(dst + 0x84) = *(f32*)(src + 0x134);
    *(f32*)(dst + 0x88) = *(f32*)(src + 0x138);
    *(f32*)(dst + 0x8C) = *(f32*)(src + 0x13C);
    *(s32*)(dst + 0x04) = *(s32*)(src + 0x1C);
    *(s32*)(dst + 0x00) = *(s32*)(src + 0x38);
    *(f32*)(dst + 0xAC) = *(f32*)(src + 0x3C);
    *(u8*)(dst + 0xB3) = *(u16*)(src + 0x36);
}