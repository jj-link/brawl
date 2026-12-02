#include <types.h>
#include <revolution/NET/crc.h>
#pragma force_active on

extern u16 lbl_80415D80[];

u16 NETCalcCRC16(const char* src, u32 size)
{
    const u8* p = (const u8*)src;
    u32 crc = 0;
    while (size--) {
        u32 byte = *p;
        crc = (crc >> 4) ^ lbl_80415D80[(crc ^ byte) & 15];
        crc = (crc >> 4) ^ lbl_80415D80[(crc ^ ((u32)byte >> 4)) & 15];
        p++;
    }
    return crc;
}
