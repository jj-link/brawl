#include <types.h>
#include <st/st_positions.h>
#include <string.h>
#pragma force_active on

struct PositionData {
    u32 words[59];
};

extern "C" {
extern const PositionData lbl_27_rodata_34C0;
extern const f32 lbl_27_rodata_3698;

void fn_27_225A14(stPositions* self) {
    u8* bytes = reinterpret_cast<u8*>(self);
    PositionData* data = *reinterpret_cast<PositionData**>(bytes);
    __memcpy(data->words + 0, lbl_27_rodata_34C0.words + 0, 60);
    __memcpy(data->words + 15, lbl_27_rodata_34C0.words + 15, 60);
    __memcpy(data->words + 30, lbl_27_rodata_34C0.words + 30, 60);
    __memcpy(data->words + 45, lbl_27_rodata_34C0.words + 45, 56);
    bytes[4] = 0;
    self->m_scnMdl = 0;
    *reinterpret_cast<nw4r::g3d::ScnMdlSimple**>(bytes + 0x10) = 0;
    const f32 zero = lbl_27_rodata_3698;
    self->m_centerPos = Vec3f(zero, zero, zero);
    self->m_offsetPos = Vec3f(zero, zero, zero);
    self->m_0x2c = 0;
    memset(bytes + 0x2e, 0, 4);
    memset(bytes + 0x32, 0, 4);
    memset(bytes + 0x36, 0, 8);
    memset(bytes + 0x3e, 0, 8);
    memset(bytes + 0x46, 0, 8);
    memset(bytes + 0x56, 0, 10);
    *reinterpret_cast<void**>(bytes + 0x50) = 0;
    self->m_itemPosCount = 0;
    bytes[0x60] = 0;
    bytes[0x61] = 0;
    bytes[0x62] = 1;
}
}
