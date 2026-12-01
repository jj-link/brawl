#include <gm/gm_global.h>
#include <types.h>
#pragma force_active on

struct FrameInfo {
    u8 pad0[4];
    u32 unk4;
    u8 unk8;
    u8 pad9;
    u8 unkA;
};

extern "C" f32 fn_8004E8F0(const GameGlobal* global)
{
    FrameInfo* info = reinterpret_cast<FrameInfo*>(global->m_appData);
    return (f32)info->unk4 + (f32)info->unkA / (f32)info->unk8;
}
