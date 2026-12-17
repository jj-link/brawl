#include <types.h>
#include <gm/gm_lib.h>
#include <gm/gm_global.h>
#include <internal/printf.h>
#pragma force_active on

struct NameEntry {
    s32 count;
    char** names;
};

extern "C" u32* fn_8004E580(void* gg);
extern "C" u32* fn_8004E5A0(void* gg);
extern "C" s32 fn_8018D3F0(void* tex, char* name);

extern const u32 lbl_90_data_2A64[5];
extern NameEntry lbl_90_data_2600[5];
extern const char* lbl_90_data_28C8[5];

static inline u32 stageEntryFlag(s32 index, const u32* stageFlags) {
    u32 included = 1;
    switch (index) {
    case 10: included = (stageFlags[0] >> 1) & 1; break;
    case 16: included = (stageFlags[0] >> 4) & 1; break;
    case 8:  included = (stageFlags[0] >> 7) & 1; break;
    case 18: included = (stageFlags[0] >> 10) & 1; break;
    case 9:  included = (stageFlags[0] >> 13) & 1; break;
    case 32: included = (stageFlags[0] >> 16) & 1; break;
    case 45: included = (stageFlags[0] >> 19) & 1; break;
    case 34: included = (stageFlags[0] >> 22) & 1; break;
    case 19: included = (stageFlags[0] >> 25) & 1; break;
    case 17: included = (stageFlags[0] >> 28) & 1; break;
    case 46: included = stageFlags[0] >> 31; break;
    case 36: included = (stageFlags[1] >> 2) & 1; break;
    case 40: included = (stageFlags[1] >> 5) & 1; break;
    case 43: included = (stageFlags[1] >> 8) & 1; break;
    }
    return included;
}

static inline u32 fighterEntryFlag(s32 index, const u32* fighterFlags) {
    u32 included;
    if ((u32)index >= 0x1C) {
        included = 0;
    } else {
        included = 1;
        switch (index) {
        case 23: included = fighterFlags[0] & 1; break;
        case 24: included = (fighterFlags[0] >> 1) & 1; break;
        case 18: included = (fighterFlags[0] >> 2) & 1; break;
        case 21: included = (fighterFlags[0] >> 3) & 1; break;
        case 22: included = (fighterFlags[0] >> 4) & 1; break;
        case 27: included = (fighterFlags[0] >> 5) & 1; break;
        }
    }
    return included;
}

static inline u32 entryFlag(s32 group, s32 index, const char* name, const u32* stageFlags, const u32* fighterFlags) {
    u32 included;
    if (name[0] == 0) {
        included = 0;
    } else {
        included = 1;
        switch (group) {
        case 0:
            included = stageEntryFlag(index, stageFlags);
            break;
        case 1:
            included = fighterEntryFlag(index, fighterFlags);
            break;
        case 4:
            if ((u32)index >= 0x276) {
                included = 0;
            } else {
                included = gmCheckExistFigure((u16)(index + 1));
            }
            break;
        }
    }
    return included;
}

static inline void setEntryBit(u8* roll, s32 bitIndex) {
    *(u32*)(roll + 0x244 + (bitIndex / 32) * 4) |= 1U << (bitIndex & 31);
}

extern "C" s32 fn_90_6C9C(u8* roll) {
    s32 additionalEntries;
    bool hasTexture;
    u32* stageFlags;
    u32* fighterFlags;
    char** nextName;
    s32 total;
    s32 bitIndex;
    s32 group;
    const u32* counts;
    NameEntry* groupNames;
    const char* const* formats;
    s32* groupTotals;

    total = 0;
    bitIndex = 0;
    stageFlags = fn_8004E580(g_GameGlobal);
    fighterFlags = fn_8004E5A0(g_GameGlobal);
    counts = lbl_90_data_2A64;
    groupNames = lbl_90_data_2600;
    formats = lbl_90_data_28C8;
    groupTotals = (s32*)roll;

    for (group = 0; group < 5; group++, counts++, groupNames++, formats++, groupTotals++) {
        char textureName[64];
        additionalEntries = (group == 4) ? 0xFF : 0;
        s32 entryCount = *counts;
        s32 visibleCount = 0;
        char** names = groupNames->names;
        s32 index = 0;

        while (index < entryCount) {
            u32 included;
            if (textureName != 0 && (u32)group < 5U && (u32)index < *counts) {
                sprintf(textureName, *formats, (group != 4) ? (index + 1) : (index / 256 + 1));
            }
            hasTexture = (fn_8018D3F0(roll + 0x1d8, textureName) != 0);
            if (hasTexture != 0) {
                included = entryFlag(group, index, names[index], stageFlags, fighterFlags);
                if (included != 0) {
                    total++;
                    visibleCount++;
                    *(u32*)(roll + 0x244 + (bitIndex / 32) * 4) |= 1U << (bitIndex & 31);
                }
            }
            if (additionalEntries > 0) {
                s32 extra = 0;
                s32 nextIndex = index + 1;
                s32 nextBitIndex = bitIndex + 1;
                nextName = names + nextIndex;
                while (extra < additionalEntries && nextIndex < entryCount) {
                    if (hasTexture != 0) {
                        included = entryFlag(group, nextIndex, *nextName, stageFlags, fighterFlags);
                        if (included != 0) {
                            total++;
                            visibleCount++;
                            *(u32*)(roll + 0x244 + (nextBitIndex / 32) * 4) |= 1U << (nextBitIndex & 31);
                        }
                    }
                    extra++;
                    nextName++;
                    nextIndex++;
                    nextBitIndex++;
                }
                index += extra;
                bitIndex += extra;
                if (index >= entryCount) {
                    break;
                }
            }
            index++;
            bitIndex++;
        }
        *(s32*)((u8*)groupTotals + 0x230) = visibleCount;
    }
    *(s32*)(roll + 0x22c) = total;
    return total;
}
