#include <types.h>
#include <string.h>
#pragma force_active on

typedef union {
    struct {
        u32 flags;
        int profileId;
        u32 tail;
    } profile;
    struct {
        u32 flags : 21;
        u32 data : 11;
        int profileId;
        u32 tail;
    } fields;
    u32 words[3];
} FriendData;

static inline u32 get_flags(const FriendData *data)
{
    return data->profile.flags >> 11;
}

static inline void set_flags(FriendData *data, u32 flags)
{
    if ((flags & 0xFFE00000) == 0) {
        data->profile.flags = (data->profile.flags & 0x7FF) | (flags << 11);
    }
}

void fn_80351A80(FriendData *data, int v) {
    u32 *p = data->words;
    u32 t;
    memset(p, 0, 0xC);

    data->profile.profileId = v;
    t = (get_flags(data) & ~3UL) | 3;
    if ((t & 0xFFE00000) == 0) {
        p[0] = (p[0] & 0x7FF) | (t << 0xB);
    }
}
