#include <types.h>
#pragma force_active on

static inline u8 crc_bytes(u32 length, const u8 *data, const u8 *table, u32 crc)
{
    u32 i;

    for (i = 0; i < length; ++i) {
        u8 byte = *data++;
        crc = table[(u8)(crc ^ byte)];
    }

    return crc;
}

u8 fn_803509A8(const u8 *table, const u8 *data, u32 length)
{
    return crc_bytes(length, data, table, 0);
}
