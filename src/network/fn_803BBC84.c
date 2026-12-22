#include <types.h>
#pragma force_active on

typedef struct {
    u32 unk0;
    u32 flags;
    void *table;
    u32 pad0c;
    u32 pad10;
    u32 pad14;
    u32 pad18;
    u32 pos;
    s32 unk20;
    u32 unk24;
    s16 unk28;
    u16 pad2a;
    u16 unk2c;
} Self;

extern s32 fn_803AFD48(void *, s32, void **, u16);
extern void fn_803A976C(void *, s32, u32);
extern s32 fn_803BAC8C(void *, void *, u32, u32 *);
extern void fn_803AFE4C(void *, void *);

typedef struct {
    u16 block_size;
    u8 padding[0x1E];
    u8 block_shift;
} Volume;

static inline u32 BlockCount(Volume *volume, u32 pos)
{
    return (pos >> volume->block_shift) + ((pos & (volume->block_size - 1)) ? 1 : 0);
}

s32 fn_803BBC84(void *buf, s32 a, u32 arg2, u32 arg3, Self *self, u32 *result_out)
{
    void *local_buf;
    u32 sp8;
    u32 remaining;
    s32 r;
    u16 h;
    Volume *sector;
    u32 total_a;
    void *sector2;
    u8 sh2;
    u16 ss2;
    u32 total_b;
    u8 buf_shift;

    sp8 = 0;
    *result_out = 0;

    if (!(self->flags & 8) && (self->flags & 2))
        return 10;

    h = *(u16 *)((char *)self->table + 0x27C);
    if ((h & 3) && ((h & 1) || ((h & 2) && self->unk2c == 0)))
        return 25;

    if (self->flags & 4) {
        total_a = *(u32 *)((char *)self->table + 0x264);
        if (self == 0)
            sector = 0;
        else
            sector = *(Volume **)((char *)self->table + 0x268);

        {
            u32 current = BlockCount(sector, self->pos);
            u32 target = BlockCount(sector, total_a);
            if (current != target)
                self->unk20 = -1;
        }

        self->pos = total_a;

        if (self == 0)
            sector2 = 0;
        else
            sector2 = *(void **)((char *)self->table + 0x268);

        sh2 = *(u8 *)((char *)sector2 + 0x20);
        self->unk24 = self->pos >> sh2;
        ss2 = *(u16 *)sector2;
        self->unk28 = (s16)(self->pos & ((u32)ss2 - 1));
    }

    total_b = *(u32 *)((char *)self->table + 0x264);
    if (self->pos > total_b) {
        remaining = self->pos - total_b;
        self->pos = total_b;

        buf_shift = *(u8 *)((char *)buf + 0x20);
        self->unk24 = total_b >> buf_shift;
        ss2 = *(u16 *)buf;
        self->unk28 = (s16)(total_b & ((u32)ss2 - 1));

        r = fn_803AFD48(buf, -1, &local_buf, ss2);
        if (r != 0)
            return r;

        fn_803A976C(*(void **)((char *)local_buf + 8), 0, *(u16 *)buf);

        while (remaining != 0) {
            if (remaining > *(u16 *)buf) {
                r = fn_803BAC8C(self, *(void **)((char *)local_buf + 8),
                                *(u16 *)buf, &sp8);
                if (r != 0)
                    return r;
            } else {
                r = fn_803BAC8C(self, *(void **)((char *)local_buf + 8),
                                remaining, &sp8);
                if (r != 0)
                    return r;
                break;
            }
            remaining -= *(u16 *)buf;
        }

        fn_803AFE4C(buf, local_buf);
    }

    r = fn_803BAC8C(self, (void *)a, arg2 * arg3, &sp8);
    *result_out = sp8 / arg2;
    if (r != 0)
        return r;
    return 0;
}
