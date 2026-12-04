#include <types.h>
#include <gm/gm_global.h>
#include <ut/ut_relocate.h>
#pragma force_active on
extern "C" void* memset(void*, int, unsigned int);
extern char lbl_2_data_4610;

struct Entry {
    s32 idx;
    s32 category;
    char pad[0xc];
    s32 type;
    char pad2[4];
};

struct Menu {
    Entry* entries;
    s32 count;
    s32 starts[11];
    s32 counts[11];
    s32 totals[11];
    Entry* lists[11][100];
    u8 unlocked[0x214];
    u8 seen[0x214];
};

static inline bool testBit(u32* mask, int n) {
    int word = n / 32;
    int shift = n % 32;
    return ((1 << shift) & mask[word]) != 0;
}

static inline bool nextBit(u32* mask, int& bit) {
    const bool flag = testBit(mask, bit);
    bit += 2;
    return flag;
}

extern "C" void fn_2_36A3C(Menu* self, u8* data, u32 size) {
    self->count = 0;
    memset(self->starts, 0, 0x2c);
    memset(self->counts, 0, 0x2c);
    memset(self->totals, 0, 0x2c);
    memset(self->lists, 0, 0x1130);
    memset(self->unlocked, 0, 0x214);
    memset(self->seen, 0, 0x214);

    int i = 0;
    u32* mask = (u32*)((char*)g_GameGlobal->m_record + 0x15ac);
    int j = 0;
    #pragma opt_unroll_count 2
    for (; i < 0x214;) {
        int next = j + 1;
        bool value = nextBit(mask, j);
        u8* at = (u8*)self + i++;
        at[0x11bc] = value;
        at[0x13d0] = testBit(mask, next);
    }

    utRelocate rel(data, size);
    self->entries = (Entry*)rel.getPublicAddress(&lbl_2_data_4610);
    s32 cur = self->entries[0].category;
    s32 cnt = 0;
    for (int i = 0; i < 0x214; i++) {
        if (self->entries[i].idx < 0) {
            self->count = i;
            break;
        }
        if (cur != self->entries[i].category) {
            cur = self->entries[i].category;
            self->starts[cur] = i;
            cnt = 0;
        }
        if (self->unlocked[self->entries[i].idx - 1] == 1) {
            self->lists[cur][cnt++] = &self->entries[i];
            self->counts[cur]++;
            self->totals[cur]++;
            if (self->entries[i].type == 2) {
                self->totals[cur]++;
            }
        }
    }
}