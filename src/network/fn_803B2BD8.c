#include <types.h>
#pragma force_active on
extern void *fn_803A9644(void *, const void *, u32);
extern void fn_803A9958(u8 *, u32);
typedef struct {
    u8 order;
    u8 name1[10];
    u8 attr;
    u8 type;
    u8 checksum;
    u8 name2[12];
    u8 cluster[2];
    u8 name3[4];
} LongNameEntry;

typedef struct {
    u16 name[0x105];
    u8 active;
    u8 sequence;
    u8 checksum;
} LongNameState;

s32 fn_803B2BD8(LongNameState *state, const LongNameEntry *input) {
    u8 tag;
    unsigned char seq;
    s32 n;
    s32 first;
    u16 *p, *end;
    seq = input->order;
    tag = input->checksum;
    n = seq & ~0x40;
    if (n > 20) {
        state->sequence = 0;
        state->checksum = 0;
        state->active = 0;
        return 0x21;
    }
    if (seq & 0x40) {
        seq = (u8)n;
        state->active = 0;
        first = 1;
    } else {
        first = 0;
        if (state->active == 0)
            return 0x21;
        if (seq != state->sequence - 1 || tag != state->checksum) {
            state->sequence = 0;
            state->checksum = 0;
            state->active = 0;
            return 0x21;
        }
    }
    state->sequence = seq;
    state->checksum = tag;
    p = (u16 *)((u8 *)state + ((u8)seq - 1) * 26);
    fn_803A9644(p, input->name1, 10);
    fn_803A9644(p + 5, input->name2, 12);
    fn_803A9644(p + 11, input->name3, 4);
    fn_803A9958((u8 *)p, 10);
    fn_803A9958((u8 *)(p + 5), 12);
    fn_803A9958((u8 *)(p + 11), 4);
    if (first) {
        end = p + 13;
        *end = 0;
        while (p < end) {
            if (*p == 0) { p++; break; }
            p++;
        }
        while (p < end) {
            if (*p != 0xffff) {
                state->active = 0;
                return 0x21;
            }
            p++;
        }
    }
    state->active++;
    return 0;
}
