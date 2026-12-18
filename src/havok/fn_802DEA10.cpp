#pragma force_active on
#include <types.h>

typedef unsigned long long ArgumentPair;

extern "C" {
extern u32 lbl_80487C90[];
extern u32 lbl_8059EFE8;
extern char lbl_8041293C[];
extern char lbl_80412948[];
extern char lbl_80532340[];
extern char lbl_80532F48[];
void fn_8027C808(ArgumentPair, u32, u32, u32, u32, u32, u32, u32, u32, u32);
}

extern "C" void fn_802DEA10(void) {
    ArgumentPair arguments1And2 = (static_cast<ArgumentPair>(reinterpret_cast<u32>(lbl_80532F48)) << 32) | reinterpret_cast<u32>(lbl_80412948);
    u32 x = lbl_8059EFE8;
    fn_8027C808(arguments1And2, reinterpret_cast<u32>(lbl_80532340), 0xc, 0, 0, reinterpret_cast<u32>(lbl_8041293C), 1, reinterpret_cast<u32>(lbl_80487C90), 1, static_cast<u32>(static_cast<ArgumentPair>(x - (lbl_80487C90[2] = x)) << 32));
}

__declspec(section ".ctors") static void (*const fn_802DE99C_ctor)(void) = fn_802DEA10;

__declspec(section ".ctors") extern void* const fn_802DEA10_ctor = (void*)fn_802DEA10;
