#pragma force_active on

#include <types.h>

extern "C" s32 fn_802781F0(void *a);
extern "C" void fn_80278C34(void *p);

extern s32 lbl_8040E738[0x25][2];
extern s32 lbl_8040E798[0x4A][2];

static inline s32 findSlot(s32 id, s32 flag)
{
    s32 j;

    for (j = 0; j < 0x4A; j++) {
        if (id == lbl_8040E798[j][0] && lbl_8040E798[j][1] == flag)
            return j;
    }
    return -1;
}

static inline s32 findIdx(s32 n, s32 id)
{
    const s32 *e = &lbl_8040E738[0][0];
    s32 i;

    for (i = 0; i < n; i++) {
        if (id == e[0] && e[1] == 2)
            return i;
        e += 2;
    }
    return -1;
}

#define SLOT(i) (*(s32 *)((u8 *)*(void **)(self + 0x2A0 + (i) * 4) + 0x14))
#define ITEM(i) (*(void **)(self + 0x2A0 + (i) * 4))

static inline s32 canActivate(u8 *self, s32 state)
{
    s32 ok = 1;
    s32 a = findSlot(4, 2);
    s32 b = findSlot(5, 3);
    s32 c = findSlot(4, 0x13);
    s32 d = findSlot(5, 0x14);
    if (state != 2 || SLOT(a) == 1 || SLOT(b) == 1 ||
        SLOT(c) == 1 || SLOT(d) == 1)
        ok = 0;
    return ok;
}

#define ACT(id, fl)                                                          \
    {                                                                        \
        void *o_;                                                            \
        s32 i0_ = findSlot((id), (fl));                                      \
        s32 ok_ = canActivate(self, state);                                  \
        if (ok_ != 0) {                                                      \
            o_ = ITEM(i0_);                                                  \
            fn_80278C34(o_);                                                 \
            *(s32 *)((u8 *)o_ + 0x14) = 1;                                   \
            *(s32 *)(self + 0x74) = i0_;                                     \
            *(s32 *)(self + 0x6C) = 0;                                       \
        } else {                                                             \
            *(s32 *)(self + 0x6C) = i0_;                                     \
        }                                                                    \
    }

#define ONE(id, fl)                                                          \
    {                                                                        \
        void *o_;                                                            \
        s32 i0_ = findSlot((id), (fl));                                      \
        o_ = ITEM(i0_);                                                      \
        fn_80278C34(o_);                                                     \
        *(s32 *)((u8 *)o_ + 0x14) = 1;                                       \
    }

extern "C" void fn_80275CB0(void *arg0)
{
    u8 *self = (u8 *)arg0;
    s32 r;
    s32 state;
    s32 cnt;
    u8 *p;

    r = fn_802781F0(arg0);
    p = self + r * 4;
    cnt = *(s32 *)(p + 0x1C);
    if (cnt > 0) {
        s32 n = *(s32 *)(self + 8);
        s32 n1 = n + 1;
        if (r == n1 || r == n + 9) {
            *(s32 *)(self + 0x1C + n1 * 4) -= 1;
            *(s32 *)(self + 0x1C + (*(s32 *)(self + 8) + 9) * 4) -= 1;
        } else {
            *(s32 *)(p + 0x1C) = cnt - 1;
        }
    }
    state = *(s32 *)(self + 0x10);
    if (state == 2 && r != -1 && *(s32 *)(p + 0x1C) == 0) {
        s32 mode = *(s32 *)(self + 0);
        if (mode != 2 && r < *(s32 *)(self + 8)) {
            s32 k = findIdx(*(s32 *)(self + 0xC), r);
            void *o = *(void **)(self + 0x270 + k * 4);

            fn_80278C34(o);
            *(s32 *)((u8 *)o + 0x14) = 1;
        } else {
            switch (r - *(s32 *)(self + 8)) {
            case 0:
                if (mode == 0) {
                    s32 v = 1;
                    if (state != 2 ||
                        *(s32 *)((u8 *)*(void **)(self + 0x3F8) + 0x14) == 1 ||
                        *(s32 *)((u8 *)*(void **)(self + 0x3D4) + 0x14) == 1)
                        v = 0;
                    if (v != 0) {
                        void *o = *(void **)(self + 0x3F8);
                        fn_80278C34(o);
                        *(s32 *)((u8 *)o + 0x14) = 1;
                        *(s32 *)(self + 0x70) = 0xC;
                        *(s32 *)(self + 0x68) = 0;
                    } else {
                        *(s32 *)(self + 0x68) = 0xC;
                    }
                }
                break;
            case 1:
            case 9:
                if (mode == 0) {
                    ACT(5, 3)
                } else if (mode == 1) {
                    ACT(5, 0x14)
                }
                break;
            case 2:
                if (mode == 1) {
                    ONE(6, 7)
                }
                break;
            case 3:
                if (mode == 1) {
                    ONE(7, 7)
                }
                break;
            case 4:
                if (mode == 1) {
                    ONE(8, 7)
                }
                break;
            case 5:
                if (mode == 1) {
                    ONE(9, 7)
                }
                break;
            case 6:
                if (mode == 1) {
                    ONE(0xA, 7)
                }
                break;
            case 7:
                if (mode == 2) {
                    ONE(0x11, 0xC)
                }
                break;
            case 8:
                if (mode == 2) {
                    ONE(0x12, 0xC)
                }
                break;
            }
        }
    }
}
