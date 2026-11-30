#include <types.h>
#include <it/it_manager.h>
#include <so/so_array.h>
#pragma force_active on

extern s32 lbl_27_data_71BF0[];
extern s32 lbl_27_rodata_50D8[];

extern "C" s32 fn_27_2A5BB4(itManager*, s32, s32);
extern "C" void* fn_27_2A8054(itManager*);

static inline bool validKind(s32 kind)
{
    return kind > -1 && kind < 0xB2;
}

static inline s32 kindCategory(s32 kind)
{
    if (kind == -3)
        return 1;
    if (kind < 0 || kind >= 0xB2)
        return -1;
    return lbl_27_data_71BF0[kind];
}

static inline s32 relatedKind(s32 kind)
{
    if (kind == -3)
        return kind;
    if (kind < 0 || kind >= 0xB2)
        return kind;
    return lbl_27_rodata_50D8[kind];
}

static inline s32 itemCount(char* p, s32 kind)
{
    if (validKind(kind))
        return *(u8*)(p + 0x1009 + kind);
    return 0;
}

extern "C" s32 fn_27_2A5EE0(itManager* manager, s32 kind, u32 variation, s32 force)
{
    char* p = (char*)manager;
    s32 result = 1;
    s32 sum = 0;

    if (*(s32*)(p + 0x4C) != 6)
        return 0;
    if (*(u8*)(p + 0xBC) != 0)
        return 0;
    if (!validKind(kind))
        return 0;

    s32 category = kindCategory(kind);

    if (*(u8*)(p + 0x14A2) != 0 &&
        ((soArray<s32>*)(p + 0xCE8))->size() <= 0) {
        bool unavailable = true;
        if (fn_27_2A8054(manager) != 0)
            unavailable = false;
        if (unavailable)
            return 0;
    }

    s32 capacity = ((soArray<s32>*)(p + 0x6D8))->capacity();
    if (((soArray<s32>*)(p + 0x6D8))->size() >= capacity)
        return 0;

    switch (kind) {
    case 0:
        if (*(s32*)(p + 0x10C0) > 0 || itemCount(p, kind) > 0)
            return 0;
        if (*(s32*)(p + 0x10BC) == -1 ||
            !manager->isCompItemKindArchive((itKind)*(s32*)(p + 0x10BC), 0, true))
            return 0;
        break;

    case 0x2A: {
        s32 count = 0;
        for (s32 i = 0; i < ((soArray<s32>*)(p + 0x10C8))->size(); ++i) {
            if (manager->isCompItemKindArchive(
                    (itKind)((const soArray<s32>*)(p + 0x10C8))->at(i), 0, true))
                ++count;
        }
        if (count <= 0)
            return 0;
        if (*(s32*)(p + 0x1164) + *(s32*)(p + 0x1168) >= 3)
            return 0;
        break;
    }

    case 0x37:
        if (force == 0 &&
            (*(s32*)(p + 0x1480) <= -1 || *(s32*)(p + 0x1480) > 0))
            return 0;
        if (fn_27_2A5BB4(manager, kind, 1))
            return 0;
        break;

    case 0xA1:
        if (force == 0 &&
            (*(s32*)(p + 0x1480) <= -1 || *(s32*)(p + 0x1480) > 0))
            return 0;
        if (fn_27_2A5BB4(manager, kind, 1))
            return 0;
        break;

    case 0x14: {
        s32 flags = *(s32*)(p + 0x1494);
        s32 count = 0;
        if (flags & 2)
            count = 1;
        if (flags & 4)
            ++count;
        if (flags & 8)
            ++count;
        if (*(u8*)(p + 0x101D) > count)
            count = *(u8*)(p + 0x101D);
        if (count >= 3)
            return 0;

        if (force == 0) {
            bool allowed = false;
            if ((flags & 1) && count < 3) {
                float a = *(float*)(p + 0x80);
                float b = *(float*)(p + 0x84);
                float c = *(float*)(p + 0x88);
                float d = *(float*)(p + 0x8C);
                float e = *(float*)(p + 0x90);
                float f = *(float*)(p + 0x94);
                float ranges[3][2] = { { a, b }, { c, d }, { e, f } };
                s32 inside = 0;
                s32 passed = 0;
                for (s32 i = 0; i < 3; ++i) {
                    if ((float)*(u32*)(p + 0xC0) >=
                            (float)*(u32*)(p + 0x1498) * ranges[i][0] &&
                        (float)*(u32*)(p + 0xC0) <=
                            (float)*(u32*)(p + 0x1498) * ranges[i][1])
                        ++inside;
                    if ((float)*(u32*)(p + 0xC0) >
                        (float)*(u32*)(p + 0x1498) * ranges[i][1])
                        ++passed;
                }
                if (count < passed) {
                    allowed = true;
                    result = 2;
                }
                if (count < inside)
                    allowed = true;
            }
            if (!allowed)
                return 0;
        }
        if (fn_27_2A5BB4(manager, kind, 1))
            return 0;
        break;
    }

    case 0x44:
        if ((s32)*(u8*)(p + 0x104D) >= 8)
            return 0;
        break;

    case 0x22: {
        s32 count = *(u8*)(p + 0x102B);
        s32 others = *(u8*)(p + 0x104D) + *(u8*)(p + 0x1038);
        if (count >= 3 || (others >= 5 && count >= 1))
            return 0;
        break;
    }

    case 0x06:
    case 0x0A:
    case 0x0C:
    case 0x12:
    case 0x13:
    case 0x1C:
    case 0x2B:
    case 0x36:
    case 0x3C:
    case 0x43: {
        sum = *(u8*)(p + 0x1045) + *(u8*)(p + 0x104C) + *(u8*)(p + 0x1025) +
              *(u8*)(p + 0x105A) + *(u8*)(p + 0x105B) + *(u8*)(p + 0x103F) +
              *(u8*)(p + 0x101C) + *(u8*)(p + 0x100F) + *(u8*)(p + 0x101B) +
              *(u8*)(p + 0x1015) + *(u8*)(p + 0x1034) + *(u8*)(p + 0x1013);
        if (sum >= 5)
            return 0;
        break;
    }
    }

    if (category == 2) {
        s32 related = relatedKind(kind);
        if (*(s32*)(p + 0x10BC) != related)
            return 0;
        if (force == 0 && kind == related && *(s32*)(p + 0x10C0) > 0)
            return 0;
        if ((u32)(kind - 0x9F) <= 2 && itemCount(p, kind) > 0)
            return 0;
    } else if (category == 3) {
        s32 related = relatedKind(kind);
        bool found = false;
        for (s32 i = 0; i < ((soArray<s32>*)(p + 0x10C8))->size(); ++i) {
            s32 entry = ((const soArray<s32>*)(p + 0x10C8))->at(i);
            if (related == entry &&
                manager->isCompItemKindArchive((itKind)entry, 0, true)) {
                found = true;
                break;
            }
        }
        if (!found)
            return 0;
    }

    capacity = ((soArray<s32>*)(p + 0x6D8))->capacity();
    if (((soArray<s32>*)(p + 0x6D8))->size() >= capacity)
        return 0;

    s32 ok = manager->isCompItemKindArchive((itKind)kind, variation, true);
    s32 out = 0;
    if (ok)
        out = result;
    return out;
}
