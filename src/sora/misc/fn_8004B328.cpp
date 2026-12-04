#include <types.h>
#include <gm/gm_global.h>
#include <gf/gf_application.h>
#pragma force_active on

struct Entry { u32 offset; u32 size; u16 count; u16 pad; };
struct FrameData {
    u8 pad0[0x4];
    u16 f4;
    u8 pad1[0x33A - 0x6];
    u16 a;
    u16 pad2;
    u16 b;
    Entry entries[1];
};

static inline u32 calcA(FrameData* p, u8 n) {
    u32 off = p->b + p->a + 0x388;
    for (u8 i = 0; i < n; i++) {
        off += p->entries[i].size;
    }
    return off;
}

extern "C" s32 fn_8004B328(u8* self, u8 arg1) {
        Entry* ent;
    s32 count;
    FrameData* pool;
    u32 sum;
    u32 ok;
    u32 sz;
    u8 bits;
    u8* mm;
    s32 i;
    u16 limit;
    u8 n;
    u8* ptr;

    pool = (FrameData*)*(u8**)(self + 0x24);
    if (arg1 == 0) {
        self[0x3B] = 0;
    }
    self[0x3A] = 1;
    u8 entryIndex = 0;
    sum = (u32)((u8*)0x388 + pool->b + pool->a);
    for (; entryIndex < arg1; entryIndex++) {
        sum += pool->entries[entryIndex].size;
    }
    {
        Entry* e2 = &pool->entries[arg1];
        e2->offset = sum;
        e2->size = 0;
        e2->count = 0;
    }
    pool->f4 = arg1 + 1;
    *(u16*)(self + 0x38) = arg1;
    self[0x5C] = 0;
    mm = (u8*)g_GameGlobal->m_modeMelee;
    for (i = 0; i < 4; i++) {
        if (mm[0x99 + i * 0x5C] == 0) {
            self[0x5C] |= 1 << i;
        }
    }
    self[0x7A] = 0;
    count = 0;
    {
        u8* base = *(u8**)(self + 0x24);
        *(u32*)(self + 0x44) = *(u32*)((u8*)g_gfApplication + 0x100);
        ent = &((FrameData*)base)->entries[*(u16*)(self + 0x38)];
        self[0x48] = 0;
        *(u8**)(self + 0x28) = base + ent->offset;
        *(u16*)(self + 0x30) = 0;
        limit = ent->count;
    }
    while (count < 0) {
        ptr = *(u8**)(self + 0x28);
        bits = *ptr;
        n = 0;
        for (i = 0; i < 4; i++) {
            if (bits & (1 << i)) {
                n++;
            }
        }
        sz = (n << 2) + 1;
        sz += (bits >> 2) & 0x1C;
        if ((u32)(ptr + sz) > *(u32*)(self + 0x2C)) {
            ok = 0;
        } else {
            *(u8**)(self + 0x28) += sz;
            ok = 1;
        }
        if (ok == 0) {
            break;
        }
        if (limit <= count) {
            break;
        }
        count++;
        *(u16*)(self + 0x30) += 1;
    }
    *(s32*)self = 2;
    *(u32*)(self + 0x3C) = 0;
    *(u32*)(self + 0x40) = 0;
    return 1;
}
