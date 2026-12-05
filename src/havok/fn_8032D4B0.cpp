#include <types.h>
#pragma force_active on

struct ClassEnum;
struct Class;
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
void fn_8027C808(Class*, const char*, const Class*, int, const void*, int, const ClassEnum*, int, const ClassMember*, int, const void*);
extern const ClassMember lbl_80488DD8[3];
extern const int lbl_80414798[4];
extern const char lbl_804147A8[];
extern const ClassEnum lbl_80414754;
extern Class lbl_80533338;
extern const ClassEnum* lbl_8059F038;

void fn_8032D4B0() {
    const ClassEnum* blendHint = lbl_8059F038;
    lbl_80488DD8[2].typeEnum = blendHint;
    fn_8027C808(&lbl_80533338, lbl_804147A8, 0, 0x10, 0, 0, &lbl_80414754, 1, lbl_80488DD8, 3, lbl_80414798);
}
}

__declspec(section ".ctors") extern void* const fn_8032D4B0_ctor = (void*)fn_8032D4B0;
