#include <types.h>
#pragma force_active on

struct EnumItem;
struct ClassEnum {
    const char* name;
    const EnumItem* items;
    int numItems;
};
struct ClassMember {
    const char* name;
    const void* memberClass;
    const ClassEnum* memberEnum;
    u8 type;
    u8 subtype;
    u16 arraySize;
    u16 flags;
    u16 offset;
};

extern "C" {
void fn_8027C808(void*, const char*, const void*, int, const void*, int,
                 const ClassEnum*, int, const ClassMember*, int, const void*);
extern ClassMember lbl_80486250[8];
extern char lbl_805323E8[0x28];
extern const char lbl_8040F208[14];
extern const ClassEnum lbl_8040F1D8[3];
extern const ClassEnum* lbl_8059EF38;
}

extern "C" void fn_8027CC2C() {
    fn_8027C808(lbl_805323E8, lbl_8040F208, 0, 0x14, 0, 0,
                 lbl_8040F1D8, 3, lbl_80486250, 8, reinterpret_cast<const void*>(static_cast<u32>(static_cast<u64>(static_cast<u32>(reinterpret_cast<u32>(lbl_80486250[4].memberEnum = lbl_80486250[3].memberEnum = lbl_8059EF38) - reinterpret_cast<u32>(lbl_8059EF38))) >> 32)));
}

__declspec(section ".ctors") extern void* const fn_8027CC2C_ctor = (void*)fn_8027CC2C;
