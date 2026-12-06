#include <types.h>
#include <nw4r/ut/ut_algorithm.h>
#include <mt/mt_vector.h>
#pragma force_active on

struct PosData { u8 pad[0x52]; s16 value; };
struct PosEntry { Vec2f pos; PosData* data; };
struct Page { s32 count; PosEntry entries[1]; u8 padding[0x6fc]; };
struct State { u8 padding[0x10]; s32 index; u8 padding2[4]; Page pages[1]; };

extern "C" {
void fn_27_2CA964(void* self, f32* a, f32* b, s32 index);
extern void* lbl_27_bss_7328;
extern const u8 lbl_27_data_7B378[], lbl_27_data_7B380[], lbl_27_data_7B388[];
extern const u8 lbl_27_data_7B390[], lbl_27_data_7B398[];
}

extern "C" u32 fn_27_2D13D4(u8* self, s32* arg1, u32 arg2)
{
#define c170 0.0f
#define c1f4 10.0f
#define c254 0.01f
    struct RoDataPrefix {
        u32 words[85];
        const u8* pointers[5];
        u32 tail[2];
    };
    static const RoDataPrefix prefix = {
      {
        0x00010203, 0x03040506, 0x0708090a, 0x0b0c0d0d, 0x0e0e0e0f, 0x10111213,
        0x14151617, 0x18191919, 0x1919191a, 0x1b1c1d1e, 0x1f202122, 0x00010203,
        0x05060708, 0x090a0b0c, 0x0d0e1013, 0x14151617, 0x18191a1b, 0x1c1d2324,
        0x25262728, 0x292a2b00, 0x01340001, 0x01340002, 0x01340003, 0x01340004,
        0x01340005, 0x01340006, 0x01340007, 0x01340008, 0x01340009, 0x00000000,
        0x0134000a, 0x0134000b, 0x0134000c, 0x0134000d, 0x0134000e, 0x0134000f,
        0x01340010, 0x01340011, 0x01340012, 0x01340013, 0x01340014, 0x01340015,
        0x01340016, 0x01340017, 0x00000000, 0x00000000, 0x01340018, 0x01340019,
        0x0134001a, 0x01350001, 0x01350002, 0x01350003, 0x01350004, 0x00000000,
        0x01350005, 0x01350006, 0x01350007, 0x01350008, 0x01350009, 0x0135000a,
        0x0135000b, 0x0135000c, 0x0135000d, 0x0135000e, 0x0135000f, 0x01350010,
        0x01350011, 0x01350012, 0x00000000, 0x00000000, 0x00000000, 0x00000000,
        0x01350013, 0x01350014, 0x01350015, 0x01350016, 0x01350017, 0x01350018,
        0xc3970000, 0xe2869100, 0xe2869300, 0xefbc8800, 0xefbc8900, 0x3f333333,
        0x3f800000,
      },
      {lbl_27_data_7B378, lbl_27_data_7B380, lbl_27_data_7B388, lbl_27_data_7B390, lbl_27_data_7B398},
      {0x3d800000, 0x3d400000}
    };
    (void)0.0f;
    (void)5.0f;
    (void)2.0f;
    (void)-2.9f;
    (void)26.0f;
    (void)4503599627370496.0;
    (void)4503601774854144.0;
    (void)0.5f;
    (void)4.0f;
    (void)(2.2250738585072014e-308 * 2.3394823078781712e-7);
    (void)0.0000034332283490812189;
    (void)0.0000034332279028603807;
    (void)0.0000034332292585759206;
    (void)(2.2250738585072014e-308 * 7.1078538899094212e-7);
    (void)-0.0000034332292585759206;
    (void)-0.0000034332279028603807;
    (void)-0.0000034332283490812189;
    (void)-24.0f;
    (void)15.0f;
    (void)-20.0f;
    (void)-23.0f;
    (void)-9.0f;
    (void)10.0f;
    (void)12.0f;
    (void)3.0f;
    (void)3.9061298110479769e+233;
    (void)2.9642468196059333e+29f;
    (void)4.656612873077393e-10f;
    (void)-3.0f;
    (void)10.5f;
    (void)5.599999904632568f;
    (void)-5.599999904632568f;
    (void)7.5f;
    (void)1.5707963705062866f;
    (void)-0.5f;
    (void)0.10000000149011612f;
    (void)-1.0f;
    (void)0.25f;
    (void)-10.0f;
    (void)13.699999809265137f;
    (void)6.2831854820251465f;
    (void)16.200000762939453f;
    (void)9999979520.0f;
    (void)179.0f;
    (void)8.0f;
    (void)0.01f;
    u32 vertical, horizontal;
    void* sub = lbl_27_bss_7328;
    u32 right, up, down, left;
    s32 idx;
    s32 best = -1;
    s32 cur = *arg1;
    f32 bestD = 9999979520.0f;
    Vec2f a, b;

    if (cur >= 2) {
        Page* page = &((State*)self)->pages[((State*)self)->index];
        s8 bv = *((s8*)page + 0x686 + cur);
        PosEntry* e = bv < 0 ? 0 : &page->entries[bv];
        PosData* positionData = e->data;
        f32 t = (f32)positionData->value / c1f4;
        a = e->pos + Vec2f(c170, t);
    } else {
        if ((arg2 & 1) || (cur == 0 && (arg2 & 4)) || (cur == 1 && (arg2 & 8))) {
            return (u32)((-1 - cur) | (cur + 1)) >> 31;
        }
        if (arg2 & 2) {
            if (cur == 0 && ((u8*)sub)[0x44] == 1) {
                return (u32)((-1 - cur) | (cur + 1)) >> 31;
            }
            if (*(s32*)(self + (*(s32*)(self + 0x10)) * 0x70C + 0x18) == 0) {
                *arg1 = -1;
                return 0;
            }
        }
        fn_27_2CA964(sub, &a.m_x, &a.m_y, cur);
    }

    vertical = arg2 & 12;
    up = arg2 & 4;
    down = arg2 & 8;
    horizontal = arg2 & 3;
    left = arg2 & 1;
    right = arg2 & 2;
    u8* b18r = self + (*(s32*)(self + 0x10)) * 0x70C + 0x18;
    idx = *(s32*)b18r + 1;
    for (; idx >= 0; idx--) {
        if (idx == *arg1) {
            continue;
        }
        if (idx < 2 && best >= 2 && *arg1 < 2) {
            continue;
        }
        if ((u32)idx <= 1) {
            fn_27_2CA964(sub, &b.m_x, &b.m_y, idx);
        } else if (idx >= 2) {
            u8* b18 = (self + 0x18) + (*(s32*)(self + 0x10)) * 0x70C;
            s8 bv = (s8)b18[0x686 + idx];
            PosEntry* e = bv < 0 ? 0 : &((PosEntry*)(b18 + 4))[bv];
            f32 t = (f32)e->data->value / c1f4;
            b = e->pos + Vec2f(c170, t);
        } else {
            continue;
        }
        b.m_x -= a.m_x;
        b.m_y -= a.m_y;
        if (vertical) {
            if (*arg1 >= 2 && nw4r::ut::Abs(b.m_x) > nw4r::ut::Abs(b.m_y)) {
                continue;
            }
            if (up && b.m_y > c170) {
                continue;
            }
            if (down && b.m_y < c170) {
                continue;
            }
        }
        if (horizontal) {
            if (*arg1 >= 2 && nw4r::ut::Abs(b.m_x) < nw4r::ut::Abs(b.m_y)) {
                continue;
            }
            if (left && b.m_x > c170) {
                continue;
            }
            if (right && b.m_x < c170) {
                continue;
            }
        }
        f32 dist = b.m_x * b.m_x + b.m_y * b.m_y;
        if (dist <= c254) {
            if ((((best == -1) || (idx > best)) && (idx < *arg1) && (left || down)) || (((best == -1) || (idx < best)) && (idx > *arg1) && (right || up))) {
                bestD = dist;
                best = idx;
            }
        } else {
            f32 d = nw4r::ut::Abs(bestD - dist);
            if (d < c254) {
                if ((((best == -1) || (idx > best)) && (left || down)) || (((best == -1) || (idx < best)) && (right || up))) {
                    bestD = dist;
                    best = idx;
                }
            } else if (bestD > dist) {
                bestD = dist;
                best = idx;
            }
        }
    }

    if (best == -1) {
        if (right) {
            *arg1 = -1;
        } else if (*arg1 >= 2) {
            if (up) {
                *arg1 = 0;
            } else if (down) {
                *arg1 = 1;
            } else if (left) {
                *arg1 = (s32)(a.m_y >= c170 ? (void*)0 : (void*)1);
            }
        }
    } else {
        *arg1 = best;
    }

    {
        s32 r = *arg1;
        return (u32)((-1 - r) | (r + 1)) >> 31;
    }
}
