#include <types.h>
#include <string.h>

#pragma force_active on

typedef struct FriendData {
    union {
        u32 word;
        struct {
            u32 flags : 21;
            u32 userIdHigh : 11;
        } bits;
    } header;
    u32 keyLow;
    u32 keyHigh;
} FriendData;

static inline u32 getFlags(const FriendData *data)
{
    return data->header.bits.flags;
}

static inline void setFlags(FriendData *data, u32 flags)
{
    if (flags & 0xFFE00000UL) {
        return;
    }
    data->header.word = (data->header.word & 0x7FFUL) | (flags << 11);
}

void fn_80351A08(FriendData *data, u64 key)
{
    u32 flags;

    memset(data, 0, sizeof(*data));
    data->keyLow = (u32)key;
    flags = (getFlags(data) & ~3UL) | 2;
    data->keyHigh = (u32)(key >> 32);
    if (!(flags & 0xFFE00000UL)) {
        data->header.word = (data->header.word & 0x7FFUL) | (flags << 11);
    }
}
