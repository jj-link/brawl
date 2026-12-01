#include <if/if_mngr.h>
#include <types.h>

#pragma force_active on
extern "C" int fn_800E485C(void*, unsigned int);

extern "C" void fn_800DCD44(IfMngr* self, u8 idx, int value) {
    unsigned int i = (idx | (unsigned int)(unsigned char)idx) * 4;
    unsigned int j = (i / 4) * 4;
    fn_800E485C(*(IfPlayer**)((char*)self + j + 0x4c), value);
}
