#pragma force_active on
#include <types.h>

typedef unsigned long long ArgumentPair;

extern "C" {
extern u32 lbl_80487FB8[];
extern u32 lbl_8059EFF0;
extern char lbl_804130B4[];
extern char lbl_80413100[];
extern char lbl_80532340[];
extern char lbl_805330B0[];
void fn_8027C808(ArgumentPair, u32, u32, u32, u32, u32, u32, u32, u32, u32);
}

extern "C" void fn_802E46B0(void) {
    ArgumentPair arguments1And2 = (static_cast<ArgumentPair>(reinterpret_cast<u32>(lbl_805330B0)) << 32) | reinterpret_cast<u32>(lbl_80413100);
    u32 x = lbl_8059EFF0;
    fn_8027C808(arguments1And2, reinterpret_cast<u32>(lbl_80532340), 0x100, 0, 0, reinterpret_cast<u32>(lbl_804130B4), 1, reinterpret_cast<u32>(lbl_80487FB8), 5, static_cast<u32>(static_cast<ArgumentPair>(x - (lbl_80487FB8[2] = x)) << 32));
}

__declspec(section ".ctors") static void (*const fn_802DE99C_ctor)(void) = fn_802E46B0;

__declspec(section ".ctors") extern void* const fn_802E46B0_ctor = (void*)fn_802E46B0;
