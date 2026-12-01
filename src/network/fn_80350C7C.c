#include <types.h>
#pragma force_active on

typedef union FriendData {
    u32 word;
    struct {
        u32 flags : 21;
        u32 userIdHigh : 11;
    } bits;
} FriendData;

static inline u32 GetFlags(const FriendData *data) {
    return data->bits.flags;
}

static inline void SetFlags(FriendData *data, u32 flags) {
    if (flags & 0xFFE00000UL) {
        return;
    }
    data->word = (data->word & 0x7FFUL) | (flags << 11);
}

void fn_80350C7C(FriendData *data) {
    u32 flags = GetFlags(data);
    if ((flags & 3) != 3) {
        return;
    }
    SetFlags(data, (flags & ~4UL) | 4UL);
}
