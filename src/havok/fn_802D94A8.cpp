#include <types.h>
#pragma force_active on

struct ClassMember {
    const char* name;
    const void* type;
    const void* enumeration;
    u8 dataType;
    u8 subType;
    u16 arraySize;
    u16 flags;
    u16 offset;
};

extern "C" {
void fn_8027C808(void*, const char*, const void*, s32, const void*, s32,
                 const void*, s32, const ClassMember*, s32, const void*);
extern const char lbl_80411108[];
extern const char lbl_8041113C[];
extern ClassMember lbl_80487928[3];
extern char lbl_805329A0[];
extern const void* lbl_8059EFD0;

void fn_802D94A8(void) {
    fn_8027C808(lbl_805329A0, lbl_8041113C, 0, 12, 0, 0, lbl_80411108, 1, lbl_80487928, 3, reinterpret_cast<const void*>(static_cast<u32>(static_cast<u64>(static_cast<u32>((reinterpret_cast<u32>(lbl_80487928[0].enumeration = lbl_8059EFD0) - reinterpret_cast<u32>(lbl_8059EFD0)))) >> 32)));
}
}

__declspec(section ".ctors") extern void* const fn_802D94A8_ctor = (void*)fn_802D94A8;