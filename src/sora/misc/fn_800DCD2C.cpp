#include <if/if_mngr.h>
#include <types.h>

#pragma force_active on

class Menu;
extern "C" int fn_800E4758(Menu*, u8);

extern "C" void fn_800DCD2C(IfMngr* self, u8 index, u8 frame) {
    unsigned int offset = (index | (unsigned int)(unsigned char)index) * 4;
    unsigned int playerOffset = (offset / 4) * 4;
    fn_800E4758(*(Menu**)((char*)self + playerOffset + 0x4c), frame);
}