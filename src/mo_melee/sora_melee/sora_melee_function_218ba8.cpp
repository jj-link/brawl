#include <types.h>
#include <mt/mt_vector.h>
#include <orch_helpers.h>
#pragma force_active on

extern "C" void gfMemFill__FPvUcUl(void*, u8, u32);

struct Record {
    char pad0[8];
    u16 flags;
    s8 type;
    char pad1[0x1d];
    Vec3f pos;
    char pad2[0x20];
    s8 owner;
    char pad3[0xf];
};

struct Data {
    Record records[64];
    u8 bits[8];
    s32 count;
    s32 a;
    s32 b;
    s32 size;
};

extern "C" s32 fn_27_218BA8(Data* self, const Vec3f* pos, s32 mode, s8 owner, f32 radius) {
    self->a = 0;
    self->b = 0;
    if (self->size <= 0) {
        self->count = 0;
        return 0;
    }

    gfMemFill__FPvUcUl(self->bits, 0, 8);
    f32 squared = radius * radius;
    s32 count = 0;
    s32 i = 0;
    Record* rec = self->records;
    for (; i < 64; ++i, ++rec) {
        if ((rec->flags & 1) == 0)
            continue;
        if (mode) {
            if (rec->type != 4)
                continue;
            if ((rec->flags & 8) == 0)
                continue;
        } else {
            if (rec->type == 4 || rec->type == 5)
                continue;
            if (owner >= 0) {
                if (rec->owner == owner)
                    continue;
            }
        }
        Vec3f delta;
        Vec3fSub_v0420ad(&delta, pos, &rec->pos);
        f32 dist_sq = delta.m_x * delta.m_x + delta.m_y * delta.m_y + delta.m_z * delta.m_z;
        if (dist_sq > squared)
            continue;
        ++count;
        self->bits[i / 8] |= 1 << (i % 8);
    }
    self->count = count;
    return count;
}
