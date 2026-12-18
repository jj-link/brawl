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
extern const char lbl_80415214[];
extern const char lbl_80415258[];
extern ClassMember lbl_80488E18[5];
extern char lbl_805335E8[];
extern const void* lbl_8059F040;

void fn_8032F514(void) {
    fn_8027C808(lbl_805335E8, lbl_80415258, 0, 28, 0, 0, lbl_80415214, 1, lbl_80488E18, 5, reinterpret_cast<const void*>(static_cast<u32>(static_cast<u64>(static_cast<u32>((reinterpret_cast<u32>(lbl_80488E18[0].enumeration = lbl_8059F040) - reinterpret_cast<u32>(lbl_8059F040)))) >> 32)));
}
}

__declspec(section ".ctors") static void* const fn_802D94A8_ctor = (void*)fn_8032F514;

__declspec(section ".ctors") extern void* const fn_8032F514_ctor = (void*)fn_8032F514;
