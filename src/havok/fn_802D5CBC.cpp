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
extern const ClassEnum lbl_80410DC0;
extern const ClassMember lbl_80410EDC[5];
extern const char lbl_80410F40[];
extern const ClassMember lbl_804876E0[13];
extern const Class lbl_80532708;
extern Class lbl_805328C0;
extern Class lbl_805328E4;
extern const ClassEnum* lbl_8059EFC0;

void fn_8027C808(Class*, const char*, const Class*, int, const void*, int,
                 const ClassEnum*, int, const ClassMember*, int, const void*);

void fn_802D5CBC() {
    const ClassEnum* stridingType = lbl_8059EFC0;
    lbl_804876E0[4].typeEnum = stridingType;
    lbl_804876E0[5].typeEnum = stridingType;

    fn_8027C808(&lbl_805328C0, lbl_80410F40, 0, 0x30, 0, 0, 0, 0,
                lbl_804876E0, 13, 0);
    fn_8027C808(&lbl_805328E4, lbl_80410F40 + 0x13, &lbl_80532708,
                0x50, 0, 0, &lbl_80410DC0, 2, lbl_80410EDC, 5, 0);
}
}

__declspec(section ".ctors") extern void* const fn_802D5CBC_ctor =
    (void*)fn_802D5CBC;
