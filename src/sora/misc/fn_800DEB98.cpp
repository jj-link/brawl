#include <types.h>
#pragma force_active on
#pragma global_optimizer off

extern "C" s32 fn_800B63B8(void*);

extern "C" int fn_800DEB98(u8* self) {
    if (fn_800B63B8(*(void**)(self + 0x50)) == 0) {
        return 5;
    }
    return 0;
}