#include <types.h>
#pragma force_active on
#pragma opt_loop_invariants off
typedef struct NetState {
    u8 pad0[0x14];
    u8 count;
    u8 pad15[0x2E8 - 0x15];
    u8 ids[32];
} NetState;

extern NetState *lbl_805A0FA8;
extern void fn_80379148(void *);
extern s32 fn_80343500(s32, s32, s32, u16, s32 *, s32);
extern void *memcpy(void *, const void *, u32);
#define LBL ((u8 *)lbl_805A0FA8)

static inline int has(NetState *p, u8 id) {
    int j = 0;
    while (j <= LBL[0x14]) {
        if (id == p->ids[j]) break;
        j++;
    }
    return j <= p->count;
}
static inline u32 swap(u32 x) {
    u32 v = ((x >> 8) & 0x00ff00ff) | ((x << 8) & 0xff00ff00);
    return (v >> 16) | (v << 16);
}
s32 fn_803467EC(s32 arg0, s32 arg1, u16 arg2) {
    s32 buf[18];
    s32 off2;
    s32 off4;
    s32 r29;
    s32 result;
    u8 id;
    NetState *p;
    if (LBL[0x1A] != 0 && arg0 == *(s32 *)(LBL + 0x34)) return 0;
    LBL[0x1A] = 1;
    *(s32 *)(LBL + 0x34) = arg0;
    *(s32 *)(LBL + 0x1CC) = 0;
    *(s32 *)(LBL + 0x1D8) = 0;
    fn_80379148(*(void **)(LBL + 0x10));
    *(s32 *)(LBL + 0x21C) = 0;
    *(s32 *)(LBL + ((LBL[0x14] + 1) << 2) + 0x108) = arg0;
    *(s32 *)(LBL + ((LBL[0x14] + 1) << 2) + 0x38) = arg1;
    *(u16 *)(LBL + ((LBL[0x14] + 1) << 1) + 0xB8) = arg2;
    *(s32 *)(LBL + 0x1C8) = arg1;
    *(u16 *)(LBL + 0x1C6) = arg2;
    p = lbl_805A0FA8;
    for (id = 0; id < 32; id++) {
        if (!has(p, id)) break;
    }
    {
        u8 *dest = (u8 *)*(NetState **)&lbl_805A0FA8;
        dest = (u8 *)((u32)p->count + (u32)dest);
        dest[0x2E9] = id;
    }
    memcpy(LBL + 0x4D4 + ((id & 0xFF) << 2), LBL + 0x4D0, 4);
    buf[0] = swap(arg0);
    buf[1] = swap(LBL[0x2E9 + LBL[0x14]]);
    buf[2] = arg1;
    buf[3] = swap(arg2);
    buf[4] = *(s32 *)(LBL + 0x4D0);
    for (r29 = 1, off2 = 2, off4 = 4; r29 <= LBL[0x14]; off2 += 2, off4 += 4, r29++) {
        result = fn_80343500(7, *(s32 *)(LBL + off4 + 0x108), *(s32 *)(LBL + off4 + 0x38), *(u16 *)(LBL + off2 + 0xB8), buf, 5);
        if (result != 0) return result;
    }
    return 0;
}