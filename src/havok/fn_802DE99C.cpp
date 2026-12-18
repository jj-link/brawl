#pragma force_active on
#include <types.h>

typedef unsigned long long ArgumentPair;

extern "C" {
extern u32 lbl_80487BD8[];
extern u32 lbl_8059EFE0;
extern char lbl_8041282C[];
extern char lbl_804128A0[];
extern char lbl_80532340[];
extern char lbl_80532F20[];
void fn_8027C808(ArgumentPair, u32, u32, u32, u32, u32, u32, u32, u32, u32);
}

extern "C" void fn_802DE99C(void) {
    ArgumentPair arguments1And2 = (static_cast<ArgumentPair>(reinterpret_cast<u32>(lbl_80532F20)) << 32) | reinterpret_cast<u32>(lbl_804128A0);
    u32 x = lbl_8059EFE0;
    fn_8027C808(arguments1And2, reinterpret_cast<u32>(lbl_80532340), 0x2c, 0, 0, reinterpret_cast<u32>(lbl_8041282C), 3, reinterpret_cast<u32>(lbl_80487BD8), 9, static_cast<u32>(static_cast<ArgumentPair>(x - (lbl_80487BD8[22] = x)) << 32));
}

__declspec(section ".ctors") extern void (*const fn_802DE99C_ctor)(void) = fn_802DE99C;
