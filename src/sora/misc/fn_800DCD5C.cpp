#include <if/if_mngr.h>
#include <types.h>

#pragma force_active on
extern "C" void fn_800E4BA4(char* self, int flag);

extern "C" void fn_800DCD5C(IfMngr* self, u8 idx, int flag) {
    unsigned int index = idx | (unsigned int)(unsigned char)idx;
    fn_800E4BA4((char*)self->m_ifPlayers[index], flag);
}
