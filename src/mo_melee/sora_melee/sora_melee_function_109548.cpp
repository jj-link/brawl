#include <types.h>
#include <snd/snd_system.h>
#pragma force_active on

extern "C" {
extern void* lbl_27_bss_31F8;
u32 fn_27_145028(void*);
u32 fn_80073D10(sndSystem*);
}

extern "C" int fn_27_109548(const u8* self) {
    u8 flags = self[0x6F];
    int result = 0;
    if (!((flags >> 5) & 1)) {
        if (fn_27_145028(lbl_27_bss_31F8) == 1U) {
            if (fn_80073D10(g_sndSystem) == 1U) {
                result = 1;
            }
        }
    }
    return result;
}
