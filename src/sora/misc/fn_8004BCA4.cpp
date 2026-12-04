#include <types.h>

#include <gf/gf_file_io_manager.h>
#pragma force_active on

extern "C" void fn_800237A0(gfFileIOManager* p, int flag);

class Object_vptr_0 {
public:
    virtual s32 slot0(u8 a, u16 b);
};

struct Self {
    s32 state;
    Object_vptr_0* slots[8];
    u8* table;
    u8* cur;
    u32 limit;
    u16 cnt30;
    u8 pad32[6];
    u16 idx38;
    u8 pad3A[14];
    u8 flag48;
};

struct PacketOffset {
    u8 header;
    u8 tail[1];
};

static inline u8* skipHeader(u8* data) {
    return data + 1;
}

static inline s32 helper(Self* arg0, u8** arg1, s32* arg2, s32* arg3) {
    s32 count;
    s32 flag80;
    u8* base;
    u32 cnt;
    u8 flags;
    u8 n;
    u8 i;
    u8* p;
    u8 j;
    u16 extra;
    u8 nf;

    if (arg0->state != 1) {
        *arg1 = NULL;
        *arg2 = 0;
        *arg3 = 0;
        return 0;
    }

    base = arg0->cur;
    flags = *base;
    flag80 = flags & 0x80;
    cnt = (flags >> 4) & 7;
    n = 0;
    for (u32 k = 0; k < 4; k++) {
        if (flags & (1 << k)) n++;
    }
    count = 1;
    p = (base + 1) + (n << 2);

    for (i = 0; i < cnt; i++) {
        extra = *(u16*)(p + 2);
        nf = p[0];
        for (j = 0; j < 8; j++) {
            Object_vptr_0* c = arg0->slots[j];
            if (c != NULL) {
                if (c->slot0(nf, extra) != 0) {
                    break;
                }
            }
        }
        p += 4;
    }

    *arg1 = base;

    {
        u8* cur = arg0->cur;
        u8 f = *cur;
        u8 n2 = 0;
        for (u32 k = 0; k < 4; k++) {
            if (f & (1 << k)) n2++;
        }
        u32 size = (n2 << 2) + 1;
        size += ((f >> 2) & 0x1C);
        if ((u32)(cur + size) <= arg0->limit) {
            arg0->cur += size;
        }
    }

    {
        u8 f;
        u16 run;
        u8* q;
        u16 newc = arg0->cnt30 + 1;
        arg0->cnt30 = newc;
        u32 max = *(u16*)(arg0->table + arg0->idx38 * 12 + 0x348);
        run = newc;
        if (max <= run) {
            if (arg0->state == 1) {
                arg0->state = 0;
                fn_800237A0(g_gfFileIOManager, 0);
            }
        } else {
            q = arg0->cur;
            for (;;) {
                f = *q;
                u8 n3;
                u32 size;
                if (flag80 != (f & 0x80)) {
                    break;
                }
                run++;
                count++;
                if (max <= run) {
                    break;
                }
                n3 = 0;
                for (u32 k = 0; k < 4; k++) {
                    if (f & (1 << k)) n3++;
                }
                size = (n3 << 2) + 1;
                size += (f >> 2) & 0x1C;
                if ((u32)(q + size) > arg0->limit) {
                    break;
                }
                q += size;
            }
        }
    }

    if (arg0->flag48 != (u32)flag80) {
        arg0->flag48 = flag80;
        *arg3 = count;
    }
    *arg2 = count;
    return 1;
}

extern "C" s32 fn_8004BCA4(Self* arg0, u8** arg1, s32* arg2, s32* arg3) {
    return helper(arg0, arg1, arg2, arg3);
}
