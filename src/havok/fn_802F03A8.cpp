#include <types.h>
#pragma force_active on

struct Class;
struct ClassEnum;
struct ClassMember {
    const char* name;
    const Class* typeClass;
    mutable const ClassEnum* typeEnum;
    u8 type;
    u8 subtype;
    u16 arraySize;
    u16 flags;
    u16 offset;
};

extern "C" {
    void fn_8027C808(Class*, const char*, const Class*, int, const void*, int,
                     const ClassEnum*, int, const ClassMember*, int, const void*);
    extern const ClassEnum lbl_80413AC0[];
    extern const int lbl_80413D78[];
    extern const char lbl_80413E28[];
    extern const ClassMember lbl_804883C8[27];
    extern const Class lbl_80532340;
    extern Class lbl_80533210;
    extern const ClassEnum* lbl_8059F000;
    extern const ClassEnum* lbl_8059F004;
    extern const ClassEnum* lbl_8059F008;
}

extern "C" void fn_802F03A8() {
    lbl_804883C8[3].typeEnum = lbl_8059F008;
    lbl_804883C8[11].typeEnum = lbl_8059F004;
    lbl_804883C8[23].typeEnum = lbl_8059F000;
    fn_8027C808(&lbl_80533210, lbl_80413E28, &lbl_80532340, 0xA0, 0, 0,
                lbl_80413AC0, 4, lbl_804883C8, 0x1B, lbl_80413D78);
}

__declspec(section ".ctors") extern void* const fn_802F03A8_ctor = (void*)fn_802F03A8;
